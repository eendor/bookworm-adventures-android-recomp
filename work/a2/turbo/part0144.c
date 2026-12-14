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
u32 a2_f674650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6768208u:goto L674650;
case 6768229u:goto L674665;
case 6768233u:goto L674669;
case 6768238u:goto L67466e;
case 6768250u:goto L67467a;
case 6768257u:goto L674681;
case 6768261u:goto L674685;
case 6768269u:goto L67468d;
case 6768271u:goto L67468f;
case 6768282u:goto L67469a;
case 6768287u:goto L67469f;
case 6768291u:goto L6746a3;
case 6768295u:goto L6746a7;
case 6768310u:goto L6746b6;
case 6768318u:goto L6746be;
case 6768322u:goto L6746c2;
case 6768326u:goto L6746c6;
case 6768331u:goto L6746cb;
case 6768339u:goto L6746d3;
case 6768346u:goto L6746da;
case 6768350u:goto L6746de;
case 6768358u:goto L6746e6;
case 6768360u:goto L6746e8;
case 6768362u:goto L6746ea;
case 6768373u:goto L6746f5;
case 6768377u:goto L6746f9;
case 6768382u:goto L6746fe;
case 6768386u:goto L674702;
case 6768396u:goto L67470c;
case 6768401u:goto L674711;
case 6768405u:goto L674715;
case 6768411u:goto L67471b;
case 6768415u:goto L67471f;
case 6768451u:goto L674743;
default:goto out_flags;}
L674650:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6768208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768214u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6768215u);r4=p;}
r3=LD(u32,4,(8u+r5),6768216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768219u);r4=p;}
r6=LD(u32,4,(12u+r3),6768220u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6768223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6768226u);r4=p;}
if(!cf)goto L6746a7;
L674665:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6746a7;
L674669:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6768233u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67467a;
L67466e:steps+=4;
r6=LD(u32,4,(8u+r6),6768238u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r6,6768244u);
goto L6746a3;
L67467a:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6768257u,6768252u);r4=p;pc=t;goto out;}
L674681:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67468d;
L674685:steps+=3;
r6=LD(u32,4,(8u+r6),6768261u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67468f;
L67468d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L67468f:steps+=4;
r0=LD(u32,4,(16u+r3),6768271u);
r1=LD(u32,4,(60u+r0),6768274u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6768277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67469f;
L67469a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6768287u,6768282u);r4=p;pc=t;goto out;}
L67469f:steps+=1;
ST(u32,4,(12u+r4),r6,6768287u);
L6746a3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6746b6;
L6746a7:steps+=5;
r2=LD(u32,4,(7244580u),6768295u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6768301u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6768302u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6768304u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6768310u,6768305u);r4=p;pc=t;goto out;}
L6746b6:steps+=3;
r6=LD(u32,4,(12u+r3),6768310u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6768313u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6746c2;
L6746be:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6746c6;
L6746c2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6746ea;
L6746c6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6768326u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6746d3;
L6746cb:steps+=3;
r0=LD(u32,4,(8u+r6),6768331u);
r7=LD(u32,4,(12u+r0),6768334u);
goto L6746ea;
L6746d3:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6768346u,6768341u);r4=p;pc=t;goto out;}
L6746da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6746e6;
L6746de:steps+=3;
r1=LD(u32,4,(8u+r6),6768350u);
r0=LD(u32,4,(12u+r1),6768353u);
goto L6746e8;
L6746e6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6746e8:steps+=1;
r7=r0;
L6746ea:steps+=4;
r0=LD(u32,4,(12u+r3),6768362u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6768368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6746fe;
L6746f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6746fe;
L6746f9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6768377u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L674702;
L6746fe:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6768382u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6768382u;}LOAD_REGS;LOAD_FLAGS;
goto L67470c;
L674702:steps+=2;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6768396u,6768391u);r4=p;pc=t;goto out;}
L67470c:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6768401u,6768396u);r4=p;pc=t;goto out;}
L674711:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67471b;
L674715:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L674743;
L67471b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674743;
L67471f:steps+=13;
r2=LD(u32,4,(12u+r4),6768415u);
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r2+(r0<<0)),6768419u));
r0=LD(u32,4,(8u+r3),6768423u);
ST(u32,4,(0u+r0),4u,6768426u);
ST(u32,4,(8u+r0),r1,6768432u);
{u32 x=LD(u32,4,(8u+r3),6768435u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6768435u);}
r0=1u;
{u32 x=LD(u32,4,r4,6768444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768446u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6768449u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6768450u);r4+=4;goto out;}
L674743:steps+=7;
{u32 x=LD(u32,4,r4,6768451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768452u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6768455u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6768458u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6768459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6768464u:goto L674750;
case 6768538u:goto L67479a;
case 6768547u:goto L6747a3;
case 6768564u:goto L6747b4;
case 6768573u:goto L6747bd;
case 6768577u:goto L6747c1;
case 6768585u:goto L6747c9;
case 6768588u:goto L6747cc;
case 6768624u:goto L6747f0;
case 6768628u:goto L6747f4;
case 6768638u:goto L6747fe;
case 6768651u:goto L67480b;
case 6768656u:goto L674810;
case 6768678u:goto L674826;
case 6768705u:goto L674841;
case 6768716u:goto L67484c;
case 6768738u:goto L674862;
default:goto out_flags;}
L674750:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6768464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(548u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6768476u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(544u+r4),r0,6768483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6768490u);r4=p;}
r3=LD(u32,4,(8u+r5),6768491u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6768495u);r4=p;}
r7=LD(u32,4,(8u+r3),6768496u);
{u32 x=r7,y=(LD(u32,4,(12u+r3),6768499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(36u+r4);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,6768512u);
ST(u32,4,(24u+r4),r0,6768516u);
ST(u32,4,(28u+r4),0u,6768520u);
ST(u32,4,(16u+r4),1u,6768528u);
if((sf^of))goto L6747f4;
L67479a:steps+=2;
r6=LD(u32,4,(16u+r4),6768538u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6768547u,6768542u);r4=p;pc=t;goto out;}
L6747a3:steps+=4;
ST(u32,4,(20u+r4),r0,6768547u);
r0=(548u+r4);
{u32 x=LD(u32,4,(24u+r4),6768558u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6747cc;
L6747b4:steps+=2;
r6=(24u+r4);
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6768573u,6768568u);r4=p;pc=t;goto out;}
L6747bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6747cc;
L6747c1:steps+=3;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768579u);r4=p;}
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6768585u,6768580u);r4=p;pc=t;goto out;}
L6747c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6747cc:steps+=11;
r0=LD(u32,4,(24u+r4),6768588u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6768592u)))<<0)&255u);
r1=LD(u32,4,(16u+r4),6768596u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6768600u);
r0=LD(u32,4,(24u+r4),6768602u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6768614u);
ST(u32,4,(16u+r4),r1,6768618u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6768538u;goto out_flags;}goto L67479a;}
L6747f0:steps+=1;
r3=LD(u32,4,(32u+r4),6768624u);
L6747f4:steps+=4;
r1=(36u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
if(zf)goto L674841;
L6747fe:steps+=5;
r0=LD(u32,4,(16u+r3),6768638u);
r2=LD(u32,4,(60u+r0),6768641u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6768644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(cf)goto L674810;
L67480b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6768656u,6768651u);r4=p;pc=t;goto out;}
L674810:steps+=7;
r3=LD(u32,4,(8u+r6),6768656u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768664u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,6768667u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6768678u,6768673u);r4=p;pc=t;goto out;}
L674826:steps+=7;
ST(u32,4,(8u+r3),r0,6768678u);
{u32 x=LD(u32,4,(8u+r6),6768681u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6768681u);}
r3=LD(u32,4,(40u+r4),6768685u);
r1=(44u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),6768696u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6768696u);}
ST(u32,4,(24u+r4),r1,6768701u);
L674841:steps+=3;
r0=LD(u32,4,(28u+r4),6768705u);
r1=r3;
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6768716u,6768711u);r4=p;pc=t;goto out;}
L67484c:steps+=7;
r1=LD(u32,4,(556u+r4),6768716u);
{u32 x=LD(u32,4,r4,6768723u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768724u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768725u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6768738u,6768733u);r4=p;pc=t;goto out;}
L674862:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6768740u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6768741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6768752u:goto L674870;
case 6768775u:goto L674887;
case 6768779u:goto L67488b;
case 6768784u:goto L674890;
case 6768792u:goto L674898;
case 6768797u:goto L67489d;
case 6768801u:goto L6748a1;
case 6768809u:goto L6748a9;
case 6768811u:goto L6748ab;
case 6768822u:goto L6748b6;
case 6768829u:goto L6748bd;
case 6768833u:goto L6748c1;
case 6768848u:goto L6748d0;
case 6768856u:goto L6748d8;
case 6768863u:goto L6748df;
case 6768873u:goto L6748e9;
case 6768880u:goto L6748f0;
case 6768889u:goto L6748f9;
case 6768921u:goto L674919;
case 6768931u:goto L674923;
case 6768938u:goto L67492a;
default:goto out_flags;}
L674870:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6768752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6768761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6768763u);r4=p;}
r7=LD(u32,4,(8u+r5),6768764u);
r6=LD(u32,4,(12u+r7),6768767u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6768770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6748c1;
L674887:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6748c1;
L67488b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6768779u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674898;
L674890:steps+=3;
r6=LD(u32,4,(8u+r6),6768784u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6748bd;
L674898:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6768797u,6768792u);r4=p;pc=t;goto out;}
L67489d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6748a9;
L6748a1:steps+=3;
r6=LD(u32,4,(8u+r6),6768801u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6748ab;
L6748a9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6748ab:steps+=4;
r0=LD(u32,4,(16u+r7),6768811u);
r1=LD(u32,4,(60u+r0),6768814u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6768817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6748bd;
L6748b6:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6768829u,6768824u);r4=p;pc=t;goto out;}
L6748bd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6748d0;
L6748c1:steps+=5;
r2=LD(u32,4,(7244580u),6768833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6768839u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6768840u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6768842u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6768848u,6768843u);r4=p;pc=t;goto out;}
L6748d0:steps+=3;
{u32 x=46u,p=r4-4;ST(u32,4,p,x,6768848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768850u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6768856u,6768851u);r4=p;pc=t;goto out;}
L6748d8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674919;
L6748df:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768867u);r4=p;}
{u32 t=6676528u,p=r4-4;ST(u32,4,p,6768873u,6768868u);r4=p;pc=t;goto out;}
L6748e9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6748f9;
L6748f0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6768882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768884u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6768887u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6768888u);r4+=4;goto out;}
L6748f9:steps+=12;
r0=LD(u32,4,(8u+r7),6768889u);
r1=LD(u32,4,(16u+r4),6768892u);
ST(u32,4,(0u+r0),4u,6768896u);
ST(u32,4,(8u+r0),r1,6768902u);
{u32 x=LD(u32,4,(8u+r7),6768905u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6768905u);}
r0=1u;
{u32 x=LD(u32,4,r4,6768914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768916u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6768919u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6768920u);r4+=4;goto out;}
L674919:steps+=3;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6768925u);r4=p;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6768931u,6768926u);r4=p;pc=t;goto out;}
L674923:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6768880u;goto out_flags;}goto L6748f0;}
L67492a:steps+=12;
r0=LD(u32,4,(8u+r7),6768938u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6768941u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6768941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6768945u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6768945u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6768948u);
{u32 x=LD(u32,4,(8u+r7),6768954u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6768954u);}
{u32 x=LD(u32,4,r4,6768958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768959u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6768965u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6768968u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6768969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6768976u:goto L674950;
case 6768995u:goto L674963;
case 6768999u:goto L674967;
case 6769004u:goto L67496c;
case 6769016u:goto L674978;
case 6769023u:goto L67497f;
case 6769027u:goto L674983;
case 6769035u:goto L67498b;
case 6769037u:goto L67498d;
case 6769048u:goto L674998;
case 6769055u:goto L67499f;
case 6769059u:goto L6749a3;
case 6769063u:goto L6749a7;
case 6769078u:goto L6749b6;
case 6769089u:goto L6749c1;
case 6769093u:goto L6749c5;
case 6769098u:goto L6749ca;
case 6769110u:goto L6749d6;
case 6769117u:goto L6749dd;
case 6769121u:goto L6749e1;
case 6769129u:goto L6749e9;
case 6769131u:goto L6749eb;
case 6769142u:goto L6749f6;
case 6769149u:goto L6749fd;
case 6769155u:goto L674a03;
case 6769159u:goto L674a07;
case 6769174u:goto L674a16;
case 6769190u:goto L674a26;
case 6769199u:goto L674a2f;
case 6769205u:goto L674a35;
case 6769224u:goto L674a48;
case 6769233u:goto L674a51;
case 6769236u:goto L674a54;
case 6769245u:goto L674a5d;
case 6769249u:goto L674a61;
case 6769260u:goto L674a6c;
case 6769271u:goto L674a77;
case 6769278u:goto L674a7e;
case 6769300u:goto L674a94;
case 6769319u:goto L674aa7;
case 6769340u:goto L674abc;
default:goto out_flags;}
L674950:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6768979u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6768980u);r4=p;}
r5=LD(u32,4,(28u+r4),6768981u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768985u);r4=p;}
r6=LD(u32,4,(12u+r5),6768986u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),6768989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6768992u);r4=p;}
if(!cf)goto L6749a7;
L674963:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6749a7;
L674967:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6768999u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674978;
L67496c:steps+=4;
r6=LD(u32,4,(8u+r6),6769004u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r6,6769010u);
goto L6749a3;
L674978:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6769023u,6769018u);r4=p;pc=t;goto out;}
L67497f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67498b;
L674983:steps+=3;
r6=LD(u32,4,(8u+r6),6769027u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67498d;
L67498b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L67498d:steps+=4;
r0=LD(u32,4,(16u+r5),6769037u);
r1=LD(u32,4,(60u+r0),6769040u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6769043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67499f;
L674998:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6769055u,6769050u);r4=p;pc=t;goto out;}
L67499f:steps+=1;
ST(u32,4,(36u+r4),r6,6769055u);
L6749a3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6749b6;
L6749a7:steps+=5;
r2=LD(u32,4,(7244580u),6769063u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769069u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6769070u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6769072u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6769078u,6769073u);r4=p;pc=t;goto out;}
L6749b6:steps+=4;
r6=LD(u32,4,(12u+r5),6769078u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r5),6769084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674a07;
L6749c1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674a07;
L6749c5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6769093u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6749d6;
L6749ca:steps+=4;
r7=LD(u32,4,(8u+r6),6769098u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r7,6769104u);
goto L674a03;
L6749d6:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6769117u,6769112u);r4=p;pc=t;goto out;}
L6749dd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6749e9;
L6749e1:steps+=3;
r6=LD(u32,4,(8u+r6),6769121u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6749eb;
L6749e9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6749eb:steps+=4;
r0=LD(u32,4,(16u+r5),6769131u);
r1=LD(u32,4,(60u+r0),6769134u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6769137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6749fd;
L6749f6:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6769149u,6769144u);r4=p;pc=t;goto out;}
L6749fd:steps+=2;
ST(u32,4,(16u+r4),r6,6769149u);
r7=r6;
L674a03:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674a16;
L674a07:steps+=5;
r2=LD(u32,4,(7244580u),6769159u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769165u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6769166u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6769168u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6769174u,6769169u);r4=p;pc=t;goto out;}
L674a16:steps+=4;
r0=r7;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),0u,6769179u);
r2=(1u+r0);
L674a26:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6769190u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769190u;goto out_flags;}goto L674a26;}
L674a2f:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6769201u);
L674a35:steps+=6;
r0=LD(u32,4,(36u+r4),6769205u);
r6=(1u+r0+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6769213u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769214u);r4=p;}
ST(u32,4,(32u+r4),r6,6769215u);
{u32 t=6922624u,p=r4-4;ST(u32,4,p,6769224u,6769219u);r4=p;pc=t;goto out;}
L674a48:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674a61;
L674a51:steps+=1;
r1=(1u+r6);
L674a54:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6769236u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769236u;goto out_flags;}goto L674a54;}
L674a5d:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L674a6c;
L674a61:steps+=4;
r6=r7;
{u32 x=r6,y=(LD(u32,4,(36u+r4),6769251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674a6c:steps+=4;
r0=LD(u32,4,(16u+r5),6769260u);
r1=LD(u32,4,(60u+r0),6769263u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6769266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674a7e;
L674a77:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6769278u,6769273u);r4=p;pc=t;goto out;}
L674a7e:steps+=7;
r2=LD(u32,4,(24u+r4),6769278u);
r3=LD(u32,4,(8u+r5),6769282u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769285u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6769286u);r4=p;}
r0=r6;
ST(u32,4,(0u+r3),5u,6769289u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6769300u,6769295u);r4=p;pc=t;goto out;}
L674a94:steps+=6;
{u32 x=LD(u32,4,(28u+r4),6769300u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6769300u);}
ST(u32,4,(8u+r3),r0,6769305u);
{u32 x=LD(u32,4,(8u+r5),6769308u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6769308u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674abc;
L674aa7:steps+=5;
{u32 x=r7,y=(LD(u32,4,(36u+r4),6769319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r4),6769323u);
r3=(4294967295u+r7+(r0<<0));
r7=LD(u32,4,(16u+r4),6769331u);
{if(steps>=X->end){pc=6769205u;goto out_flags;}goto L674a35;}
L674abc:steps+=7;
r0=LD(u32,4,(20u+r4),6769340u);
{u32 x=LD(u32,4,r4,6769344u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6769345u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6769346u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6769347u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6769351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6769360u:goto L674ad0;
case 6769391u:goto L674aef;
case 6769396u:goto L674af4;
case 6769400u:goto L674af8;
case 6769414u:goto L674b06;
case 6769422u:goto L674b0e;
case 6769432u:goto L674b18;
case 6769440u:goto L674b20;
case 6769448u:goto L674b28;
case 6769471u:goto L674b3f;
case 6769478u:goto L674b46;
case 6769482u:goto L674b4a;
case 6769490u:goto L674b52;
case 6769493u:goto L674b55;
case 6769495u:goto L674b57;
case 6769528u:goto L674b78;
case 6769550u:goto L674b8e;
case 6769558u:goto L674b96;
case 6769560u:goto L674b98;
case 6769569u:goto L674ba1;
default:goto out_flags;}
L674ad0:steps+=10;
r1=LD(u32,4,(4u+r4),6769360u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769364u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6769365u);r4=p;}
r7=LD(u32,4,(8u+r1),6769366u);
{u32 x=r7,y=(LD(u32,4,(12u+r1),6769369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=2u;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L674b98;
L674aef:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6769391u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6769392u);r4=p;}
r3=(14u+r6);
L674af4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L674b06;
L674af8:steps+=5;
r2=LD(u32,4,(12u+r1),6769400u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(4294967280u+r0+(r2<<0));
goto L674b57;
L674b06:steps+=2;
{u32 x=r6,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L674b18;
L674b0e:steps+=4;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6769427u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L674b55;
L674b18:steps+=2;
{u32 x=r6,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674b52;
L674b20:steps+=2;
{u32 x=r6,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674b4a;
L674b28:steps+=8;
r2=LD(u32,4,(12u+r1),6769448u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(8u+r2),6769453u);
r5=LD(u8,1,(7u+r2),6769456u);
r0=4294957294u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L674b46;
L674b3f:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L674b55;
L674b46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L674b55;
L674b4a:steps+=3;
r0=LD(u32,4,(16u+r1),6769482u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L674b55;
L674b52:steps+=1;
r0=(64u+r1);
L674b55:steps+=1;
r2=r0;
L674b57:steps+=12;
r5=LD(u32,4,(0u+r2),6769495u);
r0=LD(u32,4,(8u+r1),6769497u);
ST(u32,4,(0u+r0),r5,6769500u);
r5=LD(u32,4,(8u+r2),6769502u);
ST(u32,4,(8u+r0),r5,6769505u);
r2=LD(u32,4,(12u+r2),6769508u);
ST(u32,4,(12u+r0),r2,6769511u);
{u32 x=LD(u32,4,(8u+r1),6769514u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6769514u);}
r0=LD(u32,4,(8u+r1),6769517u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L674b8e;
L674b78:steps+=8;
r2=LD(u32,4,(12u+r1),6769528u);
r5=LD(u32,4,(0u+r2),6769531u);
ST(u32,4,(0u+r0),r5,6769533u);
r5=LD(u32,4,(8u+r2),6769535u);
ST(u32,4,(8u+r0),r5,6769538u);
r2=LD(u32,4,(12u+r2),6769541u);
ST(u32,4,(12u+r0),r2,6769544u);
{u32 x=LD(u32,4,(8u+r1),6769547u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6769547u);}
L674b8e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6769396u;goto out_flags;}goto L674af4;}
L674b96:steps+=2;
{u32 x=LD(u32,4,r4,6769558u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6769559u);r4+=4;r3=x;}
L674b98:steps+=2;
r0=(4294967291u+r6+(r6<<0));
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6769569u,6769564u);r4=p;pc=t;goto out;}
L674ba1:steps+=4;
{u32 x=LD(u32,4,r4,6769569u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6769575u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6769576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6769584u:goto L674bb0;
case 6769604u:goto L674bc4;
default:goto out_flags;}
L674bb0:steps+=7;
r0=LD(u32,4,(12u+r4),6769584u);
r1=LD(u32,4,(8u+r4),6769588u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769592u);r4=p;}
r6=LD(u32,4,(20u+r4),6769593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769597u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769598u);r4=p;}
{u32 t=6662112u,p=r4-4;ST(u32,4,p,6769604u,6769599u);r4=p;pc=t;goto out;}
L674bc4:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6769612u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6769613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6769616u:goto L674bd0;
case 6769653u:goto L674bf5;
case 6769657u:goto L674bf9;
case 6769664u:goto L674c00;
case 6769679u:goto L674c0f;
case 6769704u:goto L674c28;
case 6769713u:goto L674c31;
case 6769719u:goto L674c37;
case 6769737u:goto L674c49;
case 6769750u:goto L674c56;
case 6769763u:goto L674c63;
case 6769783u:goto L674c77;
case 6769790u:goto L674c7e;
case 6769800u:goto L674c88;
default:goto out_flags;}
L674bd0:steps+=9;
{u32 x=r4,y=(528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6769622u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(524u+r4),r0,6769629u);
r0=LD(u32,4,(532u+r4),6769636u);
r1=LD(u32,4,(12u+r0),6769643u);
r2=LD(u32,4,(8u+r0),6769646u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674c00;
L674bf5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674c00;
L674bf9:steps+=3;
r1=LD(u32,4,(0u+r1),6769657u);
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674c0f;
L674c00:steps+=5;
r1=LD(u32,4,(7244588u),6769664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769670u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6769671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769673u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6769679u,6769674u);r4=p;pc=t;goto out;}
L674c0f:steps+=6;
r1=(12u+r4);
ST(u32,4,(8u+r4),r0,6769683u);
ST(u32,4,(0u+r4),r1,6769687u);
ST(u32,4,(4u+r4),0u,6769690u);
{u32 x=LD(u32,4,(4294967280u+r2),6769698u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674c7e;
L674c28:steps+=3;
r2=LD(u32,4,(4294967288u+r2),6769704u);
{u32 x=LD(u8,1,(6u+r2),6769707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674c7e;
L674c31:steps+=2;
{u32 x=LD(u8,1,(7u+r2),6769713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674c7e;
L674c37:steps+=5;
r2=LD(u32,4,(12u+r2),6769719u);
{u32 x=6769584u,p=r4-4;ST(u32,4,p,x,6769722u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769727u);r4=p;}
r1=(8u+r4);
{u32 t=6791024u,p=r4-4;ST(u32,4,p,6769737u,6769732u);r4=p;pc=t;goto out;}
L674c49:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769740u);r4=p;}
r6=(4u+r4);
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6769750u,6769745u);r4=p;pc=t;goto out;}
L674c56:steps+=3;
r0=LD(u32,4,(8u+r4),6769750u);
r1=LD(u32,4,(12u+r4),6769754u);
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6769763u,6769758u);r4=p;pc=t;goto out;}
L674c63:steps+=5;
r1=LD(u32,4,(528u+r4),6769763u);
{u32 x=LD(u32,4,r4,6769770u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6769783u,6769778u);r4=p;pc=t;goto out;}
L674c77:steps+=2;
{u32 x=r4,y=(528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6769789u);r4+=4;goto out;}
L674c7e:steps+=2;
{u32 x=7426748u,p=r4-4;ST(u32,4,p,x,6769790u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6769800u,6769795u);r4=p;pc=t;goto out;}
L674c88:steps+=1;
X->fpc=6769800u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6769808u:goto L674c90;
case 6769820u:goto L674c9c;
case 6769825u:goto L674ca1;
case 6769830u:goto L674ca6;
case 6769840u:goto L674cb0;
case 6769846u:goto L674cb6;
case 6769854u:goto L674cbe;
case 6769859u:goto L674cc3;
case 6769862u:goto L674cc6;
case 6769867u:goto L674ccb;
case 6769870u:goto L674cce;
case 6769872u:goto L674cd0;
case 6769879u:goto L674cd7;
case 6769884u:goto L674cdc;
case 6769889u:goto L674ce1;
case 6769897u:goto L674ce9;
default:goto out_flags;}
L674c90:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769808u);r4=p;}
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6769809u));
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(37u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674cd7;
L674c9c:steps+=2;
{u32 x=r1,y=(91u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674cce;
L674ca1:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6769825u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674cb0;
L674ca6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L674cb0:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6769840u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674cd0;
L674cb6:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674cc6;
L674cbe:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6769854u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674cc6;
L674cc3:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L674cc6:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6769862u),y=(93u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769840u;goto out_flags;}goto L674cb0;}
L674ccb:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L674cce:steps+=2;
{u32 x=LD(u32,4,r4,6769870u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6769871u);r4+=4;goto out;}
L674cd0:steps+=2;
{u32 x=7426864u,p=r4-4;ST(u32,4,p,x,6769872u);r4=p;}
goto L674ce1;
L674cd7:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6769879u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769867u;goto out_flags;}goto L674ccb;}
L674cdc:steps+=1;
{u32 x=7426828u,p=r4-4;ST(u32,4,p,x,6769884u);r4=p;}
L674ce1:steps+=2;
r0=LD(u32,4,(8u+r2),6769889u);
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6769897u,6769892u);r4=p;pc=t;goto out;}
L674ce9:steps+=1;
X->fpc=6769897u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6769904u:goto L674cf0;
case 6769913u:goto L674cf9;
case 6769928u:goto L674d08;
case 6769942u:goto L674d16;
case 6769948u:goto L674d1c;
case 6769955u:goto L674d23;
case 6769961u:goto L674d29;
case 6769968u:goto L674d30;
case 6769974u:goto L674d36;
case 6769981u:goto L674d3d;
case 6769987u:goto L674d43;
case 6769994u:goto L674d4a;
case 6770000u:goto L674d50;
case 6770007u:goto L674d57;
case 6770013u:goto L674d5d;
case 6770020u:goto L674d64;
case 6770026u:goto L674d6a;
case 6770033u:goto L674d71;
case 6770039u:goto L674d77;
case 6770046u:goto L674d7e;
case 6770052u:goto L674d84;
case 6770059u:goto L674d8b;
case 6770068u:goto L674d94;
case 6770074u:goto L674d9a;
case 6770081u:goto L674da1;
case 6770085u:goto L674da5;
case 6770094u:goto L674dae;
default:goto out_flags;}
L674cf0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769904u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6769905u);r4=p;}
r6=r0;
{u32 t=6902513u,p=r4-4;ST(u32,4,p,6769913u,6769908u);r4=p;pc=t;goto out;}
L674cf9:steps+=4;
{u32 x=r0,y=(4294967199u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L674dae;
L674d08:steps+=2;
r0=LD(u8,1,(6770148u+r0),6769928u);
{pc=LD(u32,4,(6770104u+(r0<<2)),6769935u);if(steps>=X->end)goto out_flags;goto dispatch;}
L674d16:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769942u);r4=p;}
{u32 t=6906516u,p=r4-4;ST(u32,4,p,6769948u,6769943u);r4=p;pc=t;goto out;}
L674d1c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L674d94;
L674d23:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769955u);r4=p;}
{u32 t=6907619u,p=r4-4;ST(u32,4,p,6769961u,6769956u);r4=p;pc=t;goto out;}
L674d29:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L674d94;
L674d30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769968u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6769974u,6769969u);r4=p;pc=t;goto out;}
L674d36:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L674d94;
L674d3d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769981u);r4=p;}
{u32 t=6906758u,p=r4-4;ST(u32,4,p,6769987u,6769982u);r4=p;pc=t;goto out;}
L674d43:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L674d94;
L674d4a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769994u);r4=p;}
{u32 t=6907245u,p=r4-4;ST(u32,4,p,6770000u,6769995u);r4=p;pc=t;goto out;}
L674d50:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L674d94;
L674d57:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770007u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6770013u,6770008u);r4=p;pc=t;goto out;}
L674d5d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L674d94;
L674d64:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770020u);r4=p;}
{u32 t=6906638u,p=r4-4;ST(u32,4,p,6770026u,6770021u);r4=p;pc=t;goto out;}
L674d6a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L674d94;
L674d71:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770033u);r4=p;}
{u32 t=6907370u,p=r4-4;ST(u32,4,p,6770039u,6770034u);r4=p;pc=t;goto out;}
L674d77:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L674d94;
L674d7e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770046u);r4=p;}
{u32 t=6907003u,p=r4-4;ST(u32,4,p,6770052u,6770047u);r4=p;pc=t;goto out;}
L674d84:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L674d94;
L674d8b:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r6=r1;
L674d94:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6770068u);r4=p;}
{u32 t=6906758u,p=r4-4;ST(u32,4,p,6770074u,6770069u);r4=p;pc=t;goto out;}
L674d9a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674da5;
L674da1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6770083u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6770084u);r4+=4;goto out;}
L674da5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6770092u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6770093u);r4+=4;goto out;}
L674dae:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6770101u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6770102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770176u:goto L674e00;
case 6770196u:goto L674e14;
case 6770207u:goto L674e1f;
case 6770218u:goto L674e2a;
case 6770224u:goto L674e30;
case 6770230u:goto L674e36;
case 6770247u:goto L674e47;
case 6770251u:goto L674e4b;
case 6770257u:goto L674e51;
case 6770263u:goto L674e57;
case 6770267u:goto L674e5b;
case 6770284u:goto L674e6c;
case 6770295u:goto L674e77;
case 6770304u:goto L674e80;
case 6770315u:goto L674e8b;
case 6770325u:goto L674e95;
default:goto out_flags;}
L674e00:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770176u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6770177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770178u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(1u+r6),6770181u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6770185u);r4=p;}
ST(u32,4,(12u+r4),1u,6770186u);
if(!zf)goto L674e1f;
L674e14:steps+=2;
ST(u32,4,(12u+r4),0u,6770196u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674e1f:steps+=4;
r1=LD(u32,4,(20u+r4),6770207u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674e95;
L674e2a:steps+=2;
r5=(2u+r6);
r1=(0u+r1);
L674e30:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6770224u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674e51;
L674e36:steps+=5;
r7=(u32)(i32)(i8)(LD(u8,1,(1u+r6),6770230u));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6769904u,p=r4-4;ST(u32,4,p,6770247u,6770242u);r4=p;pc=t;goto out;}
L674e47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674e77;
L674e4b:steps+=2;
r1=LD(u32,4,(20u+r4),6770251u);
goto L674e8b;
L674e51:steps+=2;
{u32 x=LD(u8,1,(1u+r6),6770257u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674e80;
L674e57:steps+=2;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674e80;
L674e5b:steps+=6;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),6770267u))))<<0)&65535u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r0>>0)&65535u);
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L674e8b;
L674e6c:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),6770284u))))<<0)&65535u);
r2=((r0>>0)&65535u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L674e8b;
L674e77:steps+=6;
r0=LD(u32,4,(12u+r4),6770295u);
{u32 x=LD(u32,4,r4,6770299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6770300u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770301u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6770302u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6770303u);r4+=4;goto out;}
L674e80:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(((r0>>0)&255u))))<<0)&65535u);
r2=((r0>>0)&65535u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6770295u;goto out_flags;}goto L674e77;}
L674e8b:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6770224u;goto out_flags;}goto L674e30;}
L674e95:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r4),6770327u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6770331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6770332u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6770336u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6770337u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6770338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770352u:goto L674eb0;
case 6770361u:goto L674eb9;
case 6770368u:goto L674ec0;
case 6770372u:goto L674ec4;
case 6770378u:goto L674eca;
case 6770398u:goto L674ede;
case 6770400u:goto L674ee0;
case 6770407u:goto L674ee7;
case 6770412u:goto L674eec;
case 6770419u:goto L674ef3;
case 6770423u:goto L674ef7;
case 6770426u:goto L674efa;
case 6770433u:goto L674f01;
case 6770439u:goto L674f07;
case 6770452u:goto L674f14;
default:goto out_flags;}
L674eb0:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6770352u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6770356u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6770357u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770358u);r4=p;}
if(zf)goto L674f07;
L674eb9:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r2),6770361u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674f07;
L674ec0:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6770368u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674eca;
L674ec4:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6770374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770375u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6770376u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6770377u);r4+=4;goto out;}
L674eca:steps+=7;
r6=1u;
r3=(u32)(i32)(i8)(((r2>>0)&255u));
r2=LD(u32,4,(4u+r7),6770386u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(u32)(i32)(i8)(((r1>>0)&255u));
if(!cf){if(steps>=X->end){pc=6770372u;goto out_flags;}goto L674ec4;}
L674ede:steps+=1;
r7=r7;
L674ee0:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6770400u));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674ef3;
L674ee7:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L674efa;
L674eec:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6770415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770416u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6770417u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6770418u);r4+=4;goto out;}
L674ef3:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674efa;
L674ef7:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674efa:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6770400u;goto out_flags;}goto L674ee0;}
L674f01:steps+=5;
{u32 x=LD(u32,4,r4,6770433u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770434u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6770437u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6770438u);r4+=4;goto out;}
L674f07:steps+=3;
r0=LD(u32,4,(8u+r7),6770439u);
{u32 x=7426896u,p=r4-4;ST(u32,4,p,x,6770442u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6770452u,6770447u);r4=p;pc=t;goto out;}
L674f14:steps+=1;
X->fpc=6770452u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770464u:goto L674f20;
case 6770482u:goto L674f32;
case 6770483u:goto L674f33;
case 6770500u:goto L674f44;
case 6770504u:goto L674f48;
case 6770508u:goto L674f4c;
case 6770524u:goto L674f5c;
case 6770539u:goto L674f6b;
case 6770544u:goto L674f70;
case 6770559u:goto L674f7f;
case 6770563u:goto L674f83;
case 6770567u:goto L674f87;
case 6770578u:goto L674f92;
case 6770583u:goto L674f97;
case 6770592u:goto L674fa0;
case 6770607u:goto L674faf;
case 6770614u:goto L674fb6;
case 6770619u:goto L674fbb;
case 6770621u:goto L674fbd;
default:goto out_flags;}
L674f20:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6770464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770465u);r4=p;}
r6=LD(u32,4,(16u+r4),6770466u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6770470u);r4=p;}
r7=LD(u32,4,(16u+r4),6770471u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),6770477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674f97;
L674f32:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6770482u);r4=p;}
L674f33:steps+=6;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),6770483u))))<<0)&65535u);
r1=LD(u32,4,(28u+r4),6770487u);
r3=((r0>>0)&65535u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6770494u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674f70;
L674f44:steps+=2;
{u32 x=((r0>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674f87;
L674f48:steps+=2;
{u32 x=((r0>>0)&255u),y=(91u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674f5c;
L674f4c:steps+=6;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(((r0>>0)&255u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
goto L674f83;
L674f5c:steps+=5;
r0=LD(u32,4,(32u+r4),6770524u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770531u);r4=p;}
r0=r1;
{u32 t=6770176u,p=r4-4;ST(u32,4,p,6770539u,6770534u);r4=p;pc=t;goto out;}
L674f6b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L674f83;
L674f70:steps+=4;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r1),6770544u))))<<0)&65535u);
r7=((r1>>0)&65535u);
r0=r3;
{u32 t=6769904u,p=r4-4;ST(u32,4,p,6770559u,6770554u);r4=p;pc=t;goto out;}
L674f7f:steps+=1;
r7=LD(u32,4,(20u+r4),6770559u);
L674f83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674f92;
L674f87:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),6770573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6770483u;goto out_flags;}goto L674f33;}
L674f92:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6770580u);r4+=4;r3=x;}
if((sf^of))goto L674fbb;
L674f97:steps+=3;
r6=LD(u32,4,(28u+r4),6770583u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L674fa0:steps+=6;
r2=LD(u32,4,(20u+r4),6770592u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770596u);r4=p;}
r0=(0u+r2+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770600u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6770601u);r4=p;}
{u32 t=6771200u,p=r4-4;ST(u32,4,p,6770607u,6770602u);r4=p;pc=t;goto out;}
L674faf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674fbd;
L674fb6:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!sf){if(steps>=X->end){pc=6770592u;goto out_flags;}goto L674fa0;}
L674fbb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L674fbd:steps+=4;
{u32 x=LD(u32,4,r4,6770621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6770622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770623u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6770624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f674fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770640u:goto L674fd0;
case 6770669u:goto L674fed;
case 6770676u:goto L674ff4;
case 6770685u:goto L674ffd;
case 6770699u:goto L67500b;
case 6770703u:goto L67500f;
case 6770707u:goto L675013;
case 6770723u:goto L675023;
case 6770734u:goto L67502e;
case 6770739u:goto L675033;
case 6770754u:goto L675042;
case 6770758u:goto L675046;
case 6770762u:goto L67504a;
case 6770780u:goto L67505c;
case 6770787u:goto L675063;
case 6770792u:goto L675068;
case 6770794u:goto L67506a;
default:goto out_flags;}
L674fd0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6770640u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6770641u);r4=p;}
r5=LD(u32,4,(16u+r4),6770642u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770646u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6770647u);r4=p;}
r7=LD(u32,4,(28u+r4),6770648u);
r6=r0;
r0=(1u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770657u);r4=p;}
r0=LD(u32,4,(24u+r4),6770658u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770663u);r4=p;}
{u32 t=6771200u,p=r4-4;ST(u32,4,p,6770669u,6770664u);r4=p;pc=t;goto out;}
L674fed:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67506a;
L674ff4:steps+=3;
r1=LD(u32,4,(20u+r4),6770676u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),6770680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675068;
L674ffd:steps+=5;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),6770685u))))<<0)&65535u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6770689u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=((r2>>0)&65535u);
if(zf)goto L675033;
L67500b:steps+=2;
{u32 x=((r0>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67504a;
L67500f:steps+=2;
{u32 x=((r0>>0)&255u),y=(91u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675023;
L675013:steps+=6;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(((r0>>0)&255u))))<<0)&65535u);
r1=((r0>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
goto L675046;
L675023:steps+=4;
r2=(4294967295u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770726u);r4=p;}
r0=r5;
{u32 t=6770176u,p=r4-4;ST(u32,4,p,6770734u,6770729u);r4=p;pc=t;goto out;}
L67502e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L675046;
L675033:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r5),6770739u))))<<0)&65535u);
r7=((r0>>0)&65535u);
r0=r3;
{u32 t=6769904u,p=r4-4;ST(u32,4,p,6770754u,6770749u);r4=p;pc=t;goto out;}
L675042:steps+=1;
r7=LD(u32,4,(28u+r4),6770754u);
L675046:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675068;
L67504a:steps+=7;
r1=LD(u32,4,(20u+r4),6770762u);
r0=(1u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770769u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770773u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770774u);r4=p;}
{u32 t=6771200u,p=r4-4;ST(u32,4,p,6770780u,6770775u);r4=p;pc=t;goto out;}
L67505c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6770676u;goto out_flags;}goto L674ff4;}
L675063:steps+=5;
{u32 x=LD(u32,4,r4,6770787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6770788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770789u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6770790u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6770791u);r4+=4;goto out;}
L675068:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67506a:steps+=5;
{u32 x=LD(u32,4,r4,6770794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6770795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770796u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6770797u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6770798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770800u:goto L675070;
case 6770809u:goto L675079;
case 6770822u:goto L675086;
case 6770852u:goto L6750a4;
case 6770859u:goto L6750ab;
case 6770863u:goto L6750af;
default:goto out_flags;}
L675070:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770800u);r4=p;}
r0=LD(u32,4,(12u+r6),6770801u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L675086;
L675079:steps+=3;
r0=LD(u32,4,(8u+r6),6770809u);
{u32 x=7426916u,p=r4-4;ST(u32,4,p,x,6770812u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6770822u,6770817u);r4=p;pc=t;goto out;}
L675086:steps+=10;
r2=LD(u32,4,(12u+r4),6770822u);
ST(u32,4,(16u+r6+(r0<<3)),r1,6770826u);
ST(u32,4,(20u+r6+(r0<<3)),r2,6770830u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6770837u);
r0=LD(u32,4,(8u+r4),6770840u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770844u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770845u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770846u);r4=p;}
{u32 t=6771200u,p=r4-4;ST(u32,4,p,6770852u,6770847u);r4=p;pc=t;goto out;}
L6750a4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6750af;
L6750ab:steps+=1;
{u32 x=LD(u32,4,(12u+r6),6770859u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6770859u);}
L6750af:steps+=2;
{u32 x=LD(u32,4,r4,6770863u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6770864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6750c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770880u:goto L6750c0;
case 6770890u:goto L6750ca;
case 6770896u:goto L6750d0;
case 6770901u:goto L6750d5;
case 6770911u:goto L6750df;
case 6770924u:goto L6750ec;
case 6770946u:goto L675102;
case 6770953u:goto L675109;
case 6770961u:goto L675111;
default:goto out_flags;}
L6750c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770881u);r4=p;}
r6=LD(u32,4,(12u+r7),6770882u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L6750df;
L6750ca:steps+=2;
r0=(20u+r7+(r6<<3));
r7=r7;
L6750d0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6770896u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6750ec;
L6750d5:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6770896u;goto out_flags;}goto L6750d0;}
L6750df:steps+=3;
r0=LD(u32,4,(8u+r7),6770911u);
{u32 x=7426804u,p=r4-4;ST(u32,4,p,x,6770914u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6770924u,6770919u);r4=p;pc=t;goto out;}
L6750ec:steps+=8;
r2=LD(u32,4,(12u+r4),6770924u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770928u);r4=p;}
r0=r1;
{u32 x=r0,y=(LD(u32,4,(16u+r7+(r6<<3)),6770931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770935u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6770936u);r4=p;}
ST(u32,4,(20u+r7+(r6<<3)),r0,6770937u);
{u32 t=6771200u,p=r4-4;ST(u32,4,p,6770946u,6770941u);r4=p;pc=t;goto out;}
L675102:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675111;
L675109:steps+=1;
ST(u32,4,(20u+r7+(r6<<3)),4294967295u,6770953u);
L675111:steps+=3;
{u32 x=LD(u32,4,r4,6770961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770962u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6770963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770976u:goto L675120;
case 6770990u:goto L67512e;
case 6770999u:goto L675137;
case 6771012u:goto L675144;
case 6771025u:goto L675151;
case 6771038u:goto L67515e;
case 6771040u:goto L675160;
case 6771046u:goto L675166;
case 6771060u:goto L675174;
case 6771064u:goto L675178;
case 6771074u:goto L675182;
case 6771087u:goto L67518f;
case 6771097u:goto L675199;
case 6771110u:goto L6751a6;
case 6771120u:goto L6751b0;
case 6771133u:goto L6751bd;
case 6771143u:goto L6751c7;
case 6771152u:goto L6751d0;
case 6771157u:goto L6751d5;
case 6771159u:goto L6751d7;
case 6771163u:goto L6751db;
case 6771170u:goto L6751e2;
case 6771176u:goto L6751e8;
case 6771189u:goto L6751f5;
default:goto out_flags;}
L675120:steps+=6;
{u32 x=r2,y=(4294967247u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6770979u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770980u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6770981u);r4=p;}
r6=r0;
if(sf)goto L6751e8;
L67512e:steps+=2;
{u32 x=r2,y=(LD(u32,4,(12u+r6),6770990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6751e8;
L675137:steps+=3;
r7=LD(u32,4,(20u+r6+(r2<<3)),6770999u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6751e8;
L675144:steps+=4;
r0=LD(u32,4,(4u+r6),6771012u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6751e2;
L675151:steps+=5;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r6+(r2<<3)),6771028u);
r0=r7;
r1=r3;
if(cf)goto L675174;
L67515e:steps+=1;
r7=r7;
L675160:steps+=3;
r6=LD(u32,4,(0u+r2),6771040u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6771042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675178;
L675166:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6771040u;goto out_flags;}goto L675160;}
L675174:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6751d5;
L675178:steps+=4;
r6=LD(u8,1,(0u+r2),6771064u);
r5=LD(u8,1,(0u+r1),6771067u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6751c7;
L675182:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6751d5;
L67518f:steps+=4;
r6=LD(u8,1,(0u+r2),6771087u);
r5=LD(u8,1,(0u+r1),6771090u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6751c7;
L675199:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6751d5;
L6751a6:steps+=4;
r6=LD(u8,1,(0u+r2),6771110u);
r5=LD(u8,1,(0u+r1),6771113u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6751c7;
L6751b0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6751d5;
L6751bd:steps+=4;
r6=LD(u8,1,(0u+r2),6771133u);
r1=LD(u8,1,(0u+r1),6771136u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6751d5;
L6751c7:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L6751d7;
L6751d0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6751d7;
L6751d5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6751d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6751e2;
L6751db:steps+=5;
r0=(0u+r7+(r3<<0));
{u32 x=LD(u32,4,r4,6771166u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771167u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771168u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771169u);r4+=4;goto out;}
L6751e2:steps+=5;
{u32 x=LD(u32,4,r4,6771170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771171u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6771174u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771175u);r4+=4;goto out;}
L6751e8:steps+=3;
r0=LD(u32,4,(8u+r6),6771176u);
{u32 x=7426780u,p=r4-4;ST(u32,4,p,x,6771179u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6771189u,6771184u);r4=p;pc=t;goto out;}
L6751f5:steps+=1;
X->fpc=6771189u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6771200u:goto L675200;
case 6771216u:goto L675210;
case 6771228u:goto L67521c;
case 6771242u:goto L67522a;
case 6771253u:goto L675235;
case 6771257u:goto L675239;
case 6771270u:goto L675246;
case 6771281u:goto L675251;
case 6771296u:goto L675260;
case 6771307u:goto L67526b;
case 6771312u:goto L675270;
case 6771324u:goto L67527c;
case 6771336u:goto L675288;
case 6771347u:goto L675293;
case 6771351u:goto L675297;
case 6771354u:goto L67529a;
case 6771372u:goto L6752ac;
case 6771383u:goto L6752b7;
case 6771401u:goto L6752c9;
case 6771412u:goto L6752d4;
case 6771421u:goto L6752dd;
case 6771435u:goto L6752eb;
case 6771446u:goto L6752f6;
case 6771454u:goto L6752fe;
case 6771464u:goto L675308;
case 6771474u:goto L675312;
case 6771491u:goto L675323;
case 6771505u:goto L675331;
case 6771510u:goto L675336;
case 6771515u:goto L67533b;
case 6771531u:goto L67534b;
case 6771544u:goto L675358;
case 6771553u:goto L675361;
case 6771568u:goto L675370;
case 6771571u:goto L675373;
case 6771578u:goto L67537a;
case 6771585u:goto L675381;
case 6771587u:goto L675383;
case 6771598u:goto L67538e;
case 6771612u:goto L67539c;
case 6771616u:goto L6753a0;
case 6771630u:goto L6753ae;
case 6771641u:goto L6753b9;
case 6771649u:goto L6753c1;
case 6771657u:goto L6753c9;
case 6771670u:goto L6753d6;
case 6771682u:goto L6753e2;
case 6771696u:goto L6753f0;
case 6771706u:goto L6753fa;
case 6771717u:goto L675405;
case 6771727u:goto L67540f;
case 6771742u:goto L67541e;
case 6771752u:goto L675428;
case 6771768u:goto L675438;
case 6771778u:goto L675442;
case 6771804u:goto L67545c;
case 6771813u:goto L675465;
case 6771823u:goto L67546f;
case 6771827u:goto L675473;
case 6771839u:goto L67547f;
case 6771849u:goto L675489;
case 6771859u:goto L675493;
case 6771869u:goto L67549d;
case 6771871u:goto L67549f;
default:goto out_flags;}
L675200:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6771200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6771207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6771208u);r4=p;}
r6=LD(u32,4,(16u+r5),6771209u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771212u);r4=p;}
r1=(0u+r1);
L675210:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6771216u));
{u32 x=r0,y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L675308;
L67521c:steps+=2;
r0=LD(u8,1,(6771904u+r0),6771228u);
{pc=LD(u32,4,(6771880u+(r0<<2)),6771235u);if(steps>=X->end)goto out_flags;goto dispatch;}
L67522a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6771242u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(98u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6752dd;
L675235:steps+=2;
{u32 x=((r0>>0)&255u),y=(102u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675270;
L675239:steps+=4;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(((r0>>0)&255u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771264u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6771270u,6771265u);r4=p;pc=t;goto out;}
L675246:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675308;
L675251:steps+=4;
r2=(u32)(i32)(i8)(LD(u8,1,(1u+r6),6771281u));
r3=LD(u32,4,(12u+r5),6771285u);
r0=LD(u32,4,(8u+r5),6771288u);
{u32 t=6770976u,p=r4-4;ST(u32,4,p,6771296u,6771291u);r4=p;pc=t;goto out;}
L675260:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,6771298u);
if(zf)goto L67549d;
L67526b:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6771216u;goto out_flags;}goto L675210;}
L675270:steps+=3;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),6771315u),y=(91u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675428;
L67527c:steps+=4;
r3=LD(u32,4,(8u+r5),6771324u);
r0=r6;
r2=r3;
{u32 t=6769808u,p=r4-4;ST(u32,4,p,6771336u,6771331u);r4=p;pc=t;goto out;}
L675288:steps+=4;
r1=LD(u32,4,(12u+r5),6771336u);
{u32 x=r1,y=(LD(u32,4,(0u+r3),6771339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6771341u);
if(!zf)goto L675297;
L675293:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
goto L67529a;
L675297:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r1),6771351u)))<<0)&255u);
L67529a:steps+=6;
r7=(4294967295u+r0);
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(((r1>>0)&255u))))<<0)&65535u);
r3=((r0>>0)&65535u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771364u);r4=p;}
r0=r6;
{u32 t=6770176u,p=r4-4;ST(u32,4,p,6771372u,6771367u);r4=p;pc=t;goto out;}
L6752ac:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67549d;
L6752b7:steps+=6;
r1=LD(u32,4,(12u+r5),6771383u);
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r1),6771386u))))<<0)&65535u);
r3=((r2>>0)&65535u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771393u);r4=p;}
r0=r6;
{u32 t=6770176u,p=r4-4;ST(u32,4,p,6771401u,6771396u);r4=p;pc=t;goto out;}
L6752c9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67549d;
L6752d4:steps+=2;
r6=LD(u32,4,(12u+r4),6771412u);
{if(steps>=X->end){pc=6771216u;goto out_flags;}goto L675210;}
L6752dd:steps+=4;
r0=LD(u32,4,(12u+r5),6771421u);
r7=LD(u32,4,(8u+r5),6771424u);
r2=(2u+r6);
{u32 t=6770352u,p=r4-4;ST(u32,4,p,6771435u,6771430u);r4=p;pc=t;goto out;}
L6752eb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,6771437u);
if(zf)goto L67549d;
L6752f6:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6771216u;goto out_flags;}goto L675210;}
L6752fe:steps+=2;
{u32 x=LD(u8,1,(1u+r6),6771454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675442;
L675308:steps+=3;
r2=LD(u32,4,(8u+r5),6771464u);
r0=r6;
{u32 t=6769808u,p=r4-4;ST(u32,4,p,6771474u,6771469u);r4=p;pc=t;goto out;}
L675312:steps+=6;
r7=LD(u32,4,(12u+r5),6771474u);
r3=r0;
r0=LD(u32,4,(8u+r5),6771479u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6771482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,6771485u);
if(!cf)goto L675381;
L675323:steps+=5;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r7),6771491u))))<<0)&65535u);
r2=((r1>>0)&65535u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6771498u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675361;
L675331:steps+=2;
{u32 x=((r1>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67537a;
L675336:steps+=2;
{u32 x=((r1>>0)&255u),y=(91u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67534b;
L67533b:steps+=6;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(((r1>>0)&255u))))<<0)&65535u);
r1=((r0>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
goto L675373;
L67534b:steps+=5;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6771534u);r4=p;}
r0=r6;
r3=r2;
{u32 t=6770176u,p=r4-4;ST(u32,4,p,6771544u,6771539u);r4=p;pc=t;goto out;}
L675358:steps+=3;
r3=LD(u32,4,(16u+r4),6771544u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L675370;
L675361:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r6),6771553u))))<<0)&65535u);
r7=((r0>>0)&65535u);
r0=r2;
{u32 t=6769904u,p=r4-4;ST(u32,4,p,6771568u,6771563u);r4=p;pc=t;goto out;}
L675370:steps+=1;
r7=LD(u32,4,(12u+r5),6771568u);
L675373:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),6771573u);
if(zf)goto L675381;
L67537a:steps+=2;
r2=1u;
goto L675383;
L675381:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L675383:steps+=4;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r3),6771587u));
{u32 x=r1,y=(4294967254u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(21u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6753c1;
L67538e:steps+=2;
r1=LD(u8,1,(6771968u+r1),6771598u);
{pc=LD(u32,4,(6771948u+(r1<<2)),6771605u);if(steps>=X->end)goto out_flags;goto dispatch;}
L67539c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6753b9;
L6753a0:steps+=6;
r2=(1u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771619u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771624u);r4=p;}
{u32 t=6771200u,p=r4-4;ST(u32,4,p,6771630u,6771625u);r4=p;pc=t;goto out;}
L6753ae:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67549f;
L6753b9:steps+=2;
r6=(1u+r3);
{if(steps>=X->end){pc=6771216u;goto out_flags;}goto L675210;}
L6753c1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67549d;
L6753c9:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r5),r7,6771660u);
r6=r3;
{if(steps>=X->end){pc=6771216u;goto out_flags;}goto L675210;}
L6753d6:steps+=4;
{u32 x=LD(u8,1,(1u+r6),6771670u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r5),6771674u);
r0=(1u+r6);
if(!zf)goto L6753fa;
L6753e2:steps+=5;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6771685u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6771687u);r4=p;}
r6=LD(u32,4,(8u+r5),6771688u);
{u32 t=6770800u,p=r4-4;ST(u32,4,p,6771696u,6771691u);r4=p;pc=t;goto out;}
L6753f0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6771699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771701u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6771704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771705u);r4+=4;goto out;}
L6753fa:steps+=4;
r6=LD(u32,4,(8u+r5),6771706u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6771709u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771711u);r4=p;}
{u32 t=6770800u,p=r4-4;ST(u32,4,p,6771717u,6771712u);r4=p;pc=t;goto out;}
L675405:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6771720u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771722u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6771725u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771726u);r4+=4;goto out;}
L67540f:steps+=5;
r1=LD(u32,4,(12u+r5),6771727u);
r7=LD(u32,4,(8u+r5),6771730u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6771736u);r4=p;}
{u32 t=6770880u,p=r4-4;ST(u32,4,p,6771742u,6771737u);r4=p;pc=t;goto out;}
L67541e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6771745u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771747u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6771750u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771751u);r4+=4;goto out;}
L675428:steps+=4;
r0=LD(u32,4,(8u+r5),6771752u);
r0=LD(u32,4,(8u+r0),6771755u);
{u32 x=7426936u,p=r4-4;ST(u32,4,p,x,6771758u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6771768u,6771763u);r4=p;pc=t;goto out;}
L675438:steps+=7;
r0=LD(u32,4,(12u+r5),6771768u);
{u32 x=LD(u32,4,r4,6771771u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771772u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771773u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6771776u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771777u);r4+=4;goto out;}
L675442:steps+=13;
r0=LD(u32,4,(12u+r5),6771778u);
r2=LD(u32,4,(8u+r5),6771781u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r2),6771786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6771797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771799u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6771802u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771803u);r4+=4;goto out;}
L67545c:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6771804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6771805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771807u);r4=p;}
{u32 t=6770464u,p=r4-4;ST(u32,4,p,6771813u,6771808u);r4=p;pc=t;goto out;}
L675465:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6771816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771817u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771818u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6771821u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771822u);r4+=4;goto out;}
L67546f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67549d;
L675473:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6771827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6771828u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771833u);r4=p;}
{u32 t=6770464u,p=r4-4;ST(u32,4,p,6771839u,6771834u);r4=p;pc=t;goto out;}
L67547f:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6771842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771844u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6771847u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771848u);r4+=4;goto out;}
L675489:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6771849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6771850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771851u);r4=p;}
r0=r7;
{u32 t=6770640u,p=r4-4;ST(u32,4,p,6771859u,6771854u);r4=p;pc=t;goto out;}
L675493:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6771862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771864u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6771867u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771868u);r4+=4;goto out;}
L67549d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67549f:steps+=6;
{u32 x=LD(u32,4,r4,6771871u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771872u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771873u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6771876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6771877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6772000u:goto L675520;
case 6772016u:goto L675530;
case 6772022u:goto L675536;
case 6772027u:goto L67553b;
case 6772038u:goto L675546;
case 6772042u:goto L67554a;
case 6772048u:goto L675550;
case 6772052u:goto L675554;
case 6772067u:goto L675563;
case 6772074u:goto L67556a;
case 6772089u:goto L675579;
case 6772096u:goto L675580;
case 6772102u:goto L675586;
case 6772116u:goto L675594;
case 6772120u:goto L675598;
case 6772130u:goto L6755a2;
case 6772143u:goto L6755af;
case 6772153u:goto L6755b9;
case 6772166u:goto L6755c6;
case 6772176u:goto L6755d0;
case 6772189u:goto L6755dd;
case 6772199u:goto L6755e7;
case 6772208u:goto L6755f0;
case 6772213u:goto L6755f5;
case 6772215u:goto L6755f7;
case 6772219u:goto L6755fb;
case 6772239u:goto L67560f;
case 6772246u:goto L675616;
default:goto out_flags;}
L675520:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6772000u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r4),6772005u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6772009u);r4=p;}
r6=LD(u32,4,(20u+r4),6772010u);
if(zf)goto L67554a;
L675530:steps+=2;
{u32 x=r3,y=(LD(u32,4,(16u+r4),6772016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67553b;
L675536:steps+=4;
{u32 x=LD(u32,4,r4,6772022u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6772025u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6772026u);r4+=4;goto out;}
L67553b:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),6772030u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6772030u);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6772034u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6772035u);r4=p;}
if(!zf)goto L675554;
L675546:steps+=3;
{u32 x=LD(u32,4,r4,6772038u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6772041u);r4+=4;r5=x;}
L67554a:steps+=3;
{u32 x=LD(u32,4,r4,6772042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6772043u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6772044u);r4+=4;goto out;}
L675550:steps+=1;
r6=LD(u32,4,(28u+r4),6772048u);
L675554:steps+=6;
r1=LD(u32,4,(24u+r4),6772052u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6772056u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772059u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772060u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772061u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6772067u,6772062u);r4=p;pc=t;goto out;}
L675563:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6772038u;goto out_flags;}goto L675546;}
L67556a:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(1u+r6);
r1=r3;
r6=r0;
if(cf)goto L675594;
L675579:steps+=1;
r4=(0u+r4);
L675580:steps+=3;
r7=LD(u32,4,(0u+r6),6772096u);
{u32 x=r7,y=(LD(u32,4,(0u+r2),6772098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675598;
L675586:steps+=5;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6772096u;goto out_flags;}goto L675580;}
L675594:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6755f5;
L675598:steps+=4;
r5=LD(u8,1,(0u+r2),6772120u);
r7=LD(u8,1,(0u+r6),6772123u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6755e7;
L6755a2:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6755f5;
L6755af:steps+=4;
r5=LD(u8,1,(0u+r2),6772143u);
r7=LD(u8,1,(0u+r6),6772146u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6755e7;
L6755b9:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6755f5;
L6755c6:steps+=4;
r5=LD(u8,1,(0u+r2),6772166u);
r7=LD(u8,1,(0u+r6),6772169u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6755e7;
L6755d0:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6755f5;
L6755dd:steps+=4;
r1=LD(u8,1,(0u+r2),6772189u);
r7=LD(u8,1,(0u+r6),6772192u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6755f5;
L6755e7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=1u;
if(!((sf^of)|zf))goto L6755f7;
L6755f0:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6755f7;
L6755f5:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6755f7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675616;
L6755fb:steps+=5;
r2=LD(u32,4,(20u+r4),6772219u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6772225u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6772225u);}
ST(u32,4,(20u+r4),r0,6772229u);
if(!zf){if(steps>=X->end){pc=6772048u;goto out_flags;}goto L675550;}
L67560f:steps+=6;
{u32 x=LD(u32,4,r4,6772239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6772240u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6772241u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6772244u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6772245u);r4+=4;goto out;}
L675616:steps+=6;
{u32 x=LD(u32,4,r4,6772246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6772247u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6772248u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6772252u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6772253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6772256u:goto L675620;
case 6772266u:goto L67562a;
case 6772279u:goto L675637;
case 6772288u:goto L675640;
case 6772314u:goto L67565a;
case 6772324u:goto L675664;
default:goto out_flags;}
L675620:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772256u);r4=p;}
r2=LD(u32,4,(20u+r1+(r0<<3)),6772257u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675637;
L67562a:steps+=3;
r0=LD(u32,4,(8u+r1),6772266u);
{u32 x=7426976u,p=r4-4;ST(u32,4,p,x,6772269u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6772279u,6772274u);r4=p;pc=t;goto out;}
L675637:steps+=3;
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r1+(r0<<3)),6772282u);
if(!zf)goto L67565a;
L675640:steps+=9;
{u32 x=r0,y=(LD(u32,4,(0u+r1),6772288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r1),6772290u);
r2=LD(u32,4,(8u+r1),6772293u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),4u,6772299u);
ST(u32,4,(8u+r2),r0,6772305u);
{u32 x=LD(u32,4,(8u+r1),6772308u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6772308u);}
{u32 x=LD(u32,4,r4,6772312u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6772313u);r4+=4;goto out;}
L67565a:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772315u);r4=p;}
r0=LD(u32,4,(8u+r1),6772316u);
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6772324u,6772319u);r4=p;pc=t;goto out;}
L675664:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6772327u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6772328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6772336u:goto L675670;
case 6772373u:goto L675695;
case 6772387u:goto L6756a3;
case 6772392u:goto L6756a8;
case 6772405u:goto L6756b5;
case 6772408u:goto L6756b8;
case 6772415u:goto L6756bf;
case 6772423u:goto L6756c7;
case 6772435u:goto L6756d3;
case 6772450u:goto L6756e2;
case 6772467u:goto L6756f3;
case 6772483u:goto L675703;
case 6772486u:goto L675706;
case 6772498u:goto L675712;
case 6772503u:goto L675717;
case 6772532u:goto L675734;
case 6772553u:goto L675749;
case 6772558u:goto L67574e;
case 6772582u:goto L675766;
case 6772592u:goto L675770;
case 6772611u:goto L675783;
case 6772621u:goto L67578d;
case 6772634u:goto L67579a;
default:goto out_flags;}
L675670:steps+=14;
r0=LD(u32,4,(12u+r7),6772336u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6772342u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6772343u);r4=p;}
r5=LD(u32,4,(32u+r4),6772344u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6772348u);r4=p;}
r6=LD(u32,4,(8u+r7),6772349u);
r1=LD(u32,4,(8u+r6),6772352u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(12u+r6),6772357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6756e2;
L675695:steps+=6;
r2=LD(u32,4,(24u+r6),6772373u);
r3=r0;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6756a8;
L6756a3:steps+=1;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6772392u,6772387u);r4=p;pc=t;goto out;}
L6756a8:steps+=5;
r0=LD(u32,4,(8u+r6),6772392u);
r6=LD(u32,4,(20u+r6),6772395u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),6772400u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6756b8;
L6756b5:steps+=1;
ST(u32,4,(4u+r6),r0,6772405u);
L6756b8:steps+=3;
r0=LD(u32,4,(12u+r7),6772408u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6756f3;
L6756bf:steps+=3;
r1=LD(u32,4,(32u+r4),6772415u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6756f3;
L6756c7:steps+=5;
r0=LD(u32,4,(8u+r7),6772423u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6772428u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772429u);r4=p;}
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6772435u,6772430u);r4=p;pc=t;goto out;}
L6756d3:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6772443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6772444u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6772445u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6772449u);r4+=4;goto out;}
L6756e2:steps+=4;
{u32 x=7426916u,p=r4-4;ST(u32,4,p,x,6772450u);r4=p;}
{u32 x=7422608u,p=r4-4;ST(u32,4,p,x,6772455u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6772467u,6772462u);r4=p;pc=t;goto out;}
L6756f3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6772469u);
if(((sf^of)|zf))goto L675783;
L675703:steps+=1;
r5=(16u+r7);
L675706:steps+=4;
r0=LD(u32,4,(4u+r5),6772486u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6772492u);
if(zf)goto L67578d;
L675712:steps+=2;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675734;
L675717:steps+=9;
r0=LD(u32,4,(0u+r5),6772503u);
{u32 x=r0,y=(LD(u32,4,(0u+r7),6772506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r7),6772508u);
r2=LD(u32,4,(8u+r1),6772511u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),4u,6772517u);
ST(u32,4,(8u+r2),r0,6772523u);
{u32 x=LD(u32,4,(8u+r1),6772526u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6772526u);}
goto L675770;
L675734:steps+=7;
r3=LD(u32,4,(8u+r7),6772532u);
r0=LD(u32,4,(16u+r3),6772535u);
r2=LD(u32,4,(60u+r0),6772538u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6772541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r5),6772544u);
ST(u32,4,(20u+r4),r1,6772547u);
if(cf)goto L67574e;
L675749:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6772558u,6772553u);r4=p;pc=t;goto out;}
L67574e:steps+=7;
r0=LD(u32,4,(20u+r4),6772558u);
r6=LD(u32,4,(8u+r3),6772562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772565u);r4=p;}
r0=LD(u32,4,(28u+r4),6772566u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6772570u);r4=p;}
ST(u32,4,(0u+r6),5u,6772571u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6772582u,6772577u);r4=p;pc=t;goto out;}
L675766:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6772585u);
{u32 x=LD(u32,4,(8u+r3),6772588u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6772588u);}
L675770:steps+=6;
r0=LD(u32,4,(16u+r4),6772592u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r7),6772602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6772605u);
if((sf^of)){if(steps>=X->end){pc=6772486u;goto out_flags;}goto L675706;}
L675783:steps+=6;
r0=LD(u32,4,(12u+r7),6772611u);
{u32 x=LD(u32,4,r4,6772614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6772615u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6772616u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6772620u);r4+=4;goto out;}
L67578d:steps+=3;
r0=LD(u32,4,(8u+r7),6772621u);
{u32 x=7426976u,p=r4-4;ST(u32,4,p,x,6772624u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6772634u,6772629u);r4=p;pc=t;goto out;}
L67579a:steps+=1;
X->fpc=6772634u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6757a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6772640u:goto L6757a0;
case 6772666u:goto L6757ba;
case 6772670u:goto L6757be;
case 6772675u:goto L6757c3;
case 6772687u:goto L6757cf;
case 6772692u:goto L6757d4;
case 6772696u:goto L6757d8;
case 6772704u:goto L6757e0;
case 6772706u:goto L6757e2;
case 6772717u:goto L6757ed;
case 6772724u:goto L6757f4;
case 6772728u:goto L6757f8;
case 6772732u:goto L6757fc;
case 6772747u:goto L67580b;
case 6772755u:goto L675813;
case 6772759u:goto L675817;
case 6772769u:goto L675821;
case 6772774u:goto L675826;
case 6772786u:goto L675832;
case 6772791u:goto L675837;
case 6772795u:goto L67583b;
case 6772803u:goto L675843;
case 6772805u:goto L675845;
case 6772809u:goto L675849;
case 6772820u:goto L675854;
case 6772824u:goto L675858;
case 6772829u:goto L67585d;
case 6772841u:goto L675869;
case 6772846u:goto L67586e;
case 6772850u:goto L675872;
case 6772858u:goto L67587a;
case 6772860u:goto L67587c;
case 6772871u:goto L675887;
case 6772878u:goto L67588e;
case 6772884u:goto L675894;
case 6772888u:goto L675898;
case 6772903u:goto L6758a7;
case 6772914u:goto L6758b2;
case 6772918u:goto L6758b6;
case 6772928u:goto L6758c0;
case 6772933u:goto L6758c5;
case 6772945u:goto L6758d1;
case 6772950u:goto L6758d6;
case 6772954u:goto L6758da;
case 6772962u:goto L6758e2;
case 6772964u:goto L6758e4;
case 6772968u:goto L6758e8;
case 6772983u:goto L6758f7;
case 6772987u:goto L6758fb;
case 6772992u:goto L675900;
case 6772996u:goto L675904;
case 6773008u:goto L675910;
case 6773012u:goto L675914;
case 6773017u:goto L675919;
case 6773027u:goto L675923;
case 6773030u:goto L675926;
case 6773034u:goto L67592a;
case 6773038u:goto L67592e;
case 6773042u:goto L675932;
case 6773044u:goto L675934;
case 6773055u:goto L67593f;
case 6773059u:goto L675943;
case 6773065u:goto L675949;
case 6773074u:goto L675952;
case 6773084u:goto L67595c;
case 6773095u:goto L675967;
case 6773106u:goto L675972;
case 6773111u:goto L675977;
case 6773128u:goto L675988;
case 6773136u:goto L675990;
case 6773168u:goto L6759b0;
case 6773192u:goto L6759c8;
case 6773199u:goto L6759cf;
case 6773210u:goto L6759da;
case 6773217u:goto L6759e1;
case 6773242u:goto L6759fa;
case 6773296u:goto L675a30;
case 6773309u:goto L675a3d;
case 6773313u:goto L675a41;
case 6773336u:goto L675a58;
case 6773343u:goto L675a5f;
default:goto out_flags;}
L6757a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6772640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6772652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6772653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6772654u);r4=p;}
r7=LD(u32,4,(8u+r5),6772655u);
r6=LD(u32,4,(12u+r7),6772658u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6772661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6757fc;
L6757ba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6757fc;
L6757be:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6772670u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6757cf;
L6757c3:steps+=4;
r6=LD(u32,4,(8u+r6),6772675u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6772681u);
goto L6757f8;
L6757cf:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6772692u,6772687u);r4=p;pc=t;goto out;}
L6757d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6757e0;
L6757d8:steps+=3;
r6=LD(u32,4,(8u+r6),6772696u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6757e2;
L6757e0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6757e2:steps+=4;
r0=LD(u32,4,(16u+r7),6772706u);
r1=LD(u32,4,(60u+r0),6772709u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6772712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6757f4;
L6757ed:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6772724u,6772719u);r4=p;pc=t;goto out;}
L6757f4:steps+=1;
ST(u32,4,(20u+r4),r6,6772724u);
L6757f8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67580b;
L6757fc:steps+=5;
r2=LD(u32,4,(7244580u),6772732u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772738u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6772739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6772741u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6772747u,6772742u);r4=p;pc=t;goto out;}
L67580b:steps+=3;
r6=LD(u32,4,(12u+r7),6772747u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6772750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675817;
L675813:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675821;
L675817:steps+=2;
ST(u32,4,(12u+r4),0u,6772759u);
goto L675849;
L675821:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6772769u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675832;
L675826:steps+=4;
r0=LD(u32,4,(8u+r6),6772774u);
r1=LD(u32,4,(12u+r0),6772777u);
ST(u32,4,(12u+r4),r1,6772780u);
goto L675849;
L675832:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6772791u,6772786u);r4=p;pc=t;goto out;}
L675837:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675843;
L67583b:steps+=3;
r2=LD(u32,4,(8u+r6),6772795u);
r0=LD(u32,4,(12u+r2),6772798u);
goto L675845;
L675843:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L675845:steps+=1;
ST(u32,4,(12u+r4),r0,6772805u);
L675849:steps+=4;
r6=LD(u32,4,(12u+r7),6772809u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6772815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675898;
L675854:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675898;
L675858:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6772824u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675869;
L67585d:steps+=4;
r3=LD(u32,4,(8u+r6),6772829u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,6772835u);
goto L675894;
L675869:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6772846u,6772841u);r4=p;pc=t;goto out;}
L67586e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67587a;
L675872:steps+=3;
r6=LD(u32,4,(8u+r6),6772850u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67587c;
L67587a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L67587c:steps+=4;
r0=LD(u32,4,(16u+r7),6772860u);
r1=LD(u32,4,(60u+r0),6772863u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6772866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67588e;
L675887:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6772878u,6772873u);r4=p;pc=t;goto out;}
L67588e:steps+=2;
ST(u32,4,(24u+r4),r6,6772878u);
r3=r6;
L675894:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6758a7;
L675898:steps+=5;
r2=LD(u32,4,(7244580u),6772888u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772894u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6772895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6772897u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6772903u,6772898u);r4=p;pc=t;goto out;}
L6758a7:steps+=4;
r6=LD(u32,4,(12u+r7),6772903u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6772909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6758b6;
L6758b2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6758c0;
L6758b6:steps+=2;
ST(u32,4,(16u+r4),0u,6772918u);
goto L6758e8;
L6758c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6772928u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6758d1;
L6758c5:steps+=4;
r0=LD(u32,4,(8u+r6),6772933u);
r1=LD(u32,4,(12u+r0),6772936u);
ST(u32,4,(16u+r4),r1,6772939u);
goto L6758e8;
L6758d1:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6772950u,6772945u);r4=p;pc=t;goto out;}
L6758d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6758e2;
L6758da:steps+=3;
r2=LD(u32,4,(8u+r6),6772954u);
r0=LD(u32,4,(12u+r2),6772957u);
goto L6758e4;
L6758e2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6758e4:steps+=1;
ST(u32,4,(16u+r4),r0,6772964u);
L6758e8:steps+=5;
r0=LD(u32,4,(12u+r7),6772968u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6772974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,6772977u);
if(!cf)goto L675900;
L6758f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675900;
L6758fb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6772987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L675904;
L675900:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6772992u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6772992u;}LOAD_REGS;LOAD_FLAGS;
goto L675914;
L675904:steps+=3;
r6=3u;
r3=r7;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6773008u,6773003u);r4=p;pc=t;goto out;}
L675910:steps+=1;
r3=LD(u32,4,(24u+r4),6773008u);
L675914:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6773017u,6773012u);r4=p;pc=t;goto out;}
L675919:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r4),6773019u);
r6=r0;
if(!(sf^of))goto L675926;
L675923:steps+=1;
r6=(0u+r2+(r0<<0));
L675926:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67592e;
L67592a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675934;
L67592e:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L675934;
L675932:steps+=1;
r6=r2;
L675934:steps+=4;
r0=LD(u32,4,(12u+r7),6773044u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6773050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67595c;
L67593f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67595c;
L675943:steps+=3;
r1=LD(u32,4,(0u+r0),6773059u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67595c;
L675949:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675a41;
L675952:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6773074u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675a41;
L67595c:steps+=3;
{u32 x=7426996u,p=r4-4;ST(u32,4,p,x,6773084u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6773089u);r4=p;}
{u32 t=6938528u,p=r4-4;ST(u32,4,p,6773095u,6773090u);r4=p;pc=t;goto out;}
L675967:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675a3d;
L675972:steps+=2;
{u32 x=LD(u8,1,(0u+r3),6773106u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675988;
L675977:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,6773114u);
ST(u32,4,(16u+r4),1u,6773118u);
goto L675990;
L675988:steps+=1;
ST(u32,4,(16u+r4),0u,6773128u);
L675990:steps+=8;
r3=LD(u32,4,(20u+r4),6773136u);
r0=LD(u32,4,(12u+r4),6773140u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r7,6773148u);
ST(u32,4,(32u+r4),r3,6773152u);
ST(u32,4,(36u+r4),r0,6773156u);
goto L6759b0;
L6759b0:steps+=7;
r1=LD(u32,4,(28u+r4),6773168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773172u);r4=p;}
r2=(36u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6773177u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6773178u);r4=p;}
ST(u32,4,(56u+r4),0u,6773179u);
{u32 t=6771200u,p=r4-4;ST(u32,4,p,6773192u,6773187u);r4=p;pc=t;goto out;}
L6759c8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6759fa;
L6759cf:steps+=4;
r0=r6;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),6773204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6759e1;
L6759da:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6773210u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6773168u;goto out_flags;}goto L6759b0;}
L6759e1:steps+=10;
r1=LD(u32,4,(8u+r7),6773217u);
ST(u32,4,(0u+r1),0u,6773220u);
{u32 x=LD(u32,4,(8u+r7),6773226u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6773226u);}
r0=1u;
{u32 x=LD(u32,4,r4,6773235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6773236u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6773237u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6773240u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6773241u);r4+=4;goto out;}
L6759fa:steps+=16;
r1=LD(u32,4,(8u+r7),6773242u);
r2=r6;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r1),r2,6773249u);
ST(u32,4,(0u+r1),4u,6773252u);
r2=16u;
{u32 x=LD(u32,4,(8u+r7),6773263u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6773263u);}
r1=LD(u32,4,(8u+r7),6773266u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),4u,6773271u);
ST(u32,4,(8u+r1),r0,6773277u);
{u32 x=LD(u32,4,(8u+r7),6773280u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6773280u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6773283u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6773285u);r4=p;}
r7=(40u+r4);
{u32 t=6772336u,p=r4-4;ST(u32,4,p,6773296u,6773291u);r4=p;pc=t;goto out;}
L675a30:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6773302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6773303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6773304u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6773307u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6773308u);r4+=4;goto out;}
L675a3d:steps+=1;
r2=LD(u32,4,(12u+r4),6773309u);
L675a41:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6773313u);r4=p;}
r3=LD(u32,4,(24u+r4),6773314u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r3+(r6<<0));
r6=LD(u32,4,(20u+r4),6773323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6773327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773328u);r4=p;}
r0=r6;
{u32 t=6772000u,p=r4-4;ST(u32,4,p,6773336u,6773331u);r4=p;pc=t;goto out;}
L675a58:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6773217u;goto out_flags;}goto L6759e1;}
L675a5f:steps+=17;
r1=LD(u32,4,(8u+r7),6773343u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6773348u);
ST(u32,4,(0u+r1),4u,6773351u);
r1=16u;
{u32 x=LD(u32,4,(8u+r7),6773362u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6773362u);}
r0=LD(u32,4,(8u+r7),6773365u);
ST(u32,4,(8u+r0),r6,6773368u);
ST(u32,4,(0u+r0),4u,6773371u);
{u32 x=LD(u32,4,(8u+r7),6773377u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6773377u);}
{u32 x=LD(u32,4,r4,6773380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6773381u);r4+=4;r6=x;}
r0=(4294967282u+r1);
{u32 x=LD(u32,4,r4,6773385u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6773388u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6773389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6773392u:goto L675a90;
case 6773425u:goto L675ab1;
case 6773432u:goto L675ab8;
case 6773442u:goto L675ac2;
case 6773447u:goto L675ac7;
case 6773455u:goto L675acf;
case 6773462u:goto L675ad6;
case 6773466u:goto L675ada;
case 6773474u:goto L675ae2;
case 6773476u:goto L675ae4;
case 6773487u:goto L675aef;
case 6773492u:goto L675af4;
case 6773496u:goto L675af8;
case 6773511u:goto L675b07;
case 6773518u:goto L675b0e;
case 6773528u:goto L675b18;
case 6773533u:goto L675b1d;
case 6773541u:goto L675b25;
case 6773548u:goto L675b2c;
case 6773552u:goto L675b30;
case 6773560u:goto L675b38;
case 6773562u:goto L675b3a;
case 6773566u:goto L675b3e;
case 6773581u:goto L675b4d;
case 6773588u:goto L675b54;
case 6773598u:goto L675b5e;
case 6773603u:goto L675b63;
case 6773611u:goto L675b6b;
case 6773618u:goto L675b72;
case 6773622u:goto L675b76;
case 6773630u:goto L675b7e;
case 6773632u:goto L675b80;
case 6773643u:goto L675b8b;
case 6773648u:goto L675b90;
case 6773652u:goto L675b94;
case 6773689u:goto L675bb9;
case 6773694u:goto L675bbe;
case 6773696u:goto L675bc0;
case 6773700u:goto L675bc4;
case 6773705u:goto L675bc9;
case 6773714u:goto L675bd2;
case 6773718u:goto L675bd6;
case 6773723u:goto L675bdb;
case 6773725u:goto L675bdd;
case 6773737u:goto L675be9;
case 6773761u:goto L675c01;
case 6773770u:goto L675c0a;
case 6773779u:goto L675c13;
case 6773788u:goto L675c1c;
case 6773798u:goto L675c26;
case 6773801u:goto L675c29;
case 6773834u:goto L675c4a;
case 6773839u:goto L675c4f;
case 6773844u:goto L675c54;
case 6773870u:goto L675c6e;
case 6773879u:goto L675c77;
case 6773893u:goto L675c85;
case 6773902u:goto L675c8e;
case 6773909u:goto L675c95;
case 6773914u:goto L675c9a;
case 6773930u:goto L675caa;
case 6773945u:goto L675cb9;
default:goto out_flags;}
L675a90:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6773392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6773404u);r4=p;}
r3=LD(u32,4,(8u+r5),6773405u);
r0=LD(u32,4,(12u+r3),6773408u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6773414u);
{u32 x=LD(u8,1,(7u+r0),6773417u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6773421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6773422u);r4=p;}
if(cf)goto L675ab8;
L675ab1:steps+=3;
r6=(16u+r0);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675ac2;
L675ab8:steps+=2;
ST(u32,4,(12u+r4),0u,6773432u);
goto L675af8;
L675ac2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6773442u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675acf;
L675ac7:steps+=3;
r6=LD(u32,4,(8u+r6),6773447u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675af4;
L675acf:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6773462u,6773457u);r4=p;pc=t;goto out;}
L675ad6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675ae2;
L675ada:steps+=3;
r6=LD(u32,4,(8u+r6),6773466u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675ae4;
L675ae2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L675ae4:steps+=4;
r0=LD(u32,4,(16u+r3),6773476u);
r1=LD(u32,4,(60u+r0),6773479u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6773482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675af4;
L675aef:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6773492u,6773487u);r4=p;pc=t;goto out;}
L675af4:steps+=1;
ST(u32,4,(12u+r4),r6,6773492u);
L675af8:steps+=5;
r0=LD(u32,4,(12u+r3),6773496u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6773502u);
{u32 x=LD(u8,1,(7u+r0),6773505u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675b0e;
L675b07:steps+=3;
r6=(16u+r0);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675b18;
L675b0e:steps+=2;
ST(u32,4,(20u+r4),0u,6773518u);
goto L675b3e;
L675b18:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6773528u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675b25;
L675b1d:steps+=3;
r2=LD(u32,4,(8u+r6),6773533u);
r0=LD(u32,4,(12u+r2),6773536u);
goto L675b3a;
L675b25:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6773548u,6773543u);r4=p;pc=t;goto out;}
L675b2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675b38;
L675b30:steps+=3;
r1=LD(u32,4,(8u+r6),6773552u);
r0=LD(u32,4,(12u+r1),6773555u);
goto L675b3a;
L675b38:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L675b3a:steps+=1;
ST(u32,4,(20u+r4),r0,6773562u);
L675b3e:steps+=5;
r0=LD(u32,4,(12u+r3),6773566u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6773572u);
{u32 x=LD(u8,1,(7u+r0),6773575u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675b54;
L675b4d:steps+=3;
r6=(32u+r0);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675b5e;
L675b54:steps+=2;
ST(u32,4,(16u+r4),0u,6773588u);
goto L675b94;
L675b5e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6773598u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675b6b;
L675b63:steps+=3;
r6=LD(u32,4,(8u+r6),6773603u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675b90;
L675b6b:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6773618u,6773613u);r4=p;pc=t;goto out;}
L675b72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675b7e;
L675b76:steps+=3;
r6=LD(u32,4,(8u+r6),6773622u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675b80;
L675b7e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L675b80:steps+=4;
r0=LD(u32,4,(16u+r3),6773632u);
r2=LD(u32,4,(60u+r0),6773635u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6773638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675b90;
L675b8b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6773648u,6773643u);r4=p;pc=t;goto out;}
L675b90:steps+=1;
ST(u32,4,(16u+r4),r6,6773648u);
L675b94:steps+=11;
r0=LD(u32,4,(12u+r4),6773652u);
r1=LD(u32,4,(20u+r4),6773656u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,6773662u);
r0=LD(u32,4,(12u+r3),6773666u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r3,6773672u);
ST(u32,4,(44u+r4),r1,6773676u);
r0=LD(u32,4,(8u+r0),6773680u);
{u32 x=LD(u8,1,(7u+r0),6773683u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675bbe;
L675bb9:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L675bc0;
L675bbe:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L675bc0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675bdb;
L675bc4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6773700u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675bd6;
L675bc9:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6773714u,6773709u);r4=p;pc=t;goto out;}
L675bd2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675bdb;
L675bd6:steps+=2;
r7=LD(u32,4,(8u+r0),6773718u);
goto L675bdd;
L675bdb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L675bdd:steps+=4;
r2=LD(u32,4,(12u+r4),6773725u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(44u+r4),6773731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L675c13;
L675be9:steps+=7;
r0=LD(u32,4,(16u+r4),6773737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773741u);r4=p;}
r1=(44u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6773746u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773747u);r4=p;}
ST(u32,4,(64u+r4),0u,6773748u);
{u32 t=6771200u,p=r4-4;ST(u32,4,p,6773761u,6773756u);r4=p;pc=t;goto out;}
L675c01:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675c1c;
L675c0a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(44u+r4),6773773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6773737u;goto out_flags;}goto L675be9;}
L675c13:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6773781u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6773782u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6773783u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6773786u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6773787u);r4+=4;goto out;}
L675c1c:steps+=4;
r1=r6;
{u32 x=r1,y=(LD(u32,4,(12u+r4),6773790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675c29;
L675c26:steps+=1;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L675c29:steps+=10;
r0=LD(u32,4,(8u+r3),6773801u);
ST(u32,4,(0u+r0),4u,6773804u);
ST(u32,4,(8u+r0),r1,6773810u);
{u32 x=LD(u32,4,(8u+r3),6773813u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6773813u);}
r2=LD(u32,4,(20u+r3),6773817u);
r1=LD(u32,4,(0u+r2),6773820u);
r1=LD(u32,4,(4294967288u+r1),6773822u);
{u32 x=LD(u8,1,(7u+r1),6773825u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r3),6773829u);
if(cf)goto L675c4f;
L675c4a:steps+=2;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L675c54;
L675c4f:steps+=1;
r1=7246112u;
L675c54:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6773844u);
ST(u32,4,(0u+r1),r2,6773847u);
r2=LD(u32,4,(4294967288u+r0),6773849u);
ST(u32,4,(8u+r1),r2,6773852u);
r0=LD(u32,4,(4294967292u+r0),6773855u);
ST(u32,4,(12u+r1),r0,6773858u);
r0=LD(u32,4,(8u+r3),6773861u);
{u32 x=LD(u32,4,(4294967280u+r0),6773864u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L675caa;
L675c6e:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6773870u);
{u32 x=LD(u8,1,(5u+r0),6773873u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675caa;
L675c77:steps+=5;
r1=LD(u32,4,(20u+r3),6773879u);
r2=LD(u32,4,(0u+r1),6773882u);
r2=LD(u32,4,(4294967288u+r2),6773884u);
{u32 x=LD(u8,1,(5u+r2),6773887u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675caa;
L675c85:steps+=3;
r1=LD(u32,4,(16u+r3),6773893u);
{u32 x=LD(u8,1,(17u+r1),6773896u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675c9a;
L675c8e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773902u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773903u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6773909u,6773904u);r4=p;pc=t;goto out;}
L675c95:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L675caa;
L675c9a:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6773914u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r2),6773917u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r2),((r0>>0)&255u),6773927u);
L675caa:steps+=5;
{u32 x=LD(u32,4,(8u+r3),6773930u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6773930u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6773934u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6773935u);r4=p;}
r7=(48u+r4);
{u32 t=6772336u,p=r4-4;ST(u32,4,p,6773945u,6773940u);r4=p;pc=t;goto out;}
L675cb9:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6773948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6773949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6773950u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6773953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6773954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6773968u:goto L675cd0;
case 6773983u:goto L675cdf;
case 6773987u:goto L675ce3;
case 6773992u:goto L675ce8;
case 6774000u:goto L675cf0;
case 6774005u:goto L675cf5;
case 6774009u:goto L675cf9;
case 6774017u:goto L675d01;
case 6774019u:goto L675d03;
case 6774030u:goto L675d0e;
case 6774037u:goto L675d15;
case 6774041u:goto L675d19;
case 6774056u:goto L675d28;
case 6774067u:goto L675d33;
case 6774071u:goto L675d37;
case 6774076u:goto L675d3c;
case 6774084u:goto L675d44;
case 6774089u:goto L675d49;
case 6774093u:goto L675d4d;
case 6774101u:goto L675d55;
case 6774103u:goto L675d57;
case 6774114u:goto L675d62;
case 6774121u:goto L675d69;
case 6774125u:goto L675d6d;
case 6774140u:goto L675d7c;
case 6774151u:goto L675d87;
case 6774160u:goto L675d90;
case 6774184u:goto L675da8;
case 6774227u:goto L675dd3;
default:goto out_flags;}
L675cd0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6773968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6773969u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6773970u);r4=p;}
r7=LD(u32,4,(16u+r4),6773971u);
r6=LD(u32,4,(12u+r7),6773975u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6773978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675d19;
L675cdf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675d19;
L675ce3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6773987u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675cf0;
L675ce8:steps+=3;
r6=LD(u32,4,(8u+r6),6773992u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675d15;
L675cf0:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6774005u,6774000u);r4=p;pc=t;goto out;}
L675cf5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675d01;
L675cf9:steps+=3;
r6=LD(u32,4,(8u+r6),6774009u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675d03;
L675d01:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L675d03:steps+=4;
r0=LD(u32,4,(16u+r7),6774019u);
r1=LD(u32,4,(60u+r0),6774022u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6774025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675d15;
L675d0e:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6774037u,6774032u);r4=p;pc=t;goto out;}
L675d15:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675d28;
L675d19:steps+=5;
r2=LD(u32,4,(7244580u),6774041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6774047u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6774048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6774050u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6774056u,6774051u);r4=p;pc=t;goto out;}
L675d28:steps+=4;
r6=LD(u32,4,(12u+r7),6774056u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6774062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675d6d;
L675d33:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675d6d;
L675d37:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6774071u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675d44;
L675d3c:steps+=3;
r6=LD(u32,4,(8u+r6),6774076u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675d69;
L675d44:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6774089u,6774084u);r4=p;pc=t;goto out;}
L675d49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675d55;
L675d4d:steps+=3;
r6=LD(u32,4,(8u+r6),6774093u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675d57;
L675d55:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L675d57:steps+=4;
r0=LD(u32,4,(16u+r7),6774103u);
r1=LD(u32,4,(60u+r0),6774106u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6774109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675d69;
L675d62:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6774121u,6774116u);r4=p;pc=t;goto out;}
L675d69:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675d7c;
L675d6d:steps+=5;
r2=LD(u32,4,(7244580u),6774125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6774131u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6774132u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6774134u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6774140u,6774135u);r4=p;pc=t;goto out;}
L675d7c:steps+=4;
r0=LD(u32,4,(12u+r7),6774140u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r7),6774146u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675da8;
L675d87:steps+=1;
goto L675d90;
L675d90:steps+=7;
r1=LD(u32,4,(8u+r7),6774160u);
ST(u32,4,(0u+r1),0u,6774163u);
{u32 x=LD(u32,4,(8u+r7),6774169u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6774169u);}
r2=LD(u32,4,(12u+r7),6774173u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r7),6774179u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6774160u;goto out_flags;}goto L675d90;}
L675da8:steps+=10;
r0=LD(u32,4,(12u+r7),6774184u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,6774190u);
ST(u32,4,(0u+r0),4u,6774193u);
ST(u32,4,(8u+r0),0u,6774199u);
{u32 x=LD(u32,4,(8u+r7),6774206u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6774206u);}
{u32 x=6773392u,p=r4-4;ST(u32,4,p,x,6774210u);r4=p;}
r0=3u;
r6=r7;
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6774227u,6774222u);r4=p;pc=t;goto out;}
L675dd3:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6774230u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6774231u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6774237u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6774238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774240u:goto L675de0;
case 6774273u:goto L675e01;
case 6774281u:goto L675e09;
case 6774288u:goto L675e10;
case 6774293u:goto L675e15;
case 6774302u:goto L675e1e;
case 6774306u:goto L675e22;
case 6774310u:goto L675e26;
case 6774320u:goto L675e30;
case 6774325u:goto L675e35;
case 6774333u:goto L675e3d;
case 6774340u:goto L675e44;
case 6774344u:goto L675e48;
case 6774352u:goto L675e50;
case 6774354u:goto L675e52;
case 6774365u:goto L675e5d;
case 6774370u:goto L675e62;
case 6774374u:goto L675e66;
case 6774385u:goto L675e71;
case 6774389u:goto L675e75;
case 6774393u:goto L675e79;
case 6774398u:goto L675e7e;
case 6774406u:goto L675e86;
case 6774413u:goto L675e8d;
case 6774417u:goto L675e91;
case 6774425u:goto L675e99;
case 6774427u:goto L675e9b;
case 6774429u:goto L675e9d;
case 6774439u:goto L675ea7;
case 6774448u:goto L675eb0;
case 6774458u:goto L675eba;
case 6774476u:goto L675ecc;
case 6774483u:goto L675ed3;
case 6774494u:goto L675ede;
case 6774501u:goto L675ee5;
case 6774505u:goto L675ee9;
case 6774511u:goto L675eef;
case 6774514u:goto L675ef2;
case 6774532u:goto L675f04;
case 6774549u:goto L675f15;
case 6774554u:goto L675f1a;
case 6774561u:goto L675f21;
case 6774566u:goto L675f26;
case 6774572u:goto L675f2c;
case 6774575u:goto L675f2f;
case 6774586u:goto L675f3a;
case 6774592u:goto L675f40;
case 6774605u:goto L675f4d;
case 6774640u:goto L675f70;
case 6774660u:goto L675f84;
case 6774671u:goto L675f8f;
case 6774678u:goto L675f96;
case 6774683u:goto L675f9b;
case 6774688u:goto L675fa0;
case 6774694u:goto L675fa6;
case 6774703u:goto L675faf;
case 6774706u:goto L675fb2;
default:goto out_flags;}
L675de0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6774241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6774242u);r4=p;}
r5=LD(u32,4,(20u+r4),6774243u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6774247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6774248u);r4=p;}
r7=LD(u32,4,(24u+r4),6774249u);
r3=LD(u32,4,(8u+r7),6774253u);
r0=LD(u32,4,(12u+r3),6774256u);
r6=(32u+r0);
r0=LD(u32,4,(8u+r3),6774262u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675f4d;
L675e01:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675f4d;
L675e09:steps+=3;
r1=LD(u32,4,(0u+r6),6774281u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675e1e;
L675e10:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675e1e;
L675e15:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675f4d;
L675e1e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675e26;
L675e22:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675e30;
L675e26:steps+=2;
ST(u32,4,(16u+r4),0u,6774310u);
goto L675e66;
L675e30:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675e3d;
L675e35:steps+=3;
r6=LD(u32,4,(8u+r6),6774325u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675e62;
L675e3d:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6774340u,6774335u);r4=p;pc=t;goto out;}
L675e44:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675e50;
L675e48:steps+=3;
r6=LD(u32,4,(8u+r6),6774344u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L675e52;
L675e50:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L675e52:steps+=4;
r0=LD(u32,4,(16u+r3),6774354u);
r1=LD(u32,4,(60u+r0),6774357u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6774360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675e62;
L675e5d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6774370u,6774365u);r4=p;pc=t;goto out;}
L675e62:steps+=1;
ST(u32,4,(16u+r4),r6,6774370u);
L675e66:steps+=4;
r6=LD(u32,4,(12u+r3),6774374u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6774380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675e75;
L675e71:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675e79;
L675e75:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L675e9d;
L675e79:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6774393u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675e86;
L675e7e:steps+=3;
r2=LD(u32,4,(8u+r6),6774398u);
r3=LD(u32,4,(12u+r2),6774401u);
goto L675e9d;
L675e86:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6774413u,6774408u);r4=p;pc=t;goto out;}
L675e8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675e99;
L675e91:steps+=3;
r0=LD(u32,4,(8u+r6),6774417u);
r0=LD(u32,4,(12u+r0),6774420u);
goto L675e9b;
L675e99:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L675e9b:steps+=1;
r3=r0;
L675e9d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L675fb2;
L675ea7:steps+=1;
goto L675eb0;
L675eb0:steps+=3;
r0=LD(u32,4,(16u+r4),6774448u);
{u32 x=LD(u8,1,(0u+r7+(r0<<0)),6774452u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675ed3;
L675eba:steps+=5;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r7+(r0<<0)),6774458u))))<<0)&65535u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r2>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774470u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6774476u,6774471u);r4=p;pc=t;goto out;}
L675ecc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675f04;
L675ed3:steps+=3;
r1=(524u+r5);
{u32 x=LD(u32,4,(0u+r5),6774489u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675ef2;
L675ede:steps+=2;
r6=r5;
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6774501u,6774496u);r4=p;pc=t;goto out;}
L675ee5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675ef2;
L675ee9:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6774505u);r4=p;}
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6774511u,6774506u);r4=p;pc=t;goto out;}
L675eef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675ef2:steps+=6;
r0=LD(u32,4,(16u+r4),6774514u);
r2=LD(u32,4,(0u+r5),6774518u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r0<<0)),6774521u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6774524u);
{u32 x=LD(u32,4,(0u+r5),6774526u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,6774526u);}
goto L675f2f;
L675f04:steps+=5;
r2=LD(u32,4,(16u+r4),6774532u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7+(r2<<0)),6774536u));
{u32 x=r0,y=(49u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6774543u);
if(sf)goto L675f40;
L675f15:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r1),6774549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L675f40;
L675f1a:steps+=2;
{u32 x=LD(u32,4,(20u+r1+(r0<<3)),6774554u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675f40;
L675f21:steps+=1;
{u32 t=6772256u,p=r4-4;ST(u32,4,p,6774566u,6774561u);r4=p;pc=t;goto out;}
L675f26:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6774566u);r4=p;}
{u32 t=6662256u,p=r4-4;ST(u32,4,p,6774572u,6774567u);r4=p;pc=t;goto out;}
L675f2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675f2f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6774448u;goto out_flags;}goto L675eb0;}
L675f3a:steps+=6;
{u32 x=LD(u32,4,r4,6774586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6774587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6774588u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6774589u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6774590u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6774591u);r4+=4;goto out;}
L675f40:steps+=3;
r0=LD(u32,4,(8u+r1),6774592u);
{u32 x=7426780u,p=r4-4;ST(u32,4,p,x,6774595u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6774605u,6774600u);r4=p;pc=t;goto out;}
L675f4d:steps+=12;
r1=LD(u32,4,(0u+r6),6774605u);
ST(u32,4,(0u+r0),r1,6774607u);
r2=LD(u32,4,(8u+r6),6774609u);
ST(u32,4,(8u+r0),r2,6774612u);
r1=LD(u32,4,(12u+r6),6774615u);
r2=LD(u32,4,(36u+r4),6774618u);
ST(u32,4,(12u+r0),r1,6774622u);
r0=LD(u32,4,(32u+r4),6774625u);
{u32 x=LD(u32,4,(8u+r3),6774629u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6774629u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6774633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774634u);r4=p;}
{u32 t=6772336u,p=r4-4;ST(u32,4,p,6774640u,6774635u);r4=p;pc=t;goto out;}
L675f70:steps+=8;
r1=LD(u32,4,(8u+r3),6774640u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6774649u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774653u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6774654u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6774660u,6774655u);r4=p;pc=t;goto out;}
L675f84:steps+=4;
r0=LD(u32,4,(8u+r3),6774660u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L675faf;
L675f8f:steps+=3;
r1=LD(u32,4,(0u+r0),6774671u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675fa0;
L675f96:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675fa0;
L675f9b:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675faf;
L675fa0:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6774688u);r4=p;}
{u32 t=6662256u,p=r4-4;ST(u32,4,p,6774694u,6774689u);r4=p;pc=t;goto out;}
L675fa6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6774697u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6774698u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6774699u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6774700u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6774701u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6774702u);r4+=4;goto out;}
L675faf:steps+=1;
ST(u32,4,(8u+r3),r0,6774703u);
L675fb2:steps+=6;
{u32 x=LD(u32,4,r4,6774706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6774707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6774708u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6774709u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6774710u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6774711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f675fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774720u:goto L675fc0;
case 6774760u:goto L675fe8;
case 6774764u:goto L675fec;
case 6774769u:goto L675ff1;
case 6774777u:goto L675ff9;
case 6774784u:goto L676000;
case 6774788u:goto L676004;
case 6774796u:goto L67600c;
case 6774798u:goto L67600e;
case 6774809u:goto L676019;
case 6774814u:goto L67601e;
case 6774822u:goto L676026;
case 6774837u:goto L676035;
case 6774845u:goto L67603d;
case 6774849u:goto L676041;
case 6774859u:goto L67604b;
case 6774864u:goto L676050;
case 6774876u:goto L67605c;
case 6774883u:goto L676063;
case 6774887u:goto L676067;
case 6774895u:goto L67606f;
case 6774897u:goto L676071;
case 6774901u:goto L676075;
case 6774920u:goto L676088;
case 6774924u:goto L67608c;
case 6774929u:goto L676091;
case 6774937u:goto L676099;
case 6774944u:goto L6760a0;
case 6774948u:goto L6760a4;
case 6774956u:goto L6760ac;
case 6774958u:goto L6760ae;
case 6774969u:goto L6760b9;
case 6774974u:goto L6760be;
case 6774980u:goto L6760c4;
case 6774995u:goto L6760d3;
case 6775019u:goto L6760eb;
case 6775023u:goto L6760ef;
case 6775027u:goto L6760f3;
case 6775033u:goto L6760f9;
case 6775037u:goto L6760fd;
case 6775041u:goto L676101;
case 6775046u:goto L676106;
case 6775055u:goto L67610f;
case 6775059u:goto L676113;
case 6775070u:goto L67611e;
case 6775081u:goto L676129;
case 6775085u:goto L67612d;
case 6775090u:goto L676132;
case 6775099u:goto L67613b;
case 6775103u:goto L67613f;
case 6775117u:goto L67614d;
case 6775127u:goto L676157;
case 6775137u:goto L676161;
case 6775142u:goto L676166;
case 6775159u:goto L676177;
case 6775163u:goto L67617b;
case 6775189u:goto L676195;
case 6775200u:goto L6761a0;
case 6775204u:goto L6761a4;
case 6775211u:goto L6761ab;
case 6775216u:goto L6761b0;
case 6775221u:goto L6761b5;
case 6775229u:goto L6761bd;
case 6775237u:goto L6761c5;
case 6775246u:goto L6761ce;
case 6775306u:goto L67620a;
case 6775334u:goto L676226;
case 6775347u:goto L676233;
case 6775372u:goto L67624c;
case 6775379u:goto L676253;
case 6775385u:goto L676259;
case 6775393u:goto L676261;
case 6775409u:goto L676271;
case 6775421u:goto L67627d;
case 6775425u:goto L676281;
case 6775433u:goto L676289;
case 6775436u:goto L67628c;
case 6775466u:goto L6762aa;
case 6775473u:goto L6762b1;
case 6775487u:goto L6762bf;
case 6775491u:goto L6762c3;
case 6775511u:goto L6762d7;
case 6775519u:goto L6762df;
case 6775538u:goto L6762f2;
case 6775580u:goto L67631c;
case 6775584u:goto L676320;
case 6775598u:goto L67632e;
default:goto out_flags;}
L675fc0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6774720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(868u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6774732u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(864u+r4),r0,6774739u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6774746u);r4=p;}
r3=LD(u32,4,(8u+r5),6774747u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6774750u);r4=p;}
r6=LD(u32,4,(12u+r3),6774751u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6774754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6774757u);r4=p;}
if(!cf)goto L676026;
L675fe8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676026;
L675fec:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6774764u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675ff9;
L675ff1:steps+=3;
r6=LD(u32,4,(8u+r6),6774769u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67601e;
L675ff9:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6774784u,6774779u);r4=p;pc=t;goto out;}
L676000:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67600c;
L676004:steps+=3;
r6=LD(u32,4,(8u+r6),6774788u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67600e;
L67600c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L67600e:steps+=4;
r0=LD(u32,4,(16u+r3),6774798u);
r1=LD(u32,4,(60u+r0),6774801u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6774804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67601e;
L676019:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6774814u,6774809u);r4=p;pc=t;goto out;}
L67601e:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6774816u);
if(!zf)goto L676035;
L676026:steps+=5;
r2=LD(u32,4,(7244580u),6774822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6774828u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6774829u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6774831u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6774837u,6774832u);r4=p;pc=t;goto out;}
L676035:steps+=3;
r6=LD(u32,4,(12u+r3),6774837u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6774840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L676041;
L67603d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67604b;
L676041:steps+=2;
ST(u32,4,(20u+r4),0u,6774849u);
goto L676075;
L67604b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6774859u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67605c;
L676050:steps+=4;
r0=LD(u32,4,(8u+r6),6774864u);
r1=LD(u32,4,(12u+r0),6774867u);
ST(u32,4,(20u+r4),r1,6774870u);
goto L676075;
L67605c:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6774883u,6774878u);r4=p;pc=t;goto out;}
L676063:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67606f;
L676067:steps+=3;
r2=LD(u32,4,(8u+r6),6774887u);
r0=LD(u32,4,(12u+r2),6774890u);
goto L676071;
L67606f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L676071:steps+=1;
ST(u32,4,(20u+r4),r0,6774897u);
L676075:steps+=6;
r6=LD(u32,4,(12u+r3),6774901u);
r0=LD(u32,4,(28u+r4),6774904u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6774911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6774914u);
if(!cf)goto L6760c4;
L676088:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6760c4;
L67608c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6774924u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676099;
L676091:steps+=3;
r6=LD(u32,4,(8u+r6),6774929u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6760be;
L676099:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6774944u,6774939u);r4=p;pc=t;goto out;}
L6760a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6760ac;
L6760a4:steps+=3;
r6=LD(u32,4,(8u+r6),6774948u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6760ae;
L6760ac:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6760ae:steps+=4;
r0=LD(u32,4,(16u+r3),6774958u);
r1=LD(u32,4,(60u+r0),6774961u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6774964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6760be;
L6760b9:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6774974u,6774969u);r4=p;pc=t;goto out;}
L6760be:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6760d3;
L6760c4:steps+=5;
r2=LD(u32,4,(7244580u),6774980u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6774986u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6774987u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6774989u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6774995u,6774990u);r4=p;pc=t;goto out;}
L6760d3:steps+=8;
r0=LD(u32,4,(12u+r3),6774995u);
r2=LD(u32,4,(20u+r4),6774998u);
r1=LD(u32,4,(8u+r3),6775002u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6775013u);
if(!cf)goto L6760f3;
L6760eb:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6760f3;
L6760ef:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6775023u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6760f9;
L6760f3:steps+=2;
ST(u32,4,(16u+r4),r2,6775027u);
goto L676161;
L6760f9:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67614d;
L6760fd:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67614d;
L676101:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6775041u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676113;
L676106:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6775055u,6775050u);r4=p;pc=t;goto out;}
L67610f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67614d;
L676113:steps+=4;
r0=LD(u32,4,(8u+r0),6775059u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6775064u);
if(!zf)goto L676157;
L67611e:steps+=4;
r0=LD(u32,4,(12u+r3),6775070u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6775076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67613f;
L676129:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67613f;
L67612d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6775085u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676157;
L676132:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6775099u,6775094u);r4=p;pc=t;goto out;}
L67613b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676157;
L67613f:steps+=5;
r0=LD(u32,4,(7244576u),6775103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775108u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6775109u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6775111u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6775117u,6775112u);r4=p;pc=t;goto out;}
L67614d:steps+=2;
ST(u32,4,(16u+r4),0u,6775117u);
{if(steps>=X->end){pc=6775070u;goto out_flags;}goto L67611e;}
L676157:steps+=3;
r1=LD(u32,4,(16u+r4),6775127u);
ST(u32,4,(16u+r4),r1,6775131u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L676161:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6775137u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676177;
L676166:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,6775145u);
ST(u32,4,(36u+r4),1u,6775149u);
goto L67617b;
L676177:steps+=1;
ST(u32,4,(36u+r4),r7,6775159u);
L67617b:steps+=8;
r1=LD(u32,4,(8u+r3),6775163u);
r0=LD(u32,4,(12u+r3),6775166u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6775179u);
if((sf^of))goto L676320;
L676195:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L676320;
L6761a0:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6761b5;
L6761a4:steps+=3;
r2=LD(u32,4,(0u+r0),6775204u);
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6761ce;
L6761ab:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6761ce;
L6761b0:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6761ce;
L6761b5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L676320;
L6761bd:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676320;
L6761c5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6775237u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676320;
L6761ce:steps+=12;
r1=LD(u32,4,(20u+r4),6775246u);
r0=(356u+r4);
ST(u32,4,(344u+r4),r0,6775257u);
r0=LD(u32,4,(28u+r4),6775264u);
ST(u32,4,(72u+r4),r0,6775268u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6775274u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r4),r3,6775278u);
ST(u32,4,(348u+r4),r7,6775285u);
ST(u32,4,(80u+r4),r3,6775292u);
ST(u32,4,(76u+r4),r0,6775296u);
if(((sf^of)|zf))goto L6762c3;
L67620a:steps+=8;
r2=LD(u32,4,(32u+r4),6775306u);
r0=LD(u32,4,(12u+r4),6775310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6775314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775315u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775320u);r4=p;}
ST(u32,4,(96u+r4),0u,6775321u);
{u32 t=6771200u,p=r4-4;ST(u32,4,p,6775334u,6775329u);r4=p;pc=t;goto out;}
L676226:steps+=5;
r7=LD(u32,4,(24u+r4),6775334u);
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676259;
L676233:steps+=8;
{u32 x=LD(u32,4,(24u+r4),6775347u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6775347u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6775352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6775353u);r4=p;}
r2=(352u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6775361u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775366u);r4=p;}
{u32 t=6774240u,p=r4-4;ST(u32,4,p,6775372u,6775367u);r4=p;pc=t;goto out;}
L67624c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L676259;
L676253:steps+=2;
ST(u32,4,(12u+r4),r6,6775379u);
goto L6762aa;
L676259:steps+=3;
r0=LD(u32,4,(76u+r4),6775385u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6762c3;
L676261:steps+=3;
r1=(868u+r4);
{u32 x=LD(u32,4,(344u+r4),6775400u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67628c;
L676271:steps+=2;
r6=(344u+r4);
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6775421u,6775416u);r4=p;pc=t;goto out;}
L67627d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67628c;
L676281:steps+=3;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6775427u);r4=p;}
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6775433u,6775428u);r4=p;pc=t;goto out;}
L676289:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67628c:steps+=7;
r0=LD(u32,4,(12u+r4),6775436u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6775440u)))<<0)&255u);
r2=LD(u32,4,(344u+r4),6775442u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6775449u);
{u32 x=LD(u32,4,(344u+r4),6775451u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(344u+r4),z,6775451u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6775462u);
L6762aa:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6775466u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6762bf;
L6762b1:steps+=3;
r0=LD(u32,4,(16u+r4),6775473u);
{u32 x=LD(u32,4,(24u+r4),6775477u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6775306u;goto out_flags;}goto L67620a;}
L6762bf:steps+=1;
r0=LD(u32,4,(76u+r4),6775487u);
L6762c3:steps+=6;
r1=LD(u32,4,(12u+r4),6775491u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775498u);r4=p;}
r6=(352u+r4);
{u32 t=6662112u,p=r4-4;ST(u32,4,p,6775511u,6775506u);r4=p;pc=t;goto out;}
L6762d7:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6775519u,6775514u);r4=p;pc=t;goto out;}
L6762df:steps+=3;
r0=LD(u32,4,(348u+r4),6775519u);
r1=LD(u32,4,(352u+r4),6775526u);
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6775538u,6775533u);r4=p;pc=t;goto out;}
L6762f2:steps+=12;
r0=LD(u32,4,(8u+r3),6775538u);
r1=LD(u32,4,(24u+r4),6775541u);
ST(u32,4,(8u+r0),r1,6775545u);
r1=LD(u32,4,(876u+r4),6775548u);
{u32 x=LD(u32,4,r4,6775555u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,6775556u);
{u32 x=LD(u32,4,(8u+r3),6775562u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6775562u);}
{u32 x=LD(u32,4,r4,6775566u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6775567u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6775580u,6775575u);r4=p;pc=t;goto out;}
L67631c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6775582u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6775583u);r4+=4;goto out;}
L676320:steps+=4;
{u32 x=7427008u,p=r4-4;ST(u32,4,p,x,6775584u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6775589u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6775598u,6775593u);r4=p;pc=t;goto out;}
L67632e:steps+=1;
X->fpc=6775598u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f676330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775600u:goto L676330;
case 6775622u:goto L676346;
case 6775628u:goto L67634c;
case 6775641u:goto L676359;
case 6775650u:goto L676362;
case 6775666u:goto L676372;
case 6775671u:goto L676377;
case 6775675u:goto L67637b;
case 6775681u:goto L676381;
case 6775684u:goto L676384;
case 6775700u:goto L676394;
case 6775715u:goto L6763a3;
case 6775729u:goto L6763b1;
case 6775739u:goto L6763bb;
case 6775744u:goto L6763c0;
case 6775748u:goto L6763c4;
case 6775754u:goto L6763ca;
case 6775757u:goto L6763cd;
case 6775769u:goto L6763d9;
case 6775774u:goto L6763de;
case 6775778u:goto L6763e2;
case 6775784u:goto L6763e8;
case 6775787u:goto L6763eb;
case 6775795u:goto L6763f3;
case 6775807u:goto L6763ff;
case 6775812u:goto L676404;
case 6775824u:goto L676410;
case 6775835u:goto L67641b;
case 6775849u:goto L676429;
case 6775854u:goto L67642e;
case 6775877u:goto L676445;
case 6775896u:goto L676458;
case 6775907u:goto L676463;
case 6775913u:goto L676469;
case 6775916u:goto L67646c;
case 6775931u:goto L67647b;
case 6775941u:goto L676485;
case 6775946u:goto L67648a;
case 6775950u:goto L67648e;
case 6775956u:goto L676494;
case 6775959u:goto L676497;
default:goto out_flags;}
L676330:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6775603u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6775604u);r4=p;}
r5=LD(u32,4,(28u+r4),6775605u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6775609u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6775612u);r4=p;}
r1=r5;
r3=r0;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6775622u,6775617u);r4=p;pc=t;goto out;}
L676346:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676359;
L67634c:steps+=5;
r0=LD(u32,4,(7244580u),6775628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775633u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6775634u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6775635u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6775641u,6775636u);r4=p;pc=t;goto out;}
L676359:steps+=3;
r0=r3;
r1=r5;
{u32 t=6649936u,p=r4-4;ST(u32,4,p,6775650u,6775645u);r4=p;pc=t;goto out;}
L676362:steps+=5;
r5=r0;
r0=(524u+r6);
{u32 x=LD(u32,4,(0u+r6),6775658u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6775660u);
if(cf)goto L676384;
L676372:steps+=1;
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6775671u,6775666u);r4=p;pc=t;goto out;}
L676377:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676384;
L67637b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6775675u);r4=p;}
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6775681u,6775676u);r4=p;pc=t;goto out;}
L676381:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676384:steps+=5;
r1=LD(u32,4,(0u+r6),6775684u);
ST(u8,1,(0u+r1),34u,6775686u);
{u32 x=LD(u32,4,(0u+r6),6775689u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6775689u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67647b;
L676394:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7),6775700u));
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,6775709u);
if(!(cf|zf))goto L676404;
L6763a3:steps+=2;
r2=LD(u8,1,(6775988u+r0),6775715u);
{pc=LD(u32,4,(6775976u+(r2<<2)),6775722u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6763b1:steps+=3;
r3=(524u+r6);
{u32 x=LD(u32,4,(0u+r6),6775735u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6763cd;
L6763bb:steps+=1;
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6775744u,6775739u);r4=p;pc=t;goto out;}
L6763c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6763cd;
L6763c4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6775748u);r4=p;}
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6775754u,6775749u);r4=p;pc=t;goto out;}
L6763ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6763cd:steps+=5;
r0=LD(u32,4,(0u+r6),6775757u);
ST(u8,1,(0u+r0),92u,6775759u);
{u32 x=LD(u32,4,(0u+r6),6775762u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6775762u);}
{u32 x=LD(u32,4,(0u+r6),6775765u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6763eb;
L6763d9:steps+=1;
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6775774u,6775769u);r4=p;pc=t;goto out;}
L6763de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6763eb;
L6763e2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6775778u);r4=p;}
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6775784u,6775779u);r4=p;pc=t;goto out;}
L6763e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6763eb:steps+=4;
r1=LD(u32,4,(0u+r6),6775787u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6775789u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6775791u);
goto L676469;
L6763f3:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6775795u);r4=p;}
{u32 x=7427036u,p=r4-4;ST(u32,4,p,x,6775797u);r4=p;}
{u32 t=6662112u,p=r4-4;ST(u32,4,p,6775807u,6775802u);r4=p;pc=t;goto out;}
L6763ff:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67646c;
L676404:steps+=4;
r0=LD(u32,4,(0u+r6),6775812u);
r1=(524u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676463;
L676410:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6775829u);
if(zf)goto L676463;
L67641b:steps+=5;
r3=LD(u32,4,(8u+r6),6775835u);
r0=LD(u32,4,(16u+r3),6775838u);
r1=LD(u32,4,(60u+r0),6775841u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6775844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67642e;
L676429:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6775854u,6775849u);r4=p;pc=t;goto out;}
L67642e:steps+=7;
r7=LD(u32,4,(8u+r3),6775854u);
r0=LD(u32,4,(24u+r4),6775857u);
r5=(12u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6775864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6775865u);r4=p;}
ST(u32,4,(0u+r7),5u,6775866u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6775877u,6775872u);r4=p;pc=t;goto out;}
L676445:steps+=6;
ST(u32,4,(8u+r7),r0,6775877u);
{u32 x=LD(u32,4,(8u+r3),6775880u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6775880u);}
{u32 x=LD(u32,4,(4u+r6),6775884u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6775884u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6775888u);r4=p;}
ST(u32,4,(0u+r6),r5,6775889u);
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6775896u,6775891u);r4=p;pc=t;goto out;}
L676458:steps+=3;
r7=LD(u32,4,(32u+r4),6775896u);
r5=LD(u32,4,(40u+r4),6775900u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676463:steps+=3;
r2=LD(u32,4,(0u+r6),6775907u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6775909u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6775911u);
L676469:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6775913u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6775913u);}
L67646c:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6775921u);
if(!zf){if(steps>=X->end){pc=6775700u;goto out_flags;}goto L676394;}
L67647b:steps+=3;
r0=(524u+r6);
{u32 x=LD(u32,4,(0u+r6),6775937u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676497;
L676485:steps+=1;
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6775946u,6775941u);r4=p;pc=t;goto out;}
L67648a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676497;
L67648e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6775950u);r4=p;}
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6775956u,6775951u);r4=p;pc=t;goto out;}
L676494:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676497:steps+=9;
r1=LD(u32,4,(0u+r6),6775959u);
{u32 x=LD(u32,4,r4,6775961u);r4+=4;r7=x;}
ST(u8,1,(0u+r1),34u,6775962u);
{u32 x=LD(u32,4,(0u+r6),6775965u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6775965u);}
{u32 x=LD(u32,4,r4,6775968u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6775969u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6775970u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6775974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f676520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776096u:goto L676520;
case 6776120u:goto L676538;
case 6776127u:goto L67653f;
case 6776128u:goto L676540;
case 6776146u:goto L676552;
case 6776153u:goto L676559;
case 6776164u:goto L676564;
case 6776166u:goto L676566;
case 6776173u:goto L67656d;
case 6776176u:goto L676570;
case 6776189u:goto L67657d;
case 6776196u:goto L676584;
case 6776199u:goto L676587;
case 6776204u:goto L67658c;
case 6776231u:goto L6765a7;
case 6776238u:goto L6765ae;
case 6776241u:goto L6765b1;
case 6776254u:goto L6765be;
case 6776261u:goto L6765c5;
case 6776264u:goto L6765c8;
case 6776277u:goto L6765d5;
case 6776284u:goto L6765dc;
case 6776298u:goto L6765ea;
case 6776310u:goto L6765f6;
case 6776324u:goto L676604;
case 6776342u:goto L676616;
default:goto out_flags;}
L676520:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776096u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r3),6776097u));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6776100u);r4=p;}
r5=LD(u32,4,(16u+r4),6776101u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776105u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6776106u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776107u);r4=p;}
{u32 x=7427044u,p=r4-4;ST(u32,4,p,x,6776108u);r4=p;}
r6=r3;
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6776120u,6776115u);r4=p;pc=t;goto out;}
L676538:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676559;
L67653f:steps+=1;

L676540:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(1u+r6),6776128u));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776135u);r4=p;}
{u32 x=7427044u,p=r4-4;ST(u32,4,p,x,6776136u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6776146u,6776141u);r4=p;pc=t;goto out;}
L676552:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6776128u;goto out_flags;}goto L676540;}
L676559:steps+=4;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),6776153u))))<<0)&65535u);
r0=((r2>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776160u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6776166u,6776161u);r4=p;pc=t;goto out;}
L676564:steps+=1;
{u32 x=LD(u32,4,(0u+r0),6776164u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6776164u);}
L676566:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676570;
L67656d:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L676570:steps+=4;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),6776176u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776183u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6776189u,6776184u);r4=p;pc=t;goto out;}
L67657d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676587;
L676584:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L676587:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6776199u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6765c8;
L67658c:steps+=7;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r6),6776204u))))<<0)&65535u);
r0=LD(u32,4,(28u+r4),6776209u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776219u);r4=p;}
ST(u32,4,(0u+r0),1u,6776220u);
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6776231u,6776226u);r4=p;pc=t;goto out;}
L6765a7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6765b1;
L6765ae:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6765b1:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),6776241u))))<<0)&65535u);
r1=((r0>>0)&65535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776248u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6776254u,6776249u);r4=p;pc=t;goto out;}
L6765be:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6765c8;
L6765c5:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6765c8:steps+=4;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),6776264u))))<<0)&65535u);
r0=((r2>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776271u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6776277u,6776272u);r4=p;pc=t;goto out;}
L6765d5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6765ea;
L6765dc:steps+=3;
r0=LD(u32,4,(20u+r4),6776284u);
{u32 x=7427052u,p=r4-4;ST(u32,4,p,x,6776288u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6776298u,6776293u);r4=p;pc=t;goto out;}
L6765ea:steps+=5;
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(2u+r7);
{u32 x=r1,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L676604;
L6765f6:steps+=3;
r0=LD(u32,4,(20u+r4),6776310u);
{u32 x=7427100u,p=r4-4;ST(u32,4,p,x,6776314u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6776324u,6776319u);r4=p;pc=t;goto out;}
L676604:steps+=7;
r2=(1u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776327u);r4=p;}
r0=(1u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6776331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776332u);r4=p;}
ST(u8,1,(0u+r5),37u,6776333u);
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6776342u,6776337u);r4=p;pc=t;goto out;}
L676616:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(2u+r7+(r5<<0)),0u,6776345u);
{u32 x=LD(u32,4,r4,6776350u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6776353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6776354u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6776355u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6776356u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f676630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776368u:goto L676630;
case 6776424u:goto L676668;
case 6776430u:goto L67666e;
case 6776444u:goto L67667c;
case 6776456u:goto L676688;
case 6776488u:goto L6766a8;
case 6776497u:goto L6766b1;
case 6776510u:goto L6766be;
case 6776532u:goto L6766d4;
case 6776544u:goto L6766e0;
case 6776556u:goto L6766ec;
case 6776561u:goto L6766f1;
case 6776572u:goto L6766fc;
case 6776586u:goto L67670a;
case 6776597u:goto L676715;
case 6776604u:goto L67671c;
case 6776608u:goto L676720;
case 6776628u:goto L676734;
case 6776658u:goto L676752;
case 6776661u:goto L676755;
case 6776682u:goto L67676a;
case 6776685u:goto L67676d;
case 6776687u:goto L67676f;
case 6776690u:goto L676772;
case 6776701u:goto L67677d;
case 6776702u:goto L67677e;
case 6776704u:goto L676780;
case 6776710u:goto L676786;
case 6776714u:goto L67678a;
case 6776722u:goto L676792;
case 6776725u:goto L676795;
case 6776740u:goto L6767a4;
case 6776746u:goto L6767aa;
case 6776767u:goto L6767bf;
case 6776774u:goto L6767c6;
case 6776784u:goto L6767d0;
case 6776810u:goto L6767ea;
case 6776835u:goto L676803;
case 6776849u:goto L676811;
case 6776862u:goto L67681e;
case 6776879u:goto L67682f;
case 6776884u:goto L676834;
case 6776887u:goto L676837;
case 6776897u:goto L676841;
case 6776906u:goto L67684a;
case 6776926u:goto L67685e;
case 6776929u:goto L676861;
case 6776933u:goto L676865;
case 6776943u:goto L67686f;
case 6776948u:goto L676874;
case 6776961u:goto L676881;
case 6776980u:goto L676894;
case 6776993u:goto L6768a1;
case 6777020u:goto L6768bc;
case 6777028u:goto L6768c4;
case 6777046u:goto L6768d6;
case 6777051u:goto L6768db;
case 6777069u:goto L6768ed;
case 6777083u:goto L6768fb;
case 6777094u:goto L676906;
case 6777103u:goto L67690f;
case 6777113u:goto L676919;
case 6777121u:goto L676921;
case 6777133u:goto L67692d;
case 6777147u:goto L67693b;
default:goto out_flags;}
L676630:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6776368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(1140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6776380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1136u+r4),r0,6776387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6776394u);r4=p;}
r3=LD(u32,4,(8u+r5),6776395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6776399u);r4=p;}
r0=1u;
r1=r3;
ST(u32,4,(60u+r4),r3,6776407u);
ST(u32,4,(56u+r4),1u,6776411u);
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6776424u,6776419u);r4=p;pc=t;goto out;}
L676668:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67667c;
L67666e:steps+=5;
r0=LD(u32,4,(7244580u),6776430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776435u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6776436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6776438u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6776444u,6776439u);r4=p;pc=t;goto out;}
L67667c:steps+=3;
r0=1u;
r1=r3;
{u32 t=6649936u,p=r4-4;ST(u32,4,p,6776456u,6776451u);r4=p;pc=t;goto out;}
L676688:steps+=9;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
r1=(92u+r4);
ST(u32,4,(76u+r4),r0,6776466u);
ST(u32,4,(88u+r4),r6,6776470u);
ST(u32,4,(80u+r4),r1,6776474u);
ST(u32,4,(84u+r4),0u,6776478u);
if(cf)goto L6766ec;
L6766a8:steps+=2;
r6=(80u+r4);
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6776497u,6776492u);r4=p;pc=t;goto out;}
L6766b1:steps+=3;
r0=LD(u32,4,(84u+r4),6776497u);
r1=LD(u32,4,(88u+r4),6776501u);
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6776510u,6776505u);r4=p;pc=t;goto out;}
L6766be:steps+=7;
r1=LD(u32,4,(1148u+r4),6776510u);
{u32 x=LD(u32,4,r4,6776517u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6776518u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6776519u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6776532u,6776527u);r4=p;pc=t;goto out;}
L6766d4:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6776534u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6776535u);r4+=4;goto out;}
L6766e0:steps+=3;
r6=LD(u32,4,(88u+r4),6776544u);
r3=LD(u32,4,(60u+r4),6776548u);
r1=LD(u32,4,(80u+r4),6776552u);
L6766ec:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6776556u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67676a;
L6766f1:steps+=3;
r2=(604u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676755;
L6766fc:steps+=5;
r0=r1;
r1=(92u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6776580u);
if(zf)goto L676755;
L67670a:steps+=4;
r1=LD(u32,4,(16u+r6),6776586u);
r2=LD(u32,4,(60u+r1),6776589u);
{u32 x=r2,y=(LD(u32,4,(56u+r1),6776592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676720;
L676715:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6776604u,6776599u);r4=p;pc=t;goto out;}
L67671c:steps+=1;
r0=LD(u32,4,(64u+r4),6776604u);
L676720:steps+=6;
r3=LD(u32,4,(8u+r6),6776608u);
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776616u);r4=p;}
ST(u32,4,(0u+r3),5u,6776617u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6776628u,6776623u);r4=p;pc=t;goto out;}
L676734:steps+=8;
ST(u32,4,(8u+r3),r0,6776628u);
{u32 x=LD(u32,4,(8u+r6),6776631u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6776631u);}
{u32 x=LD(u32,4,(92u+r4),6776635u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6776635u);}
r0=(88u+r4);
r2=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776648u);r4=p;}
ST(u32,4,(92u+r4),r2,6776649u);
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6776658u,6776653u);r4=p;pc=t;goto out;}
L676752:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676755:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6776661u)))<<0)&255u);
r2=LD(u32,4,(80u+r4),6776663u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6776667u);
{u32 x=LD(u32,4,(80u+r4),6776669u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6776669u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L676865;
L67676a:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67676d:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6776685u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6767aa;
goto L676772;
L67676f:steps+=5;
{u32 x=r0,y=(2223847541u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),6776694u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r3),6776696u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,6776696u);}
X->fpc=6776698u;X->fault=2;goto fault;
L676772:steps+=3;
r0=(604u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676795;
L67677d:steps+=2;
r6=(80u+r4);
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6776710u,6776705u);r4=p;pc=t;goto out;}
L67677e:steps+=1;
if(zf)goto L6767a4;
L676780:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776704u);r4=p;}
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6776710u,6776705u);r4=p;pc=t;goto out;}
L676786:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676795;
L67678a:steps+=3;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776716u);r4=p;}
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6776722u,6776717u);r4=p;pc=t;goto out;}
L676792:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676795:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6776725u)))<<0)&255u);
r0=LD(u32,4,(80u+r4),6776727u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6776731u);
{u32 x=LD(u32,4,(80u+r4),6776733u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6776733u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L676865;
L6767a4:steps+=7;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=1711276032u;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r7),6776747u));
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776753u);r4=p;}
ST(u32,4,(68u+r4),0u,6776754u);
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6776767u,6776762u);r4=p;pc=t;goto out;}
L6767aa:steps+=5;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r7),6776746u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776753u);r4=p;}
ST(u32,4,(68u+r4),0u,6776754u);
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6776767u,6776762u);r4=p;pc=t;goto out;}
L6767bf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6767d0;
L6767c6:steps+=2;
{u32 x=LD(u8,1,(1u+r7),6776774u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676921;
L6767d0:steps+=8;
{u32 x=LD(u32,4,(56u+r4),6776784u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6776784u);}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776793u);r4=p;}
r1=(616u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776801u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6776802u);r4=p;}
r3=r7;
{u32 t=6776096u,p=r4-4;ST(u32,4,p,6776810u,6776805u);r4=p;pc=t;goto out;}
L6767ea:steps+=7;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6776810u));
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(51u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,6776825u);
if(!(cf|zf))goto L67692d;
L676803:steps+=2;
r2=LD(u8,1,(6777172u+r1),6776835u);
{pc=LD(u32,4,(6777148u+(r2<<2)),6776842u);if(steps>=X->end)goto out_flags;goto dispatch;}
L676811:steps+=3;
r6=LD(u32,4,(56u+r4),6776849u);
r3=LD(u32,4,(60u+r4),6776853u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6776862u,6776857u);r4=p;pc=t;goto out;}
L67681e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776862u);r4=p;}
r0=(616u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776870u);r4=p;}
r1=(640u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776878u);r4=p;}
L67682f:steps+=1;
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6776884u,6776879u);r4=p;pc=t;goto out;}
L676834:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676837:steps+=2;
r0=(632u+r4);
r2=(1u+r0);
L676841:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6776897u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6776897u;goto out_flags;}goto L676841;}
L67684a:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776908u);r4=p;}
r2=(636u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776916u);r4=p;}
r6=(88u+r4);
{u32 t=6662112u,p=r4-4;ST(u32,4,p,6776926u,6776921u);r4=p;pc=t;goto out;}
L67685e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676861:steps+=1;
r7=LD(u32,4,(68u+r4),6776929u);
L676865:steps+=2;
{u32 x=r7,y=(LD(u32,4,(76u+r4),6776933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6776544u;goto out_flags;}goto L6766e0;}
L67686f:steps+=1;
{if(steps>=X->end){pc=6776488u;goto out_flags;}goto L6766a8;}
L676874:steps+=3;
r6=LD(u32,4,(56u+r4),6776948u);
r3=LD(u32,4,(60u+r4),6776952u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6776961u,6776956u);r4=p;pc=t;goto out;}
L676881:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776961u);r4=p;}
r2=(616u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776969u);r4=p;}
r0=(640u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776977u);r4=p;}
{if(steps>=X->end){pc=6776879u;goto out_flags;}goto L67682f;}
L676894:steps+=3;
r6=LD(u32,4,(56u+r4),6776980u);
r3=LD(u32,4,(60u+r4),6776984u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6776993u,6776988u);r4=p;pc=t;goto out;}
L6768a1:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(620u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6777003u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6777003u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6777006u);r4=p;}
r2=(644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6777014u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6777020u,6777015u);r4=p;pc=t;goto out;}
L6768bc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6776887u;goto out_flags;}goto L676837;}
L6768c4:steps+=5;
r0=LD(u32,4,(60u+r4),6777028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6777032u);r4=p;}
r0=LD(u32,4,(60u+r4),6777033u);
r1=(84u+r4);
{u32 t=6775600u,p=r4-4;ST(u32,4,p,6777046u,6777041u);r4=p;pc=t;goto out;}
L6768d6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6776929u;goto out_flags;}goto L676861;}
L6768db:steps+=5;
r6=LD(u32,4,(56u+r4),6777051u);
r7=LD(u32,4,(60u+r4),6777055u);
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6777063u);r4=p;}
{u32 t=6659552u,p=r4-4;ST(u32,4,p,6777069u,6777064u);r4=p;pc=t;goto out;}
L6768ed:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),6777072u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6776862u;goto out_flags;}goto L67681e;}
L6768fb:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6777083u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6776862u;goto out_flags;}goto L67681e;}
L676906:steps+=3;
r0=r6;
r6=r7;
{u32 t=6649168u,p=r4-4;ST(u32,4,p,6777103u,6777098u);r4=p;pc=t;goto out;}
L67690f:steps+=3;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6777107u);r4=p;}
{u32 t=6662256u,p=r4-4;ST(u32,4,p,6777113u,6777108u);r4=p;pc=t;goto out;}
L676919:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6776929u;goto out_flags;}goto L676861;}
L676921:steps+=3;
{u32 x=7427128u,p=r4-4;ST(u32,4,p,x,6777121u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6777133u,6777128u);r4=p;pc=t;goto out;}
L67692d:steps+=3;
r0=LD(u32,4,(60u+r4),6777133u);
{u32 x=7427164u,p=r4-4;ST(u32,4,p,x,6777137u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6777147u,6777142u);r4=p;pc=t;goto out;}
L67693b:steps+=21;

{u32 x=r4,y=r0;r0=x;r4=y;}
{u32 x=1752432743u,p=r4-4;ST(u32,4,p,x,6777149u);r4=p;}
{u32 x=LD(u8,1,(0u+r3+(r7<<0)),6777154u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3+(r7<<0)),z,6777154u);}
{u32 x=1757675623u,p=r4-4;ST(u32,4,p,x,6777157u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=1764556903u,p=r4-4;ST(u32,4,p,x,6777165u);r4=p;}
{u32 x=LD(u8,1,(0u+r3+(r6<<0)),6777170u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3+(r6<<0)),z,6777170u);}
{u32 x=r0,y=(84215040u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(83952901u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(33883397u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),6777203u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),6777205u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6777205u);}
{u32 x=r0,y=(84215042u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(50659589u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(83952900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3435973633u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=6777227u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f676990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777232u:goto L676990;
case 6777251u:goto L6769a3;
case 6777255u:goto L6769a7;
case 6777260u:goto L6769ac;
case 6777272u:goto L6769b8;
case 6777279u:goto L6769bf;
case 6777283u:goto L6769c3;
case 6777291u:goto L6769cb;
case 6777293u:goto L6769cd;
case 6777304u:goto L6769d8;
case 6777309u:goto L6769dd;
case 6777315u:goto L6769e3;
case 6777319u:goto L6769e7;
case 6777334u:goto L6769f6;
case 6777342u:goto L6769fe;
case 6777346u:goto L676a02;
case 6777354u:goto L676a0a;
case 6777359u:goto L676a0f;
case 6777373u:goto L676a1d;
case 6777380u:goto L676a24;
case 6777384u:goto L676a28;
case 6777392u:goto L676a30;
case 6777394u:goto L676a32;
case 6777400u:goto L676a38;
case 6777408u:goto L676a40;
case 6777422u:goto L676a4e;
case 6777436u:goto L676a5c;
case 6777441u:goto L676a61;
case 6777447u:goto L676a67;
case 6777452u:goto L676a6c;
case 6777455u:goto L676a6f;
case 6777462u:goto L676a76;
case 6777466u:goto L676a7a;
case 6777474u:goto L676a82;
case 6777479u:goto L676a87;
case 6777490u:goto L676a92;
case 6777501u:goto L676a9d;
case 6777508u:goto L676aa4;
case 6777518u:goto L676aae;
case 6777530u:goto L676aba;
case 6777544u:goto L676ac8;
case 6777552u:goto L676ad0;
case 6777574u:goto L676ae6;
case 6777588u:goto L676af4;
case 6777605u:goto L676b05;
case 6777622u:goto L676b16;
case 6777639u:goto L676b27;
case 6777656u:goto L676b38;
case 6777673u:goto L676b49;
case 6777690u:goto L676b5a;
case 6777707u:goto L676b6b;
case 6777721u:goto L676b79;
case 6777735u:goto L676b87;
case 6777749u:goto L676b95;
case 6777763u:goto L676ba3;
case 6777777u:goto L676bb1;
case 6777781u:goto L676bb5;
case 6777808u:goto L676bd0;
case 6777818u:goto L676bda;
case 6777825u:goto L676be1;
case 6777837u:goto L676bed;
case 6777843u:goto L676bf3;
case 6777856u:goto L676c00;
case 6777871u:goto L676c0f;
case 6777878u:goto L676c16;
case 6777882u:goto L676c1a;
case 6777900u:goto L676c2c;
case 6777914u:goto L676c3a;
case 6777919u:goto L676c3f;
case 6777921u:goto L676c41;
case 6777937u:goto L676c51;
case 6777943u:goto L676c57;
case 6777956u:goto L676c64;
case 6777961u:goto L676c69;
case 6777968u:goto L676c70;
case 6777973u:goto L676c75;
case 6777980u:goto L676c7c;
case 6777988u:goto L676c84;
case 6777995u:goto L676c8b;
case 6778003u:goto L676c93;
case 6778010u:goto L676c9a;
case 6778018u:goto L676ca2;
case 6778025u:goto L676ca9;
case 6778038u:goto L676cb6;
case 6778304u:goto L676dc0;
case 6778319u:goto L676dcf;
case 6778323u:goto L676dd3;
case 6778328u:goto L676dd8;
case 6778340u:goto L676de4;
case 6778347u:goto L676deb;
case 6778351u:goto L676def;
case 6778359u:goto L676df7;
case 6778361u:goto L676df9;
case 6778372u:goto L676e04;
case 6778377u:goto L676e09;
case 6778383u:goto L676e0f;
case 6778387u:goto L676e13;
case 6778402u:goto L676e22;
case 6778410u:goto L676e2a;
case 6778414u:goto L676e2e;
case 6778418u:goto L676e32;
case 6778423u:goto L676e37;
case 6778431u:goto L676e3f;
case 6778438u:goto L676e46;
case 6778442u:goto L676e4a;
case 6778450u:goto L676e52;
case 6778452u:goto L676e54;
case 6778458u:goto L676e5a;
case 6778467u:goto L676e63;
case 6778473u:goto L676e69;
case 6778474u:goto L676e6a;
case 6778478u:goto L676e6e;
case 6778479u:goto L676e6f;
case 6778480u:goto L676e70;
case 6778482u:goto L676e72;
case 6778487u:goto L676e77;
case 6778490u:goto L676e7a;
case 6778497u:goto L676e81;
case 6778501u:goto L676e85;
case 6778505u:goto L676e89;
case 6778510u:goto L676e8e;
case 6778521u:goto L676e99;
case 6778532u:goto L676ea4;
case 6778539u:goto L676eab;
case 6778549u:goto L676eb5;
case 6778557u:goto L676ebd;
case 6778565u:goto L676ec5;
case 6778577u:goto L676ed1;
case 6778582u:goto L676ed6;
case 6778587u:goto L676edb;
case 6778591u:goto L676edf;
case 6778602u:goto L676eea;
case 6778613u:goto L676ef5;
case 6778622u:goto L676efe;
case 6778632u:goto L676f08;
case 6778643u:goto L676f13;
case 6778648u:goto L676f18;
case 6778666u:goto L676f2a;
case 6778680u:goto L676f38;
case 6778685u:goto L676f3d;
case 6778687u:goto L676f3f;
case 6778703u:goto L676f4f;
case 6778709u:goto L676f55;
case 6778719u:goto L676f5f;
case 6778724u:goto L676f64;
case 6778731u:goto L676f6b;
case 6778732u:goto L676f6c;
case 6778736u:goto L676f70;
case 6778743u:goto L676f77;
case 6778751u:goto L676f7f;
case 6778758u:goto L676f86;
case 6778766u:goto L676f8e;
case 6778773u:goto L676f95;
case 6778781u:goto L676f9d;
case 6778788u:goto L676fa4;
case 6778801u:goto L676fb1;
default:goto out_flags;}
L676990:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6777235u);r4=p;}
r3=LD(u32,4,(20u+r4),6777236u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6777240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777241u);r4=p;}
r6=LD(u32,4,(12u+r3),6777242u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6777245u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6777248u);r4=p;}
if(!cf)goto L6769e7;
L6769a3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6769e7;
L6769a7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6777255u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6769b8;
L6769ac:steps+=4;
r5=LD(u32,4,(8u+r6),6777260u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,6777266u);
goto L6769e3;
L6769b8:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6777279u,6777274u);r4=p;pc=t;goto out;}
L6769bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6769cb;
L6769c3:steps+=3;
r6=LD(u32,4,(8u+r6),6777283u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6769cd;
L6769cb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6769cd:steps+=4;
r0=LD(u32,4,(16u+r3),6777293u);
r1=LD(u32,4,(60u+r0),6777296u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6777299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6769dd;
L6769d8:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6777309u,6777304u);r4=p;pc=t;goto out;}
L6769dd:steps+=2;
ST(u32,4,(20u+r4),r6,6777309u);
r5=r6;
L6769e3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6769f6;
L6769e7:steps+=5;
r2=LD(u32,4,(7244580u),6777319u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6777325u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6777326u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6777328u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6777334u,6777329u);r4=p;pc=t;goto out;}
L6769f6:steps+=3;
r6=LD(u32,4,(12u+r3),6777334u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6777337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L676a02;
L6769fe:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676a0a;
L676a02:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,6777348u);
goto L676a38;
L676a0a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6777354u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676a1d;
L676a0f:steps+=5;
r0=LD(u32,4,(8u+r6),6777359u);
r1=LD(u32,4,(12u+r0),6777362u);
ST(u32,4,(16u+r4),r1,6777365u);
r6=r1;
goto L676a38;
L676a1d:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6777380u,6777375u);r4=p;pc=t;goto out;}
L676a24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676a30;
L676a28:steps+=3;
r2=LD(u32,4,(8u+r6),6777384u);
r0=LD(u32,4,(12u+r2),6777387u);
goto L676a32;
L676a30:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L676a32:steps+=2;
ST(u32,4,(16u+r4),r0,6777394u);
r6=r0;
L676a38:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L676a7a;
L676a40:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r5<<0)),6777408u)))<<0)&255u);
r1=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,y=(4294967289u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(86u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L676a61;
L676a4e:steps+=2;
r1=LD(u8,1,(6778068u+r1),6777422u);
{pc=LD(u32,4,(6778060u+(r1<<2)),6777429u);if(steps>=X->end)goto out_flags;goto dispatch;}
L676a5c:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L676a6f;
L676a61:steps+=3;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L676a6c;
L676a67:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L676a6f;
L676a6c:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L676a6f:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6777408u;goto out_flags;}goto L676a40;}
L676a76:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676a82;
L676a7a:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,6777468u);
goto L676aba;
L676a82:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676a92;
L676a87:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6777479u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6777484u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6777490u,6777485u);r4=p;pc=t;goto out;}
L676a92:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6777490u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6777492u);r4=p;}
r0=r7;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6777501u,6777496u);r4=p;pc=t;goto out;}
L676a9d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676aae;
L676aa4:steps+=3;
r2=(4u+r0);
r1=r3;
{pc=6763216u;goto out_flags;}
L676aae:steps+=4;
r1=LD(u32,4,(16u+r3),6777518u);
{u32 x=LD(u32,4,(60u+r1),6777521u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6777521u);}
ST(u32,4,(24u+r4),r0,6777524u);
r3=r0;
L676aba:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r4),6777532u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(((sf^of)|zf))goto L676c00;
L676ac8:steps+=1;
goto L676ad0;
L676ad0:steps+=6;
r2=LD(u32,4,(20u+r4),6777552u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r5<<0)),6777556u)))<<0)&255u);
r1=(u32)(i32)(i8)(((r0>>0)&255u));
r2=(4294967289u+r1);
{u32 x=r2,y=(86u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L676bb1;
L676ae6:steps+=2;
r2=LD(u8,1,(6778208u+r2),6777574u);
{pc=LD(u32,4,(6778156u+(r2<<2)),6777581u);if(steps>=X->end)goto out_flags;goto dispatch;}
L676af4:steps+=5;
ST(u8,1,(0u+r6),92u,6777588u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),97u,6777594u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b05:steps+=5;
ST(u8,1,(0u+r6),92u,6777605u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),98u,6777611u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b16:steps+=5;
ST(u8,1,(0u+r6),92u,6777622u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),102u,6777628u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b27:steps+=5;
ST(u8,1,(0u+r6),92u,6777639u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),110u,6777645u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b38:steps+=5;
ST(u8,1,(0u+r6),92u,6777656u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),114u,6777662u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b49:steps+=5;
ST(u8,1,(0u+r6),92u,6777673u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),116u,6777679u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b5a:steps+=5;
ST(u8,1,(0u+r6),92u,6777690u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),118u,6777696u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b6b:steps+=5;
ST(u8,1,(0u+r6),92u,6777707u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),92u,6777713u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b79:steps+=5;
ST(u8,1,(0u+r6),92u,6777721u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),34u,6777727u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b87:steps+=5;
ST(u8,1,(0u+r6),92u,6777735u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),39u,6777741u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676b95:steps+=5;
ST(u8,1,(0u+r6),92u,6777749u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),91u,6777755u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676ba3:steps+=5;
ST(u8,1,(0u+r6),92u,6777763u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),93u,6777769u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676bb1:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L676bd0;
L676bb5:steps+=10;
ST(u8,1,(0u+r6),92u,6777781u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),48u,6777787u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),48u,6777793u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6777801u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676bd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L676be1;
L676bda:steps+=3;
ST(u8,1,(0u+r6),((r0>>0)&255u),6777818u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676bf3;
L676be1:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6777825u);r4=p;}
{u32 x=7427192u,p=r4-4;ST(u32,4,p,x,6777826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777831u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6777837u,6777832u);r4=p;pc=t;goto out;}
L676bed:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L676bf3:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),6777846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6777552u;goto out_flags;}goto L676ad0;}
L676c00:steps+=5;
r5=LD(u32,4,(32u+r4),6777856u);
r0=LD(u32,4,(16u+r5),6777860u);
r1=LD(u32,4,(60u+r0),6777863u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6777866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676c1a;
L676c0f:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6777878u,6777873u);r4=p;pc=t;goto out;}
L676c16:steps+=1;
r3=LD(u32,4,(24u+r4),6777878u);
L676c1a:steps+=6;
r6=LD(u32,4,(8u+r5),6777882u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6777885u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6777886u);r4=p;}
r0=r7;
ST(u32,4,(0u+r6),5u,6777889u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6777900u,6777895u);r4=p;pc=t;goto out;}
L676c2c:steps+=5;
ST(u32,4,(8u+r6),r0,6777900u);
{u32 x=LD(u32,4,(8u+r5),6777903u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6777903u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676c57;
L676c3a:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676c64;
L676c3f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L676c41:steps+=4;
r6=(0u+r0+(r0<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6777924u);r4=p;}
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6777937u,6777932u);r4=p;pc=t;goto out;}
L676c51:steps+=2;
r0=LD(u32,4,(16u+r5),6777937u);
{u32 x=LD(u32,4,(60u+r0),6777940u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6777940u);}
L676c57:steps+=7;
{u32 x=LD(u32,4,r4,6777943u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6777944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6777945u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6777951u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6777955u);r4+=4;goto out;}
L676c64:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676c70;
L676c69:steps+=2;
r0=1u;
{if(steps>=X->end){pc=6777921u;goto out_flags;}goto L676c41;}
L676c70:steps+=2;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676c7c;
L676c75:steps+=2;
r0=2u;
{if(steps>=X->end){pc=6777921u;goto out_flags;}goto L676c41;}
L676c7c:steps+=2;
{u32 x=r7,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676c8b;
L676c84:steps+=2;
r0=3u;
{if(steps>=X->end){pc=6777921u;goto out_flags;}goto L676c41;}
L676c8b:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676c9a;
L676c93:steps+=2;
r0=4u;
{if(steps>=X->end){pc=6777921u;goto out_flags;}goto L676c41;}
L676c9a:steps+=2;
{u32 x=r7,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676ca9;
L676ca2:steps+=2;
r0=5u;
{if(steps>=X->end){pc=6777921u;goto out_flags;}goto L676c41;}
L676ca9:steps+=3;
{u32 x=LD(u32,4,(7894324u),6778025u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6778025u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6778032u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6778038u,6778033u);r4=p;pc=t;goto out;}
L676cb6:steps+=10;
r0=LD(u32,4,(16u+r5),6778038u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r0),6778044u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6778044u);}
{u32 x=LD(u32,4,r4,6778047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6778048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6778049u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6778055u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6778059u);r4+=4;goto out;}
L676dc0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6778304u);r4=p;}
r3=LD(u32,4,(8u+r4),6778305u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6778309u);r4=p;}
r6=LD(u32,4,(12u+r3),6778310u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6778313u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6778316u);r4=p;}
if(!cf)goto L676e13;
L676dcf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676e13;
L676dd3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6778323u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676de4;
L676dd8:steps+=4;
r2=LD(u32,4,(8u+r6),6778328u);
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6778334u);
goto L676e0f;
L676de4:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6778347u,6778342u);r4=p;pc=t;goto out;}
L676deb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676df7;
L676def:steps+=3;
r6=LD(u32,4,(8u+r6),6778351u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676df9;
L676df7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L676df9:steps+=4;
r0=LD(u32,4,(16u+r3),6778361u);
r1=LD(u32,4,(60u+r0),6778364u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6778367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676e09;
L676e04:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6778377u,6778372u);r4=p;pc=t;goto out;}
L676e09:steps+=2;
ST(u32,4,(16u+r4),r6,6778377u);
r2=r6;
L676e0f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676e22;
L676e13:steps+=5;
r2=LD(u32,4,(7244580u),6778387u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6778393u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6778394u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6778396u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6778402u,6778397u);r4=p;pc=t;goto out;}
L676e22:steps+=3;
r6=LD(u32,4,(12u+r3),6778402u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6778405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L676e2e;
L676e2a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676e32;
L676e2e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L676e5a;
L676e32:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6778418u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676e3f;
L676e37:steps+=3;
r0=LD(u32,4,(8u+r6),6778423u);
r6=LD(u32,4,(12u+r0),6778426u);
goto L676e5a;
L676e3f:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6778438u,6778433u);r4=p;pc=t;goto out;}
L676e46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676e52;
L676e4a:steps+=3;
r1=LD(u32,4,(8u+r6),6778442u);
r0=LD(u32,4,(12u+r1),6778445u);
goto L676e54;
L676e52:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L676e54:steps+=2;
r2=LD(u32,4,(16u+r4),6778452u);
r6=r0;
L676e5a:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6778458u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L676e85;
L676e63:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),6778467u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676e77;
goto L676e6a;
L676e69:steps+=1;
{u32 x=r0,y=(158607164u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L676e6e;
L676e6a:steps+=2;
{u32 x=((r0>>0)&255u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676e77;
L676e6e:steps+=1;
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
goto L676e70;
L676e6f:steps+=1;
{u32 x=LD(u32,4,r4,6778479u);r4+=4;r4=x;}
L676e70:steps+=1;
if(zf)goto L676e77;
L676e72:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L676e7a;
L676e77:steps+=1;
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L676e7a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6778467u;goto out_flags;}goto L676e63;}
L676e81:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676e89;
L676e85:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L676ebd;
L676e89:steps+=2;
{u32 x=r5,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676e99;
L676e8e:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6778510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6778515u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6778521u,6778516u);r4=p;pc=t;goto out;}
L676e99:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6778521u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6778523u);r4=p;}
r0=r5;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6778532u,6778527u);r4=p;pc=t;goto out;}
L676ea4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676eb5;
L676eab:steps+=3;
r2=(4u+r0);
r1=r3;
{pc=6763216u;goto out_flags;}
L676eb5:steps+=3;
r1=LD(u32,4,(16u+r3),6778549u);
{u32 x=LD(u32,4,(60u+r1),6778552u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6778552u);}
r7=r0;
L676ebd:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(((sf^of)|zf))goto L676f08;
L676ec5:steps+=4;
r1=LD(u32,4,(20u+r4),6778565u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),6778569u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676ef5;
L676ed1:steps+=2;
{u32 x=((r1>>0)&255u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676eea;
L676ed6:steps+=2;
{u32 x=((r1>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676edf;
L676edb:steps+=2;
ST(u8,1,(0u+r0),((r1>>0)&255u),6778587u);
goto L676efe;
L676edf:steps+=4;
ST(u8,1,(0u+r0),92u,6778591u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),92u,6778597u);
goto L676efe;
L676eea:steps+=4;
ST(u8,1,(0u+r0),92u,6778602u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),39u,6778608u);
goto L676efe;
L676ef5:steps+=3;
ST(u8,1,(0u+r0),92u,6778613u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),34u,6778619u);
L676efe:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6778565u;goto out_flags;}goto L676ec5;}
L676f08:steps+=4;
r0=LD(u32,4,(16u+r3),6778632u);
r2=LD(u32,4,(60u+r0),6778635u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6778638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L676f18;
L676f13:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6778648u,6778643u);r4=p;pc=t;goto out;}
L676f18:steps+=6;
r6=LD(u32,4,(8u+r3),6778648u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6778651u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6778652u);r4=p;}
r0=r5;
ST(u32,4,(0u+r6),5u,6778655u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6778666u,6778661u);r4=p;pc=t;goto out;}
L676f2a:steps+=5;
ST(u32,4,(8u+r6),r0,6778666u);
{u32 x=LD(u32,4,(8u+r3),6778669u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6778669u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676f55;
L676f38:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676f5f;
L676f3d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L676f3f:steps+=4;
r6=(0u+r0+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6778690u);r4=p;}
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6778703u,6778698u);r4=p;pc=t;goto out;}
L676f4f:steps+=2;
r0=LD(u32,4,(16u+r3),6778703u);
{u32 x=LD(u32,4,(60u+r0),6778706u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6778706u);}
L676f55:steps+=6;
{u32 x=LD(u32,4,r4,6778709u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6778710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6778711u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6778717u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6778718u);r4+=4;goto out;}
L676f5f:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676f6b;
L676f64:steps+=2;
r0=1u;
{if(steps>=X->end){pc=6778687u;goto out_flags;}goto L676f3f;}
L676f6b:steps+=2;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676f77;
goto L676f70;
L676f6c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6778732u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6778732u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!((sf^of)|zf))goto L676f77;
L676f70:steps+=2;
r0=2u;
{if(steps>=X->end){pc=6778687u;goto out_flags;}goto L676f3f;}
L676f77:steps+=2;
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676f86;
L676f7f:steps+=2;
r0=3u;
{if(steps>=X->end){pc=6778687u;goto out_flags;}goto L676f3f;}
L676f86:steps+=2;
{u32 x=r5,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676f95;
L676f8e:steps+=2;
r0=4u;
{if(steps>=X->end){pc=6778687u;goto out_flags;}goto L676f3f;}
L676f95:steps+=2;
{u32 x=r5,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L676fa4;
L676f9d:steps+=2;
r0=5u;
{if(steps>=X->end){pc=6778687u;goto out_flags;}goto L676f3f;}
L676fa4:steps+=3;
{u32 x=LD(u32,4,(7894324u),6778788u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6778788u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6778795u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6778801u,6778796u);r4=p;pc=t;goto out;}
L676fb1:steps+=9;
r0=LD(u32,4,(16u+r3),6778801u);
{u32 x=LD(u32,4,(60u+r0),6778804u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6778804u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6778810u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6778811u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6778812u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6778818u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6778819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f676fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778832u:goto L676fd0;
case 6778840u:goto L676fd8;
case 6778848u:goto L676fe0;
case 6778857u:goto L676fe9;
case 6778864u:goto L676ff0;
case 6778872u:goto L676ff8;
default:goto out_flags;}
L676fd0:steps+=4;
{u32 x=LD(u8,1,(0u+r7),6778832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6778835u);r4=p;}
r6=r7;
if(zf)goto L676ff8;
L676fd8:steps+=1;
goto L676fe0;
L676fe0:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6778848u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6778851u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6778857u,6778852u);r4=p;pc=t;goto out;}
L676fe9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676ff8;
L676ff0:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),6778867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6778848u;goto out_flags;}goto L676fe0;}
L676ff8:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6778876u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6778877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778880u:goto L677000;
case 6778885u:goto L677005;
case 6778894u:goto L67700e;
case 6778907u:goto L67701b;
case 6778912u:goto L677020;
case 6778923u:goto L67702b;
case 6778930u:goto L677032;
case 6778940u:goto L67703c;
default:goto out_flags;}
L677000:steps+=2;
r0=r3;
r2=(1u+r0);
L677005:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6778885u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6778885u;goto out_flags;}goto L677005;}
L67700e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6778894u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6778897u);r4=p;}
r6=r0;
r7=0u;
if(zf)goto L67703c;
L67701b:steps+=1;
goto L677020;
L677020:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r3+(r6<<0)),6778912u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6778917u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6778923u,6778918u);r4=p;pc=t;goto out;}
L67702b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67703c;
L677032:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6778912u;goto out_flags;}goto L677020;}
L67703c:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6778942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6778943u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6778944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778960u:goto L677050;
case 6778979u:goto L677063;
case 6778983u:goto L677067;
case 6778988u:goto L67706c;
case 6778996u:goto L677074;
case 6779003u:goto L67707b;
case 6779007u:goto L67707f;
case 6779015u:goto L677087;
case 6779017u:goto L677089;
case 6779028u:goto L677094;
case 6779035u:goto L67709b;
case 6779037u:goto L67709d;
case 6779041u:goto L6770a1;
case 6779056u:goto L6770b0;
case 6779061u:goto L6770b5;
case 6779075u:goto L6770c3;
case 6779088u:goto L6770d0;
case 6779097u:goto L6770d9;
case 6779114u:goto L6770ea;
case 6779121u:goto L6770f1;
case 6779151u:goto L67710f;
default:goto out_flags;}
L677050:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6778963u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6778964u);r4=p;}
r5=LD(u32,4,(20u+r4),6778965u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6778969u);r4=p;}
r6=LD(u32,4,(12u+r5),6778970u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),6778973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6778976u);r4=p;}
if(!cf)goto L6770a1;
L677063:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6770a1;
L677067:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6778983u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677074;
L67706c:steps+=3;
r7=LD(u32,4,(8u+r6),6778988u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67709d;
L677074:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6779003u,6778998u);r4=p;pc=t;goto out;}
L67707b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677087;
L67707f:steps+=3;
r6=LD(u32,4,(8u+r6),6779007u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L677089;
L677087:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L677089:steps+=4;
r0=LD(u32,4,(16u+r5),6779017u);
r1=LD(u32,4,(60u+r0),6779020u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6779023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67709b;
L677094:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6779035u,6779030u);r4=p;pc=t;goto out;}
L67709b:steps+=1;
r7=r6;
L67709d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6770b0;
L6770a1:steps+=5;
r2=LD(u32,4,(7244580u),6779041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779047u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6779048u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779050u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6779056u,6779051u);r4=p;pc=t;goto out;}
L6770b0:steps+=1;
{u32 t=6778832u,p=r4-4;ST(u32,4,p,6779061u,6779056u);r4=p;pc=t;goto out;}
L6770b5:steps+=4;
r6=r0;
r3=(0u+r7+(r6<<0));
ST(u32,4,(20u+r4),r3,6779066u);
{u32 t=6778880u,p=r4-4;ST(u32,4,p,6779075u,6779070u);r4=p;pc=t;goto out;}
L6770c3:steps+=4;
ST(u32,4,(16u+r4),r0,6779075u);
r0=r7;
r2=(1u+r0);
r4=(0u+r4);
L6770d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6779088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6779088u;goto out_flags;}goto L6770d0;}
L6770d9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6779099u);
r0=LD(u32,4,(16u+r5),6779103u);
r1=LD(u32,4,(60u+r0),6779106u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6779109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6770f1;
L6770ea:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6779121u,6779116u);r4=p;pc=t;goto out;}
L6770f1:steps+=9;
r0=LD(u32,4,(28u+r4),6779121u);
r2=LD(u32,4,(20u+r4),6779125u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6779129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r5),6779133u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779136u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779139u);r4=p;}
ST(u32,4,(0u+r7),5u,6779140u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6779151u,6779146u);r4=p;pc=t;goto out;}
L67710f:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6779154u);
{u32 x=LD(u32,4,(8u+r5),6779157u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6779157u);}
{u32 x=LD(u32,4,r4,6779161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6779162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6779163u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6779169u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6779173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6779184u:goto L677130;
case 6779199u:goto L67713f;
case 6779203u:goto L677143;
case 6779208u:goto L677148;
case 6779216u:goto L677150;
case 6779223u:goto L677157;
case 6779227u:goto L67715b;
case 6779235u:goto L677163;
case 6779237u:goto L677165;
case 6779248u:goto L677170;
case 6779253u:goto L677175;
case 6779255u:goto L677177;
case 6779259u:goto L67717b;
case 6779274u:goto L67718a;
case 6779279u:goto L67718f;
case 6779288u:goto L677198;
case 6779297u:goto L6771a1;
case 6779313u:goto L6771b1;
case 6779318u:goto L6771b6;
case 6779344u:goto L6771d0;
case 6779376u:goto L6771f0;
case 6779393u:goto L677201;
case 6779397u:goto L677205;
case 6779402u:goto L67720a;
case 6779410u:goto L677212;
case 6779415u:goto L677217;
case 6779419u:goto L67721b;
case 6779427u:goto L677223;
case 6779429u:goto L677225;
case 6779440u:goto L677230;
case 6779447u:goto L677237;
case 6779449u:goto L677239;
case 6779453u:goto L67723d;
case 6779468u:goto L67724c;
case 6779475u:goto L677253;
case 6779488u:goto L677260;
case 6779489u:goto L677261;
case 6779497u:goto L677269;
case 6779514u:goto L67727a;
case 6779521u:goto L677281;
case 6779545u:goto L677299;
default:goto out_flags;}
L677130:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779184u);r4=p;}
r3=LD(u32,4,(8u+r4),6779185u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779189u);r4=p;}
r6=LD(u32,4,(12u+r3),6779190u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6779193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779196u);r4=p;}
if(!cf)goto L67717b;
L67713f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67717b;
L677143:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6779203u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677150;
L677148:steps+=3;
r7=LD(u32,4,(8u+r6),6779208u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L677177;
L677150:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6779223u,6779218u);r4=p;pc=t;goto out;}
L677157:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677163;
L67715b:steps+=3;
r6=LD(u32,4,(8u+r6),6779227u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L677165;
L677163:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L677165:steps+=4;
r0=LD(u32,4,(16u+r3),6779237u);
r1=LD(u32,4,(60u+r0),6779240u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6779243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L677175;
L677170:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6779253u,6779248u);r4=p;pc=t;goto out;}
L677175:steps+=1;
r7=r6;
L677177:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67718a;
L67717b:steps+=5;
r2=LD(u32,4,(7244580u),6779259u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779265u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6779266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779268u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6779274u,6779269u);r4=p;pc=t;goto out;}
L67718a:steps+=1;
{u32 t=6778832u,p=r4-4;ST(u32,4,p,6779279u,6779274u);r4=p;pc=t;goto out;}
L67718f:steps+=3;
ST(u32,4,(16u+r4),r0,6779279u);
r0=r7;
r2=(1u+r0);
L677198:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6779288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6779288u;goto out_flags;}goto L677198;}
L6771a1:steps+=7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779299u);r4=p;}
r5=r0;
r0=LD(u32,4,(16u+r3),6779302u);
r1=LD(u32,4,(60u+r0),6779305u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6779308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6771b6;
L6771b1:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6779318u,6779313u);r4=p;pc=t;goto out;}
L6771b6:steps+=9;
r1=LD(u32,4,(20u+r4),6779318u);
r6=LD(u32,4,(8u+r3),6779322u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779329u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779332u);r4=p;}
ST(u32,4,(0u+r6),5u,6779333u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6779344u,6779339u);r4=p;pc=t;goto out;}
L6771d0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6779347u);r4+=4;r5=x;}
ST(u32,4,(8u+r6),r0,6779348u);
{u32 x=LD(u32,4,(8u+r3),6779351u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6779351u);}
{u32 x=LD(u32,4,r4,6779355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6779356u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6779362u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6779363u);r4+=4;goto out;}
L6771f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779380u);r4=p;}
r7=LD(u32,4,(24u+r4),6779381u);
r6=LD(u32,4,(12u+r7),6779385u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6779388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67723d;
L677201:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67723d;
L677205:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6779397u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677212;
L67720a:steps+=3;
r5=LD(u32,4,(8u+r6),6779402u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L677239;
L677212:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6779415u,6779410u);r4=p;pc=t;goto out;}
L677217:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677223;
L67721b:steps+=3;
r6=LD(u32,4,(8u+r6),6779419u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L677225;
L677223:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L677225:steps+=4;
r0=LD(u32,4,(16u+r7),6779429u);
r1=LD(u32,4,(60u+r0),6779432u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6779435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L677237;
L677230:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6779447u,6779442u);r4=p;pc=t;goto out;}
L677237:steps+=1;
r5=r6;
L677239:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67724c;
L67723d:steps+=5;
r2=LD(u32,4,(7244580u),6779453u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779459u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6779460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779462u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6779468u,6779463u);r4=p;pc=t;goto out;}
L67724c:steps+=2;
r3=r5;
{u32 t=6778880u,p=r4-4;ST(u32,4,p,6779475u,6779470u);r4=p;pc=t;goto out;}
L677253:steps+=4;
ST(u32,4,(16u+r4),r0,6779475u);
r0=r5;
r2=(1u+r0);
r4=(0u+r4);
L677260:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6779488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6779488u;goto out_flags;}goto L677260;}
goto L677269;
L677261:steps+=2;
{u32 x=LD(u8,1,(3380871616u+r3),6779489u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3380871616u+r3),z,6779489u);}
if(!zf){if(steps>=X->end){pc=6779488u;goto out_flags;}goto L677260;}
L677269:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6779499u);
r0=LD(u32,4,(16u+r7),6779503u);
r1=LD(u32,4,(60u+r0),6779506u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6779509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L677281;
L67727a:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6779521u,6779516u);r4=p;pc=t;goto out;}
L677281:steps+=7;
r0=LD(u32,4,(24u+r4),6779521u);
r6=LD(u32,4,(8u+r7),6779525u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6779528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779532u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779533u);r4=p;}
ST(u32,4,(0u+r6),5u,6779534u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6779545u,6779540u);r4=p;pc=t;goto out;}
L677299:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6779548u);
{u32 x=LD(u32,4,(8u+r7),6779551u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6779551u);}
{u32 x=LD(u32,4,r4,6779555u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6779556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6779557u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6779563u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6779564u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6779565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6772b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6779568u:goto L6772b0;
case 6779589u:goto L6772c5;
default:goto out_flags;}
L6772b0:steps+=5;
r1=LD(u32,4,(4u+r4),6779568u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6779572u);r4=p;}
{u32 x=7244776u,p=r4-4;ST(u32,4,p,x,6779574u);r4=p;}
r0=7402420u;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6779589u,6779584u);r4=p;pc=t;goto out;}
L6772c5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,6779597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6772d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6779600u:goto L6772d0;
case 6779627u:goto L6772eb;
case 6779657u:goto L677309;
case 6779663u:goto L67730f;
case 6779673u:goto L677319;
case 6779691u:goto L67732b;
case 6779698u:goto L677332;
case 6779709u:goto L67733d;
case 6779727u:goto L67734f;
default:goto out_flags;}
L6772d0:steps+=6;
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6779606u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,6779613u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779620u);r4=p;}
{u32 t=LD(u32,4,(7229648u),6779621u),p=r4-4;ST(u32,4,p,6779627u,6779621u);r4=p;pc=t;goto out;}
L6772eb:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6779627u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6779629u);r4=p;}
r6=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779640u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6779641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779643u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6779644u);r4=p;}
{u32 x=4608u,p=r4-4;ST(u32,4,p,x,6779646u);r4=p;}
{u32 t=LD(u32,4,(7229636u),6779651u),p=r4-4;ST(u32,4,p,6779657u,6779651u);r4=p;pc=t;goto out;}
L677309:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L677332;
L67730f:steps+=3;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779667u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6779673u,6779668u);r4=p;pc=t;goto out;}
L677319:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6779676u);r4+=4;r6=x;}
r1=LD(u32,4,(128u+r4),6779677u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6779691u,6779686u);r4=p;pc=t;goto out;}
L67732b:steps+=2;
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6779697u);r4+=4;goto out;}
L677332:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779698u);r4=p;}
{u32 x=7427200u,p=r4-4;ST(u32,4,p,x,6779699u);r4=p;}
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6779709u,6779704u);r4=p;pc=t;goto out;}
L67733d:steps+=5;
r1=LD(u32,4,(140u+r4),6779709u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6779719u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6779727u,6779722u);r4=p;pc=t;goto out;}
L67734f:steps+=2;
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6779733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6779744u:goto L677360;
case 6779760u:goto L677370;
case 6779764u:goto L677374;
case 6779769u:goto L677379;
case 6779777u:goto L677381;
case 6779782u:goto L677386;
case 6779786u:goto L67738a;
case 6779794u:goto L677392;
case 6779796u:goto L677394;
case 6779807u:goto L67739f;
case 6779814u:goto L6773a6;
case 6779816u:goto L6773a8;
case 6779820u:goto L6773ac;
case 6779835u:goto L6773bb;
case 6779846u:goto L6773c6;
case 6779850u:goto L6773ca;
case 6779855u:goto L6773cf;
case 6779863u:goto L6773d7;
case 6779868u:goto L6773dc;
case 6779872u:goto L6773e0;
case 6779880u:goto L6773e8;
case 6779882u:goto L6773ea;
case 6779893u:goto L6773f5;
case 6779900u:goto L6773fc;
case 6779902u:goto L6773fe;
case 6779906u:goto L677402;
case 6779921u:goto L677411;
case 6779928u:goto L677418;
case 6779934u:goto L67741e;
case 6779942u:goto L677426;
case 6779946u:goto L67742a;
case 6779975u:goto L677447;
case 6779988u:goto L677454;
case 6780006u:goto L677466;
case 6780015u:goto L67746f;
case 6780020u:goto L677474;
case 6780028u:goto L67747c;
case 6780035u:goto L677483;
case 6780042u:goto L67748a;
default:goto out_flags;}
L677360:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779744u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779747u);r4=p;}
r7=LD(u32,4,(20u+r4),6779748u);
r6=LD(u32,4,(12u+r7),6779752u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6779755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6773ac;
L677370:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6773ac;
L677374:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6779764u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677381;
L677379:steps+=3;
r5=LD(u32,4,(8u+r6),6779769u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6773a8;
L677381:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6779782u,6779777u);r4=p;pc=t;goto out;}
L677386:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677392;
L67738a:steps+=3;
r6=LD(u32,4,(8u+r6),6779786u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L677394;
L677392:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L677394:steps+=4;
r0=LD(u32,4,(16u+r7),6779796u);
r1=LD(u32,4,(60u+r0),6779799u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6779802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6773a6;
L67739f:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6779814u,6779809u);r4=p;pc=t;goto out;}
L6773a6:steps+=1;
r5=r6;
L6773a8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6773bb;
L6773ac:steps+=5;
r2=LD(u32,4,(7244580u),6779820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779826u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6779827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779829u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6779835u,6779830u);r4=p;pc=t;goto out;}
L6773bb:steps+=4;
r6=LD(u32,4,(12u+r7),6779835u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6779841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677402;
L6773c6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677402;
L6773ca:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6779850u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6773d7;
L6773cf:steps+=3;
r3=LD(u32,4,(8u+r6),6779855u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6773fe;
L6773d7:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6779868u,6779863u);r4=p;pc=t;goto out;}
L6773dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6773e8;
L6773e0:steps+=3;
r6=LD(u32,4,(8u+r6),6779872u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6773ea;
L6773e8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6773ea:steps+=4;
r0=LD(u32,4,(16u+r7),6779882u);
r1=LD(u32,4,(60u+r0),6779885u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6779888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6773fc;
L6773f5:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6779900u,6779895u);r4=p;pc=t;goto out;}
L6773fc:steps+=1;
r3=r6;
L6773fe:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677411;
L677402:steps+=5;
r2=LD(u32,4,(7244580u),6779906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779912u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6779913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779915u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6779921u,6779916u);r4=p;pc=t;goto out;}
L677411:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779921u);r4=p;}
{u32 t=LD(u32,4,(7229772u),6779922u),p=r4-4;ST(u32,4,p,6779928u,6779922u);r4=p;pc=t;goto out;}
L677418:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677454;
L67741e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779935u);r4=p;}
{u32 t=LD(u32,4,(7229788u),6779936u),p=r4-4;ST(u32,4,p,6779942u,6779936u);r4=p;pc=t;goto out;}
L677426:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677454;
L67742a:steps+=8;
r1=LD(u32,4,(8u+r7),6779946u);
ST(u32,4,(8u+r1),r6,6779949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779952u);r4=p;}
ST(u32,4,(0u+r1),2u,6779953u);
{u32 x=LD(u32,4,(8u+r7),6779959u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6779959u);}
r0=1u;
r6=r7;
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6779975u,6779970u);r4=p;pc=t;goto out;}
L677447:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6779978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6779979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6779980u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6779986u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6779987u);r4+=4;goto out;}
L677454:steps+=4;
r0=LD(u32,4,(8u+r7),6779988u);
ST(u32,4,(0u+r0),0u,6779991u);
{u32 x=LD(u32,4,(8u+r7),6779997u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6779997u);}
{u32 t=6779600u,p=r4-4;ST(u32,4,p,6780006u,6780001u);r4=p;pc=t;goto out;}
L677466:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=7427220u;
if(!zf)goto L677474;
L67746f:steps+=1;
r0=7379584u;
L677474:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780020u);r4=p;}
r0=r7;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6780028u,6780023u);r4=p;pc=t;goto out;}
L67747c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67748a;
L677483:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780035u);r4=p;}
{u32 t=LD(u32,4,(7229784u),6780036u),p=r4-4;ST(u32,4,p,6780042u,6780036u);r4=p;pc=t;goto out;}
L67748a:steps+=6;
{u32 x=LD(u32,4,r4,6780042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6780043u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6780044u);r4+=4;r5=x;}
r0=3u;
{u32 x=LD(u32,4,r4,6780050u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6780051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6774a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780064u:goto L6774a0;
case 6780082u:goto L6774b2;
case 6780096u:goto L6774c0;
case 6780103u:goto L6774c7;
case 6780111u:goto L6774cf;
case 6780155u:goto L6774fb;
default:goto out_flags;}
L6774a0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780065u);r4=p;}
r6=LD(u32,4,(12u+r4),6780066u);
{u32 x=7418416u,p=r4-4;ST(u32,4,p,x,6780070u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6780082u,6780077u);r4=p;pc=t;goto out;}
L6774b2:steps+=5;
r0=LD(u32,4,(16u+r6),6780082u);
r1=LD(u32,4,(60u+r0),6780085u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6780091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6774c7;
L6774c0:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6780103u,6780098u);r4=p;pc=t;goto out;}
L6774c7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780103u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6780111u,6780106u);r4=p;pc=t;goto out;}
L6774cf:steps+=14;
ST(u32,4,(12u+r0),6779744u,6780111u);
r1=LD(u32,4,(8u+r6),6780118u);
ST(u32,4,(8u+r1),r0,6780121u);
ST(u32,4,(0u+r1),7u,6780124u);
{u32 x=LD(u32,4,(8u+r6),6780130u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6780130u);}
r0=LD(u32,4,(8u+r6),6780134u);
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6780140u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780144u);r4=p;}
r1=(64u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780149u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6780155u,6780150u);r4=p;pc=t;goto out;}
L6774fb:steps+=6;
{u32 x=LD(u32,4,(8u+r6),6780155u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6780155u);}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6780162u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6780165u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6780166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780176u:goto L677510;
case 6780189u:goto L67751d;
case 6780193u:goto L677521;
case 6780198u:goto L677526;
case 6780212u:goto L677534;
case 6780218u:goto L67753a;
case 6780240u:goto L677550;
case 6780244u:goto L677554;
case 6780249u:goto L677559;
case 6780264u:goto L677568;
case 6780273u:goto L677571;
case 6780288u:goto L677580;
case 6780293u:goto L677585;
case 6780351u:goto L6775bf;
case 6780387u:goto L6775e3;
case 6780400u:goto L6775f0;
case 6780404u:goto L6775f4;
case 6780421u:goto L677605;
case 6780426u:goto L67760a;
default:goto out_flags;}
L677510:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780176u);r4=p;}
r3=LD(u32,4,(8u+r4),6780177u);
r0=LD(u32,4,(12u+r3),6780181u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6780184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677526;
L67751d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677526;
L677521:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780193u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677534;
L677526:steps+=5;
r0=LD(u32,4,(7244584u),6780198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780203u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780204u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780206u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6780212u,6780207u);r4=p;pc=t;goto out;}
L677534:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780212u);r4=p;}
{u32 t=6661472u,p=r4-4;ST(u32,4,p,6780218u,6780213u);r4=p;pc=t;goto out;}
L67753a:steps+=7;
r1=LD(u32,4,(12u+r3),6780218u);
r2=16u;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r3),6780231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,6780234u);
if(!cf)goto L677559;
L677550:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677559;
L677554:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6780244u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677568;
L677559:steps+=5;
r1=LD(u32,4,(7244588u),6780249u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780255u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6780256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780258u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6780264u,6780259u);r4=p;pc=t;goto out;}
L677568:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6780264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780265u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780266u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L677585;
L677571:steps+=6;
{u32 x=LD(u32,4,r4,6780273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6780274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6780275u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6780278u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6780279u);r4+=4;goto out;}
L677580:steps+=1;
r2=16u;
L677585:steps+=18;
r0=LD(u32,4,(12u+r3),6780293u);
r6=LD(u32,4,(0u+r0+(r2<<0)),6780296u);
r1=LD(u32,4,(8u+r3),6780299u);
ST(u32,4,(0u+r1),r6,6780302u);
r6=LD(u32,4,(8u+r0+(r2<<0)),6780304u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r6,6780310u);
r0=LD(u32,4,(12u+r0),6780313u);
ST(u32,4,(12u+r1),r0,6780316u);
{u32 x=LD(u32,4,(8u+r3),6780319u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6780319u);}
r0=LD(u32,4,(8u+r3),6780322u);
ST(u32,4,(0u+r0),4u,6780325u);
ST(u32,4,(8u+r0),r7,6780331u);
{u32 x=LD(u32,4,(8u+r3),6780334u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6780334u);}
r1=LD(u32,4,(12u+r3),6780337u);
r6=LD(u32,4,(8u+r1),6780340u);
r5=LD(u32,4,(8u+r3),6780343u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6780351u,6780346u);r4=p;pc=t;goto out;}
L6775bf:steps+=13;
r2=LD(u32,4,(0u+r0),6780351u);
ST(u32,4,(0u+r5),r2,6780353u);
r1=LD(u32,4,(8u+r0),6780356u);
ST(u32,4,(8u+r5),r1,6780359u);
r2=LD(u32,4,(12u+r0),6780362u);
ST(u32,4,(12u+r5),r2,6780365u);
{u32 x=LD(u32,4,(8u+r3),6780368u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6780368u);}
r0=LD(u32,4,(8u+r3),6780372u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780375u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780380u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780381u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6780387u,6780382u);r4=p;pc=t;goto out;}
L6775e3:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6649216u,p=r4-4;ST(u32,4,p,6780400u,6780395u);r4=p;pc=t;goto out;}
L6775f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67760a;
L6775f4:steps+=4;
{u32 x=LD(u32,4,(8u+r3),6780404u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6780404u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6780411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6780288u;goto out_flags;}goto L677580;}
L677605:steps+=5;
{u32 x=LD(u32,4,r4,6780421u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6780422u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6780423u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6780424u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6780425u);r4+=4;goto out;}
L67760a:steps+=6;
{u32 x=LD(u32,4,r4,6780426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6780427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6780428u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6780434u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6780435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780448u:goto L677620;
case 6780463u:goto L67762f;
case 6780467u:goto L677633;
case 6780472u:goto L677638;
case 6780486u:goto L677646;
case 6780493u:goto L67764d;
case 6780497u:goto L677651;
case 6780502u:goto L677656;
case 6780517u:goto L677665;
case 6780533u:goto L677675;
case 6780551u:goto L677687;
case 6780555u:goto L67768b;
case 6780648u:goto L6776e8;
case 6780661u:goto L6776f5;
case 6780665u:goto L6776f9;
case 6780674u:goto L677702;
case 6780684u:goto L67770c;
default:goto out_flags;}
L677620:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780448u);r4=p;}
r7=LD(u32,4,(8u+r4),6780449u);
r0=LD(u32,4,(12u+r7),6780453u);
r1=LD(u32,4,(8u+r7),6780456u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677638;
L67762f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677638;
L677633:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780467u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677646;
L677638:steps+=5;
r0=LD(u32,4,(7244584u),6780472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780477u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780480u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6780486u,6780481u);r4=p;pc=t;goto out;}
L677646:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677656;
L67764d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677656;
L677651:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780497u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677665;
L677656:steps+=5;
r1=LD(u32,4,(7244588u),6780502u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780508u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6780509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780511u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6780517u,6780512u);r4=p;pc=t;goto out;}
L677665:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780517u);r4=p;}
r3=16u;
ST(u32,4,(0u+r1),0u,6780523u);
{u32 x=LD(u32,4,(8u+r7),6780529u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6780529u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780532u);r4=p;}
L677675:steps+=6;
r0=LD(u32,4,(12u+r7),6780533u);
r6=LD(u32,4,(8u+r7),6780536u);
r1=LD(u32,4,(8u+r0),6780539u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,6780551u,6780546u);r4=p;pc=t;goto out;}
L677687:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677702;
L67768b:steps+=33;
{u32 x=LD(u32,4,(8u+r7),6780555u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6780555u);}
r0=LD(u32,4,(12u+r7),6780558u);
r2=LD(u32,4,(0u+r0+(r3<<0)),6780561u);
r1=LD(u32,4,(8u+r7),6780564u);
ST(u32,4,(0u+r1),r2,6780567u);
r2=LD(u32,4,(8u+r0+(r3<<0)),6780569u);
ST(u32,4,(8u+r1),r2,6780573u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(12u+r0),6780578u);
ST(u32,4,(12u+r1),r0,6780581u);
{u32 x=LD(u32,4,(8u+r7),6780584u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6780584u);}
r0=LD(u32,4,(8u+r7),6780587u);
r1=LD(u32,4,(4294967248u+r0),6780590u);
ST(u32,4,(0u+r0),r1,6780593u);
r2=LD(u32,4,(4294967256u+r0),6780595u);
ST(u32,4,(8u+r0),r2,6780598u);
r1=LD(u32,4,(4294967260u+r0),6780601u);
ST(u32,4,(12u+r0),r1,6780604u);
{u32 x=LD(u32,4,(8u+r7),6780607u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6780607u);}
r0=LD(u32,4,(8u+r7),6780610u);
r2=LD(u32,4,(4294967248u+r0),6780613u);
ST(u32,4,(0u+r0),r2,6780616u);
r1=LD(u32,4,(4294967256u+r0),6780618u);
ST(u32,4,(8u+r0),r1,6780621u);
r2=LD(u32,4,(4294967260u+r0),6780624u);
ST(u32,4,(12u+r0),r2,6780627u);
{u32 x=LD(u32,4,(8u+r7),6780630u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6780630u);}
r0=LD(u32,4,(8u+r7),6780633u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780636u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780641u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780642u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6780648u,6780643u);r4=p;pc=t;goto out;}
L6776e8:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=6649216u,p=r4-4;ST(u32,4,p,6780661u,6780656u);r4=p;pc=t;goto out;}
L6776f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67770c;
L6776f9:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6780665u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6780665u);}
{if(steps>=X->end){pc=6780533u;goto out_flags;}goto L677675;}
L677702:steps+=6;
{u32 x=LD(u32,4,(8u+r7),6780674u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6780674u);}
{u32 x=LD(u32,4,r4,6780678u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6780679u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6780682u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6780683u);r4+=4;goto out;}
L67770c:steps+=5;
{u32 x=LD(u32,4,r4,6780684u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6780685u);r4+=4;r3=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6780691u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6780692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780704u:goto L677720;
case 6780717u:goto L67772d;
case 6780721u:goto L677731;
case 6780726u:goto L677736;
case 6780740u:goto L677744;
case 6780746u:goto L67774a;
default:goto out_flags;}
L677720:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780704u);r4=p;}
r6=LD(u32,4,(8u+r4),6780705u);
r0=LD(u32,4,(12u+r6),6780709u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677736;
L67772d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677736;
L677731:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780721u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677744;
L677736:steps+=5;
r0=LD(u32,4,(7244584u),6780726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780731u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780734u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6780740u,6780735u);r4=p;pc=t;goto out;}
L677744:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780740u);r4=p;}
{u32 t=6661472u,p=r4-4;ST(u32,4,p,6780746u,6780741u);r4=p;pc=t;goto out;}
L67774a:steps+=8;
r1=LD(u32,4,(8u+r6),6780746u);
ST(u32,4,(8u+r1),r0,6780749u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r1),4u,6780755u);
{u32 x=LD(u32,4,(8u+r6),6780761u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6780761u);}
r0=1u;
{u32 x=LD(u32,4,r4,6780770u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6780771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780784u:goto L677770;
case 6780809u:goto L677789;
case 6780813u:goto L67778d;
case 6780818u:goto L677792;
case 6780832u:goto L6777a0;
case 6780839u:goto L6777a7;
case 6780843u:goto L6777ab;
case 6780848u:goto L6777b0;
case 6780857u:goto L6777b9;
case 6780861u:goto L6777bd;
case 6780868u:goto L6777c4;
case 6780879u:goto L6777cf;
case 6780883u:goto L6777d3;
case 6780888u:goto L6777d8;
case 6780897u:goto L6777e1;
case 6780901u:goto L6777e5;
case 6780916u:goto L6777f4;
case 6780920u:goto L6777f8;
case 6780926u:goto L6777fe;
default:goto out_flags;}
L677770:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6780784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780794u);r4=p;}
r6=LD(u32,4,(8u+r5),6780795u);
r0=LD(u32,4,(12u+r6),6780798u);
r1=LD(u32,4,(8u+r6),6780801u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780806u);r4=p;}
if(!cf)goto L677792;
L677789:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677792;
L67778d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780813u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6777a0;
L677792:steps+=5;
r0=LD(u32,4,(7244584u),6780818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780823u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780826u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6780832u,6780827u);r4=p;pc=t;goto out;}
L6777a0:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6777f4;
L6777a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6777f4;
L6777ab:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780843u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6777bd;
L6777b0:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6780857u,6780852u);r4=p;pc=t;goto out;}
L6777b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6777f4;
L6777bd:steps+=3;
r3=LD(u32,4,(8u+r0),6780861u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6777f8;
L6777c4:steps+=4;
r0=LD(u32,4,(12u+r6),6780868u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6777e5;
L6777cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6777e5;
L6777d3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780883u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6777f8;
L6777d8:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6780897u,6780892u);r4=p;pc=t;goto out;}
L6777e1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6777f8;
L6777e5:steps+=5;
r1=LD(u32,4,(7244576u),6780901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780907u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6780908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780910u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6780916u,6780911u);r4=p;pc=t;goto out;}
L6777f4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6780868u;goto out_flags;}goto L6777c4;}
L6777f8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780920u);r4=p;}
{u32 t=6661328u,p=r4-4;ST(u32,4,p,6780926u,6780921u);r4=p;pc=t;goto out;}
L6777fe:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6780929u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6780930u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6780933u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6780936u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6780937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780944u:goto L677810;
case 6780980u:goto L677834;
case 6780984u:goto L677838;
case 6780989u:goto L67783d;
case 6781003u:goto L67784b;
case 6781009u:goto L677851;
case 6781022u:goto L67785e;
case 6781031u:goto L677867;
case 6781042u:goto L677872;
case 6781046u:goto L677876;
case 6781051u:goto L67787b;
case 6781060u:goto L677884;
case 6781064u:goto L677888;
case 6781075u:goto L677893;
case 6781086u:goto L67789e;
case 6781090u:goto L6778a2;
case 6781095u:goto L6778a7;
case 6781104u:goto L6778b0;
case 6781108u:goto L6778b4;
case 6781123u:goto L6778c3;
case 6781137u:goto L6778d1;
case 6781141u:goto L6778d5;
case 6781149u:goto L6778dd;
case 6781155u:goto L6778e3;
case 6781167u:goto L6778ef;
case 6781173u:goto L6778f5;
case 6781193u:goto L677909;
case 6781204u:goto L677914;
case 6781212u:goto L67791c;
case 6781222u:goto L677926;
case 6781227u:goto L67792b;
case 6781234u:goto L677932;
case 6781268u:goto L677954;
case 6781273u:goto L677959;
case 6781278u:goto L67795e;
case 6781285u:goto L677965;
case 6781290u:goto L67796a;
case 6781323u:goto L67798b;
case 6781349u:goto L6779a5;
case 6781353u:goto L6779a9;
case 6781357u:goto L6779ad;
case 6781369u:goto L6779b9;
case 6781374u:goto L6779be;
case 6781383u:goto L6779c7;
case 6781417u:goto L6779e9;
default:goto out_flags;}
L677810:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6780944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780954u);r4=p;}
r6=LD(u32,4,(8u+r5),6780955u);
r1=LD(u32,4,(8u+r6),6780958u);
r0=LD(u32,4,(12u+r6),6780961u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780964u);r4=p;}
r7=r1;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6780974u);
if(!cf)goto L67783d;
L677834:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67783d;
L677838:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780984u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67784b;
L67783d:steps+=5;
r0=LD(u32,4,(7244584u),6780989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780994u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780997u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6781003u,6780998u);r4=p;pc=t;goto out;}
L67784b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781003u);r4=p;}
{u32 t=6661472u,p=r4-4;ST(u32,4,p,6781009u,6781004u);r4=p;pc=t;goto out;}
L677851:steps+=5;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677867;
L67785e:steps+=2;
ST(u32,4,(16u+r4),r3,6781022u);
goto L6778ef;
L677867:steps+=4;
r0=LD(u32,4,(12u+r6),6781031u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6778c3;
L677872:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6778c3;
L677876:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781046u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677888;
L67787b:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6781060u,6781055u);r4=p;pc=t;goto out;}
L677884:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6778c3;
L677888:steps+=4;
r1=LD(u32,4,(8u+r0),6781064u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6781069u);
if(!zf)goto L6778d5;
L677893:steps+=4;
r0=LD(u32,4,(12u+r6),6781075u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6778b4;
L67789e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6778b4;
L6778a2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781090u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6778d5;
L6778a7:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6781104u,6781099u);r4=p;pc=t;goto out;}
L6778b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6778d1;
L6778b4:steps+=5;
r1=LD(u32,4,(7244576u),6781108u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6781114u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6781115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781117u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6781123u,6781118u);r4=p;pc=t;goto out;}
L6778c3:steps+=3;
ST(u32,4,(16u+r4),0u,6781123u);
r1=LD(u32,4,(16u+r4),6781131u);
{if(steps>=X->end){pc=6781075u;goto out_flags;}goto L677893;}
L6778d1:steps+=1;
r1=LD(u32,4,(16u+r4),6781137u);
L6778d5:steps+=3;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6781143u);
if(((sf^of)|zf))goto L6778e3;
L6778dd:steps+=2;
ST(u32,4,(12u+r4),r1,6781149u);
r3=r1;
L6778e3:steps+=2;
ST(u32,4,(24u+r4),3u,6781155u);
r7=LD(u32,4,(24u+r4),6781163u);
L6778ef:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6781167u);r4=p;}
{u32 t=6661328u,p=r4-4;ST(u32,4,p,6781173u,6781168u);r4=p;pc=t;goto out;}
L6778f5:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6781179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,6781183u);
if((sf^of))goto L6779a9;
L677909:steps+=4;
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6781198u);
goto L67791c;
L677914:steps+=2;
r3=LD(u32,4,(12u+r4),6781204u);
r1=LD(u32,4,(20u+r4),6781208u);
L67791c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r6),6781214u);
r7=LD(u32,4,(8u+r2),6781217u);
if((sf^of))goto L677932;
L677926:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r7),6781222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L677932;
L67792b:steps+=3;
r0=LD(u32,4,(16u+r7),6781227u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67796a;
L677932:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6781234u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=(4294967295u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=6781257u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6781257u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r7),6781259u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
L677954:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781268u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67795e;
L677959:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6781273u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6779b9;
L67795e:steps+=3;
r0=LD(u32,4,(36u+r0),6781278u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6781268u;goto out_flags;}goto L677954;}
L677965:steps+=1;
r0=7246112u;
L67796a:steps+=11;
r2=LD(u32,4,(0u+r0),6781290u);
r1=LD(u32,4,(8u+r6),6781292u);
ST(u32,4,(0u+r1),r2,6781295u);
r2=LD(u32,4,(8u+r0),6781297u);
ST(u32,4,(8u+r1),r2,6781300u);
r0=LD(u32,4,(12u+r0),6781303u);
ST(u32,4,(12u+r1),r0,6781306u);
{u32 x=LD(u32,4,(8u+r6),6781309u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6781309u);}
r0=(1u+r3);
r3=r6;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6781323u,6781318u);r4=p;pc=t;goto out;}
L67798b:steps+=6;
r0=LD(u32,4,(12u+r4),6781323u);
{u32 x=LD(u32,4,(20u+r4),6781327u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6781327u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6781335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6781339u);
if(!(sf^of)){if(steps>=X->end){pc=6781204u;goto out_flags;}goto L677914;}
L6779a5:steps+=1;
r7=LD(u32,4,(24u+r4),6781349u);
L6779a9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6779be;
L6779ad:steps+=4;
r1=LD(u32,4,(12u+r6),6781357u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967280u+r7+(r1<<0));
goto L6779c7;
L6779b9:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6781290u;goto out_flags;}goto L67796a;}
L6779be:steps+=3;
r0=r7;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6781383u,6781378u);r4=p;pc=t;goto out;}
L6779c7:steps+=11;
r2=LD(u32,4,(0u+r0),6781383u);
r1=LD(u32,4,(8u+r6),6781385u);
ST(u32,4,(0u+r1),r2,6781388u);
r2=LD(u32,4,(8u+r0),6781390u);
ST(u32,4,(8u+r1),r2,6781393u);
r0=LD(u32,4,(12u+r0),6781396u);
ST(u32,4,(12u+r1),r0,6781399u);
r0=LD(u32,4,(16u+r4),6781402u);
{u32 x=LD(u32,4,(8u+r6),6781406u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6781406u);}
r3=r6;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6781417u,6781412u);r4=p;pc=t;goto out;}
L6779e9:steps+=7;
{u32 x=LD(u32,4,r4,6781417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6781418u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6781421u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6781424u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6781425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6781440u:goto L677a00;
case 6781463u:goto L677a17;
case 6781467u:goto L677a1b;
case 6781472u:goto L677a20;
case 6781486u:goto L677a2e;
case 6781492u:goto L677a34;
case 6781514u:goto L677a4a;
case 6781518u:goto L677a4e;
case 6781523u:goto L677a53;
case 6781529u:goto L677a59;
case 6781533u:goto L677a5d;
case 6781537u:goto L677a61;
case 6781542u:goto L677a66;
case 6781551u:goto L677a6f;
case 6781555u:goto L677a73;
case 6781562u:goto L677a7a;
case 6781573u:goto L677a85;
case 6781577u:goto L677a89;
case 6781582u:goto L677a8e;
case 6781591u:goto L677a97;
case 6781595u:goto L677a9b;
case 6781610u:goto L677aaa;
case 6781614u:goto L677aae;
case 6781622u:goto L677ab6;
case 6781626u:goto L677aba;
case 6781635u:goto L677ac3;
case 6781646u:goto L677ace;
case 6781664u:goto L677ae0;
case 6781695u:goto L677aff;
case 6781713u:goto L677b11;
case 6781745u:goto L677b31;
case 6781755u:goto L677b3b;
case 6781777u:goto L677b51;
default:goto out_flags;}
L677a00:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6781440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6781449u);r4=p;}
r3=LD(u32,4,(8u+r5),6781450u);
r0=LD(u32,4,(12u+r3),6781453u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6781456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6781460u);r4=p;}
if(!cf)goto L677a20;
L677a17:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a20;
L677a1b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781467u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a2e;
L677a20:steps+=5;
r0=LD(u32,4,(7244584u),6781472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6781477u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6781478u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6781480u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6781486u,6781481u);r4=p;pc=t;goto out;}
L677a2e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6781486u);r4=p;}
{u32 t=6661472u,p=r4-4;ST(u32,4,p,6781492u,6781487u);r4=p;pc=t;goto out;}
L677a34:steps+=8;
r1=LD(u32,4,(8u+r3),6781492u);
r2=r0;
r0=LD(u32,4,(12u+r3),6781497u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6781508u);
if(!cf)goto L677a53;
L677a4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a53;
L677a4e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781518u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L677a59;
L677a53:steps+=2;
ST(u32,4,(16u+r4),r2,6781523u);
goto L677ab6;
L677a59:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677aaa;
L677a5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677aaa;
L677a61:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781537u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a73;
L677a66:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6781551u,6781546u);r4=p;pc=t;goto out;}
L677a6f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677aaa;
L677a73:steps+=3;
r6=LD(u32,4,(8u+r0),6781555u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677aae;
L677a7a:steps+=4;
r0=LD(u32,4,(12u+r3),6781562u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6781568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677a9b;
L677a85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a9b;
L677a89:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781577u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677aae;
L677a8e:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6781591u,6781586u);r4=p;pc=t;goto out;}
L677a97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677aae;
L677a9b:steps+=5;
r1=LD(u32,4,(7244576u),6781595u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6781601u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6781602u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6781604u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6781610u,6781605u);r4=p;pc=t;goto out;}
L677aaa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6781562u;goto out_flags;}goto L677a7a;}
L677aae:steps+=2;
r2=LD(u32,4,(20u+r4),6781614u);
ST(u32,4,(16u+r4),r6,6781618u);
L677ab6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L677ac3;
L677aba:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6781628u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6781629u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6781630u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6781633u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6781634u);r4+=4;goto out;}
L677ac3:steps+=4;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6781638u);r4=p;}
r6=r3;
{u32 t=6661328u,p=r4-4;ST(u32,4,p,6781646u,6781641u);r4=p;pc=t;goto out;}
L677ace:steps+=5;
r2=LD(u32,4,(12u+r3),6781646u);
r7=LD(u32,4,(20u+r4),6781649u);
r6=LD(u32,4,(8u+r2),6781653u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6781664u,6781659u);r4=p;pc=t;goto out;}
L677ae0:steps+=11;
r2=LD(u32,4,(0u+r0),6781664u);
r1=LD(u32,4,(8u+r3),6781666u);
ST(u32,4,(0u+r1),r2,6781669u);
r2=LD(u32,4,(8u+r0),6781671u);
ST(u32,4,(8u+r1),r2,6781674u);
r0=LD(u32,4,(12u+r0),6781677u);
ST(u32,4,(12u+r1),r0,6781680u);
{u32 x=LD(u32,4,(8u+r3),6781683u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6781683u);}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(20u+r4),6781689u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L677b3b;
L677aff:steps+=5;
r2=LD(u32,4,(12u+r3),6781695u);
r7=LD(u32,4,(16u+r4),6781698u);
r6=LD(u32,4,(8u+r2),6781702u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6781713u,6781708u);r4=p;pc=t;goto out;}
L677b11:steps+=10;
r2=LD(u32,4,(0u+r0),6781713u);
r1=LD(u32,4,(8u+r3),6781715u);
ST(u32,4,(0u+r1),r2,6781718u);
r2=LD(u32,4,(8u+r0),6781720u);
ST(u32,4,(8u+r1),r2,6781723u);
r0=LD(u32,4,(12u+r0),6781726u);
ST(u32,4,(12u+r1),r0,6781729u);
r0=LD(u32,4,(16u+r4),6781732u);
{u32 x=LD(u32,4,(8u+r3),6781736u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6781736u);}
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6781745u,6781740u);r4=p;pc=t;goto out;}
L677b31:steps+=3;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6781745u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6781749u);
if((sf^of)){if(steps>=X->end){pc=6781695u;goto out_flags;}goto L677aff;}
L677b3b:steps+=5;
r1=LD(u32,4,(8u+r3),6781755u);
r0=LD(u32,4,(20u+r4),6781758u);
ST(u32,4,(0u+r1),0u,6781762u);
{u32 x=LD(u32,4,(8u+r3),6781768u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6781768u);}
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6781777u,6781772u);r4=p;pc=t;goto out;}
L677b51:steps+=7;
{u32 x=LD(u32,4,r4,6781777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6781778u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6781784u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6781787u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6781788u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6781792u:goto L677b60;
case 6781815u:goto L677b77;
case 6781819u:goto L677b7b;
case 6781826u:goto L677b82;
case 6781839u:goto L677b8f;
case 6781845u:goto L677b95;
case 6781859u:goto L677ba3;
case 6781863u:goto L677ba7;
case 6781868u:goto L677bac;
case 6781877u:goto L677bb5;
case 6781881u:goto L677bb9;
case 6781888u:goto L677bc0;
case 6781899u:goto L677bcb;
case 6781903u:goto L677bcf;
case 6781908u:goto L677bd4;
case 6781917u:goto L677bdd;
case 6781921u:goto L677be1;
case 6781935u:goto L677bef;
case 6781939u:goto L677bf3;
case 6781954u:goto L677c02;
case 6781967u:goto L677c0f;
case 6781980u:goto L677c1c;
case 6782009u:goto L677c39;
case 6782012u:goto L677c3c;
case 6782019u:goto L677c43;
case 6782033u:goto L677c51;
default:goto out_flags;}
L677b60:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6781792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6781801u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781802u);r4=p;}
r6=LD(u32,4,(8u+r5),6781803u);
r0=LD(u32,4,(12u+r6),6781806u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6781812u);r4=p;}
if(!cf)goto L677b82;
L677b77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677b82;
L677b7b:steps+=3;
r0=LD(u32,4,(0u+r0),6781819u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677b8f;
L677b82:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,6781826u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6781831u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781833u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6781839u,6781834u);r4=p;pc=t;goto out;}
L677b8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781839u);r4=p;}
{u32 t=6661472u,p=r4-4;ST(u32,4,p,6781845u,6781840u);r4=p;pc=t;goto out;}
L677b95:steps+=5;
r0=LD(u32,4,(12u+r6),6781845u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677bef;
L677ba3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677bef;
L677ba7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781863u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677bb9;
L677bac:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6781877u,6781872u);r4=p;pc=t;goto out;}
L677bb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677bef;
L677bb9:steps+=3;
r3=LD(u32,4,(8u+r0),6781881u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677bf3;
L677bc0:steps+=4;
r0=LD(u32,4,(12u+r6),6781888u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677be1;
L677bcb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677be1;
L677bcf:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781903u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677bf3;
L677bd4:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6781917u,6781912u);r4=p;pc=t;goto out;}
L677bdd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677bf3;
L677be1:steps+=5;
r0=LD(u32,4,(7244576u),6781921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6781926u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6781927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781929u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6781935u,6781930u);r4=p;pc=t;goto out;}
L677bef:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6781888u;goto out_flags;}goto L677bc0;}
L677bf3:steps+=6;
r1=LD(u32,4,(12u+r6),6781939u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),6781942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6781949u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677c0f;
L677c02:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,6781954u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6781959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781961u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6781967u,6781962u);r4=p;pc=t;goto out;}
L677c0f:steps+=5;
r6=LD(u32,4,(8u+r0),6781967u);
r0=LD(u32,4,(32u+r6),6781970u);
r1=(4294967295u+r0);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L677c3c;
L677c1c:steps+=12;
r1=LD(u32,4,(16u+r6),6781980u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6781998u);r4=p;}
r2=(16u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6782002u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6782003u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,6782009u,6782004u);r4=p;pc=t;goto out;}
L677c39:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L677c3c:steps+=3;
r0=LD(u32,4,(32u+r6),6782012u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L677c51;
L677c43:steps+=3;
r1=LD(u32,4,(16u+r6),6782019u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967280u+r0+(r1<<0)),0u,6782025u);
L677c51:steps+=7;
{u32 x=LD(u32,4,r4,6782033u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6782034u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6782037u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6782040u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6782041u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782048u:goto L677c60;
case 6782102u:goto L677c96;
case 6782122u:goto L677caa;
case 6782126u:goto L677cae;
case 6782131u:goto L677cb3;
case 6782141u:goto L677cbd;
case 6782145u:goto L677cc1;
case 6782149u:goto L677cc5;
case 6782154u:goto L677cca;
case 6782163u:goto L677cd3;
case 6782167u:goto L677cd7;
case 6782174u:goto L677cde;
case 6782185u:goto L677ce9;
case 6782189u:goto L677ced;
case 6782194u:goto L677cf2;
case 6782203u:goto L677cfb;
case 6782207u:goto L677cff;
case 6782222u:goto L677d0e;
case 6782226u:goto L677d12;
case 6782230u:goto L677d16;
case 6782243u:goto L677d23;
case 6782247u:goto L677d27;
case 6782252u:goto L677d2c;
case 6782262u:goto L677d36;
case 6782266u:goto L677d3a;
case 6782270u:goto L677d3e;
case 6782275u:goto L677d43;
case 6782284u:goto L677d4c;
case 6782288u:goto L677d50;
case 6782295u:goto L677d57;
case 6782306u:goto L677d62;
case 6782310u:goto L677d66;
case 6782315u:goto L677d6b;
case 6782324u:goto L677d74;
case 6782328u:goto L677d78;
case 6782343u:goto L677d87;
case 6782347u:goto L677d8b;
case 6782351u:goto L677d8f;
case 6782359u:goto L677d97;
case 6782363u:goto L677d9b;
case 6782368u:goto L677da0;
case 6782382u:goto L677dae;
case 6782389u:goto L677db5;
case 6782395u:goto L677dbb;
case 6782402u:goto L677dc2;
case 6782432u:goto L677de0;
case 6782447u:goto L677def;
case 6782480u:goto L677e10;
case 6782488u:goto L677e18;
case 6782498u:goto L677e22;
case 6782507u:goto L677e2b;
case 6782526u:goto L677e3e;
case 6782529u:goto L677e41;
case 6782542u:goto L677e4e;
case 6782550u:goto L677e56;
case 6782560u:goto L677e60;
case 6782573u:goto L677e6d;
case 6782578u:goto L677e72;
case 6782600u:goto L677e88;
case 6782627u:goto L677ea3;
case 6782638u:goto L677eae;
case 6782660u:goto L677ec4;
case 6782664u:goto L677ec8;
case 6782678u:goto L677ed6;
default:goto out_flags;}
L677c60:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6782048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(588u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6782060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(584u+r4),r0,6782067u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6782074u);r4=p;}
r3=LD(u32,4,(8u+r5),6782075u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6782078u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6782079u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6782084u);r4=p;}
r0=7301825u;
r6=2u;
r7=r3;
{u32 t=6659616u,p=r4-4;ST(u32,4,p,6782102u,6782097u);r4=p;pc=t;goto out;}
L677c96:steps+=7;
r1=LD(u32,4,(8u+r3),6782102u);
ST(u32,4,(28u+r4),r0,6782105u);
r0=LD(u32,4,(12u+r3),6782109u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677cb3;
L677caa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677cb3;
L677cae:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6782126u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L677cbd;
L677cb3:steps+=2;
ST(u32,4,(20u+r4),1u,6782131u);
goto L677d16;
L677cbd:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677d0e;
L677cc1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d0e;
L677cc5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6782149u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677cd7;
L677cca:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6782163u,6782158u);r4=p;pc=t;goto out;}
L677cd3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d0e;
L677cd7:steps+=3;
r6=LD(u32,4,(8u+r0),6782167u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677d12;
L677cde:steps+=4;
r0=LD(u32,4,(12u+r3),6782174u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6782180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677cff;
L677ce9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677cff;
L677ced:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6782189u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d12;
L677cf2:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6782203u,6782198u);r4=p;pc=t;goto out;}
L677cfb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677d12;
L677cff:steps+=5;
r1=LD(u32,4,(7244576u),6782207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6782213u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6782214u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6782216u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6782222u,6782217u);r4=p;pc=t;goto out;}
L677d0e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6782174u;goto out_flags;}goto L677cde;}
L677d12:steps+=1;
ST(u32,4,(20u+r4),r6,6782226u);
L677d16:steps+=5;
r0=LD(u32,4,(12u+r3),6782230u);
r1=LD(u32,4,(8u+r3),6782233u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677d2c;
L677d23:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d2c;
L677d27:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6782247u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L677d36;
L677d2c:steps+=2;
ST(u32,4,(16u+r4),0u,6782252u);
goto L677d8f;
L677d36:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677d87;
L677d3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d87;
L677d3e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6782270u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d50;
L677d43:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6782284u,6782279u);r4=p;pc=t;goto out;}
L677d4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d87;
L677d50:steps+=3;
r6=LD(u32,4,(8u+r0),6782288u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677d8b;
L677d57:steps+=4;
r0=LD(u32,4,(12u+r3),6782295u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6782301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677d78;
L677d62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d78;
L677d66:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6782310u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d8b;
L677d6b:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6782324u,6782319u);r4=p;pc=t;goto out;}
L677d74:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677d8b;
L677d78:steps+=5;
r2=LD(u32,4,(7244576u),6782328u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6782334u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6782335u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6782337u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6782343u,6782338u);r4=p;pc=t;goto out;}
L677d87:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6782295u;goto out_flags;}goto L677d57;}
L677d8b:steps+=1;
ST(u32,4,(16u+r4),r6,6782347u);
L677d8f:steps+=3;
r0=LD(u32,4,(12u+r3),6782351u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6782354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677da0;
L677d97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677da0;
L677d9b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6782363u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677dae;
L677da0:steps+=5;
r0=LD(u32,4,(7244584u),6782368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6782373u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6782374u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6782376u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6782382u,6782377u);r4=p;pc=t;goto out;}
L677dae:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6782382u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677dc2;
L677db5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6782389u);r4=p;}
{u32 t=6661472u,p=r4-4;ST(u32,4,p,6782395u,6782390u);r4=p;pc=t;goto out;}
L677dbb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6782398u);
L677dc2:steps+=7;
r1=LD(u32,4,(16u+r4),6782402u);
{u32 x=LD(u32,4,(20u+r4),6782406u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(76u+r4);
ST(u32,4,(72u+r4),r3,6782414u);
ST(u32,4,(64u+r4),r0,6782418u);
ST(u32,4,(68u+r4),0u,6782422u);
if(!((sf^of)|zf))goto L677e56;
L677de0:steps+=4;
r2=LD(u32,4,(12u+r3),6782432u);
r7=LD(u32,4,(20u+r4),6782435u);
r6=LD(u32,4,(8u+r2),6782439u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6782447u,6782442u);r4=p;pc=t;goto out;}
L677def:steps+=11;
r2=LD(u32,4,(0u+r0),6782447u);
r1=LD(u32,4,(8u+r3),6782449u);
ST(u32,4,(0u+r1),r2,6782452u);
r2=LD(u32,4,(8u+r0),6782454u);
ST(u32,4,(8u+r1),r2,6782457u);
r0=LD(u32,4,(12u+r0),6782460u);
ST(u32,4,(12u+r1),r0,6782463u);
{u32 x=LD(u32,4,(8u+r3),6782466u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6782466u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6649424u,p=r4-4;ST(u32,4,p,6782480u,6782475u);r4=p;pc=t;goto out;}
L677e10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677ec8;
L677e18:steps+=3;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6782492u);r4=p;}
{u32 t=6662256u,p=r4-4;ST(u32,4,p,6782498u,6782493u);r4=p;pc=t;goto out;}
L677e22:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6782501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677e41;
L677e2b:steps+=6;
r2=LD(u32,4,(28u+r4),6782507u);
r0=LD(u32,4,(24u+r4),6782511u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6782515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6782516u);r4=p;}
r6=(72u+r4);
{u32 t=6662112u,p=r4-4;ST(u32,4,p,6782526u,6782521u);r4=p;pc=t;goto out;}
L677e3e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L677e41:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6782532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6782536u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6782432u;goto out_flags;}goto L677de0;}
L677e4e:steps+=2;
r3=LD(u32,4,(72u+r4),6782542u);
r0=LD(u32,4,(64u+r4),6782546u);
L677e56:steps+=4;
r1=(76u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
if(zf)goto L677ea3;
L677e60:steps+=5;
r0=LD(u32,4,(16u+r3),6782560u);
r2=LD(u32,4,(60u+r0),6782563u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6782566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(cf)goto L677e72;
L677e6d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6782578u,6782573u);r4=p;pc=t;goto out;}
L677e72:steps+=7;
r3=LD(u32,4,(8u+r6),6782578u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6782585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6782586u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,6782589u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6782600u,6782595u);r4=p;pc=t;goto out;}
L677e88:steps+=7;
ST(u32,4,(8u+r3),r0,6782600u);
{u32 x=LD(u32,4,(8u+r6),6782603u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6782603u);}
r3=LD(u32,4,(80u+r4),6782607u);
r1=(84u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),6782618u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6782618u);}
ST(u32,4,(64u+r4),r1,6782623u);
L677ea3:steps+=3;
r0=LD(u32,4,(68u+r4),6782627u);
r1=r3;
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6782638u,6782633u);r4=p;pc=t;goto out;}
L677eae:steps+=7;
r1=LD(u32,4,(596u+r4),6782638u);
{u32 x=LD(u32,4,r4,6782645u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6782646u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6782647u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6782660u,6782655u);r4=p;pc=t;goto out;}
L677ec4:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6782662u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6782663u);r4+=4;goto out;}
L677ec8:steps+=4;
{u32 x=7427324u,p=r4-4;ST(u32,4,p,x,6782664u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6782669u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6782678u,6782673u);r4=p;pc=t;goto out;}
L677ed6:steps+=1;
X->fpc=6782678u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782688u:goto L677ee0;
case 6782711u:goto L677ef7;
case 6782715u:goto L677efb;
case 6782724u:goto L677f04;
case 6782754u:goto L677f22;
case 6782766u:goto L677f2e;
case 6782773u:goto L677f35;
case 6782803u:goto L677f53;
case 6782815u:goto L677f5f;
case 6782822u:goto L677f66;
case 6782857u:goto L677f89;
case 6782870u:goto L677f96;
case 6782876u:goto L677f9c;
case 6782881u:goto L677fa1;
case 6782887u:goto L677fa7;
case 6782900u:goto L677fb4;
case 6782910u:goto L677fbe;
case 6782917u:goto L677fc5;
default:goto out_flags;}
L677ee0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6782688u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6782689u);r4=p;}
r5=LD(u32,4,(12u+r4),6782690u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6782694u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r6),6782697u);
r2=LD(u32,4,(8u+r6),6782700u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6782708u);r4=p;}
if(!cf)goto L677f04;
L677ef7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677f04;
L677efb:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6782715u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677fbe;
L677f04:steps+=11;
r7=LD(u32,4,(0u+r1),6782724u);
ST(u32,4,(0u+r2),r7,6782726u);
r7=LD(u32,4,(8u+r1),6782728u);
ST(u32,4,(8u+r2),r7,6782731u);
r1=LD(u32,4,(12u+r1),6782734u);
ST(u32,4,(12u+r2),r1,6782737u);
{u32 x=LD(u32,4,(8u+r6),6782740u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6782740u);}
r7=LD(u32,4,(8u+r6),6782744u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L677f2e;
L677f22:steps+=4;
r2=LD(u32,4,(12u+r6),6782754u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L677f35;
L677f2e:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6782773u,6782768u);r4=p;pc=t;goto out;}
L677f35:steps+=11;
r1=LD(u32,4,(0u+r0),6782773u);
ST(u32,4,(0u+r7),r1,6782775u);
r2=LD(u32,4,(8u+r0),6782777u);
ST(u32,4,(8u+r7),r2,6782780u);
r0=LD(u32,4,(12u+r0),6782783u);
ST(u32,4,(12u+r7),r0,6782786u);
{u32 x=LD(u32,4,(8u+r6),6782789u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6782789u);}
r7=LD(u32,4,(8u+r6),6782793u);
r0=(4294967294u+r5);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L677f5f;
L677f53:steps+=4;
r1=LD(u32,4,(12u+r6),6782803u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
goto L677f66;
L677f5f:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6782822u,6782817u);r4=p;pc=t;goto out;}
L677f66:steps+=13;
r2=LD(u32,4,(0u+r0),6782822u);
ST(u32,4,(0u+r7),r2,6782824u);
r1=LD(u32,4,(8u+r0),6782826u);
ST(u32,4,(8u+r7),r1,6782829u);
r2=LD(u32,4,(12u+r0),6782832u);
ST(u32,4,(12u+r7),r2,6782835u);
{u32 x=LD(u32,4,(8u+r6),6782838u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6782838u);}
r0=LD(u32,4,(8u+r6),6782842u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6782845u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6782850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6782851u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6782857u,6782852u);r4=p;pc=t;goto out;}
L677f89:steps+=5;
r0=LD(u32,4,(8u+r6),6782857u);
r1=(4294967280u+r0);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677fb4;
L677f96:steps+=3;
r0=LD(u32,4,(0u+r1),6782870u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677fb4;
L677f9c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677fa7;
L677fa1:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6782881u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677fb4;
L677fa7:steps+=7;
r0=1u;
ST(u32,4,(8u+r6),r1,6782892u);
{u32 x=LD(u32,4,r4,6782895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6782896u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6782897u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6782898u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6782899u);r4+=4;goto out;}
L677fb4:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r1,6782902u);
{u32 x=LD(u32,4,r4,6782905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6782906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6782907u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6782908u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6782909u);r4+=4;goto out;}
L677fbe:steps+=2;
r1=r5;
{u32 t=6649584u,p=r4-4;ST(u32,4,p,6782917u,6782912u);r4=p;pc=t;goto out;}
L677fc5:steps+=5;
{u32 x=LD(u32,4,r4,6782917u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6782918u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6782919u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6782920u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6782921u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f677fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782928u:goto L677fd0;
case 6782952u:goto L677fe8;
case 6782960u:goto L677ff0;
case 6782963u:goto L677ff3;
case 6782973u:goto L677ffd;
case 6782978u:goto L678002;
case 6782988u:goto L67800c;
case 6783024u:goto L678030;
case 6783029u:goto L678035;
case 6783034u:goto L67803a;
case 6783041u:goto L678041;
case 6783046u:goto L678046;
case 6783082u:goto L67806a;
case 6783087u:goto L67806f;
case 6783098u:goto L67807a;
case 6783103u:goto L67807f;
case 6783152u:goto L6780b0;
case 6783157u:goto L6780b5;
case 6783162u:goto L6780ba;
case 6783169u:goto L6780c1;
case 6783174u:goto L6780c6;
case 6783209u:goto L6780e9;
case 6783216u:goto L6780f0;
case 6783223u:goto L6780f7;
case 6783230u:goto L6780fe;
case 6783232u:goto L678100;
case 6783237u:goto L678105;
case 6783241u:goto L678109;
case 6783258u:goto L67811a;
case 6783281u:goto L678131;
case 6783286u:goto L678136;
case 6783294u:goto L67813e;
case 6783344u:goto L678170;
case 6783349u:goto L678175;
case 6783354u:goto L67817a;
case 6783361u:goto L678181;
case 6783366u:goto L678186;
case 6783399u:goto L6781a7;
case 6783404u:goto L6781ac;
case 6783414u:goto L6781b6;
case 6783419u:goto L6781bb;
case 6783456u:goto L6781e0;
case 6783461u:goto L6781e5;
case 6783466u:goto L6781ea;
case 6783473u:goto L6781f1;
case 6783478u:goto L6781f6;
case 6783515u:goto L67821b;
case 6783522u:goto L678222;
case 6783531u:goto L67822b;
case 6783538u:goto L678232;
case 6783540u:goto L678234;
case 6783545u:goto L678239;
case 6783563u:goto L67824b;
case 6783598u:goto L67826e;
case 6783605u:goto L678275;
case 6783614u:goto L67827e;
case 6783621u:goto L678285;
case 6783623u:goto L678287;
case 6783627u:goto L67828b;
case 6783642u:goto L67829a;
case 6783652u:goto L6782a4;
case 6783657u:goto L6782a9;
case 6783667u:goto L6782b3;
case 6783701u:goto L6782d5;
case 6783706u:goto L6782da;
case 6783711u:goto L6782df;
case 6783718u:goto L6782e6;
case 6783723u:goto L6782eb;
case 6783790u:goto L67832e;
case 6783795u:goto L678333;
case 6783806u:goto L67833e;
case 6783811u:goto L678343;
case 6783856u:goto L678370;
case 6783861u:goto L678375;
case 6783873u:goto L678381;
case 6783880u:goto L678388;
case 6783885u:goto L67838d;
case 6783914u:goto L6783aa;
case 6783924u:goto L6783b4;
case 6783936u:goto L6783c0;
case 6783952u:goto L6783d0;
case 6783975u:goto L6783e7;
case 6783980u:goto L6783ec;
case 6783989u:goto L6783f5;
case 6783994u:goto L6783fa;
case 6784032u:goto L678420;
case 6784037u:goto L678425;
case 6784042u:goto L67842a;
case 6784049u:goto L678431;
case 6784054u:goto L678436;
case 6784089u:goto L678459;
case 6784096u:goto L678460;
case 6784105u:goto L678469;
case 6784114u:goto L678472;
case 6784119u:goto L678477;
case 6784144u:goto L678490;
case 6784175u:goto L6784af;
case 6784180u:goto L6784b4;
case 6784193u:goto L6784c1;
case 6784232u:goto L6784e8;
case 6784237u:goto L6784ed;
case 6784242u:goto L6784f2;
case 6784249u:goto L6784f9;
case 6784254u:goto L6784fe;
case 6784291u:goto L678523;
case 6784298u:goto L67852a;
case 6784307u:goto L678533;
case 6784316u:goto L67853c;
case 6784321u:goto L678541;
case 6784325u:goto L678545;
case 6784332u:goto L67854c;
case 6784339u:goto L678553;
case 6784344u:goto L678558;
case 6784365u:goto L67856d;
case 6784370u:goto L678572;
case 6784378u:goto L67857a;
case 6784417u:goto L6785a1;
case 6784422u:goto L6785a6;
case 6784430u:goto L6785ae;
case 6784437u:goto L6785b5;
case 6784442u:goto L6785ba;
case 6784445u:goto L6785bd;
case 6784475u:goto L6785db;
case 6784480u:goto L6785e0;
case 6784490u:goto L6785ea;
case 6784495u:goto L6785ef;
case 6784529u:goto L678611;
case 6784534u:goto L678616;
case 6784539u:goto L67861b;
case 6784546u:goto L678622;
case 6784551u:goto L678627;
case 6784585u:goto L678649;
case 6784592u:goto L678650;
case 6784607u:goto L67865f;
case 6784618u:goto L67866a;
case 6784623u:goto L67866f;
case 6784634u:goto L67867a;
case 6784642u:goto L678682;
case 6784654u:goto L67868e;
case 6784661u:goto L678695;
case 6784673u:goto L6786a1;
default:goto out_flags;}
L677fd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6782928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6782937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6782938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6782939u);r4=p;}
r7=LD(u32,4,(12u+r5),6782940u);
{u32 x=r7,y=(LD(u32,4,(16u+r5),6782943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67868e;
L677fe8:steps+=2;
r3=LD(u32,4,(8u+r5),6782952u);
goto L677ff3;
L677ff0:steps+=1;
r7=LD(u32,4,(12u+r5),6782960u);
L677ff3:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r3),6782965u);
r6=LD(u32,4,(8u+r0),6782968u);
if((sf^of))goto L67800c;
L677ffd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r6),6782973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67800c;
L678002:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6782983u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L678046;
L67800c:steps+=13;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6782988u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=(4294967295u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=6783011u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6783011u;}LOAD_REGS;LOAD_FLAGS;
r1=(0u+r2+(r2<<2));
r2=LD(u32,4,(20u+r6),6783016u);
r0=(0u+r2+(r1<<3));
r7=r7;
L678030:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6783024u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67803a;
L678035:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6783029u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67807a;
L67803a:steps+=3;
r0=LD(u32,4,(36u+r0),6783034u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6783024u;goto out_flags;}goto L678030;}
L678041:steps+=1;
r0=7246112u;
L678046:steps+=13;
r2=LD(u32,4,(0u+r0),6783046u);
r1=LD(u32,4,(8u+r3),6783048u);
ST(u32,4,(0u+r1),r2,6783051u);
r2=LD(u32,4,(8u+r0),6783053u);
ST(u32,4,(8u+r1),r2,6783056u);
r0=LD(u32,4,(12u+r0),6783059u);
ST(u32,4,(12u+r1),r0,6783062u);
{u32 x=LD(u32,4,(8u+r3),6783065u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783065u);}
r0=LD(u32,4,(16u+r5),6783069u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r3),6783074u);
r6=LD(u32,4,(8u+r2),6783077u);
if((sf^of))goto L67807f;
L67806a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r6),6783082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67807f;
L67806f:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6783090u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(16u+r5),6783093u);
goto L6780c6;
L67807a:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6783046u;goto out_flags;}goto L678046;}
L67807f:steps+=16;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6783103u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(16u+r5),6783113u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6783124u);
r0=(4294967295u+r1);
r1=LD(u32,4,(24u+r4),6783131u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6783135u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6783135u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r6),6783137u);
r6=LD(u32,4,(16u+r5),6783140u);
r2=(0u+r2+(r2<<2));
r0=(0u+r0+(r2<<3));
r1=(0u+r1);
L6780b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6783152u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6780ba;
L6780b5:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6783157u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678100;
L6780ba:steps+=3;
r0=LD(u32,4,(36u+r0),6783162u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6783152u;goto out_flags;}goto L6780b0;}
L6780c1:steps+=1;
r0=7246112u;
L6780c6:steps+=12;
r2=LD(u32,4,(0u+r0),6783174u);
r1=LD(u32,4,(8u+r3),6783176u);
ST(u32,4,(0u+r1),r2,6783179u);
r2=LD(u32,4,(8u+r0),6783181u);
ST(u32,4,(8u+r1),r2,6783184u);
r0=LD(u32,4,(12u+r0),6783187u);
ST(u32,4,(12u+r1),r0,6783190u);
{u32 x=LD(u32,4,(8u+r3),6783193u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783193u);}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6783197u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6782688u,p=r4-4;ST(u32,4,p,6783209u,6783204u);r4=p;pc=t;goto out;}
L6780e9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678105;
L6780f0:steps+=2;
r0=r7;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6783223u,6783218u);r4=p;pc=t;goto out;}
L6780f7:steps+=2;
r0=r6;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6783230u,6783225u);r4=p;pc=t;goto out;}
L6780fe:steps+=1;
goto L678109;
L678100:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6783174u;goto out_flags;}goto L6780c6;}
L678105:steps+=1;
{u32 x=LD(u32,4,(8u+r3),6783237u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783237u);}
L678109:steps+=5;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6783248u);
if(zf)goto L67868e;
L67811a:steps+=9;
r1=LD(u32,4,(16u+r5),6783258u);
r0=(0u+r7+(r1<<0));
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r3),6783267u);
r6=LD(u32,4,(8u+r2),6783270u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,6783275u);
if(sf)goto L67813e;
L678131:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r6),6783281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67813e;
L678136:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6783289u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L678186;
L67813e:steps+=16;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6783294u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(16u+r4),6783304u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6783316u);
r0=(4294967295u+r1);
r1=LD(u32,4,(24u+r4),6783323u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6783327u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6783327u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r6),6783329u);
r1=LD(u32,4,(16u+r4),6783332u);
r2=(0u+r2+(r2<<2));
r0=(0u+r0+(r2<<3));
r7=r7;
L678170:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6783344u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67817a;
L678175:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6783349u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6781b6;
L67817a:steps+=3;
r0=LD(u32,4,(36u+r0),6783354u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6783344u;goto out_flags;}goto L678170;}
L678181:steps+=1;
r0=7246112u;
L678186:steps+=12;
r2=LD(u32,4,(0u+r0),6783366u);
r1=LD(u32,4,(8u+r3),6783368u);
ST(u32,4,(0u+r1),r2,6783371u);
r2=LD(u32,4,(8u+r0),6783373u);
ST(u32,4,(8u+r1),r2,6783376u);
r0=LD(u32,4,(12u+r0),6783379u);
ST(u32,4,(12u+r1),r0,6783382u);
{u32 x=LD(u32,4,(8u+r3),6783385u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783385u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r3),6783391u);
r6=LD(u32,4,(8u+r2),6783394u);
if((sf^of))goto L6781bb;
L6781a7:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r6),6783399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6781bb;
L6781ac:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6783409u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6781f6;
L6781b6:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6783366u;goto out_flags;}goto L678186;}
L6781bb:steps+=13;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6783419u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=(4294967295u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=6783442u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6783442u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),6783444u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
r1=(0u+r1);
L6781e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6783456u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6781ea;
L6781e5:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6783461u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678234;
L6781ea:steps+=3;
r0=LD(u32,4,(36u+r0),6783466u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6783456u;goto out_flags;}goto L6781e0;}
L6781f1:steps+=1;
r0=7246112u;
L6781f6:steps+=12;
r2=LD(u32,4,(0u+r0),6783478u);
r1=LD(u32,4,(8u+r3),6783480u);
ST(u32,4,(0u+r1),r2,6783483u);
r2=LD(u32,4,(8u+r0),6783485u);
ST(u32,4,(8u+r1),r2,6783488u);
r0=LD(u32,4,(12u+r0),6783491u);
ST(u32,4,(12u+r1),r0,6783494u);
{u32 x=LD(u32,4,(8u+r3),6783497u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783497u);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6783501u);r4=p;}
r0=4294967294u;
r1=r3;
{u32 t=6782688u,p=r4-4;ST(u32,4,p,6783515u,6783510u);r4=p;pc=t;goto out;}
L67821b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678239;
L678222:steps+=2;
r0=LD(u32,4,(16u+r4),6783522u);
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6783531u,6783526u);r4=p;pc=t;goto out;}
L67822b:steps+=2;
r0=r7;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6783538u,6783533u);r4=p;pc=t;goto out;}
L678232:steps+=1;
goto L67828b;
L678234:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6783478u;goto out_flags;}goto L6781f6;}
L678239:steps+=5;
r2=LD(u32,4,(12u+r3),6783545u);
{u32 x=LD(u32,4,(8u+r3),6783548u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783548u);}
r7=LD(u32,4,(16u+r5),6783552u);
r6=LD(u32,4,(8u+r2),6783555u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6783563u,6783558u);r4=p;pc=t;goto out;}
L67824b:steps+=12;
r2=LD(u32,4,(0u+r0),6783563u);
r1=LD(u32,4,(8u+r3),6783565u);
ST(u32,4,(0u+r1),r2,6783568u);
r2=LD(u32,4,(8u+r0),6783570u);
ST(u32,4,(8u+r1),r2,6783573u);
r0=LD(u32,4,(12u+r0),6783576u);
ST(u32,4,(12u+r1),r0,6783579u);
{u32 x=LD(u32,4,(8u+r3),6783582u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783582u);}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6783586u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6782688u,p=r4-4;ST(u32,4,p,6783598u,6783593u);r4=p;pc=t;goto out;}
L67826e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678287;
L678275:steps+=2;
r0=LD(u32,4,(16u+r4),6783605u);
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6783614u,6783609u);r4=p;pc=t;goto out;}
L67827e:steps+=2;
r0=r7;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6783621u,6783616u);r4=p;pc=t;goto out;}
L678285:steps+=1;
goto L67828b;
L678287:steps+=1;
{u32 x=LD(u32,4,(8u+r3),6783623u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783623u);}
L67828b:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6783627u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(16u+r4),6783632u);
if(zf)goto L67868e;
L67829a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r3),6783644u);
r6=LD(u32,4,(8u+r1),6783647u);
if((sf^of))goto L6782b3;
L6782a4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r6),6783652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6782b3;
L6782a9:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6783662u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6782eb;
L6782b3:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6783667u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=(4294967295u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=6783690u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6783690u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r6),6783692u);
r2=(0u+r2+(r2<<2));
r0=(0u+r0+(r2<<3));
L6782d5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6783701u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6782df;
L6782da:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6783706u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67833e;
L6782df:steps+=3;
r0=LD(u32,4,(36u+r0),6783711u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6783701u;goto out_flags;}goto L6782d5;}
L6782e6:steps+=1;
r0=7246112u;
L6782eb:steps+=23;
r2=LD(u32,4,(0u+r0),6783723u);
r1=LD(u32,4,(8u+r3),6783725u);
ST(u32,4,(0u+r1),r2,6783728u);
r2=LD(u32,4,(8u+r0),6783730u);
ST(u32,4,(8u+r1),r2,6783733u);
r0=LD(u32,4,(12u+r0),6783736u);
ST(u32,4,(12u+r1),r0,6783739u);
r1=16u;
{u32 x=LD(u32,4,(8u+r3),6783747u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783747u);}
r0=LD(u32,4,(8u+r3),6783750u);
r2=LD(u32,4,(4294967280u+r0),6783753u);
ST(u32,4,(0u+r0),r2,6783756u);
r2=LD(u32,4,(4294967288u+r0),6783758u);
ST(u32,4,(8u+r0),r2,6783761u);
r2=LD(u32,4,(4294967292u+r0),6783764u);
ST(u32,4,(12u+r0),r2,6783767u);
{u32 x=LD(u32,4,(8u+r3),6783770u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783770u);}
r0=LD(u32,4,(16u+r5),6783773u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r3),6783779u);
r7=LD(u32,4,(8u+r3),6783782u);
r6=LD(u32,4,(8u+r1),6783785u);
if(sf)goto L678343;
L67832e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r6),6783790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L678343;
L678333:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6783798u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(16u+r5),6783801u);
goto L67838d;
L67833e:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6783723u;goto out_flags;}goto L6782eb;}
L678343:steps+=16;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6783811u)))<<0)&255u);
r2=LD(u32,4,(16u+r5),6783814u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=(4294967295u+r2);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6783840u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6783840u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),6783842u);
r6=LD(u32,4,(16u+r5),6783845u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
r7=r7;
L678370:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6783856u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678381;
L678375:steps+=3;
r1=(4294967295u+r6);
{u32 x=LD(u32,4,(8u+r0),6783864u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6783f5;
L678381:steps+=3;
r0=LD(u32,4,(36u+r0),6783873u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6783856u;goto out_flags;}goto L678370;}
L678388:steps+=1;
r0=7246112u;
L67838d:steps+=9;
r2=LD(u32,4,(0u+r0),6783885u);
ST(u32,4,(0u+r7),r2,6783887u);
r1=LD(u32,4,(8u+r0),6783889u);
ST(u32,4,(8u+r7),r1,6783892u);
r2=LD(u32,4,(12u+r0),6783895u);
r0=LD(u32,4,(16u+r4),6783898u);
ST(u32,4,(12u+r7),r2,6783902u);
{u32 x=LD(u32,4,(8u+r3),6783905u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6783905u);}
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6783914u,6783909u);r4=p;pc=t;goto out;}
L6783aa:steps+=3;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6783924u,6783919u);r4=p;pc=t;goto out;}
L6783b4:steps+=3;
r7=LD(u32,4,(12u+r5),6783924u);
ST(u32,4,(16u+r4),r6,6783927u);
goto L6783c0;
L6783c0:steps+=5;
r0=(4294967295u+r7);
ST(u32,4,(24u+r4),r0,6783939u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,6783948u);
L6783d0:steps+=7;
{u32 x=LD(u32,4,(20u+r4),6783952u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6783952u);}
{u32 x=LD(u32,4,(24u+r4),6783957u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6783957u);}
r1=LD(u32,4,(12u+r3),6783962u);
r6=LD(u32,4,(8u+r1),6783965u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6783fa;
L6783e7:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r6),6783975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6783fa;
L6783ec:steps+=3;
r0=LD(u32,4,(16u+r6),6783980u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6783983u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L678436;
L6783f5:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6783885u;goto out_flags;}goto L67838d;}
L6783fa:steps+=13;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6783994u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6784014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6784018u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6784018u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r6),6784020u);
r2=(0u+r2+(r2<<2));
r0=(0u+r0+(r2<<3));
r1=(0u+r1);
L678420:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6784032u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67842a;
L678425:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6784037u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678472;
L67842a:steps+=3;
r0=LD(u32,4,(36u+r0),6784042u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6784032u;goto out_flags;}goto L678420;}
L678431:steps+=1;
r0=7246112u;
L678436:steps+=12;
r2=LD(u32,4,(0u+r0),6784054u);
r1=LD(u32,4,(8u+r3),6784056u);
ST(u32,4,(0u+r1),r2,6784059u);
r2=LD(u32,4,(8u+r0),6784061u);
ST(u32,4,(8u+r1),r2,6784064u);
r0=LD(u32,4,(12u+r0),6784067u);
ST(u32,4,(12u+r1),r0,6784070u);
{u32 x=LD(u32,4,(8u+r3),6784073u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6784073u);}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6784077u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6782688u,p=r4-4;ST(u32,4,p,6784089u,6784084u);r4=p;pc=t;goto out;}
L678459:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678477;
L678460:steps+=2;
{u32 x=r7,y=(LD(u32,4,(16u+r5),6784096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L678695;
L678469:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6784105u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6784105u);}
{if(steps>=X->end){pc=6783952u;goto out_flags;}goto L6783d0;}
L678472:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6784054u;goto out_flags;}goto L678436;}
L678477:steps+=6;
r0=LD(u32,4,(16u+r4),6784119u);
r1=(4294967295u+r0);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r1,6784129u);
ST(u32,4,(24u+r4),r0,6784133u);
r4=(0u+r4);
L678490:steps+=9;
r0=LD(u32,4,(16u+r4),6784144u);
{u32 x=LD(u32,4,(24u+r4),6784148u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6784148u);}
{u32 x=LD(u32,4,(20u+r4),6784153u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6784153u);}
r2=LD(u32,4,(12u+r3),6784158u);
r6=LD(u32,4,(8u+r2),6784161u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6784169u);
if((sf^of))goto L6784c1;
L6784af:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r6),6784175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6784c1;
L6784b4:steps+=4;
r0=LD(u32,4,(16u+r6),6784180u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6784183u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(16u+r4),6784187u);
goto L6784fe;
L6784c1:steps+=13;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6784193u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6784213u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6784217u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6784217u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),6784219u);
r6=LD(u32,4,(16u+r4),6784222u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
L6784e8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6784232u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6784f2;
L6784ed:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6784237u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67853c;
L6784f2:steps+=3;
r0=LD(u32,4,(36u+r0),6784242u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6784232u;goto out_flags;}goto L6784e8;}
L6784f9:steps+=1;
r0=7246112u;
L6784fe:steps+=12;
r2=LD(u32,4,(0u+r0),6784254u);
r1=LD(u32,4,(8u+r3),6784256u);
ST(u32,4,(0u+r1),r2,6784259u);
r2=LD(u32,4,(8u+r0),6784261u);
ST(u32,4,(8u+r1),r2,6784264u);
r0=LD(u32,4,(12u+r0),6784267u);
ST(u32,4,(12u+r1),r0,6784270u);
{u32 x=LD(u32,4,(8u+r3),6784273u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6784273u);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6784277u);r4=p;}
r0=4294967293u;
r1=r3;
{u32 t=6782688u,p=r4-4;ST(u32,4,p,6784291u,6784286u);r4=p;pc=t;goto out;}
L678523:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678541;
L67852a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),6784298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678695;
L678533:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6784307u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6784307u);}
{if(steps>=X->end){pc=6784144u;goto out_flags;}goto L678490;}
L67853c:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6784254u;goto out_flags;}goto L6784fe;}
L678541:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678558;
L678545:steps+=2;
r0=r7;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6784332u,6784327u);r4=p;pc=t;goto out;}
L67854c:steps+=2;
r0=r6;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6784339u,6784334u);r4=p;pc=t;goto out;}
L678553:steps+=1;
{if(steps>=X->end){pc=6783936u;goto out_flags;}goto L6783c0;}
L678558:steps+=7;
{u32 x=LD(u32,4,(8u+r3),6784344u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6784344u);}
r0=LD(u32,4,(16u+r5),6784348u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r3),6784354u);
r1=LD(u32,4,(8u+r3),6784357u);
r6=LD(u32,4,(8u+r2),6784360u);
if(sf)goto L67857a;
L67856d:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r6),6784365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67857a;
L678572:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6784373u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6785bd;
L67857a:steps+=14;
r1=1u;
r2=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6784385u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6784403u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6784403u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),6784405u);
r0=(0u+r2+(r2<<2));
r2=LD(u32,4,(16u+r5),6784411u);
r0=(0u+r1+(r0<<3));
L6785a1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6784417u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6785ae;
L6785a6:steps+=3;
r1=(4294967295u+r2);
{u32 x=LD(u32,4,(8u+r0),6784425u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6785ea;
L6785ae:steps+=3;
r0=LD(u32,4,(36u+r0),6784430u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6784417u;goto out_flags;}goto L6785a1;}
L6785b5:steps+=1;
r0=7246112u;
L6785ba:steps+=1;
r1=LD(u32,4,(8u+r3),6784442u);
L6785bd:steps+=11;
r2=LD(u32,4,(0u+r0),6784445u);
ST(u32,4,(0u+r1),r2,6784447u);
r2=LD(u32,4,(8u+r0),6784449u);
ST(u32,4,(8u+r1),r2,6784452u);
r0=LD(u32,4,(12u+r0),6784455u);
ST(u32,4,(12u+r1),r0,6784458u);
{u32 x=LD(u32,4,(8u+r3),6784461u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6784461u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r3),6784467u);
r6=LD(u32,4,(8u+r2),6784470u);
if((sf^of))goto L6785ef;
L6785db:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r6),6784475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6785ef;
L6785e0:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6784485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L678627;
L6785ea:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6784442u;goto out_flags;}goto L6785ba;}
L6785ef:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6784495u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=(4294967295u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=6784518u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6784518u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),6784520u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
L678611:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6784529u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67861b;
L678616:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6784534u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67866a;
L67861b:steps+=3;
r0=LD(u32,4,(36u+r0),6784539u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6784529u;goto out_flags;}goto L678611;}
L678622:steps+=1;
r0=7246112u;
L678627:steps+=11;
r2=LD(u32,4,(0u+r0),6784551u);
r1=LD(u32,4,(8u+r3),6784553u);
r6=LD(u32,4,(16u+r5),6784556u);
ST(u32,4,(0u+r1),r2,6784559u);
r2=LD(u32,4,(8u+r0),6784561u);
ST(u32,4,(8u+r1),r2,6784564u);
r0=LD(u32,4,(12u+r0),6784567u);
ST(u32,4,(12u+r1),r0,6784570u);
{u32 x=LD(u32,4,(8u+r3),6784573u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6784573u);}
r0=(4294967295u+r6);
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6784585u,6784580u);r4=p;pc=t;goto out;}
L678649:steps+=2;
r0=r7;
{u32 t=6651360u,p=r4-4;ST(u32,4,p,6784592u,6784587u);r4=p;pc=t;goto out;}
L678650:steps+=7;
r0=LD(u32,4,(12u+r5),6784592u);
r1=r6;
r2=r7;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67866f;
L67865f:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(2u+r7);
ST(u32,4,(12u+r5),r1,6784613u);
goto L67867a;
L67866a:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6784551u;goto out_flags;}goto L678627;}
L67866f:steps+=4;
r0=(1u+r7);
r7=r6;
r6=(4294967294u+r0);
ST(u32,4,(16u+r5),r6,6784631u);
L67867a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6784634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6784636u);r4=p;}
{u32 t=6782928u,p=r4-4;ST(u32,4,p,6784642u,6784637u);r4=p;pc=t;goto out;}
L678682:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6784645u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6782960u;goto out_flags;}goto L677ff0;}
L67868e:steps+=6;
{u32 x=LD(u32,4,r4,6784654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6784655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6784656u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6784659u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6784660u);r4+=4;goto out;}
L678695:steps+=3;
{u32 x=7427352u,p=r4-4;ST(u32,4,p,x,6784661u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6784673u,6784668u);r4=p;pc=t;goto out;}
L6786a1:steps+=1;
X->fpc=6784673u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
