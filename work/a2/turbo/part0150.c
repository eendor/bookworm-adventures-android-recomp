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
u32 a2_f68bdb1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864305u:goto L68bdb1;
case 6864317u:goto L68bdbd;
case 6864327u:goto L68bdc7;
case 6864350u:goto L68bdde;
case 6864359u:goto L68bde7;
case 6864365u:goto L68bded;
case 6864369u:goto L68bdf1;
case 6864373u:goto L68bdf5;
case 6864382u:goto L68bdfe;
case 6864388u:goto L68be04;
case 6864401u:goto L68be11;
case 6864415u:goto L68be1f;
case 6864431u:goto L68be2f;
case 6864437u:goto L68be35;
case 6864438u:goto L68be36;
case 6864450u:goto L68be42;
case 6864457u:goto L68be49;
default:goto out_flags;}
L68bdb1:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6864305u);r4=p;}
r0=7057706u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6864317u,6864312u);r4=p;pc=t;goto out;}
L68bdbd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6864317u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6864327u,6864322u);r4=p;pc=t;goto out;}
L68bdc7:steps+=5;
r6=LD(u32,4,(7782360u),6864327u);
{u32 x=LD(u32,4,(4294967292u+r5),6864333u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6864333u);}
r1=7782420u;
ST(u32,4,(4294967280u+r5),r6,6864342u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6864350u,6864345u);r4=p;pc=t;goto out;}
L68bdde:steps+=3;
r1=LD(u32,4,(8u+r5),6864350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864353u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6864359u,6864354u);r4=p;pc=t;goto out;}
L68bde7:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68be36;
L68bded:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68bdf5;
L68bdf1:steps+=2;
r7=r6;
goto L68be36;
L68bdf5:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864376u);r4=p;}
{u32 t=6855795u,p=r4-4;ST(u32,4,p,6864382u,6864377u);r4=p;pc=t;goto out;}
L68bdfe:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6864385u);r4+=4;r1=x;}
if(!zf)goto L68be1f;
L68be04:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6864388u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6864401u,6864396u);r4=p;pc=t;goto out;}
L68be11:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6864401u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864409u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6864415u,6864410u);r4=p;pc=t;goto out;}
L68be1f:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6864415u);
r1=r7;
ST(u32,4,(7782360u),r7,6864420u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6864431u,6864426u);r4=p;pc=t;goto out;}
L68be2f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6864431u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6864437u,6864432u);r4=p;pc=t;goto out;}
L68be35:steps+=1;
{u32 x=LD(u32,4,r4,6864437u);r4+=4;r1=x;}
L68be36:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6864438u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6864438u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6864450u,6864445u);r4=p;pc=t;goto out;}
L68be42:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6864457u,6864452u);r4=p;pc=t;goto out;}
L68be49:steps+=1;
{pc=LD(u32,4,r4,6864457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68be4a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864458u:goto L68be4a;
case 6864470u:goto L68be56;
case 6864480u:goto L68be60;
case 6864503u:goto L68be77;
case 6864512u:goto L68be80;
case 6864518u:goto L68be86;
case 6864522u:goto L68be8a;
case 6864526u:goto L68be8e;
case 6864535u:goto L68be97;
case 6864541u:goto L68be9d;
case 6864554u:goto L68beaa;
case 6864568u:goto L68beb8;
case 6864584u:goto L68bec8;
case 6864590u:goto L68bece;
case 6864591u:goto L68becf;
case 6864603u:goto L68bedb;
case 6864610u:goto L68bee2;
default:goto out_flags;}
L68be4a:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6864458u);r4=p;}
r0=7057741u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6864470u,6864465u);r4=p;pc=t;goto out;}
L68be56:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6864470u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6864480u,6864475u);r4=p;pc=t;goto out;}
L68be60:steps+=5;
r6=LD(u32,4,(7782364u),6864480u);
{u32 x=LD(u32,4,(4294967292u+r5),6864486u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6864486u);}
r1=7782392u;
ST(u32,4,(4294967280u+r5),r6,6864495u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6864503u,6864498u);r4=p;pc=t;goto out;}
L68be77:steps+=3;
r1=LD(u32,4,(8u+r5),6864503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864506u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6864512u,6864507u);r4=p;pc=t;goto out;}
L68be80:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68becf;
L68be86:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68be8e;
L68be8a:steps+=2;
r7=r6;
goto L68becf;
L68be8e:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864529u);r4=p;}
{u32 t=6855862u,p=r4-4;ST(u32,4,p,6864535u,6864530u);r4=p;pc=t;goto out;}
L68be97:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6864538u);r4+=4;r1=x;}
if(!zf)goto L68beb8;
L68be9d:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6864541u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6864554u,6864549u);r4=p;pc=t;goto out;}
L68beaa:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6864554u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864562u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6864568u,6864563u);r4=p;pc=t;goto out;}
L68beb8:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6864568u);
r1=r7;
ST(u32,4,(7782364u),r7,6864573u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6864584u,6864579u);r4=p;pc=t;goto out;}
L68bec8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6864584u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6864590u,6864585u);r4=p;pc=t;goto out;}
L68bece:steps+=1;
{u32 x=LD(u32,4,r4,6864590u);r4+=4;r1=x;}
L68becf:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6864591u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6864591u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6864603u,6864598u);r4=p;pc=t;goto out;}
L68bedb:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6864610u,6864605u);r4=p;pc=t;goto out;}
L68bee2:steps+=1;
{pc=LD(u32,4,r4,6864610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68bee3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864611u:goto L68bee3;
case 6864623u:goto L68beef;
case 6864633u:goto L68bef9;
case 6864656u:goto L68bf10;
case 6864665u:goto L68bf19;
case 6864671u:goto L68bf1f;
case 6864675u:goto L68bf23;
case 6864679u:goto L68bf27;
case 6864688u:goto L68bf30;
case 6864694u:goto L68bf36;
case 6864707u:goto L68bf43;
case 6864721u:goto L68bf51;
case 6864737u:goto L68bf61;
case 6864743u:goto L68bf67;
case 6864744u:goto L68bf68;
case 6864756u:goto L68bf74;
case 6864763u:goto L68bf7b;
default:goto out_flags;}
L68bee3:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6864611u);r4=p;}
r0=7057776u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6864623u,6864618u);r4=p;pc=t;goto out;}
L68beef:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6864623u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6864633u,6864628u);r4=p;pc=t;goto out;}
L68bef9:steps+=5;
r6=LD(u32,4,(7782368u),6864633u);
{u32 x=LD(u32,4,(4294967292u+r5),6864639u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6864639u);}
r1=7782396u;
ST(u32,4,(4294967280u+r5),r6,6864648u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6864656u,6864651u);r4=p;pc=t;goto out;}
L68bf10:steps+=3;
r1=LD(u32,4,(8u+r5),6864656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864659u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6864665u,6864660u);r4=p;pc=t;goto out;}
L68bf19:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68bf68;
L68bf1f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68bf27;
L68bf23:steps+=2;
r7=r6;
goto L68bf68;
L68bf27:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864682u);r4=p;}
{u32 t=6855929u,p=r4-4;ST(u32,4,p,6864688u,6864683u);r4=p;pc=t;goto out;}
L68bf30:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6864691u);r4+=4;r1=x;}
if(!zf)goto L68bf51;
L68bf36:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6864694u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6864707u,6864702u);r4=p;pc=t;goto out;}
L68bf43:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6864707u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864715u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6864721u,6864716u);r4=p;pc=t;goto out;}
L68bf51:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6864721u);
r1=r7;
ST(u32,4,(7782368u),r7,6864726u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6864737u,6864732u);r4=p;pc=t;goto out;}
L68bf61:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6864737u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6864743u,6864738u);r4=p;pc=t;goto out;}
L68bf67:steps+=1;
{u32 x=LD(u32,4,r4,6864743u);r4+=4;r1=x;}
L68bf68:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6864744u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6864744u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6864756u,6864751u);r4=p;pc=t;goto out;}
L68bf74:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6864763u,6864758u);r4=p;pc=t;goto out;}
L68bf7b:steps+=1;
{pc=LD(u32,4,r4,6864763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68bf7c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864764u:goto L68bf7c;
case 6864776u:goto L68bf88;
case 6864786u:goto L68bf92;
case 6864809u:goto L68bfa9;
case 6864818u:goto L68bfb2;
case 6864824u:goto L68bfb8;
case 6864828u:goto L68bfbc;
case 6864832u:goto L68bfc0;
case 6864841u:goto L68bfc9;
case 6864847u:goto L68bfcf;
case 6864860u:goto L68bfdc;
case 6864874u:goto L68bfea;
case 6864890u:goto L68bffa;
case 6864896u:goto L68c000;
case 6864897u:goto L68c001;
case 6864909u:goto L68c00d;
case 6864916u:goto L68c014;
default:goto out_flags;}
L68bf7c:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6864764u);r4=p;}
r0=7057811u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6864776u,6864771u);r4=p;pc=t;goto out;}
L68bf88:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6864776u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6864786u,6864781u);r4=p;pc=t;goto out;}
L68bf92:steps+=5;
r6=LD(u32,4,(7782372u),6864786u);
{u32 x=LD(u32,4,(4294967292u+r5),6864792u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6864792u);}
r1=7782444u;
ST(u32,4,(4294967280u+r5),r6,6864801u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6864809u,6864804u);r4=p;pc=t;goto out;}
L68bfa9:steps+=3;
r1=LD(u32,4,(8u+r5),6864809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864812u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6864818u,6864813u);r4=p;pc=t;goto out;}
L68bfb2:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c001;
L68bfb8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68bfc0;
L68bfbc:steps+=2;
r7=r6;
goto L68c001;
L68bfc0:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864835u);r4=p;}
{u32 t=6856362u,p=r4-4;ST(u32,4,p,6864841u,6864836u);r4=p;pc=t;goto out;}
L68bfc9:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6864844u);r4+=4;r1=x;}
if(!zf)goto L68bfea;
L68bfcf:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6864847u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6864860u,6864855u);r4=p;pc=t;goto out;}
L68bfdc:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6864860u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864868u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6864874u,6864869u);r4=p;pc=t;goto out;}
L68bfea:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6864874u);
r1=r7;
ST(u32,4,(7782372u),r7,6864879u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6864890u,6864885u);r4=p;pc=t;goto out;}
L68bffa:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6864890u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6864896u,6864891u);r4=p;pc=t;goto out;}
L68c000:steps+=1;
{u32 x=LD(u32,4,r4,6864896u);r4+=4;r1=x;}
L68c001:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6864897u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6864897u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6864909u,6864904u);r4=p;pc=t;goto out;}
L68c00d:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6864916u,6864911u);r4=p;pc=t;goto out;}
L68c014:steps+=1;
{pc=LD(u32,4,r4,6864916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68c015(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864917u:goto L68c015;
case 6864929u:goto L68c021;
case 6864939u:goto L68c02b;
case 6864962u:goto L68c042;
case 6864971u:goto L68c04b;
case 6864977u:goto L68c051;
case 6864981u:goto L68c055;
case 6864985u:goto L68c059;
case 6864994u:goto L68c062;
case 6865000u:goto L68c068;
case 6865013u:goto L68c075;
case 6865027u:goto L68c083;
case 6865043u:goto L68c093;
case 6865049u:goto L68c099;
case 6865050u:goto L68c09a;
case 6865062u:goto L68c0a6;
case 6865069u:goto L68c0ad;
default:goto out_flags;}
L68c015:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6864917u);r4=p;}
r0=7057846u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6864929u,6864924u);r4=p;pc=t;goto out;}
L68c021:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6864929u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6864939u,6864934u);r4=p;pc=t;goto out;}
L68c02b:steps+=5;
r6=LD(u32,4,(7782376u),6864939u);
{u32 x=LD(u32,4,(4294967292u+r5),6864945u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6864945u);}
r1=7782468u;
ST(u32,4,(4294967280u+r5),r6,6864954u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6864962u,6864957u);r4=p;pc=t;goto out;}
L68c042:steps+=3;
r1=LD(u32,4,(8u+r5),6864962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864965u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6864971u,6864966u);r4=p;pc=t;goto out;}
L68c04b:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c09a;
L68c051:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c059;
L68c055:steps+=2;
r7=r6;
goto L68c09a;
L68c059:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864988u);r4=p;}
{u32 t=6856429u,p=r4-4;ST(u32,4,p,6864994u,6864989u);r4=p;pc=t;goto out;}
L68c062:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6864997u);r4+=4;r1=x;}
if(!zf)goto L68c083;
L68c068:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6865000u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6865013u,6865008u);r4=p;pc=t;goto out;}
L68c075:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6865013u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865021u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6865027u,6865022u);r4=p;pc=t;goto out;}
L68c083:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6865027u);
r1=r7;
ST(u32,4,(7782376u),r7,6865032u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6865043u,6865038u);r4=p;pc=t;goto out;}
L68c093:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6865043u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6865049u,6865044u);r4=p;pc=t;goto out;}
L68c099:steps+=1;
{u32 x=LD(u32,4,r4,6865049u);r4+=4;r1=x;}
L68c09a:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6865050u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6865050u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6865062u,6865057u);r4=p;pc=t;goto out;}
L68c0a6:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6865069u,6865064u);r4=p;pc=t;goto out;}
L68c0ad:steps+=1;
{pc=LD(u32,4,r4,6865069u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68c0ae(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6865070u:goto L68c0ae;
case 6865082u:goto L68c0ba;
case 6865092u:goto L68c0c4;
case 6865115u:goto L68c0db;
case 6865124u:goto L68c0e4;
case 6865130u:goto L68c0ea;
case 6865134u:goto L68c0ee;
case 6865138u:goto L68c0f2;
case 6865147u:goto L68c0fb;
case 6865153u:goto L68c101;
case 6865166u:goto L68c10e;
case 6865180u:goto L68c11c;
case 6865196u:goto L68c12c;
case 6865202u:goto L68c132;
case 6865203u:goto L68c133;
case 6865215u:goto L68c13f;
case 6865222u:goto L68c146;
default:goto out_flags;}
L68c0ae:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6865070u);r4=p;}
r0=7057881u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6865082u,6865077u);r4=p;pc=t;goto out;}
L68c0ba:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6865082u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6865092u,6865087u);r4=p;pc=t;goto out;}
L68c0c4:steps+=5;
r6=LD(u32,4,(7782380u),6865092u);
{u32 x=LD(u32,4,(4294967292u+r5),6865098u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6865098u);}
r1=7782388u;
ST(u32,4,(4294967280u+r5),r6,6865107u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865115u,6865110u);r4=p;pc=t;goto out;}
L68c0db:steps+=3;
r1=LD(u32,4,(8u+r5),6865115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865118u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6865124u,6865119u);r4=p;pc=t;goto out;}
L68c0e4:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c133;
L68c0ea:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c0f2;
L68c0ee:steps+=2;
r7=r6;
goto L68c133;
L68c0f2:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865141u);r4=p;}
{u32 t=6856496u,p=r4-4;ST(u32,4,p,6865147u,6865142u);r4=p;pc=t;goto out;}
L68c0fb:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6865150u);r4+=4;r1=x;}
if(!zf)goto L68c11c;
L68c101:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6865153u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6865166u,6865161u);r4=p;pc=t;goto out;}
L68c10e:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6865166u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865174u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6865180u,6865175u);r4=p;pc=t;goto out;}
L68c11c:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6865180u);
r1=r7;
ST(u32,4,(7782380u),r7,6865185u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6865196u,6865191u);r4=p;pc=t;goto out;}
L68c12c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6865196u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6865202u,6865197u);r4=p;pc=t;goto out;}
L68c132:steps+=1;
{u32 x=LD(u32,4,r4,6865202u);r4+=4;r1=x;}
L68c133:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6865203u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6865203u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6865215u,6865210u);r4=p;pc=t;goto out;}
L68c13f:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6865222u,6865217u);r4=p;pc=t;goto out;}
L68c146:steps+=1;
{pc=LD(u32,4,r4,6865222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68c147(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6865223u:goto L68c147;
case 6865235u:goto L68c153;
case 6865249u:goto L68c161;
case 6865254u:goto L68c166;
case 6865261u:goto L68c16d;
case 6865266u:goto L68c172;
case 6865277u:goto L68c17d;
case 6865281u:goto L68c181;
case 6865283u:goto L68c183;
case 6865293u:goto L68c18d;
case 6865303u:goto L68c197;
case 6865308u:goto L68c19c;
case 6865318u:goto L68c1a6;
case 6865328u:goto L68c1b0;
case 6865338u:goto L68c1ba;
case 6865341u:goto L68c1bd;
case 6865346u:goto L68c1c2;
case 6865351u:goto L68c1c7;
case 6865358u:goto L68c1ce;
case 6865363u:goto L68c1d3;
case 6865374u:goto L68c1de;
case 6865378u:goto L68c1e2;
case 6865380u:goto L68c1e4;
case 6865390u:goto L68c1ee;
case 6865400u:goto L68c1f8;
case 6865405u:goto L68c1fd;
case 6865415u:goto L68c207;
case 6865425u:goto L68c211;
case 6865435u:goto L68c21b;
case 6865438u:goto L68c21e;
case 6865442u:goto L68c222;
case 6865447u:goto L68c227;
case 6865454u:goto L68c22e;
case 6865459u:goto L68c233;
case 6865470u:goto L68c23e;
case 6865474u:goto L68c242;
case 6865476u:goto L68c244;
case 6865486u:goto L68c24e;
case 6865496u:goto L68c258;
case 6865501u:goto L68c25d;
case 6865511u:goto L68c267;
case 6865521u:goto L68c271;
case 6865531u:goto L68c27b;
case 6865534u:goto L68c27e;
case 6865543u:goto L68c287;
case 6865548u:goto L68c28c;
case 6865555u:goto L68c293;
case 6865568u:goto L68c2a0;
case 6865577u:goto L68c2a9;
case 6865579u:goto L68c2ab;
case 6865593u:goto L68c2b9;
case 6865603u:goto L68c2c3;
case 6865608u:goto L68c2c8;
case 6865618u:goto L68c2d2;
case 6865628u:goto L68c2dc;
case 6865638u:goto L68c2e6;
case 6865641u:goto L68c2e9;
case 6865647u:goto L68c2ef;
case 6865654u:goto L68c2f6;
case 6865661u:goto L68c2fd;
case 6865666u:goto L68c302;
case 6865677u:goto L68c30d;
case 6865679u:goto L68c30f;
case 6865689u:goto L68c319;
case 6865699u:goto L68c323;
case 6865704u:goto L68c328;
case 6865714u:goto L68c332;
case 6865724u:goto L68c33c;
case 6865734u:goto L68c346;
case 6865737u:goto L68c349;
case 6865743u:goto L68c34f;
case 6865750u:goto L68c356;
case 6865757u:goto L68c35d;
case 6865762u:goto L68c362;
case 6865773u:goto L68c36d;
case 6865783u:goto L68c377;
case 6865793u:goto L68c381;
case 6865798u:goto L68c386;
case 6865808u:goto L68c390;
case 6865818u:goto L68c39a;
case 6865828u:goto L68c3a4;
case 6865831u:goto L68c3a7;
case 6865841u:goto L68c3b1;
case 6865847u:goto L68c3b7;
case 6865854u:goto L68c3be;
case 6865859u:goto L68c3c3;
case 6865870u:goto L68c3ce;
case 6865872u:goto L68c3d0;
case 6865882u:goto L68c3da;
case 6865892u:goto L68c3e4;
case 6865897u:goto L68c3e9;
case 6865907u:goto L68c3f3;
case 6865915u:goto L68c3fb;
case 6865925u:goto L68c405;
case 6865928u:goto L68c408;
case 6865934u:goto L68c40e;
case 6865938u:goto L68c412;
case 6865945u:goto L68c419;
case 6865950u:goto L68c41e;
case 6865961u:goto L68c429;
case 6865963u:goto L68c42b;
case 6865973u:goto L68c435;
case 6865983u:goto L68c43f;
case 6865988u:goto L68c444;
case 6865998u:goto L68c44e;
case 6866006u:goto L68c456;
case 6866016u:goto L68c460;
case 6866019u:goto L68c463;
case 6866025u:goto L68c469;
case 6866029u:goto L68c46d;
case 6866036u:goto L68c474;
case 6866053u:goto L68c485;
case 6866062u:goto L68c48e;
case 6866064u:goto L68c490;
case 6866078u:goto L68c49e;
case 6866088u:goto L68c4a8;
case 6866093u:goto L68c4ad;
case 6866103u:goto L68c4b7;
case 6866111u:goto L68c4bf;
case 6866121u:goto L68c4c9;
case 6866124u:goto L68c4cc;
case 6866130u:goto L68c4d2;
case 6866134u:goto L68c4d6;
case 6866141u:goto L68c4dd;
case 6866158u:goto L68c4ee;
case 6866167u:goto L68c4f7;
case 6866169u:goto L68c4f9;
case 6866183u:goto L68c507;
case 6866193u:goto L68c511;
case 6866198u:goto L68c516;
case 6866208u:goto L68c520;
case 6866216u:goto L68c528;
case 6866226u:goto L68c532;
case 6866229u:goto L68c535;
case 6866237u:goto L68c53d;
case 6866243u:goto L68c543;
case 6866250u:goto L68c54a;
case 6866267u:goto L68c55b;
case 6866276u:goto L68c564;
case 6866278u:goto L68c566;
case 6866292u:goto L68c574;
case 6866302u:goto L68c57e;
case 6866307u:goto L68c583;
case 6866317u:goto L68c58d;
case 6866325u:goto L68c595;
case 6866335u:goto L68c59f;
case 6866338u:goto L68c5a2;
case 6866344u:goto L68c5a8;
case 6866348u:goto L68c5ac;
case 6866355u:goto L68c5b3;
case 6866360u:goto L68c5b8;
case 6866371u:goto L68c5c3;
case 6866373u:goto L68c5c5;
case 6866383u:goto L68c5cf;
case 6866393u:goto L68c5d9;
case 6866398u:goto L68c5de;
case 6866408u:goto L68c5e8;
case 6866416u:goto L68c5f0;
case 6866426u:goto L68c5fa;
case 6866429u:goto L68c5fd;
case 6866436u:goto L68c604;
case 6866440u:goto L68c608;
case 6866447u:goto L68c60f;
case 6866452u:goto L68c614;
case 6866463u:goto L68c61f;
case 6866465u:goto L68c621;
case 6866475u:goto L68c62b;
case 6866485u:goto L68c635;
case 6866490u:goto L68c63a;
case 6866500u:goto L68c644;
case 6866508u:goto L68c64c;
case 6866518u:goto L68c656;
case 6866521u:goto L68c659;
case 6866526u:goto L68c65e;
default:goto out_flags;}
L68c147:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6865223u);r4=p;}
r0=7057948u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6865235u,6865230u);r4=p;pc=t;goto out;}
L68c153:steps+=5;
r7=LD(u32,4,(12u+r5),6865235u);
ST(u32,4,(4294967280u+r5),r7,6865238u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6865243u),y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6865243u);}
if(zf)goto L68c1bd;
L68c161:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6865249u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c19c;
L68c166:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6865254u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6865261u,6865256u);r4=p;pc=t;goto out;}
L68c16d:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6865263u);r4+=4;r1=x;}
if(zf)goto L68c181;
L68c172:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865266u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6865267u),p=r4-4;ST(u32,4,p,x,6865267u);r4=p;}
r1=r0;
{u32 t=6837052u,p=r4-4;ST(u32,4,p,6865277u,6865272u);r4=p;pc=t;goto out;}
L68c17d:steps+=2;
r6=r0;
goto L68c183;
L68c181:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68c183:steps+=2;
r1=7781736u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865293u,6865288u);r4=p;pc=t;goto out;}
L68c18d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865294u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865295u),p=r4-4;ST(u32,4,p,x,6865295u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865303u,6865298u);r4=p;pc=t;goto out;}
L68c197:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c1bd;
L68c19c:steps+=2;
r1=7781736u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865318u,6865313u);r4=p;pc=t;goto out;}
L68c1a6:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6865318u),p=r4-4;ST(u32,4,p,x,6865318u);r4=p;}
r6=r0;
{u32 t=6848606u,p=r4-4;ST(u32,4,p,6865328u,6865323u);r4=p;pc=t;goto out;}
L68c1b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865329u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865330u),p=r4-4;ST(u32,4,p,x,6865330u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865338u,6865333u);r4=p;pc=t;goto out;}
L68c1ba:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c1bd:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L68c21e;
L68c1c2:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6865346u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c1fd;
L68c1c7:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6865351u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6865358u,6865353u);r4=p;pc=t;goto out;}
L68c1ce:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6865360u);r4+=4;r1=x;}
if(zf)goto L68c1e2;
L68c1d3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865363u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6865364u),p=r4-4;ST(u32,4,p,x,6865364u);r4=p;}
r1=r0;
{u32 t=6837921u,p=r4-4;ST(u32,4,p,6865374u,6865369u);r4=p;pc=t;goto out;}
L68c1de:steps+=2;
r6=r0;
goto L68c1e4;
L68c1e2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68c1e4:steps+=2;
r1=7782416u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865390u,6865385u);r4=p;pc=t;goto out;}
L68c1ee:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865390u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865391u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865392u),p=r4-4;ST(u32,4,p,x,6865392u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865400u,6865395u);r4=p;pc=t;goto out;}
L68c1f8:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c21e;
L68c1fd:steps+=2;
r1=7782416u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865415u,6865410u);r4=p;pc=t;goto out;}
L68c207:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6865415u),p=r4-4;ST(u32,4,p,x,6865415u);r4=p;}
r6=r0;
{u32 t=6852981u,p=r4-4;ST(u32,4,p,6865425u,6865420u);r4=p;pc=t;goto out;}
L68c211:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865425u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865426u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865427u),p=r4-4;ST(u32,4,p,x,6865427u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865435u,6865430u);r4=p;pc=t;goto out;}
L68c21b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c21e:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c27e;
L68c222:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6865442u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c25d;
L68c227:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6865447u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6865454u,6865449u);r4=p;pc=t;goto out;}
L68c22e:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6865456u);r4+=4;r1=x;}
if(zf)goto L68c242;
L68c233:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865459u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6865460u),p=r4-4;ST(u32,4,p,x,6865460u);r4=p;}
r1=r0;
{u32 t=6837994u,p=r4-4;ST(u32,4,p,6865470u,6865465u);r4=p;pc=t;goto out;}
L68c23e:steps+=2;
r6=r0;
goto L68c244;
L68c242:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68c244:steps+=2;
r1=7782464u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865486u,6865481u);r4=p;pc=t;goto out;}
L68c24e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865487u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865488u),p=r4-4;ST(u32,4,p,x,6865488u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865496u,6865491u);r4=p;pc=t;goto out;}
L68c258:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c27e;
L68c25d:steps+=2;
r1=7782464u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865511u,6865506u);r4=p;pc=t;goto out;}
L68c267:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6865511u),p=r4-4;ST(u32,4,p,x,6865511u);r4=p;}
r6=r0;
{u32 t=6853134u,p=r4-4;ST(u32,4,p,6865521u,6865516u);r4=p;pc=t;goto out;}
L68c271:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865522u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865523u),p=r4-4;ST(u32,4,p,x,6865523u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865531u,6865526u);r4=p;pc=t;goto out;}
L68c27b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c27e:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6865538u);r4=p;}
{u32 x=LD(u32,4,r4,6865540u);r4+=4;r3=x;}
if(zf)goto L68c2e9;
L68c287:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6865543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c2c8;
L68c28c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6865548u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6865555u,6865550u);r4=p;pc=t;goto out;}
L68c293:steps+=6;
{u32 x=LD(u32,4,r4,6865555u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,6865558u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6865563u);
if(zf)goto L68c2ab;
L68c2a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865568u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6865569u),p=r4-4;ST(u32,4,p,x,6865569u);r4=p;}
{u32 t=6841147u,p=r4-4;ST(u32,4,p,6865577u,6865572u);r4=p;pc=t;goto out;}
L68c2a9:steps+=1;
r6=r0;
L68c2ab:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6865579u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6865579u);}
r1=7782436u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865593u,6865588u);r4=p;pc=t;goto out;}
L68c2b9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865594u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865595u),p=r4-4;ST(u32,4,p,x,6865595u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865603u,6865598u);r4=p;pc=t;goto out;}
L68c2c3:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c2e9;
L68c2c8:steps+=2;
r1=7782436u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865618u,6865613u);r4=p;pc=t;goto out;}
L68c2d2:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6865618u),p=r4-4;ST(u32,4,p,x,6865618u);r4=p;}
r6=r0;
{u32 t=6853287u,p=r4-4;ST(u32,4,p,6865628u,6865623u);r4=p;pc=t;goto out;}
L68c2dc:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865629u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865630u),p=r4-4;ST(u32,4,p,x,6865630u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865638u,6865633u);r4=p;pc=t;goto out;}
L68c2e6:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c2e9:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6865641u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c349;
L68c2ef:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r5),6865649u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c328;
L68c2f6:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6865654u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6865661u,6865656u);r4=p;pc=t;goto out;}
L68c2fd:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6865663u);r4+=4;r1=x;}
if(zf)goto L68c30f;
L68c302:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865666u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6865667u),p=r4-4;ST(u32,4,p,x,6865667u);r4=p;}
r1=r0;
{u32 t=6838027u,p=r4-4;ST(u32,4,p,6865677u,6865672u);r4=p;pc=t;goto out;}
L68c30d:steps+=1;
r6=r0;
L68c30f:steps+=2;
r1=7782432u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865689u,6865684u);r4=p;pc=t;goto out;}
L68c319:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865690u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865691u),p=r4-4;ST(u32,4,p,x,6865691u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865699u,6865694u);r4=p;pc=t;goto out;}
L68c323:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c349;
L68c328:steps+=2;
r1=7782432u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865714u,6865709u);r4=p;pc=t;goto out;}
L68c332:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6865714u),p=r4-4;ST(u32,4,p,x,6865714u);r4=p;}
r6=r0;
{u32 t=6853440u,p=r4-4;ST(u32,4,p,6865724u,6865719u);r4=p;pc=t;goto out;}
L68c33c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865725u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865726u),p=r4-4;ST(u32,4,p,x,6865726u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865734u,6865729u);r4=p;pc=t;goto out;}
L68c346:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c349:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6865737u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c3a7;
L68c34f:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r5),6865745u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c386;
L68c356:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6865750u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6865757u,6865752u);r4=p;pc=t;goto out;}
L68c35d:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6865759u);r4+=4;r1=x;}
if(zf)goto L68c36d;
L68c362:steps+=3;
ST(u32,4,(4u+r0),r6,6865762u);
ST(u32,4,(0u+r0),7232208u,6865765u);
r6=r0;
L68c36d:steps+=2;
r1=7782412u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865783u,6865778u);r4=p;pc=t;goto out;}
L68c377:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865784u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865785u),p=r4-4;ST(u32,4,p,x,6865785u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865793u,6865788u);r4=p;pc=t;goto out;}
L68c381:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c3a7;
L68c386:steps+=2;
r1=7782412u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865808u,6865803u);r4=p;pc=t;goto out;}
L68c390:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6865808u),p=r4-4;ST(u32,4,p,x,6865808u);r4=p;}
r6=r0;
{u32 t=6853593u,p=r4-4;ST(u32,4,p,6865818u,6865813u);r4=p;pc=t;goto out;}
L68c39a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865819u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865820u),p=r4-4;ST(u32,4,p,x,6865820u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865828u,6865823u);r4=p;pc=t;goto out;}
L68c3a4:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c3a7:steps+=4;
r7=LD(u32,4,(12u+r5),6865831u);
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(20u+r5),6865836u);
if(zf)goto L68c408;
L68c3b1:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c3e9;
L68c3b7:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6865847u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6865854u,6865849u);r4=p;pc=t;goto out;}
L68c3be:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6865856u);r4+=4;r1=x;}
if(zf)goto L68c3d0;
L68c3c3:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865859u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6865860u),p=r4-4;ST(u32,4,p,x,6865860u);r4=p;}
r1=r0;
{u32 t=6838121u,p=r4-4;ST(u32,4,p,6865870u,6865865u);r4=p;pc=t;goto out;}
L68c3ce:steps+=1;
r6=r0;
L68c3d0:steps+=2;
r1=7782452u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865882u,6865877u);r4=p;pc=t;goto out;}
L68c3da:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865883u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865884u),p=r4-4;ST(u32,4,p,x,6865884u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865892u,6865887u);r4=p;pc=t;goto out;}
L68c3e4:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c408;
L68c3e9:steps+=2;
r1=7782452u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865907u,6865902u);r4=p;pc=t;goto out;}
L68c3f3:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865907u);r4=p;}
r6=r0;
{u32 t=6853746u,p=r4-4;ST(u32,4,p,6865915u,6865910u);r4=p;pc=t;goto out;}
L68c3fb:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865916u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865917u),p=r4-4;ST(u32,4,p,x,6865917u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865925u,6865920u);r4=p;pc=t;goto out;}
L68c405:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c408:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c463;
L68c40e:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c444;
L68c412:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6865938u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6865945u,6865940u);r4=p;pc=t;goto out;}
L68c419:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6865947u);r4+=4;r1=x;}
if(zf)goto L68c42b;
L68c41e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865950u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6865951u),p=r4-4;ST(u32,4,p,x,6865951u);r4=p;}
r1=r0;
{u32 t=6838154u,p=r4-4;ST(u32,4,p,6865961u,6865956u);r4=p;pc=t;goto out;}
L68c429:steps+=1;
r6=r0;
L68c42b:steps+=2;
r1=7782456u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865973u,6865968u);r4=p;pc=t;goto out;}
L68c435:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865974u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6865975u),p=r4-4;ST(u32,4,p,x,6865975u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6865983u,6865978u);r4=p;pc=t;goto out;}
L68c43f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c463;
L68c444:steps+=2;
r1=7782456u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6865998u,6865993u);r4=p;pc=t;goto out;}
L68c44e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865998u);r4=p;}
r6=r0;
{u32 t=6853899u,p=r4-4;ST(u32,4,p,6866006u,6866001u);r4=p;pc=t;goto out;}
L68c456:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866007u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866008u),p=r4-4;ST(u32,4,p,x,6866008u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866016u,6866011u);r4=p;pc=t;goto out;}
L68c460:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c463:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c4cc;
L68c469:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c4ad;
L68c46d:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6866029u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866036u,6866031u);r4=p;pc=t;goto out;}
L68c474:steps+=6;
{u32 x=LD(u32,4,r4,6866036u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,6866039u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),10u,6866044u);
if(zf)goto L68c490;
L68c485:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866053u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866054u),p=r4-4;ST(u32,4,p,x,6866054u);r4=p;}
{u32 t=6842376u,p=r4-4;ST(u32,4,p,6866062u,6866057u);r4=p;pc=t;goto out;}
L68c48e:steps+=1;
r6=r0;
L68c490:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6866064u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6866064u);}
r1=7782420u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866078u,6866073u);r4=p;pc=t;goto out;}
L68c49e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866079u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866080u),p=r4-4;ST(u32,4,p,x,6866080u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866088u,6866083u);r4=p;pc=t;goto out;}
L68c4a8:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c4cc;
L68c4ad:steps+=2;
r1=7782420u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866103u,6866098u);r4=p;pc=t;goto out;}
L68c4b7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866103u);r4=p;}
r6=r0;
{u32 t=6864305u,p=r4-4;ST(u32,4,p,6866111u,6866106u);r4=p;pc=t;goto out;}
L68c4bf:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866112u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866113u),p=r4-4;ST(u32,4,p,x,6866113u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866121u,6866116u);r4=p;pc=t;goto out;}
L68c4c9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c4cc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c535;
L68c4d2:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c516;
L68c4d6:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6866134u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866141u,6866136u);r4=p;pc=t;goto out;}
L68c4dd:steps+=6;
{u32 x=LD(u32,4,r4,6866141u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,6866144u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),12u,6866149u);
if(zf)goto L68c4f9;
L68c4ee:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866158u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866159u),p=r4-4;ST(u32,4,p,x,6866159u);r4=p;}
{u32 t=6842440u,p=r4-4;ST(u32,4,p,6866167u,6866162u);r4=p;pc=t;goto out;}
L68c4f7:steps+=1;
r6=r0;
L68c4f9:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6866169u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6866169u);}
r1=7782392u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866183u,6866178u);r4=p;pc=t;goto out;}
L68c507:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866184u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866185u),p=r4-4;ST(u32,4,p,x,6866185u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866193u,6866188u);r4=p;pc=t;goto out;}
L68c511:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c535;
L68c516:steps+=2;
r1=7782392u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866208u,6866203u);r4=p;pc=t;goto out;}
L68c520:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866208u);r4=p;}
r6=r0;
{u32 t=6864458u,p=r4-4;ST(u32,4,p,6866216u,6866211u);r4=p;pc=t;goto out;}
L68c528:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866217u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866218u),p=r4-4;ST(u32,4,p,x,6866218u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866226u,6866221u);r4=p;pc=t;goto out;}
L68c532:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c535:steps+=3;
r7=LD(u32,4,(12u+r5),6866229u);
{u32 x=r7,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L68c5a2;
L68c53d:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c583;
L68c543:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6866243u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866250u,6866245u);r4=p;pc=t;goto out;}
L68c54a:steps+=6;
{u32 x=LD(u32,4,r4,6866250u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(12u+r5),r1,6866253u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),14u,6866258u);
if(zf)goto L68c566;
L68c55b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866267u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866268u),p=r4-4;ST(u32,4,p,x,6866268u);r4=p;}
{u32 t=6849754u,p=r4-4;ST(u32,4,p,6866276u,6866271u);r4=p;pc=t;goto out;}
L68c564:steps+=1;
r6=r0;
L68c566:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6866278u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6866278u);}
r1=7782396u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866292u,6866287u);r4=p;pc=t;goto out;}
L68c574:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866293u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866294u),p=r4-4;ST(u32,4,p,x,6866294u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866302u,6866297u);r4=p;pc=t;goto out;}
L68c57e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c5a2;
L68c583:steps+=2;
r1=7782396u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866317u,6866312u);r4=p;pc=t;goto out;}
L68c58d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866317u);r4=p;}
r6=r0;
{u32 t=6864611u,p=r4-4;ST(u32,4,p,6866325u,6866320u);r4=p;pc=t;goto out;}
L68c595:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866326u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866327u),p=r4-4;ST(u32,4,p,x,6866327u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866335u,6866330u);r4=p;pc=t;goto out;}
L68c59f:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c5a2:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c5fd;
L68c5a8:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c5de;
L68c5ac:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6866348u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866355u,6866350u);r4=p;pc=t;goto out;}
L68c5b3:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6866357u);r4+=4;r1=x;}
if(zf)goto L68c5c5;
L68c5b8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866360u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866361u),p=r4-4;ST(u32,4,p,x,6866361u);r4=p;}
r1=r0;
{u32 t=6837832u,p=r4-4;ST(u32,4,p,6866371u,6866366u);r4=p;pc=t;goto out;}
L68c5c3:steps+=1;
r6=r0;
L68c5c5:steps+=2;
r1=7782428u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866383u,6866378u);r4=p;pc=t;goto out;}
L68c5cf:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866384u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866385u),p=r4-4;ST(u32,4,p,x,6866385u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866393u,6866388u);r4=p;pc=t;goto out;}
L68c5d9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c5fd;
L68c5de:steps+=2;
r1=7782428u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866408u,6866403u);r4=p;pc=t;goto out;}
L68c5e8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866408u);r4=p;}
r6=r0;
{u32 t=6854052u,p=r4-4;ST(u32,4,p,6866416u,6866411u);r4=p;pc=t;goto out;}
L68c5f0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866417u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866418u),p=r4-4;ST(u32,4,p,x,6866418u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866426u,6866421u);r4=p;pc=t;goto out;}
L68c5fa:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c5fd:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6866431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c659;
L68c604:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c63a;
L68c608:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6866440u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866447u,6866442u);r4=p;pc=t;goto out;}
L68c60f:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6866449u);r4+=4;r1=x;}
if(zf)goto L68c621;
L68c614:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866452u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866453u),p=r4-4;ST(u32,4,p,x,6866453u);r4=p;}
r1=r0;
{u32 t=6836301u,p=r4-4;ST(u32,4,p,6866463u,6866458u);r4=p;pc=t;goto out;}
L68c61f:steps+=1;
r6=r0;
L68c621:steps+=2;
r1=7781740u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866475u,6866470u);r4=p;pc=t;goto out;}
L68c62b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866476u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866477u),p=r4-4;ST(u32,4,p,x,6866477u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866485u,6866480u);r4=p;pc=t;goto out;}
L68c635:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c659;
L68c63a:steps+=2;
r1=7781740u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866500u,6866495u);r4=p;pc=t;goto out;}
L68c644:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866500u);r4=p;}
r6=r0;
{u32 t=6848912u,p=r4-4;ST(u32,4,p,6866508u,6866503u);r4=p;pc=t;goto out;}
L68c64c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866509u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866510u),p=r4-4;ST(u32,4,p,x,6866510u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866518u,6866513u);r4=p;pc=t;goto out;}
L68c656:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c659:steps+=1;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6866526u,6866521u);r4=p;pc=t;goto out;}
L68c65e:steps+=1;
{pc=LD(u32,4,r4,6866526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68c65f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6866527u:goto L68c65f;
case 6866539u:goto L68c66b;
case 6866553u:goto L68c679;
case 6866558u:goto L68c67e;
case 6866565u:goto L68c685;
case 6866570u:goto L68c68a;
case 6866581u:goto L68c695;
case 6866585u:goto L68c699;
case 6866587u:goto L68c69b;
case 6866597u:goto L68c6a5;
case 6866607u:goto L68c6af;
case 6866612u:goto L68c6b4;
case 6866622u:goto L68c6be;
case 6866632u:goto L68c6c8;
case 6866642u:goto L68c6d2;
case 6866645u:goto L68c6d5;
case 6866650u:goto L68c6da;
case 6866655u:goto L68c6df;
case 6866662u:goto L68c6e6;
case 6866667u:goto L68c6eb;
case 6866678u:goto L68c6f6;
case 6866682u:goto L68c6fa;
case 6866684u:goto L68c6fc;
case 6866694u:goto L68c706;
case 6866704u:goto L68c710;
case 6866709u:goto L68c715;
case 6866719u:goto L68c71f;
case 6866729u:goto L68c729;
case 6866739u:goto L68c733;
case 6866742u:goto L68c736;
case 6866746u:goto L68c73a;
case 6866751u:goto L68c73f;
case 6866758u:goto L68c746;
case 6866763u:goto L68c74b;
case 6866774u:goto L68c756;
case 6866778u:goto L68c75a;
case 6866780u:goto L68c75c;
case 6866790u:goto L68c766;
case 6866800u:goto L68c770;
case 6866805u:goto L68c775;
case 6866815u:goto L68c77f;
case 6866825u:goto L68c789;
case 6866835u:goto L68c793;
case 6866838u:goto L68c796;
case 6866847u:goto L68c79f;
case 6866852u:goto L68c7a4;
case 6866859u:goto L68c7ab;
case 6866872u:goto L68c7b8;
case 6866881u:goto L68c7c1;
case 6866883u:goto L68c7c3;
case 6866897u:goto L68c7d1;
case 6866907u:goto L68c7db;
case 6866912u:goto L68c7e0;
case 6866922u:goto L68c7ea;
case 6866932u:goto L68c7f4;
case 6866942u:goto L68c7fe;
case 6866945u:goto L68c801;
case 6866951u:goto L68c807;
case 6866958u:goto L68c80e;
case 6866965u:goto L68c815;
case 6866970u:goto L68c81a;
case 6866981u:goto L68c825;
case 6866983u:goto L68c827;
case 6866993u:goto L68c831;
case 6867003u:goto L68c83b;
case 6867008u:goto L68c840;
case 6867018u:goto L68c84a;
case 6867028u:goto L68c854;
case 6867038u:goto L68c85e;
case 6867041u:goto L68c861;
case 6867047u:goto L68c867;
case 6867054u:goto L68c86e;
case 6867061u:goto L68c875;
case 6867066u:goto L68c87a;
case 6867077u:goto L68c885;
case 6867087u:goto L68c88f;
case 6867097u:goto L68c899;
case 6867102u:goto L68c89e;
case 6867112u:goto L68c8a8;
case 6867122u:goto L68c8b2;
case 6867132u:goto L68c8bc;
case 6867135u:goto L68c8bf;
case 6867145u:goto L68c8c9;
case 6867151u:goto L68c8cf;
case 6867158u:goto L68c8d6;
case 6867163u:goto L68c8db;
case 6867174u:goto L68c8e6;
case 6867176u:goto L68c8e8;
case 6867186u:goto L68c8f2;
case 6867196u:goto L68c8fc;
case 6867201u:goto L68c901;
case 6867211u:goto L68c90b;
case 6867219u:goto L68c913;
case 6867229u:goto L68c91d;
case 6867232u:goto L68c920;
case 6867238u:goto L68c926;
case 6867242u:goto L68c92a;
case 6867249u:goto L68c931;
case 6867254u:goto L68c936;
case 6867265u:goto L68c941;
case 6867267u:goto L68c943;
case 6867277u:goto L68c94d;
case 6867287u:goto L68c957;
case 6867292u:goto L68c95c;
case 6867302u:goto L68c966;
case 6867310u:goto L68c96e;
case 6867320u:goto L68c978;
case 6867323u:goto L68c97b;
case 6867329u:goto L68c981;
case 6867333u:goto L68c985;
case 6867340u:goto L68c98c;
case 6867357u:goto L68c99d;
case 6867366u:goto L68c9a6;
case 6867368u:goto L68c9a8;
case 6867382u:goto L68c9b6;
case 6867392u:goto L68c9c0;
case 6867397u:goto L68c9c5;
case 6867407u:goto L68c9cf;
case 6867415u:goto L68c9d7;
case 6867425u:goto L68c9e1;
case 6867428u:goto L68c9e4;
case 6867434u:goto L68c9ea;
case 6867438u:goto L68c9ee;
case 6867445u:goto L68c9f5;
case 6867462u:goto L68ca06;
case 6867471u:goto L68ca0f;
case 6867473u:goto L68ca11;
case 6867487u:goto L68ca1f;
case 6867497u:goto L68ca29;
case 6867502u:goto L68ca2e;
case 6867512u:goto L68ca38;
case 6867520u:goto L68ca40;
case 6867530u:goto L68ca4a;
case 6867533u:goto L68ca4d;
case 6867541u:goto L68ca55;
case 6867547u:goto L68ca5b;
case 6867554u:goto L68ca62;
case 6867571u:goto L68ca73;
case 6867580u:goto L68ca7c;
case 6867582u:goto L68ca7e;
case 6867596u:goto L68ca8c;
case 6867606u:goto L68ca96;
case 6867611u:goto L68ca9b;
case 6867621u:goto L68caa5;
case 6867629u:goto L68caad;
case 6867639u:goto L68cab7;
case 6867642u:goto L68caba;
case 6867648u:goto L68cac0;
case 6867652u:goto L68cac4;
case 6867659u:goto L68cacb;
case 6867664u:goto L68cad0;
case 6867675u:goto L68cadb;
case 6867677u:goto L68cadd;
case 6867687u:goto L68cae7;
case 6867697u:goto L68caf1;
case 6867702u:goto L68caf6;
case 6867712u:goto L68cb00;
case 6867720u:goto L68cb08;
case 6867730u:goto L68cb12;
case 6867733u:goto L68cb15;
case 6867740u:goto L68cb1c;
case 6867744u:goto L68cb20;
case 6867751u:goto L68cb27;
case 6867756u:goto L68cb2c;
case 6867767u:goto L68cb37;
case 6867769u:goto L68cb39;
case 6867779u:goto L68cb43;
case 6867789u:goto L68cb4d;
case 6867794u:goto L68cb52;
case 6867804u:goto L68cb5c;
case 6867812u:goto L68cb64;
case 6867822u:goto L68cb6e;
case 6867825u:goto L68cb71;
case 6867830u:goto L68cb76;
case 6867831u:goto L68cb77;
case 6867843u:goto L68cb83;
case 6867889u:goto L68cbb1;
case 6867898u:goto L68cbba;
case 6867909u:goto L68cbc5;
case 6867927u:goto L68cbd7;
case 6867937u:goto L68cbe1;
case 6867952u:goto L68cbf0;
case 6867967u:goto L68cbff;
case 6867980u:goto L68cc0c;
case 6867990u:goto L68cc16;
case 6868002u:goto L68cc22;
case 6868017u:goto L68cc31;
case 6868030u:goto L68cc3e;
case 6868039u:goto L68cc47;
case 6868042u:goto L68cc4a;
case 6868058u:goto L68cc5a;
case 6868077u:goto L68cc6d;
case 6868079u:goto L68cc6f;
case 6868093u:goto L68cc7d;
case 6868129u:goto L68cca1;
case 6868146u:goto L68ccb2;
case 6868163u:goto L68ccc3;
case 6868171u:goto L68cccb;
case 6868176u:goto L68ccd0;
case 6868180u:goto L68ccd4;
case 6868183u:goto L68ccd7;
case 6868195u:goto L68cce3;
case 6868202u:goto L68ccea;
case 6868204u:goto L68ccec;
case 6868209u:goto L68ccf1;
case 6868214u:goto L68ccf6;
case 6868222u:goto L68ccfe;
case 6868238u:goto L68cd0e;
default:goto out_flags;}
L68c65f:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6866527u);r4=p;}
r0=7058015u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6866539u,6866534u);r4=p;pc=t;goto out;}
L68c66b:steps+=5;
r7=LD(u32,4,(12u+r5),6866539u);
ST(u32,4,(4294967280u+r5),r7,6866542u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6866547u),y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6866547u);}
if(zf)goto L68c6d5;
L68c679:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6866553u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c6b4;
L68c67e:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6866558u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866565u,6866560u);r4=p;pc=t;goto out;}
L68c685:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6866567u);r4+=4;r1=x;}
if(zf)goto L68c699;
L68c68a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866570u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866571u),p=r4-4;ST(u32,4,p,x,6866571u);r4=p;}
r1=r0;
{u32 t=6837535u,p=r4-4;ST(u32,4,p,6866581u,6866576u);r4=p;pc=t;goto out;}
L68c695:steps+=2;
r6=r0;
goto L68c69b;
L68c699:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68c69b:steps+=2;
r1=7781748u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866597u,6866592u);r4=p;pc=t;goto out;}
L68c6a5:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866597u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866598u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866599u),p=r4-4;ST(u32,4,p,x,6866599u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866607u,6866602u);r4=p;pc=t;goto out;}
L68c6af:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c6d5;
L68c6b4:steps+=2;
r1=7781748u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866622u,6866617u);r4=p;pc=t;goto out;}
L68c6be:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6866622u),p=r4-4;ST(u32,4,p,x,6866622u);r4=p;}
r6=r0;
{u32 t=6848759u,p=r4-4;ST(u32,4,p,6866632u,6866627u);r4=p;pc=t;goto out;}
L68c6c8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866633u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866634u),p=r4-4;ST(u32,4,p,x,6866634u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866642u,6866637u);r4=p;pc=t;goto out;}
L68c6d2:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c6d5:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L68c736;
L68c6da:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6866650u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c715;
L68c6df:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6866655u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866662u,6866657u);r4=p;pc=t;goto out;}
L68c6e6:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6866664u);r4+=4;r1=x;}
if(zf)goto L68c6fa;
L68c6eb:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866667u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866668u),p=r4-4;ST(u32,4,p,x,6866668u);r4=p;}
r1=r0;
{u32 t=6838238u,p=r4-4;ST(u32,4,p,6866678u,6866673u);r4=p;pc=t;goto out;}
L68c6f6:steps+=2;
r6=r0;
goto L68c6fc;
L68c6fa:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68c6fc:steps+=2;
r1=7782448u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866694u,6866689u);r4=p;pc=t;goto out;}
L68c706:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866695u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866696u),p=r4-4;ST(u32,4,p,x,6866696u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866704u,6866699u);r4=p;pc=t;goto out;}
L68c710:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c736;
L68c715:steps+=2;
r1=7782448u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866719u,6866714u);r4=p;pc=t;goto out;}
L68c71f:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6866719u),p=r4-4;ST(u32,4,p,x,6866719u);r4=p;}
r6=r0;
{u32 t=6854205u,p=r4-4;ST(u32,4,p,6866729u,6866724u);r4=p;pc=t;goto out;}
L68c729:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866730u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866731u),p=r4-4;ST(u32,4,p,x,6866731u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866739u,6866734u);r4=p;pc=t;goto out;}
L68c733:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c736:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c796;
L68c73a:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6866746u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c775;
L68c73f:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6866751u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866758u,6866753u);r4=p;pc=t;goto out;}
L68c746:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6866760u);r4+=4;r1=x;}
if(zf)goto L68c75a;
L68c74b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866763u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866764u),p=r4-4;ST(u32,4,p,x,6866764u);r4=p;}
r1=r0;
{u32 t=6838412u,p=r4-4;ST(u32,4,p,6866774u,6866769u);r4=p;pc=t;goto out;}
L68c756:steps+=2;
r6=r0;
goto L68c75c;
L68c75a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68c75c:steps+=2;
r1=7782440u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866790u,6866785u);r4=p;pc=t;goto out;}
L68c766:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866791u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866792u),p=r4-4;ST(u32,4,p,x,6866792u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866800u,6866795u);r4=p;pc=t;goto out;}
L68c770:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c796;
L68c775:steps+=2;
r1=7782440u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866815u,6866810u);r4=p;pc=t;goto out;}
L68c77f:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6866815u),p=r4-4;ST(u32,4,p,x,6866815u);r4=p;}
r6=r0;
{u32 t=6854358u,p=r4-4;ST(u32,4,p,6866825u,6866820u);r4=p;pc=t;goto out;}
L68c789:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866826u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866827u),p=r4-4;ST(u32,4,p,x,6866827u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866835u,6866830u);r4=p;pc=t;goto out;}
L68c793:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c796:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6866842u);r4=p;}
{u32 x=LD(u32,4,r4,6866844u);r4+=4;r3=x;}
if(zf)goto L68c801;
L68c79f:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6866847u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c7e0;
L68c7a4:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6866852u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866859u,6866854u);r4=p;pc=t;goto out;}
L68c7ab:steps+=6;
{u32 x=LD(u32,4,r4,6866859u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,6866862u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6866867u);
if(zf)goto L68c7c3;
L68c7b8:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866872u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866873u),p=r4-4;ST(u32,4,p,x,6866873u);r4=p;}
{u32 t=6841248u,p=r4-4;ST(u32,4,p,6866881u,6866876u);r4=p;pc=t;goto out;}
L68c7c1:steps+=1;
r6=r0;
L68c7c3:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6866883u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6866883u);}
r1=7782424u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866897u,6866892u);r4=p;pc=t;goto out;}
L68c7d1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866898u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866899u),p=r4-4;ST(u32,4,p,x,6866899u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866907u,6866902u);r4=p;pc=t;goto out;}
L68c7db:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c801;
L68c7e0:steps+=2;
r1=7782424u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866922u,6866917u);r4=p;pc=t;goto out;}
L68c7ea:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6866922u),p=r4-4;ST(u32,4,p,x,6866922u);r4=p;}
r6=r0;
{u32 t=6854511u,p=r4-4;ST(u32,4,p,6866932u,6866927u);r4=p;pc=t;goto out;}
L68c7f4:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866933u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866934u),p=r4-4;ST(u32,4,p,x,6866934u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6866942u,6866937u);r4=p;pc=t;goto out;}
L68c7fe:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c801:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6866945u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c861;
L68c807:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r5),6866953u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c840;
L68c80e:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6866958u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6866965u,6866960u);r4=p;pc=t;goto out;}
L68c815:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6866967u);r4+=4;r1=x;}
if(zf)goto L68c827;
L68c81a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866970u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6866971u),p=r4-4;ST(u32,4,p,x,6866971u);r4=p;}
r1=r0;
{u32 t=6838680u,p=r4-4;ST(u32,4,p,6866981u,6866976u);r4=p;pc=t;goto out;}
L68c825:steps+=1;
r6=r0;
L68c827:steps+=2;
r1=7782404u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6866993u,6866988u);r4=p;pc=t;goto out;}
L68c831:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866994u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6866995u),p=r4-4;ST(u32,4,p,x,6866995u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867003u,6866998u);r4=p;pc=t;goto out;}
L68c83b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c861;
L68c840:steps+=2;
r1=7782404u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867018u,6867013u);r4=p;pc=t;goto out;}
L68c84a:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6867018u),p=r4-4;ST(u32,4,p,x,6867018u);r4=p;}
r6=r0;
{u32 t=6854664u,p=r4-4;ST(u32,4,p,6867028u,6867023u);r4=p;pc=t;goto out;}
L68c854:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867028u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867029u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867030u),p=r4-4;ST(u32,4,p,x,6867030u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867038u,6867033u);r4=p;pc=t;goto out;}
L68c85e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c861:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6867041u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c8bf;
L68c867:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r5),6867049u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c89e;
L68c86e:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6867054u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6867061u,6867056u);r4=p;pc=t;goto out;}
L68c875:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6867063u);r4+=4;r1=x;}
if(zf)goto L68c885;
L68c87a:steps+=3;
ST(u32,4,(4u+r0),r6,6867066u);
ST(u32,4,(0u+r0),7232416u,6867069u);
r6=r0;
L68c885:steps+=2;
r1=7782408u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867087u,6867082u);r4=p;pc=t;goto out;}
L68c88f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867088u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867089u),p=r4-4;ST(u32,4,p,x,6867089u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867097u,6867092u);r4=p;pc=t;goto out;}
L68c899:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c8bf;
L68c89e:steps+=2;
r1=7782408u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867112u,6867107u);r4=p;pc=t;goto out;}
L68c8a8:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6867112u),p=r4-4;ST(u32,4,p,x,6867112u);r4=p;}
r6=r0;
{u32 t=6854817u,p=r4-4;ST(u32,4,p,6867122u,6867117u);r4=p;pc=t;goto out;}
L68c8b2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867123u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867124u),p=r4-4;ST(u32,4,p,x,6867124u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867132u,6867127u);r4=p;pc=t;goto out;}
L68c8bc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c8bf:steps+=4;
r7=LD(u32,4,(12u+r5),6867135u);
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(20u+r5),6867140u);
if(zf)goto L68c920;
L68c8c9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c901;
L68c8cf:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6867151u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6867158u,6867153u);r4=p;pc=t;goto out;}
L68c8d6:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6867160u);r4+=4;r1=x;}
if(zf)goto L68c8e8;
L68c8db:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867163u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6867164u),p=r4-4;ST(u32,4,p,x,6867164u);r4=p;}
r1=r0;
{u32 t=6839001u,p=r4-4;ST(u32,4,p,6867174u,6867169u);r4=p;pc=t;goto out;}
L68c8e6:steps+=1;
r6=r0;
L68c8e8:steps+=2;
r1=7782384u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867186u,6867181u);r4=p;pc=t;goto out;}
L68c8f2:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867187u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867188u),p=r4-4;ST(u32,4,p,x,6867188u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867196u,6867191u);r4=p;pc=t;goto out;}
L68c8fc:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c920;
L68c901:steps+=2;
r1=7782384u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867211u,6867206u);r4=p;pc=t;goto out;}
L68c90b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867211u);r4=p;}
r6=r0;
{u32 t=6854970u,p=r4-4;ST(u32,4,p,6867219u,6867214u);r4=p;pc=t;goto out;}
L68c913:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867220u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867221u),p=r4-4;ST(u32,4,p,x,6867221u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867229u,6867224u);r4=p;pc=t;goto out;}
L68c91d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c920:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c97b;
L68c926:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c95c;
L68c92a:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6867242u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6867249u,6867244u);r4=p;pc=t;goto out;}
L68c931:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6867251u);r4+=4;r1=x;}
if(zf)goto L68c943;
L68c936:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867254u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6867255u),p=r4-4;ST(u32,4,p,x,6867255u);r4=p;}
r1=r0;
{u32 t=6839137u,p=r4-4;ST(u32,4,p,6867265u,6867260u);r4=p;pc=t;goto out;}
L68c941:steps+=1;
r6=r0;
L68c943:steps+=2;
r1=7782460u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867277u,6867272u);r4=p;pc=t;goto out;}
L68c94d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867278u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867279u),p=r4-4;ST(u32,4,p,x,6867279u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867287u,6867282u);r4=p;pc=t;goto out;}
L68c957:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c97b;
L68c95c:steps+=2;
r1=7782460u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867302u,6867297u);r4=p;pc=t;goto out;}
L68c966:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867302u);r4=p;}
r6=r0;
{u32 t=6855123u,p=r4-4;ST(u32,4,p,6867310u,6867305u);r4=p;pc=t;goto out;}
L68c96e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867311u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867312u),p=r4-4;ST(u32,4,p,x,6867312u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867320u,6867315u);r4=p;pc=t;goto out;}
L68c978:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c97b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c9e4;
L68c981:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68c9c5;
L68c985:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6867333u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6867340u,6867335u);r4=p;pc=t;goto out;}
L68c98c:steps+=6;
{u32 x=LD(u32,4,r4,6867340u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,6867343u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),10u,6867348u);
if(zf)goto L68c9a8;
L68c99d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867357u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6867358u),p=r4-4;ST(u32,4,p,x,6867358u);r4=p;}
{u32 t=6842504u,p=r4-4;ST(u32,4,p,6867366u,6867361u);r4=p;pc=t;goto out;}
L68c9a6:steps+=1;
r6=r0;
L68c9a8:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6867368u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6867368u);}
r1=7782444u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867382u,6867377u);r4=p;pc=t;goto out;}
L68c9b6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867382u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867383u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867384u),p=r4-4;ST(u32,4,p,x,6867384u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867392u,6867387u);r4=p;pc=t;goto out;}
L68c9c0:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68c9e4;
L68c9c5:steps+=2;
r1=7782444u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867407u,6867402u);r4=p;pc=t;goto out;}
L68c9cf:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867407u);r4=p;}
r6=r0;
{u32 t=6864764u,p=r4-4;ST(u32,4,p,6867415u,6867410u);r4=p;pc=t;goto out;}
L68c9d7:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867416u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867417u),p=r4-4;ST(u32,4,p,x,6867417u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867425u,6867420u);r4=p;pc=t;goto out;}
L68c9e1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c9e4:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ca4d;
L68c9ea:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ca2e;
L68c9ee:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6867438u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6867445u,6867440u);r4=p;pc=t;goto out;}
L68c9f5:steps+=6;
{u32 x=LD(u32,4,r4,6867445u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,6867448u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),12u,6867453u);
if(zf)goto L68ca11;
L68ca06:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867462u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6867463u),p=r4-4;ST(u32,4,p,x,6867463u);r4=p;}
{u32 t=6842568u,p=r4-4;ST(u32,4,p,6867471u,6867466u);r4=p;pc=t;goto out;}
L68ca0f:steps+=1;
r6=r0;
L68ca11:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6867473u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6867473u);}
r1=7782468u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867487u,6867482u);r4=p;pc=t;goto out;}
L68ca1f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867488u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867489u),p=r4-4;ST(u32,4,p,x,6867489u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867497u,6867492u);r4=p;pc=t;goto out;}
L68ca29:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68ca4d;
L68ca2e:steps+=2;
r1=7782468u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867512u,6867507u);r4=p;pc=t;goto out;}
L68ca38:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867512u);r4=p;}
r6=r0;
{u32 t=6864917u,p=r4-4;ST(u32,4,p,6867520u,6867515u);r4=p;pc=t;goto out;}
L68ca40:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867521u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867522u),p=r4-4;ST(u32,4,p,x,6867522u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867530u,6867525u);r4=p;pc=t;goto out;}
L68ca4a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ca4d:steps+=3;
r7=LD(u32,4,(12u+r5),6867533u);
{u32 x=r7,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L68caba;
L68ca55:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ca9b;
L68ca5b:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6867547u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6867554u,6867549u);r4=p;pc=t;goto out;}
L68ca62:steps+=6;
{u32 x=LD(u32,4,r4,6867554u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(12u+r5),r1,6867557u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),14u,6867562u);
if(zf)goto L68ca7e;
L68ca73:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867571u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6867572u),p=r4-4;ST(u32,4,p,x,6867572u);r4=p;}
{u32 t=6851228u,p=r4-4;ST(u32,4,p,6867580u,6867575u);r4=p;pc=t;goto out;}
L68ca7c:steps+=1;
r6=r0;
L68ca7e:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6867582u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6867582u);}
r1=7782388u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867596u,6867591u);r4=p;pc=t;goto out;}
L68ca8c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867597u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867598u),p=r4-4;ST(u32,4,p,x,6867598u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867606u,6867601u);r4=p;pc=t;goto out;}
L68ca96:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68caba;
L68ca9b:steps+=2;
r1=7782388u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867621u,6867616u);r4=p;pc=t;goto out;}
L68caa5:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867621u);r4=p;}
r6=r0;
{u32 t=6865070u,p=r4-4;ST(u32,4,p,6867629u,6867624u);r4=p;pc=t;goto out;}
L68caad:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867630u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867631u),p=r4-4;ST(u32,4,p,x,6867631u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867639u,6867634u);r4=p;pc=t;goto out;}
L68cab7:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68caba:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68cb15;
L68cac0:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68caf6;
L68cac4:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6867652u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6867659u,6867654u);r4=p;pc=t;goto out;}
L68cacb:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6867661u);r4+=4;r1=x;}
if(zf)goto L68cadd;
L68cad0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867664u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6867665u),p=r4-4;ST(u32,4,p,x,6867665u);r4=p;}
r1=r0;
{u32 t=6839343u,p=r4-4;ST(u32,4,p,6867675u,6867670u);r4=p;pc=t;goto out;}
L68cadb:steps+=1;
r6=r0;
L68cadd:steps+=2;
r1=7782400u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867687u,6867682u);r4=p;pc=t;goto out;}
L68cae7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867688u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867689u),p=r4-4;ST(u32,4,p,x,6867689u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867697u,6867692u);r4=p;pc=t;goto out;}
L68caf1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68cb15;
L68caf6:steps+=2;
r1=7782400u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867712u,6867707u);r4=p;pc=t;goto out;}
L68cb00:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867712u);r4=p;}
r6=r0;
{u32 t=6855276u,p=r4-4;ST(u32,4,p,6867720u,6867715u);r4=p;pc=t;goto out;}
L68cb08:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867721u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867722u),p=r4-4;ST(u32,4,p,x,6867722u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867730u,6867725u);r4=p;pc=t;goto out;}
L68cb12:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68cb15:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6867735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68cb71;
L68cb1c:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68cb52;
L68cb20:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6867744u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6867751u,6867746u);r4=p;pc=t;goto out;}
L68cb27:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6867753u);r4+=4;r1=x;}
if(zf)goto L68cb39;
L68cb2c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867756u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6867757u),p=r4-4;ST(u32,4,p,x,6867757u);r4=p;}
r1=r0;
{u32 t=6836477u,p=r4-4;ST(u32,4,p,6867767u,6867762u);r4=p;pc=t;goto out;}
L68cb37:steps+=1;
r6=r0;
L68cb39:steps+=2;
r1=7781732u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867779u,6867774u);r4=p;pc=t;goto out;}
L68cb43:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867780u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867781u),p=r4-4;ST(u32,4,p,x,6867781u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867789u,6867784u);r4=p;pc=t;goto out;}
L68cb4d:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68cb71;
L68cb52:steps+=2;
r1=7781732u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6867804u,6867799u);r4=p;pc=t;goto out;}
L68cb5c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867804u);r4=p;}
r6=r0;
{u32 t=6849065u,p=r4-4;ST(u32,4,p,6867812u,6867807u);r4=p;pc=t;goto out;}
L68cb64:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867813u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6867814u),p=r4-4;ST(u32,4,p,x,6867814u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6867822u,6867817u);r4=p;pc=t;goto out;}
L68cb6e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68cb71:steps+=1;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6867830u,6867825u);r4=p;pc=t;goto out;}
L68cb76:steps+=1;
{pc=LD(u32,4,r4,6867830u);r4+=4;goto out;}
L68cb77:steps+=3;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6867831u);r4=p;}
r0=7058082u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6867843u,6867838u);r4=p;pc=t;goto out;}
L68cb83:steps+=15;
r0=LD(u32,4,(8u+r5),6867843u);
r6=LD(u32,4,(36u+r5),6867846u);
{u32 x=LD(u32,4,(4294967216u+r5),6867849u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6867849u);}
ST(u32,4,(4294967192u+r5),r0,6867853u);
r0=LD(u32,4,(40u+r5),6867856u);
ST(u32,4,(4294967208u+r5),r0,6867859u);
r0=LD(u32,4,(44u+r5),6867862u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967188u+r5),r0,6867867u);
r0=LD(u32,4,(16u+r6),6867870u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&65535u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967212u+r5),r1,6867878u);
r1=r6;
if(zf)goto L68cc6f;
L68cbb1:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867892u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6867898u,6867893u);r4=p;pc=t;goto out;}
L68cbba:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867900u);r4=p;}
ST(u32,4,(4294967292u+r5),r7,6867901u);
{u32 t=6853287u,p=r4-4;ST(u32,4,p,6867909u,6867904u);r4=p;pc=t;goto out;}
L68cbc5:steps+=6;
{u32 x=LD(u32,4,r4,6867909u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(4294967212u+r5);
ST(u32,4,(4294967216u+r5),r0,6867916u);
ST(u32,4,(4294967292u+r5),r6,6867919u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6867927u,6867922u);r4=p;pc=t;goto out;}
L68cbd7:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6867927u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867928u);r4=p;}
r1=(4294967220u+r5);
{u32 t=6845200u,p=r4-4;ST(u32,4,p,6867937u,6867932u);r4=p;pc=t;goto out;}
L68cbe1:steps+=5;
r1=LD(u32,4,(4294967216u+r5),6867937u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867943u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,6867944u);
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6867952u,6867947u);r4=p;pc=t;goto out;}
L68cbf0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6867953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867954u);r4=p;}
r1=(4294967220u+r5);
ST(u8,1,(4294967292u+r5),2u,6867958u);
{u32 t=5522992u,p=r4-4;ST(u32,4,p,6867967u,6867962u);r4=p;pc=t;goto out;}
L68cbff:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6867967u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867968u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6867972u);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6867980u,6867975u);r4=p;pc=t;goto out;}
L68cc0c:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6867980u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867981u);r4=p;}
r1=(4294967220u+r5);
{u32 t=5506080u,p=r4-4;ST(u32,4,p,6867990u,6867985u);r4=p;pc=t;goto out;}
L68cc16:steps+=4;
r1=LD(u32,4,(4294967216u+r5),6867990u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867996u);r4=p;}
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6868002u,6867997u);r4=p;pc=t;goto out;}
L68cc22:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6868003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868004u);r4=p;}
r1=(4294967220u+r5);
ST(u8,1,(4294967292u+r5),3u,6868008u);
{u32 t=5522992u,p=r4-4;ST(u32,4,p,6868017u,6868012u);r4=p;pc=t;goto out;}
L68cc31:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6868017u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868018u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6868022u);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6868030u,6868025u);r4=p;pc=t;goto out;}
L68cc3e:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6868030u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967224u+r5),6868034u);
if(!cf)goto L68cc4a;
L68cc47:steps+=1;
r0=(4294967224u+r5);
L68cc4a:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868042u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6868043u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868048u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868052u);r4=p;}
{u32 t=6843840u,p=r4-4;ST(u32,4,p,6868058u,6868053u);r4=p;pc=t;goto out;}
L68cc5a:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6868061u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868062u);r4=p;}
r1=(4294967220u+r5);
ST(u32,4,(4294967216u+r5),r0,6868066u);
ST(u32,4,(4294967292u+r5),r6,6868069u);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6868077u,6868072u);r4=p;pc=t;goto out;}
L68cc6d:steps+=1;
goto L68ccd7;
L68cc6f:steps+=5;
r0=(4294967200u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868084u);r4=p;}
ST(u32,4,(4294967204u+r5),r7,6868085u);
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6868093u,6868088u);r4=p;pc=t;goto out;}
L68cc7d:steps+=14;
r6=LD(u32,4,(16u+r6),6868093u);
r1=(4294967204u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868101u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868105u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868109u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868113u);r4=p;}
{u32 x=LD(u32,4,(4294967212u+r5),6868114u),p=r4-4;ST(u32,4,p,x,6868114u);r4=p;}
ST(u32,4,(4294967292u+r5),4u,6868117u);
{u32 t=6856563u,p=r4-4;ST(u32,4,p,6868129u,6868124u);r4=p;pc=t;goto out;}
L68cca1:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868132u);r4=p;}
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868136u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868140u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6868146u,6868141u);r4=p;pc=t;goto out;}
L68ccb2:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6868146u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6868146u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967200u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6868163u,6868158u);r4=p;pc=t;goto out;}
L68ccc3:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967196u+r5),6868166u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ccd7;
L68cccb:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6868171u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ccd7;
L68ccd0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68ccd7;
L68ccd4:steps+=1;
ST(u32,4,(4294967216u+r5),r6,6868180u);
L68ccd7:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868186u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6868195u,6868190u);r4=p;pc=t;goto out;}
L68cce3:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967208u+r5),6868197u);
if(zf)goto L68ccec;
L68ccea:steps+=1;
{u32 x=LD(u32,4,(0u+r0),6868202u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6868202u);}
L68ccec:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6868204u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68ccf6;
L68ccf1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6868209u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6868209u);}
goto L68ccfe;
L68ccf6:steps+=3;
r1=LD(u32,4,(4294967188u+r5),6868214u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6868220u);
L68ccfe:steps+=7;
r0=LD(u32,4,(4294967192u+r5),6868222u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868230u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868230u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868231u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868232u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868232u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6868238u,6868233u);r4=p;pc=t;goto out;}
L68cd0e:steps+=1;
{pc=LD(u32,4,r4,6868238u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68cd11(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6868241u:goto L68cd11;
case 6868253u:goto L68cd1d;
case 6868286u:goto L68cd3e;
case 6868315u:goto L68cd5b;
case 6868332u:goto L68cd6c;
case 6868341u:goto L68cd75;
case 6868344u:goto L68cd78;
case 6868364u:goto L68cd8c;
case 6868381u:goto L68cd9d;
case 6868385u:goto L68cda1;
case 6868388u:goto L68cda4;
case 6868396u:goto L68cdac;
case 6868402u:goto L68cdb2;
case 6868410u:goto L68cdba;
case 6868416u:goto L68cdc0;
case 6868418u:goto L68cdc2;
case 6868423u:goto L68cdc7;
case 6868426u:goto L68cdca;
case 6868442u:goto L68cdda;
default:goto out_flags;}
L68cd11:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6868241u);r4=p;}
r0=7058127u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6868253u,6868248u);r4=p;pc=t;goto out;}
L68cd1d:steps+=11;
r0=LD(u32,4,(8u+r5),6868253u);
r6=LD(u32,4,(36u+r5),6868256u);
r7=LD(u32,4,(40u+r5),6868259u);
r3=LD(u32,4,(44u+r5),6868262u);
{u32 x=LD(u32,4,(4294967240u+r5),6868265u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6868265u);}
ST(u32,4,(4294967232u+r5),r0,6868269u);
r0=(4294967236u+r5);
ST(u32,4,(4294967244u+r5),r1,6868275u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868278u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6868286u,6868281u);r4=p;pc=t;goto out;}
L68cd3e:steps+=12;
r6=LD(u32,4,(16u+r6),6868286u);
{u32 x=LD(u32,4,(4294967292u+r5),6868289u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6868289u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868294u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868298u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868302u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868306u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6868307u),p=r4-4;ST(u32,4,p,x,6868307u);r4=p;}
{u32 t=6856563u,p=r4-4;ST(u32,4,p,6868315u,6868310u);r4=p;pc=t;goto out;}
L68cd5b:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6868315u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6868315u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967236u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6868332u,6868327u);r4=p;pc=t;goto out;}
L68cd6c:steps+=3;
{u32 x=LD(u8,1,(4294967248u+r5),6868332u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967249u+r5);
if(zf)goto L68cd78;
L68cd75:steps+=1;
r0=(4294967248u+r5);
L68cd78:steps+=8;
ST(u32,4,(4294967244u+r5),r0,6868344u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868350u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868351u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868355u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6868356u),p=r4-4;ST(u32,4,p,x,6868356u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6868364u,6868359u);r4=p;pc=t;goto out;}
L68cd8c:steps+=6;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868372u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6868381u,6868376u);r4=p;pc=t;goto out;}
L68cd9d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68cda4;
L68cda1:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6868385u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6868385u);}
L68cda4:steps+=3;
r0=LD(u32,4,(4294967244u+r5),6868388u);
{u32 x=LD(u32,4,(4294967228u+r5),6868391u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68cdc7;
L68cdac:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6868396u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68cdc7;
L68cdb2:steps+=2;
{u32 x=r6,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68cdc7;
L68cdba:steps+=2;
{u32 x=LD(u8,1,(4294967248u+r5),6868410u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68cdc2;
L68cdc0:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68cdc2:steps+=2;
ST(u16,2,(0u+r3),((r6>>0)&65535u),6868418u);
goto L68cdca;
L68cdc7:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6868423u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6868423u);}
L68cdca:steps+=7;
r0=LD(u32,4,(4294967232u+r5),6868426u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868434u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868435u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868435u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868436u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868436u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6868442u,6868437u);r4=p;pc=t;goto out;}
L68cdda:steps+=1;
{pc=LD(u32,4,r4,6868442u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68cddd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6868445u:goto L68cddd;
case 6868457u:goto L68cde9;
case 6868490u:goto L68ce0a;
case 6868519u:goto L68ce27;
case 6868536u:goto L68ce38;
case 6868545u:goto L68ce41;
case 6868548u:goto L68ce44;
case 6868568u:goto L68ce58;
case 6868585u:goto L68ce69;
case 6868589u:goto L68ce6d;
case 6868592u:goto L68ce70;
case 6868600u:goto L68ce78;
case 6868606u:goto L68ce7e;
case 6868611u:goto L68ce83;
case 6868617u:goto L68ce89;
case 6868619u:goto L68ce8b;
case 6868623u:goto L68ce8f;
case 6868626u:goto L68ce92;
case 6868642u:goto L68cea2;
case 6868645u:goto L68cea5;
case 6868657u:goto L68ceb1;
case 6868690u:goto L68ced2;
case 6868723u:goto L68cef3;
case 6868740u:goto L68cf04;
case 6868757u:goto L68cf15;
case 6868769u:goto L68cf21;
case 6868773u:goto L68cf25;
case 6868776u:goto L68cf28;
case 6868784u:goto L68cf30;
case 6868790u:goto L68cf36;
case 6868794u:goto L68cf3a;
case 6868797u:goto L68cf3d;
case 6868813u:goto L68cf4d;
case 6868816u:goto L68cf50;
case 6868828u:goto L68cf5c;
case 6868861u:goto L68cf7d;
case 6868894u:goto L68cf9e;
case 6868911u:goto L68cfaf;
case 6868928u:goto L68cfc0;
case 6868940u:goto L68cfcc;
case 6868944u:goto L68cfd0;
case 6868947u:goto L68cfd3;
case 6868955u:goto L68cfdb;
case 6868961u:goto L68cfe1;
case 6868965u:goto L68cfe5;
case 6868968u:goto L68cfe8;
case 6868984u:goto L68cff8;
case 6868987u:goto L68cffb;
case 6868999u:goto L68d007;
case 6869028u:goto L68d024;
case 6869057u:goto L68d041;
case 6869071u:goto L68d04f;
case 6869091u:goto L68d063;
case 6869103u:goto L68d06f;
case 6869107u:goto L68d073;
case 6869110u:goto L68d076;
case 6869118u:goto L68d07e;
case 6869128u:goto L68d088;
case 6869131u:goto L68d08b;
case 6869147u:goto L68d09b;
case 6869150u:goto L68d09e;
case 6869162u:goto L68d0aa;
case 6869191u:goto L68d0c7;
case 6869220u:goto L68d0e4;
case 6869234u:goto L68d0f2;
case 6869254u:goto L68d106;
case 6869266u:goto L68d112;
case 6869270u:goto L68d116;
case 6869273u:goto L68d119;
case 6869281u:goto L68d121;
case 6869291u:goto L68d12b;
case 6869294u:goto L68d12e;
case 6869310u:goto L68d13e;
default:goto out_flags;}
L68cddd:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6868445u);r4=p;}
r0=7058172u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6868457u,6868452u);r4=p;pc=t;goto out;}
L68cde9:steps+=11;
r0=LD(u32,4,(8u+r5),6868457u);
r6=LD(u32,4,(36u+r5),6868460u);
r7=LD(u32,4,(40u+r5),6868463u);
r3=LD(u32,4,(44u+r5),6868466u);
{u32 x=LD(u32,4,(4294967240u+r5),6868469u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6868469u);}
ST(u32,4,(4294967232u+r5),r0,6868473u);
r0=(4294967236u+r5);
ST(u32,4,(4294967244u+r5),r1,6868479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868482u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6868490u,6868485u);r4=p;pc=t;goto out;}
L68ce0a:steps+=12;
r6=LD(u32,4,(16u+r6),6868490u);
{u32 x=LD(u32,4,(4294967292u+r5),6868493u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6868493u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868498u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868502u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868506u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868510u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6868511u),p=r4-4;ST(u32,4,p,x,6868511u);r4=p;}
{u32 t=6856563u,p=r4-4;ST(u32,4,p,6868519u,6868514u);r4=p;pc=t;goto out;}
L68ce27:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6868519u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6868519u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967236u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6868536u,6868531u);r4=p;pc=t;goto out;}
L68ce38:steps+=3;
{u32 x=LD(u8,1,(4294967248u+r5),6868536u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967249u+r5);
if(zf)goto L68ce44;
L68ce41:steps+=1;
r0=(4294967248u+r5);
L68ce44:steps+=8;
ST(u32,4,(4294967244u+r5),r0,6868548u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868555u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868559u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6868560u),p=r4-4;ST(u32,4,p,x,6868560u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6868568u,6868563u);r4=p;pc=t;goto out;}
L68ce58:steps+=6;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868576u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6868585u,6868580u);r4=p;pc=t;goto out;}
L68ce69:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ce70;
L68ce6d:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6868589u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6868589u);}
L68ce70:steps+=3;
r0=LD(u32,4,(4294967244u+r5),6868592u);
{u32 x=LD(u32,4,(4294967228u+r5),6868595u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ce8f;
L68ce78:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6868600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ce8f;
L68ce7e:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68ce8f;
L68ce83:steps+=2;
{u32 x=LD(u8,1,(4294967248u+r5),6868611u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ce8b;
L68ce89:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68ce8b:steps+=2;
ST(u32,4,(0u+r3),r6,6868619u);
goto L68ce92;
L68ce8f:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6868623u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6868623u);}
L68ce92:steps+=7;
r0=LD(u32,4,(4294967232u+r5),6868626u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868634u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868634u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868635u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868636u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868636u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6868642u,6868637u);r4=p;pc=t;goto out;}
L68cea2:steps+=1;
{pc=LD(u32,4,r4,6868642u);r4+=44;goto out;}
L68cea5:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6868645u);r4=p;}
r0=7058217u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6868657u,6868652u);r4=p;pc=t;goto out;}
L68ceb1:steps+=11;
r0=LD(u32,4,(8u+r5),6868657u);
r6=LD(u32,4,(36u+r5),6868660u);
r7=LD(u32,4,(40u+r5),6868663u);
r3=LD(u32,4,(44u+r5),6868666u);
{u32 x=LD(u32,4,(4294967244u+r5),6868669u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6868669u);}
ST(u32,4,(4294967236u+r5),r0,6868673u);
r0=(4294967240u+r5);
ST(u32,4,(4294967228u+r5),r1,6868679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868682u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6868690u,6868685u);r4=p;pc=t;goto out;}
L68ced2:steps+=14;
r6=LD(u32,4,(16u+r6),6868690u);
{u32 x=LD(u32,4,(4294967292u+r5),6868693u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6868693u);}
r1=(4294967244u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868702u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868706u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868710u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868714u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),6868715u),p=r4-4;ST(u32,4,p,x,6868715u);r4=p;}
{u32 t=6856563u,p=r4-4;ST(u32,4,p,6868723u,6868718u);r4=p;pc=t;goto out;}
L68cef3:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868726u);r4=p;}
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868730u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868734u);r4=p;}
{u32 t=6895095u,p=r4-4;ST(u32,4,p,6868740u,6868735u);r4=p;pc=t;goto out;}
L68cf04:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6868740u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6868740u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967240u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6868757u,6868752u);r4=p;pc=t;goto out;}
L68cf15:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868760u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6868769u,6868764u);r4=p;pc=t;goto out;}
L68cf21:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68cf28;
L68cf25:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6868773u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6868773u);}
L68cf28:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967232u+r5),6868779u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68cf3a;
L68cf30:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6868784u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68cf3a;
L68cf36:steps+=2;
ST(u32,4,(0u+r3),r6,6868790u);
goto L68cf3d;
L68cf3a:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6868794u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6868794u);}
L68cf3d:steps+=7;
r0=LD(u32,4,(4294967236u+r5),6868797u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868805u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868805u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868806u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868806u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868807u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868807u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6868813u,6868808u);r4=p;pc=t;goto out;}
L68cf4d:steps+=1;
{pc=LD(u32,4,r4,6868813u);r4+=44;goto out;}
L68cf50:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6868816u);r4=p;}
r0=7058262u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6868828u,6868823u);r4=p;pc=t;goto out;}
L68cf5c:steps+=11;
r0=LD(u32,4,(8u+r5),6868828u);
r6=LD(u32,4,(36u+r5),6868831u);
r7=LD(u32,4,(40u+r5),6868834u);
r3=LD(u32,4,(44u+r5),6868837u);
{u32 x=LD(u32,4,(4294967244u+r5),6868840u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6868840u);}
ST(u32,4,(4294967236u+r5),r0,6868844u);
r0=(4294967240u+r5);
ST(u32,4,(4294967228u+r5),r1,6868850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868853u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6868861u,6868856u);r4=p;pc=t;goto out;}
L68cf7d:steps+=14;
r6=LD(u32,4,(16u+r6),6868861u);
{u32 x=LD(u32,4,(4294967292u+r5),6868864u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6868864u);}
r1=(4294967244u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868871u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868873u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868877u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868881u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868885u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),6868886u),p=r4-4;ST(u32,4,p,x,6868886u);r4=p;}
{u32 t=6856563u,p=r4-4;ST(u32,4,p,6868894u,6868889u);r4=p;pc=t;goto out;}
L68cf9e:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868897u);r4=p;}
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868901u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868905u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6868911u,6868906u);r4=p;pc=t;goto out;}
L68cfaf:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6868911u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6868911u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967240u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6868928u,6868923u);r4=p;pc=t;goto out;}
L68cfc0:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868931u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6868940u,6868935u);r4=p;pc=t;goto out;}
L68cfcc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68cfd3;
L68cfd0:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6868944u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6868944u);}
L68cfd3:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967232u+r5),6868950u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68cfe5;
L68cfdb:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6868955u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68cfe5;
L68cfe1:steps+=2;
ST(u32,4,(0u+r3),r6,6868961u);
goto L68cfe8;
L68cfe5:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6868965u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6868965u);}
L68cfe8:steps+=7;
r0=LD(u32,4,(4294967236u+r5),6868968u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868976u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868977u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6868978u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6868978u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6868984u,6868979u);r4=p;pc=t;goto out;}
L68cff8:steps+=1;
{pc=LD(u32,4,r4,6868984u);r4+=44;goto out;}
L68cffb:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6868987u);r4=p;}
r0=7058307u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6868999u,6868994u);r4=p;pc=t;goto out;}
L68d007:steps+=10;
r0=LD(u32,4,(8u+r5),6868999u);
r6=LD(u32,4,(36u+r5),6869002u);
r3=LD(u32,4,(40u+r5),6869005u);
r7=LD(u32,4,(44u+r5),6869008u);
ST(u32,4,(4294967240u+r5),r0,6869011u);
r0=(4294967228u+r5);
ST(u32,4,(4294967236u+r5),r1,6869017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869020u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6869028u,6869023u);r4=p;pc=t;goto out;}
L68d024:steps+=12;
r6=LD(u32,4,(16u+r6),6869028u);
{u32 x=LD(u32,4,(4294967292u+r5),6869031u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869031u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6869036u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869040u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869044u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869048u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6869049u),p=r4-4;ST(u32,4,p,x,6869049u);r4=p;}
{u32 t=6856563u,p=r4-4;ST(u32,4,p,6869057u,6869052u);r4=p;pc=t;goto out;}
L68d041:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869057u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869061u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869065u);r4=p;}
{u32 t=6953228u,p=r4-4;ST(u32,4,p,6869071u,6869066u);r4=p;pc=t;goto out;}
L68d04f:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6869071u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869071u);}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967228u+r5);
r6=r0;
ST(u32,4,(4294967236u+r5),r2,6869083u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6869091u,6869086u);r4=p;pc=t;goto out;}
L68d063:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869094u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6869103u,6869098u);r4=p;pc=t;goto out;}
L68d06f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d076;
L68d073:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6869107u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6869107u);}
L68d076:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6869113u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d088;
L68d07e:steps+=4;
r0=LD(u32,4,(4294967236u+r5),6869118u);
ST(u32,4,(0u+r7),r6,6869121u);
ST(u32,4,(4u+r7),r0,6869123u);
goto L68d08b;
L68d088:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6869128u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6869128u);}
L68d08b:steps+=7;
r0=LD(u32,4,(4294967240u+r5),6869131u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869139u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869140u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869141u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869141u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6869147u,6869142u);r4=p;pc=t;goto out;}
L68d09b:steps+=1;
{pc=LD(u32,4,r4,6869147u);r4+=44;goto out;}
L68d09e:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6869150u);r4=p;}
r0=7058352u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6869162u,6869157u);r4=p;pc=t;goto out;}
L68d0aa:steps+=10;
r0=LD(u32,4,(8u+r5),6869162u);
r6=LD(u32,4,(36u+r5),6869165u);
r3=LD(u32,4,(40u+r5),6869168u);
r7=LD(u32,4,(44u+r5),6869171u);
ST(u32,4,(4294967240u+r5),r0,6869174u);
r0=(4294967228u+r5);
ST(u32,4,(4294967236u+r5),r1,6869180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869183u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6869191u,6869186u);r4=p;pc=t;goto out;}
L68d0c7:steps+=12;
r6=LD(u32,4,(16u+r6),6869191u);
{u32 x=LD(u32,4,(4294967292u+r5),6869194u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869194u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6869199u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869203u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869207u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869211u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6869212u),p=r4-4;ST(u32,4,p,x,6869212u);r4=p;}
{u32 t=6856563u,p=r4-4;ST(u32,4,p,6869220u,6869215u);r4=p;pc=t;goto out;}
L68d0e4:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869220u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869224u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869228u);r4=p;}
{u32 t=6953269u,p=r4-4;ST(u32,4,p,6869234u,6869229u);r4=p;pc=t;goto out;}
L68d0f2:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6869234u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869234u);}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967228u+r5);
r6=r0;
ST(u32,4,(4294967236u+r5),r2,6869246u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6869254u,6869249u);r4=p;pc=t;goto out;}
L68d106:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869257u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6869266u,6869261u);r4=p;pc=t;goto out;}
L68d112:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d119;
L68d116:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6869270u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6869270u);}
L68d119:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6869276u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d12b;
L68d121:steps+=4;
r0=LD(u32,4,(4294967236u+r5),6869281u);
ST(u32,4,(0u+r7),r6,6869284u);
ST(u32,4,(4u+r7),r0,6869286u);
goto L68d12e;
L68d12b:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6869291u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6869291u);}
L68d12e:steps+=7;
r0=LD(u32,4,(4294967240u+r5),6869294u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869302u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869303u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869304u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869304u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6869310u,6869305u);r4=p;pc=t;goto out;}
L68d13e:steps+=1;
{pc=LD(u32,4,r4,6869310u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68d141(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6869313u:goto L68d141;
case 6869325u:goto L68d14d;
case 6869353u:goto L68d169;
case 6869382u:goto L68d186;
case 6869399u:goto L68d197;
case 6869417u:goto L68d1a9;
case 6869429u:goto L68d1b5;
case 6869433u:goto L68d1b9;
case 6869436u:goto L68d1bc;
case 6869444u:goto L68d1c4;
case 6869450u:goto L68d1ca;
case 6869457u:goto L68d1d1;
case 6869460u:goto L68d1d4;
case 6869475u:goto L68d1e3;
case 6869478u:goto L68d1e6;
case 6869490u:goto L68d1f2;
case 6869518u:goto L68d20e;
case 6869547u:goto L68d22b;
case 6869564u:goto L68d23c;
case 6869582u:goto L68d24e;
case 6869594u:goto L68d25a;
case 6869598u:goto L68d25e;
case 6869601u:goto L68d261;
case 6869609u:goto L68d269;
case 6869615u:goto L68d26f;
case 6869622u:goto L68d276;
case 6869625u:goto L68d279;
case 6869640u:goto L68d288;
case 6869643u:goto L68d28b;
case 6869655u:goto L68d297;
case 6869683u:goto L68d2b3;
case 6869712u:goto L68d2d0;
case 6869729u:goto L68d2e1;
case 6869747u:goto L68d2f3;
case 6869759u:goto L68d2ff;
case 6869763u:goto L68d303;
case 6869766u:goto L68d306;
case 6869774u:goto L68d30e;
case 6869780u:goto L68d314;
case 6869787u:goto L68d31b;
case 6869790u:goto L68d31e;
case 6869805u:goto L68d32d;
default:goto out_flags;}
L68d141:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6869313u);r4=p;}
r0=7058397u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6869325u,6869320u);r4=p;pc=t;goto out;}
L68d14d:steps+=9;
r3=LD(u32,4,(8u+r5),6869325u);
r6=LD(u32,4,(40u+r5),6869328u);
r7=LD(u32,4,(44u+r5),6869331u);
{u32 x=LD(u32,4,(4294967212u+r5),6869334u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6869334u);}
r0=(4294967208u+r5);
ST(u32,4,(4294967216u+r5),r1,6869341u);
r1=LD(u32,4,(36u+r5),6869344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869347u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6869353u,6869348u);r4=p;pc=t;goto out;}
L68d169:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),6869353u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869353u);}
r1=(4294967212u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6869360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869361u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869365u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869369u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869373u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6869374u),p=r4-4;ST(u32,4,p,x,6869374u);r4=p;}
{u32 t=6857404u,p=r4-4;ST(u32,4,p,6869382u,6869377u);r4=p;pc=t;goto out;}
L68d186:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869385u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869389u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869393u);r4=p;}
{u32 t=6895258u,p=r4-4;ST(u32,4,p,6869399u,6869394u);r4=p;pc=t;goto out;}
L68d197:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869399u;if(X->exec(X->cpu,5,67426691579824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6869399u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),6869402u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869402u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967208u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6869417u,6869412u);r4=p;pc=t;goto out;}
L68d1a9:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869420u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6869429u,6869424u);r4=p;pc=t;goto out;}
L68d1b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d1bc;
L68d1b9:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6869433u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6869433u);}
L68d1bc:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6869439u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d1d1;
L68d1c4:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6869444u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d1d1;
L68d1ca:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869450u;if(X->exec(X->cpu,3,67426691579824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6869450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869453u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6869453u;}LOAD_REGS;LOAD_FLAGS;
goto L68d1d4;
L68d1d1:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6869457u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6869457u);}
L68d1d4:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869465u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869466u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869466u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869467u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869467u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6869475u,6869470u);r4=p;pc=t;goto out;}
L68d1e3:steps+=1;
{pc=LD(u32,4,r4,6869475u);r4+=44;goto out;}
L68d1e6:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6869478u);r4=p;}
r0=7058442u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6869490u,6869485u);r4=p;pc=t;goto out;}
L68d1f2:steps+=9;
r3=LD(u32,4,(8u+r5),6869490u);
r6=LD(u32,4,(40u+r5),6869493u);
r7=LD(u32,4,(44u+r5),6869496u);
{u32 x=LD(u32,4,(4294967216u+r5),6869499u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6869499u);}
r0=(4294967212u+r5);
ST(u32,4,(4294967204u+r5),r1,6869506u);
r1=LD(u32,4,(36u+r5),6869509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869512u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6869518u,6869513u);r4=p;pc=t;goto out;}
L68d20e:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),6869518u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869518u);}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6869525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869526u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869530u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869534u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869538u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),6869539u),p=r4-4;ST(u32,4,p,x,6869539u);r4=p;}
{u32 t=6857404u,p=r4-4;ST(u32,4,p,6869547u,6869542u);r4=p;pc=t;goto out;}
L68d22b:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869550u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869554u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869558u);r4=p;}
{u32 t=6895290u,p=r4-4;ST(u32,4,p,6869564u,6869559u);r4=p;pc=t;goto out;}
L68d23c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869564u;if(X->exec(X->cpu,5,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6869564u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),6869567u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869567u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6869582u,6869577u);r4=p;pc=t;goto out;}
L68d24e:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869585u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6869594u,6869589u);r4=p;pc=t;goto out;}
L68d25a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d261;
L68d25e:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6869598u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6869598u);}
L68d261:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967208u+r5),6869604u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d276;
L68d269:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6869609u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d276;
L68d26f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869615u;if(X->exec(X->cpu,3,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6869615u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869618u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6869618u;}LOAD_REGS;LOAD_FLAGS;
goto L68d279;
L68d276:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6869622u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6869622u);}
L68d279:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869630u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869631u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869631u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869632u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869632u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6869640u,6869635u);r4=p;pc=t;goto out;}
L68d288:steps+=1;
{pc=LD(u32,4,r4,6869640u);r4+=44;goto out;}
L68d28b:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6869643u);r4=p;}
r0=7058487u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6869655u,6869650u);r4=p;pc=t;goto out;}
L68d297:steps+=9;
r3=LD(u32,4,(8u+r5),6869655u);
r6=LD(u32,4,(40u+r5),6869658u);
r7=LD(u32,4,(44u+r5),6869661u);
{u32 x=LD(u32,4,(4294967216u+r5),6869664u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6869664u);}
r0=(4294967212u+r5);
ST(u32,4,(4294967204u+r5),r1,6869671u);
r1=LD(u32,4,(36u+r5),6869674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869677u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6869683u,6869678u);r4=p;pc=t;goto out;}
L68d2b3:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),6869683u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869683u);}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6869690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869691u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869695u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869699u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869703u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),6869704u),p=r4-4;ST(u32,4,p,x,6869704u);r4=p;}
{u32 t=6857404u,p=r4-4;ST(u32,4,p,6869712u,6869707u);r4=p;pc=t;goto out;}
L68d2d0:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869715u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869719u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869723u);r4=p;}
{u32 t=6895393u,p=r4-4;ST(u32,4,p,6869729u,6869724u);r4=p;pc=t;goto out;}
L68d2e1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869729u;if(X->exec(X->cpu,5,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6869729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),6869732u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869732u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6869747u,6869742u);r4=p;pc=t;goto out;}
L68d2f3:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869750u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6869759u,6869754u);r4=p;pc=t;goto out;}
L68d2ff:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d306;
L68d303:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6869763u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6869763u);}
L68d306:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967208u+r5),6869769u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d31b;
L68d30e:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6869774u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d31b;
L68d314:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869780u;if(X->exec(X->cpu,3,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6869780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869783u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6869783u;}LOAD_REGS;LOAD_FLAGS;
goto L68d31e;
L68d31b:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6869787u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6869787u);}
L68d31e:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869795u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869795u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869796u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869796u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869797u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869797u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6869805u,6869800u);r4=p;pc=t;goto out;}
L68d32d:steps+=1;
{pc=LD(u32,4,r4,6869805u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68d330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6869808u:goto L68d330;
case 6869820u:goto L68d33c;
case 6869851u:goto L68d35b;
case 6869881u:goto L68d379;
case 6869899u:goto L68d38b;
case 6869919u:goto L68d39f;
case 6869941u:goto L68d3b5;
case 6869945u:goto L68d3b9;
case 6869948u:goto L68d3bc;
case 6869956u:goto L68d3c4;
case 6869962u:goto L68d3ca;
case 6869969u:goto L68d3d1;
case 6869972u:goto L68d3d4;
case 6869988u:goto L68d3e4;
case 6869991u:goto L68d3e7;
case 6870041u:goto L68d419;
case 6870056u:goto L68d428;
case 6870088u:goto L68d448;
case 6870106u:goto L68d45a;
case 6870110u:goto L68d45e;
case 6870160u:goto L68d490;
case 6870175u:goto L68d49f;
case 6870207u:goto L68d4bf;
case 6870225u:goto L68d4d1;
case 6870229u:goto L68d4d5;
case 6870282u:goto L68d50a;
case 6870297u:goto L68d519;
case 6870329u:goto L68d539;
case 6870347u:goto L68d54b;
case 6870351u:goto L68d54f;
case 6870404u:goto L68d584;
case 6870419u:goto L68d593;
case 6870451u:goto L68d5b3;
case 6870469u:goto L68d5c5;
default:goto out_flags;}
L68d330:steps+=3;
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6869808u);r4=p;}
r0=7058532u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6869820u,6869815u);r4=p;pc=t;goto out;}
L68d33c:steps+=10;
r0=LD(u32,4,(8u+r5),6869820u);
r6=LD(u32,4,(40u+r5),6869823u);
r7=LD(u32,4,(44u+r5),6869826u);
{u32 x=LD(u32,4,(4294967236u+r5),6869829u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,6869829u);}
ST(u32,4,(4294967228u+r5),r0,6869833u);
r0=(4294967232u+r5);
ST(u32,4,(4294967244u+r5),r1,6869839u);
r1=LD(u32,4,(36u+r5),6869842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869845u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6869851u,6869846u);r4=p;pc=t;goto out;}
L68d35b:steps+=11;
{u32 x=LD(u32,4,(4294967292u+r5),6869851u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869851u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869855u);r4=p;}
{u32 x=2048u,p=r4-4;ST(u32,4,p,x,6869856u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869864u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869868u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869872u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6869873u),p=r4-4;ST(u32,4,p,x,6869873u);r4=p;}
{u32 t=6856563u,p=r4-4;ST(u32,4,p,6869881u,6869876u);r4=p;pc=t;goto out;}
L68d379:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6869881u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6869881u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967232u+r5);
ST(u32,4,(4294967244u+r5),r0,6869891u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6869899u,6869894u);r4=p;pc=t;goto out;}
L68d38b:steps+=8;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869902u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6869903u),p=r4-4;ST(u32,4,p,x,6869903u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869909u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869913u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6869919u,6869914u);r4=p;pc=t;goto out;}
L68d39f:steps+=7;
{u32 x=LD(u32,4,(4294967244u+r5),6869919u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6869919u);}
ST(u32,4,(4294967240u+r5),r0,6869923u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869932u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6869941u,6869936u);r4=p;pc=t;goto out;}
L68d3b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d3bc;
L68d3b9:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6869945u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6869945u);}
L68d3bc:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967224u+r5),6869951u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68d3d1;
L68d3c4:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),6869956u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d3d1;
L68d3ca:steps+=3;
r0=LD(u32,4,(4294967240u+r5),6869962u);
ST(u32,4,(0u+r7),r0,6869965u);
goto L68d3d4;
L68d3d1:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6869969u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6869969u);}
L68d3d4:steps+=7;
r0=LD(u32,4,(4294967228u+r5),6869972u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869980u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869981u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869981u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6869982u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6869982u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6869988u,6869983u);r4=p;pc=t;goto out;}
L68d3e4:steps+=1;
{pc=LD(u32,4,r4,6869988u);r4+=44;goto out;}
L68d3e7:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6869991u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6869997u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6870004u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870007u);r4=p;}
r3=LD(u32,4,(8u+r5),6870008u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870011u);r4=p;}
r6=LD(u32,4,(24u+r5),6870012u);
r0=LD(u32,4,(16u+r6),6870015u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6870018u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6870019u),p=r4-4;ST(u32,4,p,x,6870019u);r4=p;}
ST(u32,4,(4294967216u+r5),r1,6870022u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870025u);r4=p;}
{u32 x=7385792u,p=r4-4;ST(u32,4,p,x,6870026u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870034u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870035u);r4=p;}
{u32 t=6838564u,p=r4-4;ST(u32,4,p,6870041u,6870036u);r4=p;pc=t;goto out;}
L68d419:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870044u);r4=p;}
r0=(4294967220u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6870048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870050u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6870056u,6870051u);r4=p;pc=t;goto out;}
L68d428:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870059u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870063u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6870064u),p=r4-4;ST(u32,4,p,x,6870064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870067u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6870076u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870077u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870077u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870078u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6870079u),p=r4-4;ST(u32,4,p,x,6870079u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870082u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870082u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6859931u,p=r4-4;ST(u32,4,p,6870088u,6870083u);r4=p;pc=t;goto out;}
L68d448:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6870088u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6870094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6870095u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6870100u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6870106u,6870101u);r4=p;pc=t;goto out;}
L68d45a:steps+=2;
r4=r5;r5=LD(u32,4,r4,6870106u);r4+=4;
{pc=LD(u32,4,r4,6870107u);r4+=32;goto out;}
L68d45e:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870110u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6870116u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6870123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870126u);r4=p;}
r3=LD(u32,4,(8u+r5),6870127u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870130u);r4=p;}
r6=LD(u32,4,(24u+r5),6870131u);
r0=LD(u32,4,(16u+r6),6870134u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6870137u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6870138u),p=r4-4;ST(u32,4,p,x,6870138u);r4=p;}
ST(u32,4,(4294967216u+r5),r1,6870141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870144u);r4=p;}
{u32 x=7385796u,p=r4-4;ST(u32,4,p,x,6870145u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870153u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870154u);r4=p;}
{u32 t=6838564u,p=r4-4;ST(u32,4,p,6870160u,6870155u);r4=p;pc=t;goto out;}
L68d490:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870163u);r4=p;}
r0=(4294967220u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6870167u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870169u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6870175u,6870170u);r4=p;pc=t;goto out;}
L68d49f:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870178u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870182u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6870183u),p=r4-4;ST(u32,4,p,x,6870183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870186u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6870195u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870196u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870196u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870197u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6870198u),p=r4-4;ST(u32,4,p,x,6870198u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870201u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870201u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6859931u,p=r4-4;ST(u32,4,p,6870207u,6870202u);r4=p;pc=t;goto out;}
L68d4bf:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6870207u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6870213u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6870214u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6870219u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6870225u,6870220u);r4=p;pc=t;goto out;}
L68d4d1:steps+=2;
r4=r5;r5=LD(u32,4,r4,6870225u);r4+=4;
{pc=LD(u32,4,r4,6870226u);r4+=32;goto out;}
L68d4d5:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870229u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6870235u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6870242u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870245u);r4=p;}
r3=LD(u32,4,(8u+r5),6870246u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870249u);r4=p;}
r6=LD(u32,4,(24u+r5),6870250u);
r0=LD(u32,4,(16u+r6),6870253u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6870256u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6870257u),p=r4-4;ST(u32,4,p,x,6870257u);r4=p;}
ST(u32,4,(4294967216u+r5),r1,6870260u);
{u32 x=LD(u32,4,(32u+r5),6870263u),p=r4-4;ST(u32,4,p,x,6870263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870266u);r4=p;}
{u32 x=7385800u,p=r4-4;ST(u32,4,p,x,6870267u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870276u);r4=p;}
{u32 t=6838564u,p=r4-4;ST(u32,4,p,6870282u,6870277u);r4=p;pc=t;goto out;}
L68d50a:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870285u);r4=p;}
r0=(4294967220u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6870289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870291u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6870297u,6870292u);r4=p;pc=t;goto out;}
L68d519:steps+=15;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870300u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870304u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6870305u),p=r4-4;ST(u32,4,p,x,6870305u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870308u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6870317u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870317u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870318u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870318u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870319u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6870320u),p=r4-4;ST(u32,4,p,x,6870320u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870323u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870323u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6859931u,p=r4-4;ST(u32,4,p,6870329u,6870324u);r4=p;pc=t;goto out;}
L68d539:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6870329u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6870335u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6870336u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6870341u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6870347u,6870342u);r4=p;pc=t;goto out;}
L68d54b:steps+=2;
r4=r5;r5=LD(u32,4,r4,6870347u);r4+=4;
{pc=LD(u32,4,r4,6870348u);r4+=36;goto out;}
L68d54f:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870351u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6870357u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6870364u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870367u);r4=p;}
r3=LD(u32,4,(8u+r5),6870368u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870371u);r4=p;}
r6=LD(u32,4,(24u+r5),6870372u);
r0=LD(u32,4,(16u+r6),6870375u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6870378u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6870379u),p=r4-4;ST(u32,4,p,x,6870379u);r4=p;}
ST(u32,4,(4294967216u+r5),r1,6870382u);
{u32 x=LD(u32,4,(32u+r5),6870385u),p=r4-4;ST(u32,4,p,x,6870385u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870388u);r4=p;}
{u32 x=7385804u,p=r4-4;ST(u32,4,p,x,6870389u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870397u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870398u);r4=p;}
{u32 t=6838564u,p=r4-4;ST(u32,4,p,6870404u,6870399u);r4=p;pc=t;goto out;}
L68d584:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870407u);r4=p;}
r0=(4294967220u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6870411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870413u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6870419u,6870414u);r4=p;pc=t;goto out;}
L68d593:steps+=15;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870422u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870426u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6870427u),p=r4-4;ST(u32,4,p,x,6870427u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870430u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6870439u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870439u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870440u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870440u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870441u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6870442u),p=r4-4;ST(u32,4,p,x,6870442u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870445u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870445u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6859931u,p=r4-4;ST(u32,4,p,6870451u,6870446u);r4=p;pc=t;goto out;}
L68d5b3:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6870451u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6870457u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6870458u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6870463u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6870469u,6870464u);r4=p;pc=t;goto out;}
L68d5c5:steps+=2;
r4=r5;r5=LD(u32,4,r4,6870469u);r4+=4;
{pc=LD(u32,4,r4,6870470u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68d5c9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870473u:goto L68d5c9;
case 6870527u:goto L68d5ff;
case 6870532u:goto L68d604;
case 6870535u:goto L68d607;
case 6870547u:goto L68d613;
case 6870550u:goto L68d616;
case 6870575u:goto L68d62f;
case 6870589u:goto L68d63d;
case 6870595u:goto L68d643;
case 6870619u:goto L68d65b;
case 6870623u:goto L68d65f;
case 6870628u:goto L68d664;
case 6870630u:goto L68d666;
case 6870639u:goto L68d66f;
case 6870655u:goto L68d67f;
case 6870657u:goto L68d681;
case 6870668u:goto L68d68c;
case 6870672u:goto L68d690;
case 6870687u:goto L68d69f;
case 6870695u:goto L68d6a7;
case 6870703u:goto L68d6af;
case 6870711u:goto L68d6b7;
case 6870715u:goto L68d6bb;
case 6870718u:goto L68d6be;
case 6870744u:goto L68d6d8;
case 6870759u:goto L68d6e7;
case 6870804u:goto L68d714;
case 6870826u:goto L68d72a;
default:goto out_flags;}
L68d5c9:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870473u);r4=p;}
r5=r4;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6870482u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6870489u);
r0=LD(u32,4,(8u+r5),6870492u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870495u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870496u);r4=p;}
r6=LD(u32,4,(24u+r5),6870497u);
ST(u32,4,(4294967164u+r5),r1,6870500u);
r1=LD(u32,4,(20u+r6),6870506u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967160u+r5),r0,6870513u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6870519u);r4=p;}
r0=8192u;
if(!((sf^of)|zf))goto L68d607;
L68d5ff:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6870527u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d607;
L68d604:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6870532u);r4=p;}
{u32 x=LD(u32,4,r4,6870534u);r4+=4;r1=x;}
L68d607:steps+=6;
r7=r1;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6870537u);r4=p;}
{u32 x=LD(u32,4,r4,6870539u);r4+=4;r1=x;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6870542u);
if(!((sf^of)|zf))goto L68d616;
L68d613:steps+=1;
ST(u32,4,(4294967288u+r5),r7,6870547u);
L68d616:steps+=7;
r1=LD(u32,4,(16u+r6),6870550u);
{u32 x=r7,y=(LD(u32,4,(4294967288u+r5),6870553u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 x=r2,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967168u+r5),r3,6870566u);
if(!zf)goto L68d6bb;
L68d62f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870575u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870577u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870580u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870582u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870582u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L68d65f;
L68d63d:steps+=2;
ST(u8,1,(4294967175u+r5),1u,6870589u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6870593u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870593u;}LOAD_REGS;LOAD_FLAGS;
L68d643:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870595u;if(X->exec(X->cpu,3,70239902588328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870595u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6870601u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870603u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870603u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6870605u);r4+=4;r2=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870606u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870608u;if(X->exec(X->cpu,3,70239902588320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870608u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L68d666;
L68d65b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870619u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870619u;}LOAD_REGS;LOAD_FLAGS;
goto L68d681;
L68d65f:steps+=2;
ST(u8,1,(4294967175u+r5),((r3>>0)&255u),6870623u);
{if(steps>=X->end){pc=6870595u;goto out_flags;}goto L68d643;}
L68d664:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870628u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6870628u;}LOAD_REGS;LOAD_FLAGS;
L68d666:steps+=2;
{u32 x=LD(u32,4,(4294967168u+r5),6870630u),y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6870619u;goto out_flags;}goto L68d65b;}
L68d66f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870639u;if(X->exec(X->cpu,86,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6870639u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967168u+r5),6870641u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967168u+r5),z,6870641u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870644u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6870644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870646u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870646u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870648u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870648u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=6870628u;goto out_flags;}goto L68d664;}
L68d67f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870655u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870655u;}LOAD_REGS;LOAD_FLAGS;
L68d681:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870657u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6870657u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870659u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870659u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870661u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870661u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L68d6af;
L68d68c:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68d6af;
L68d690:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870672u;if(X->exec(X->cpu,3,70239902588312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870678u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870678u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870680u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870680u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d6af;
L68d69f:steps+=2;
{u32 x=r3,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68d6af;
L68d6a7:steps+=4;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870697u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870697u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6870668u;goto out_flags;}goto L68d68c;}
L68d6af:steps+=3;
{u32 x=LD(u8,1,(4294967175u+r5),6870703u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870707u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870707u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L68d6be;
L68d6b7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870711u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870711u;}LOAD_REGS;LOAD_FLAGS;
goto L68d6be;
L68d6bb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870715u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870715u;}LOAD_REGS;LOAD_FLAGS;
L68d6be:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870718u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870719u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870720u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967288u+r5),6870723u),p=r4-4;ST(u32,4,p,x,6870723u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870729u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6870730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870732u);r4=p;}
{u32 x=LD(u32,4,(4294967164u+r5),6870733u),p=r4-4;ST(u32,4,p,x,6870733u);r4=p;}
{u32 t=6838473u,p=r4-4;ST(u32,4,p,6870744u,6870739u);r4=p;pc=t;goto out;}
L68d6d8:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870747u);r4=p;}
r0=(4294967176u+r5);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6870751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870753u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6870759u,6870754u);r4=p;pc=t;goto out;}
L68d6e7:steps+=18;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6870763u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870764u);r4=p;}
{u32 x=LD(u32,4,(4294967168u+r5),6870765u),p=r4-4;ST(u32,4,p,x,6870765u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870771u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6870772u),p=r4-4;ST(u32,4,p,x,6870772u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870775u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967160u+r5),6870781u),p=r4-4;ST(u32,4,p,x,6870781u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(4294967164u+r5),6870790u),p=r4-4;ST(u32,4,p,x,6870790u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870796u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870796u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870797u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870798u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6870798u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6858753u,p=r4-4;ST(u32,4,p,6870804u,6870799u);r4=p;pc=t;goto out;}
L68d714:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6870804u);
r0=LD(u32,4,(4294967160u+r5),6870807u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6870816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6870817u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6870820u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6870826u,6870821u);r4=p;pc=t;goto out;}
L68d72a:steps+=2;
r4=r5;r5=LD(u32,4,r4,6870826u);r4+=4;
{pc=LD(u32,4,r4,6870827u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68d72e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870830u:goto L68d72e;
case 6870878u:goto L68d75e;
case 6870883u:goto L68d763;
case 6870886u:goto L68d766;
case 6870898u:goto L68d772;
case 6870901u:goto L68d775;
case 6870931u:goto L68d793;
case 6870945u:goto L68d7a1;
case 6870951u:goto L68d7a7;
case 6870980u:goto L68d7c4;
case 6870984u:goto L68d7c8;
case 6870990u:goto L68d7ce;
case 6870992u:goto L68d7d0;
case 6870997u:goto L68d7d5;
case 6871013u:goto L68d7e5;
case 6871015u:goto L68d7e7;
case 6871026u:goto L68d7f2;
case 6871030u:goto L68d7f6;
case 6871045u:goto L68d805;
case 6871050u:goto L68d80a;
case 6871059u:goto L68d813;
case 6871067u:goto L68d81b;
case 6871071u:goto L68d81f;
case 6871074u:goto L68d822;
case 6871097u:goto L68d839;
case 6871112u:goto L68d848;
case 6871153u:goto L68d871;
case 6871172u:goto L68d884;
case 6871179u:goto L68d88b;
case 6871227u:goto L68d8bb;
case 6871259u:goto L68d8db;
case 6871277u:goto L68d8ed;
case 6871281u:goto L68d8f1;
case 6871293u:goto L68d8fd;
case 6871339u:goto L68d92b;
case 6871348u:goto L68d934;
case 6871359u:goto L68d93f;
case 6871377u:goto L68d951;
case 6871387u:goto L68d95b;
case 6871402u:goto L68d96a;
case 6871417u:goto L68d979;
case 6871430u:goto L68d986;
case 6871440u:goto L68d990;
case 6871452u:goto L68d99c;
case 6871467u:goto L68d9ab;
case 6871480u:goto L68d9b8;
case 6871489u:goto L68d9c1;
case 6871492u:goto L68d9c4;
case 6871508u:goto L68d9d4;
case 6871527u:goto L68d9e7;
case 6871529u:goto L68d9e9;
case 6871543u:goto L68d9f7;
case 6871579u:goto L68da1b;
case 6871596u:goto L68da2c;
case 6871613u:goto L68da3d;
case 6871621u:goto L68da45;
case 6871626u:goto L68da4a;
case 6871630u:goto L68da4e;
case 6871633u:goto L68da51;
case 6871645u:goto L68da5d;
case 6871652u:goto L68da64;
case 6871654u:goto L68da66;
case 6871659u:goto L68da6b;
case 6871664u:goto L68da70;
case 6871672u:goto L68da78;
case 6871688u:goto L68da88;
default:goto out_flags;}
L68d72e:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870830u);r4=p;}
r5=(4294967208u+r4);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6870841u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r5),r0,6870848u);
r0=LD(u32,4,(96u+r5),6870851u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870854u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6870855u);r4=p;}
r6=LD(u32,4,(112u+r5),6870856u);
ST(u32,4,(4294967248u+r5),r1,6870859u);
r1=LD(u32,4,(20u+r6),6870862u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r0,6870867u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6870870u);r4=p;}
r0=8192u;
if(!((sf^of)|zf))goto L68d766;
L68d75e:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6870878u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d766;
L68d763:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6870883u);r4=p;}
{u32 x=LD(u32,4,r4,6870885u);r4+=4;r1=x;}
L68d766:steps+=6;
r7=r1;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6870888u);r4=p;}
{u32 x=LD(u32,4,r4,6870890u);r4+=4;r1=x;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r5),r1,6870893u);
if(!((sf^of)|zf))goto L68d775;
L68d772:steps+=1;
ST(u32,4,(80u+r5),r7,6870898u);
L68d775:steps+=8;
r1=LD(u32,4,(16u+r6),6870901u);
{u32 x=r7,y=(LD(u32,4,(80u+r5),6870904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967256u+r5),6870907u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6870907u);}
{u32 x=LD(u32,4,(4294967252u+r5),6870911u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6870911u);}
r2=r1;
{u32 x=r2,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d81f;
L68d793:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870931u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870933u;if(X->exec(X->cpu,3,67491116089464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870936u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870938u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870938u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L68d7c8;
L68d7a1:steps+=2;
ST(u8,1,(4294967263u+r5),1u,6870945u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6870949u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870949u;}LOAD_REGS;LOAD_FLAGS;
L68d7a7:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870951u;if(X->exec(X->cpu,3,70239902588328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870951u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6870957u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870959u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870959u;}LOAD_REGS;LOAD_FLAGS;
r3=5000u;
{u32 x=LD(u32,4,r4,6870966u);r4+=4;r2=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6870967u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870969u;if(X->exec(X->cpu,3,70239902588320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870969u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L68d7d0;
L68d7c4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870980u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6870980u;}LOAD_REGS;LOAD_FLAGS;
goto L68d7e7;
L68d7c8:steps+=2;
ST(u8,1,(4294967263u+r5),0u,6870984u);
{if(steps>=X->end){pc=6870951u;goto out_flags;}goto L68d7a7;}
L68d7ce:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870990u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6870990u;}LOAD_REGS;LOAD_FLAGS;
L68d7d0:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),6870992u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6870980u;goto out_flags;}goto L68d7c4;}
L68d7d5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6870997u;if(X->exec(X->cpu,86,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6870997u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967256u+r5),6870999u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6870999u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6871002u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6871002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871004u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871006u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871006u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=6870990u;goto out_flags;}goto L68d7ce;}
L68d7e5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871013u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871013u;}LOAD_REGS;LOAD_FLAGS;
L68d7e7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871015u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6871015u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871017u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871017u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871019u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871019u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L68d813;
L68d7f2:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68d813;
L68d7f6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871030u;if(X->exec(X->cpu,3,70239902588312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871030u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871036u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871038u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871038u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d813;
L68d805:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),6871045u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68d813;
L68d80a:steps+=4;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6871052u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871052u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967252u+r5),6871054u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6871054u);}
{if(steps>=X->end){pc=6871026u;goto out_flags;}goto L68d7f2;}
L68d813:steps+=3;
{u32 x=LD(u8,1,(4294967263u+r5),6871059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6871063u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871063u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L68d822;
L68d81b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871067u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871067u;}LOAD_REGS;LOAD_FLAGS;
goto L68d822;
L68d81f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871071u;if(X->exec(X->cpu,3,67491116089464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871071u;}LOAD_REGS;LOAD_FLAGS;
L68d822:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6871074u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6871075u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6871076u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6871076u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(80u+r5),6871079u),p=r4-4;ST(u32,4,p,x,6871079u);r4=p;}
r0=(76u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6871085u);r4=p;}
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6871086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871088u);r4=p;}
{u32 x=LD(u32,4,(4294967248u+r5),6871089u),p=r4-4;ST(u32,4,p,x,6871089u);r4=p;}
{u32 t=6838473u,p=r4-4;ST(u32,4,p,6871097u,6871092u);r4=p;pc=t;goto out;}
L68d839:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871100u);r4=p;}
r0=(4294967264u+r5);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6871104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871106u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6871112u,6871107u);r4=p;pc=t;goto out;}
L68d848:steps+=18;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871116u);r4=p;}
{u32 x=LD(u32,4,(4294967252u+r5),6871117u),p=r4-4;ST(u32,4,p,x,6871117u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(4294967256u+r5),6871123u),p=r4-4;ST(u32,4,p,x,6871123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871126u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),6871127u),p=r4-4;ST(u32,4,p,x,6871127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871130u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967244u+r5),6871136u),p=r4-4;ST(u32,4,p,x,6871136u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(4294967248u+r5),6871142u),p=r4-4;ST(u32,4,p,x,6871142u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6871145u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871146u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871147u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871147u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6858753u,p=r4-4;ST(u32,4,p,6871153u,6871148u);r4=p;pc=t;goto out;}
L68d871:steps+=8;
r1=LD(u32,4,(84u+r5),6871153u);
r0=LD(u32,4,(4294967244u+r5),6871156u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6871162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6871163u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6871166u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6871172u,6871167u);r4=p;pc=t;goto out;}
L68d884:steps+=3;
{u32 x=r5,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6871175u);r4+=4;
{pc=LD(u32,4,r4,6871176u);r4+=36;goto out;}
L68d88b:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6871179u);r4=p;}
r5=r4;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6871185u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6871192u);
r0=LD(u32,4,(32u+r5),6871195u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871198u);r4=p;}
r3=LD(u32,4,(8u+r5),6871199u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871202u);r4=p;}
r6=LD(u32,4,(24u+r5),6871203u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871207u);r4=p;}
{u32 x=7385808u,p=r4-4;ST(u32,4,p,x,6871208u);r4=p;}
r0=(4294967228u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6871216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871218u);r4=p;}
ST(u32,4,(4294967224u+r5),r1,6871219u);
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6871227u,6871222u);r4=p;pc=t;goto out;}
L68d8bb:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871230u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871234u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6871235u),p=r4-4;ST(u32,4,p,x,6871235u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871238u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6871247u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871248u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871248u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871249u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),6871250u),p=r4-4;ST(u32,4,p,x,6871250u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6871253u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871253u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6859931u,p=r4-4;ST(u32,4,p,6871259u,6871254u);r4=p;pc=t;goto out;}
L68d8db:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6871259u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6871265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6871266u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6871271u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6871277u,6871272u);r4=p;pc=t;goto out;}
L68d8ed:steps+=2;
r4=r5;r5=LD(u32,4,r4,6871277u);r4+=4;
{pc=LD(u32,4,r4,6871278u);r4+=32;goto out;}
L68d8f1:steps+=3;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6871281u);r4=p;}
r0=7058609u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6871293u,6871288u);r4=p;pc=t;goto out;}
L68d8fd:steps+=15;
r0=LD(u32,4,(8u+r5),6871293u);
r6=LD(u32,4,(36u+r5),6871296u);
{u32 x=LD(u32,4,(4294967216u+r5),6871299u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6871299u);}
ST(u32,4,(4294967192u+r5),r0,6871303u);
r0=LD(u32,4,(40u+r5),6871306u);
ST(u32,4,(4294967208u+r5),r0,6871309u);
r0=LD(u32,4,(44u+r5),6871312u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967188u+r5),r0,6871317u);
r0=LD(u32,4,(16u+r6),6871320u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&65535u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967212u+r5),r1,6871328u);
r1=r6;
if(zf)goto L68d9e9;
L68d92b:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871342u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6871348u,6871343u);r4=p;pc=t;goto out;}
L68d934:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871350u);r4=p;}
ST(u32,4,(4294967292u+r5),r7,6871351u);
{u32 t=6854511u,p=r4-4;ST(u32,4,p,6871359u,6871354u);r4=p;pc=t;goto out;}
L68d93f:steps+=6;
{u32 x=LD(u32,4,r4,6871359u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(4294967212u+r5);
ST(u32,4,(4294967216u+r5),r0,6871366u);
ST(u32,4,(4294967292u+r5),r6,6871369u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6871377u,6871372u);r4=p;pc=t;goto out;}
L68d951:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871377u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871378u);r4=p;}
r1=(4294967220u+r5);
{u32 t=6845310u,p=r4-4;ST(u32,4,p,6871387u,6871382u);r4=p;pc=t;goto out;}
L68d95b:steps+=5;
r1=LD(u32,4,(4294967216u+r5),6871387u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871393u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,6871394u);
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6871402u,6871397u);r4=p;pc=t;goto out;}
L68d96a:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871404u);r4=p;}
r1=(4294967220u+r5);
ST(u8,1,(4294967292u+r5),2u,6871408u);
{u32 t=6842829u,p=r4-4;ST(u32,4,p,6871417u,6871412u);r4=p;pc=t;goto out;}
L68d979:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871417u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871418u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6871422u);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6871430u,6871425u);r4=p;pc=t;goto out;}
L68d986:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871431u);r4=p;}
r1=(4294967220u+r5);
{u32 t=6843021u,p=r4-4;ST(u32,4,p,6871440u,6871435u);r4=p;pc=t;goto out;}
L68d990:steps+=4;
r1=LD(u32,4,(4294967216u+r5),6871440u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871446u);r4=p;}
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6871452u,6871447u);r4=p;pc=t;goto out;}
L68d99c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871452u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871454u);r4=p;}
r1=(4294967220u+r5);
ST(u8,1,(4294967292u+r5),3u,6871458u);
{u32 t=6842829u,p=r4-4;ST(u32,4,p,6871467u,6871462u);r4=p;pc=t;goto out;}
L68d9ab:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871467u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871468u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6871472u);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6871480u,6871475u);r4=p;pc=t;goto out;}
L68d9b8:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6871480u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967224u+r5),6871484u);
if(!cf)goto L68d9c4;
L68d9c1:steps+=1;
r0=(4294967224u+r5);
L68d9c4:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871492u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6871493u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871498u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871502u);r4=p;}
{u32 t=6844193u,p=r4-4;ST(u32,4,p,6871508u,6871503u);r4=p;pc=t;goto out;}
L68d9d4:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871511u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871512u);r4=p;}
r1=(4294967220u+r5);
ST(u32,4,(4294967216u+r5),r0,6871516u);
ST(u32,4,(4294967292u+r5),r6,6871519u);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6871527u,6871522u);r4=p;pc=t;goto out;}
L68d9e7:steps+=1;
goto L68da51;
L68d9e9:steps+=5;
r0=(4294967200u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871534u);r4=p;}
ST(u32,4,(4294967204u+r5),r7,6871535u);
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6871543u,6871538u);r4=p;pc=t;goto out;}
L68d9f7:steps+=14;
r6=LD(u32,4,(16u+r6),6871543u);
r1=(4294967204u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6871549u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871551u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871555u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871559u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871563u);r4=p;}
{u32 x=LD(u32,4,(4294967212u+r5),6871564u),p=r4-4;ST(u32,4,p,x,6871564u);r4=p;}
ST(u32,4,(4294967292u+r5),4u,6871567u);
{u32 t=6860434u,p=r4-4;ST(u32,4,p,6871579u,6871574u);r4=p;pc=t;goto out;}
L68da1b:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871582u);r4=p;}
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871586u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871590u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6871596u,6871591u);r4=p;pc=t;goto out;}
L68da2c:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6871596u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6871596u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967200u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6871613u,6871608u);r4=p;pc=t;goto out;}
L68da3d:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967196u+r5),6871616u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68da51;
L68da45:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6871621u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68da51;
L68da4a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68da51;
L68da4e:steps+=1;
ST(u32,4,(4294967216u+r5),r6,6871630u);
L68da51:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871636u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6871645u,6871640u);r4=p;pc=t;goto out;}
L68da5d:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967208u+r5),6871647u);
if(zf)goto L68da66;
L68da64:steps+=1;
{u32 x=LD(u32,4,(0u+r0),6871652u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6871652u);}
L68da66:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6871654u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68da70;
L68da6b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6871659u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6871659u);}
goto L68da78;
L68da70:steps+=3;
r1=LD(u32,4,(4294967188u+r5),6871664u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6871670u);
L68da78:steps+=7;
r0=LD(u32,4,(4294967192u+r5),6871672u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871680u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871681u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871682u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871682u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6871688u,6871683u);r4=p;pc=t;goto out;}
L68da88:steps+=1;
{pc=LD(u32,4,r4,6871688u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68da8b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6871691u:goto L68da8b;
case 6871703u:goto L68da97;
case 6871736u:goto L68dab8;
case 6871765u:goto L68dad5;
case 6871782u:goto L68dae6;
case 6871791u:goto L68daef;
case 6871794u:goto L68daf2;
case 6871814u:goto L68db06;
case 6871831u:goto L68db17;
case 6871835u:goto L68db1b;
case 6871838u:goto L68db1e;
case 6871846u:goto L68db26;
case 6871852u:goto L68db2c;
case 6871860u:goto L68db34;
case 6871866u:goto L68db3a;
case 6871868u:goto L68db3c;
case 6871873u:goto L68db41;
case 6871876u:goto L68db44;
case 6871892u:goto L68db54;
default:goto out_flags;}
L68da8b:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6871691u);r4=p;}
r0=7058654u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6871703u,6871698u);r4=p;pc=t;goto out;}
L68da97:steps+=11;
r0=LD(u32,4,(8u+r5),6871703u);
r6=LD(u32,4,(36u+r5),6871706u);
r7=LD(u32,4,(40u+r5),6871709u);
r3=LD(u32,4,(44u+r5),6871712u);
{u32 x=LD(u32,4,(4294967240u+r5),6871715u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6871715u);}
ST(u32,4,(4294967232u+r5),r0,6871719u);
r0=(4294967236u+r5);
ST(u32,4,(4294967244u+r5),r1,6871725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871728u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6871736u,6871731u);r4=p;pc=t;goto out;}
L68dab8:steps+=12;
r6=LD(u32,4,(16u+r6),6871736u);
{u32 x=LD(u32,4,(4294967292u+r5),6871739u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6871739u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871743u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871744u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871748u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871752u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871756u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6871757u),p=r4-4;ST(u32,4,p,x,6871757u);r4=p;}
{u32 t=6860434u,p=r4-4;ST(u32,4,p,6871765u,6871760u);r4=p;pc=t;goto out;}
L68dad5:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6871765u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6871765u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967236u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6871782u,6871777u);r4=p;pc=t;goto out;}
L68dae6:steps+=3;
{u32 x=LD(u8,1,(4294967248u+r5),6871782u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967249u+r5);
if(zf)goto L68daf2;
L68daef:steps+=1;
r0=(4294967248u+r5);
L68daf2:steps+=8;
ST(u32,4,(4294967244u+r5),r0,6871794u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871801u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871805u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6871806u),p=r4-4;ST(u32,4,p,x,6871806u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6871814u,6871809u);r4=p;pc=t;goto out;}
L68db06:steps+=6;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871822u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6871831u,6871826u);r4=p;pc=t;goto out;}
L68db17:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68db1e;
L68db1b:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6871835u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6871835u);}
L68db1e:steps+=3;
r0=LD(u32,4,(4294967244u+r5),6871838u);
{u32 x=LD(u32,4,(4294967228u+r5),6871841u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68db41;
L68db26:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6871846u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68db41;
L68db2c:steps+=2;
{u32 x=r6,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68db41;
L68db34:steps+=2;
{u32 x=LD(u8,1,(4294967248u+r5),6871860u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68db3c;
L68db3a:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68db3c:steps+=2;
ST(u16,2,(0u+r3),((r6>>0)&65535u),6871868u);
goto L68db44;
L68db41:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6871873u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6871873u);}
L68db44:steps+=7;
r0=LD(u32,4,(4294967232u+r5),6871876u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871884u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871885u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6871886u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6871886u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6871892u,6871887u);r4=p;pc=t;goto out;}
L68db54:steps+=1;
{pc=LD(u32,4,r4,6871892u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68db57(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6871895u:goto L68db57;
case 6871907u:goto L68db63;
case 6871940u:goto L68db84;
case 6871969u:goto L68dba1;
case 6871986u:goto L68dbb2;
case 6871995u:goto L68dbbb;
case 6871998u:goto L68dbbe;
case 6872018u:goto L68dbd2;
case 6872035u:goto L68dbe3;
case 6872039u:goto L68dbe7;
case 6872042u:goto L68dbea;
case 6872050u:goto L68dbf2;
case 6872056u:goto L68dbf8;
case 6872061u:goto L68dbfd;
case 6872067u:goto L68dc03;
case 6872069u:goto L68dc05;
case 6872073u:goto L68dc09;
case 6872076u:goto L68dc0c;
case 6872092u:goto L68dc1c;
case 6872095u:goto L68dc1f;
case 6872107u:goto L68dc2b;
case 6872140u:goto L68dc4c;
case 6872173u:goto L68dc6d;
case 6872190u:goto L68dc7e;
case 6872207u:goto L68dc8f;
case 6872219u:goto L68dc9b;
case 6872223u:goto L68dc9f;
case 6872226u:goto L68dca2;
case 6872234u:goto L68dcaa;
case 6872240u:goto L68dcb0;
case 6872244u:goto L68dcb4;
case 6872247u:goto L68dcb7;
case 6872263u:goto L68dcc7;
case 6872266u:goto L68dcca;
case 6872278u:goto L68dcd6;
case 6872311u:goto L68dcf7;
case 6872344u:goto L68dd18;
case 6872361u:goto L68dd29;
case 6872378u:goto L68dd3a;
case 6872390u:goto L68dd46;
case 6872394u:goto L68dd4a;
case 6872397u:goto L68dd4d;
case 6872405u:goto L68dd55;
case 6872411u:goto L68dd5b;
case 6872415u:goto L68dd5f;
case 6872418u:goto L68dd62;
case 6872434u:goto L68dd72;
case 6872437u:goto L68dd75;
case 6872449u:goto L68dd81;
case 6872478u:goto L68dd9e;
case 6872507u:goto L68ddbb;
case 6872521u:goto L68ddc9;
case 6872541u:goto L68dddd;
case 6872553u:goto L68dde9;
case 6872557u:goto L68dded;
case 6872560u:goto L68ddf0;
case 6872568u:goto L68ddf8;
case 6872578u:goto L68de02;
case 6872581u:goto L68de05;
case 6872597u:goto L68de15;
case 6872600u:goto L68de18;
case 6872612u:goto L68de24;
case 6872641u:goto L68de41;
case 6872670u:goto L68de5e;
case 6872684u:goto L68de6c;
case 6872704u:goto L68de80;
case 6872716u:goto L68de8c;
case 6872720u:goto L68de90;
case 6872723u:goto L68de93;
case 6872731u:goto L68de9b;
case 6872741u:goto L68dea5;
case 6872744u:goto L68dea8;
case 6872760u:goto L68deb8;
default:goto out_flags;}
L68db57:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6871895u);r4=p;}
r0=7058699u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6871907u,6871902u);r4=p;pc=t;goto out;}
L68db63:steps+=11;
r0=LD(u32,4,(8u+r5),6871907u);
r6=LD(u32,4,(36u+r5),6871910u);
r7=LD(u32,4,(40u+r5),6871913u);
r3=LD(u32,4,(44u+r5),6871916u);
{u32 x=LD(u32,4,(4294967240u+r5),6871919u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6871919u);}
ST(u32,4,(4294967232u+r5),r0,6871923u);
r0=(4294967236u+r5);
ST(u32,4,(4294967244u+r5),r1,6871929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871932u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6871940u,6871935u);r4=p;pc=t;goto out;}
L68db84:steps+=12;
r6=LD(u32,4,(16u+r6),6871940u);
{u32 x=LD(u32,4,(4294967292u+r5),6871943u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6871943u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871947u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871948u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871952u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871956u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871960u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6871961u),p=r4-4;ST(u32,4,p,x,6871961u);r4=p;}
{u32 t=6860434u,p=r4-4;ST(u32,4,p,6871969u,6871964u);r4=p;pc=t;goto out;}
L68dba1:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6871969u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6871969u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967236u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6871986u,6871981u);r4=p;pc=t;goto out;}
L68dbb2:steps+=3;
{u32 x=LD(u8,1,(4294967248u+r5),6871986u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967249u+r5);
if(zf)goto L68dbbe;
L68dbbb:steps+=1;
r0=(4294967248u+r5);
L68dbbe:steps+=8;
ST(u32,4,(4294967244u+r5),r0,6871998u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6872005u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872009u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6872010u),p=r4-4;ST(u32,4,p,x,6872010u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6872018u,6872013u);r4=p;pc=t;goto out;}
L68dbd2:steps+=6;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872026u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6872035u,6872030u);r4=p;pc=t;goto out;}
L68dbe3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dbea;
L68dbe7:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6872039u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6872039u);}
L68dbea:steps+=3;
r0=LD(u32,4,(4294967244u+r5),6872042u);
{u32 x=LD(u32,4,(4294967228u+r5),6872045u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dc09;
L68dbf2:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6872050u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68dc09;
L68dbf8:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68dc09;
L68dbfd:steps+=2;
{u32 x=LD(u8,1,(4294967248u+r5),6872061u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68dc05;
L68dc03:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68dc05:steps+=2;
ST(u32,4,(0u+r3),r6,6872069u);
goto L68dc0c;
L68dc09:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6872073u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6872073u);}
L68dc0c:steps+=7;
r0=LD(u32,4,(4294967232u+r5),6872076u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872084u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872085u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872086u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872086u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6872092u,6872087u);r4=p;pc=t;goto out;}
L68dc1c:steps+=1;
{pc=LD(u32,4,r4,6872092u);r4+=44;goto out;}
L68dc1f:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6872095u);r4=p;}
r0=7058744u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6872107u,6872102u);r4=p;pc=t;goto out;}
L68dc2b:steps+=11;
r0=LD(u32,4,(8u+r5),6872107u);
r6=LD(u32,4,(36u+r5),6872110u);
r7=LD(u32,4,(40u+r5),6872113u);
r3=LD(u32,4,(44u+r5),6872116u);
{u32 x=LD(u32,4,(4294967244u+r5),6872119u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6872119u);}
ST(u32,4,(4294967236u+r5),r0,6872123u);
r0=(4294967240u+r5);
ST(u32,4,(4294967228u+r5),r1,6872129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872132u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6872140u,6872135u);r4=p;pc=t;goto out;}
L68dc4c:steps+=14;
r6=LD(u32,4,(16u+r6),6872140u);
{u32 x=LD(u32,4,(4294967292u+r5),6872143u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872143u);}
r1=(4294967244u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6872152u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872156u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872160u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872164u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),6872165u),p=r4-4;ST(u32,4,p,x,6872165u);r4=p;}
{u32 t=6860434u,p=r4-4;ST(u32,4,p,6872173u,6872168u);r4=p;pc=t;goto out;}
L68dc6d:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872176u);r4=p;}
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872180u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872184u);r4=p;}
{u32 t=6895095u,p=r4-4;ST(u32,4,p,6872190u,6872185u);r4=p;pc=t;goto out;}
L68dc7e:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6872190u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872190u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967240u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6872207u,6872202u);r4=p;pc=t;goto out;}
L68dc8f:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872210u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6872219u,6872214u);r4=p;pc=t;goto out;}
L68dc9b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dca2;
L68dc9f:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6872223u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6872223u);}
L68dca2:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967232u+r5),6872229u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dcb4;
L68dcaa:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6872234u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68dcb4;
L68dcb0:steps+=2;
ST(u32,4,(0u+r3),r6,6872240u);
goto L68dcb7;
L68dcb4:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6872244u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6872244u);}
L68dcb7:steps+=7;
r0=LD(u32,4,(4294967236u+r5),6872247u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872255u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872256u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872257u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872257u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6872263u,6872258u);r4=p;pc=t;goto out;}
L68dcc7:steps+=1;
{pc=LD(u32,4,r4,6872263u);r4+=44;goto out;}
L68dcca:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6872266u);r4=p;}
r0=7058789u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6872278u,6872273u);r4=p;pc=t;goto out;}
L68dcd6:steps+=11;
r0=LD(u32,4,(8u+r5),6872278u);
r6=LD(u32,4,(36u+r5),6872281u);
r7=LD(u32,4,(40u+r5),6872284u);
r3=LD(u32,4,(44u+r5),6872287u);
{u32 x=LD(u32,4,(4294967244u+r5),6872290u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6872290u);}
ST(u32,4,(4294967236u+r5),r0,6872294u);
r0=(4294967240u+r5);
ST(u32,4,(4294967228u+r5),r1,6872300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872303u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6872311u,6872306u);r4=p;pc=t;goto out;}
L68dcf7:steps+=14;
r6=LD(u32,4,(16u+r6),6872311u);
{u32 x=LD(u32,4,(4294967292u+r5),6872314u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872314u);}
r1=(4294967244u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6872323u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872327u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872331u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872335u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),6872336u),p=r4-4;ST(u32,4,p,x,6872336u);r4=p;}
{u32 t=6860434u,p=r4-4;ST(u32,4,p,6872344u,6872339u);r4=p;pc=t;goto out;}
L68dd18:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872347u);r4=p;}
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872351u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872355u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6872361u,6872356u);r4=p;pc=t;goto out;}
L68dd29:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6872361u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872361u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967240u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6872378u,6872373u);r4=p;pc=t;goto out;}
L68dd3a:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872381u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6872390u,6872385u);r4=p;pc=t;goto out;}
L68dd46:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dd4d;
L68dd4a:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6872394u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6872394u);}
L68dd4d:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967232u+r5),6872400u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dd5f;
L68dd55:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6872405u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68dd5f;
L68dd5b:steps+=2;
ST(u32,4,(0u+r3),r6,6872411u);
goto L68dd62;
L68dd5f:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6872415u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6872415u);}
L68dd62:steps+=7;
r0=LD(u32,4,(4294967236u+r5),6872418u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872426u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872426u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872427u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872428u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872428u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6872434u,6872429u);r4=p;pc=t;goto out;}
L68dd72:steps+=1;
{pc=LD(u32,4,r4,6872434u);r4+=44;goto out;}
L68dd75:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6872437u);r4=p;}
r0=7058834u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6872449u,6872444u);r4=p;pc=t;goto out;}
L68dd81:steps+=10;
r0=LD(u32,4,(8u+r5),6872449u);
r6=LD(u32,4,(36u+r5),6872452u);
r3=LD(u32,4,(40u+r5),6872455u);
r7=LD(u32,4,(44u+r5),6872458u);
ST(u32,4,(4294967240u+r5),r0,6872461u);
r0=(4294967228u+r5);
ST(u32,4,(4294967236u+r5),r1,6872467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872470u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6872478u,6872473u);r4=p;pc=t;goto out;}
L68dd9e:steps+=12;
r6=LD(u32,4,(16u+r6),6872478u);
{u32 x=LD(u32,4,(4294967292u+r5),6872481u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872481u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6872486u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872490u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872494u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872498u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6872499u),p=r4-4;ST(u32,4,p,x,6872499u);r4=p;}
{u32 t=6860434u,p=r4-4;ST(u32,4,p,6872507u,6872502u);r4=p;pc=t;goto out;}
L68ddbb:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872507u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872511u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872515u);r4=p;}
{u32 t=6953228u,p=r4-4;ST(u32,4,p,6872521u,6872516u);r4=p;pc=t;goto out;}
L68ddc9:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6872521u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872521u);}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967228u+r5);
r6=r0;
ST(u32,4,(4294967236u+r5),r2,6872533u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6872541u,6872536u);r4=p;pc=t;goto out;}
L68dddd:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872544u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6872553u,6872548u);r4=p;pc=t;goto out;}
L68dde9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ddf0;
L68dded:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6872557u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6872557u);}
L68ddf0:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6872563u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68de02;
L68ddf8:steps+=4;
r0=LD(u32,4,(4294967236u+r5),6872568u);
ST(u32,4,(0u+r7),r6,6872571u);
ST(u32,4,(4u+r7),r0,6872573u);
goto L68de05;
L68de02:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6872578u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6872578u);}
L68de05:steps+=7;
r0=LD(u32,4,(4294967240u+r5),6872581u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872589u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872590u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872590u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872591u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872591u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6872597u,6872592u);r4=p;pc=t;goto out;}
L68de15:steps+=1;
{pc=LD(u32,4,r4,6872597u);r4+=44;goto out;}
L68de18:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6872600u);r4=p;}
r0=7058879u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6872612u,6872607u);r4=p;pc=t;goto out;}
L68de24:steps+=10;
r0=LD(u32,4,(8u+r5),6872612u);
r6=LD(u32,4,(36u+r5),6872615u);
r3=LD(u32,4,(40u+r5),6872618u);
r7=LD(u32,4,(44u+r5),6872621u);
ST(u32,4,(4294967240u+r5),r0,6872624u);
r0=(4294967228u+r5);
ST(u32,4,(4294967236u+r5),r1,6872630u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872633u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6872641u,6872636u);r4=p;pc=t;goto out;}
L68de41:steps+=12;
r6=LD(u32,4,(16u+r6),6872641u);
{u32 x=LD(u32,4,(4294967292u+r5),6872644u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872644u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6872649u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872653u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872657u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872661u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6872662u),p=r4-4;ST(u32,4,p,x,6872662u);r4=p;}
{u32 t=6860434u,p=r4-4;ST(u32,4,p,6872670u,6872665u);r4=p;pc=t;goto out;}
L68de5e:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872670u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872674u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872678u);r4=p;}
{u32 t=6953269u,p=r4-4;ST(u32,4,p,6872684u,6872679u);r4=p;pc=t;goto out;}
L68de6c:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6872684u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872684u);}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967228u+r5);
r6=r0;
ST(u32,4,(4294967236u+r5),r2,6872696u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6872704u,6872699u);r4=p;pc=t;goto out;}
L68de80:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872707u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6872716u,6872711u);r4=p;pc=t;goto out;}
L68de8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68de93;
L68de90:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6872720u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6872720u);}
L68de93:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),6872726u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dea5;
L68de9b:steps+=4;
r0=LD(u32,4,(4294967236u+r5),6872731u);
ST(u32,4,(0u+r7),r6,6872734u);
ST(u32,4,(4u+r7),r0,6872736u);
goto L68dea8;
L68dea5:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6872741u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6872741u);}
L68dea8:steps+=7;
r0=LD(u32,4,(4294967240u+r5),6872744u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872752u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872752u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872753u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872753u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872754u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872754u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6872760u,6872755u);r4=p;pc=t;goto out;}
L68deb8:steps+=1;
{pc=LD(u32,4,r4,6872760u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68debb(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6872763u:goto L68debb;
case 6872775u:goto L68dec7;
case 6872803u:goto L68dee3;
case 6872832u:goto L68df00;
case 6872849u:goto L68df11;
case 6872867u:goto L68df23;
case 6872879u:goto L68df2f;
case 6872883u:goto L68df33;
case 6872886u:goto L68df36;
case 6872894u:goto L68df3e;
case 6872900u:goto L68df44;
case 6872907u:goto L68df4b;
case 6872910u:goto L68df4e;
case 6872925u:goto L68df5d;
case 6872928u:goto L68df60;
case 6872940u:goto L68df6c;
case 6872968u:goto L68df88;
case 6872997u:goto L68dfa5;
case 6873014u:goto L68dfb6;
case 6873032u:goto L68dfc8;
case 6873044u:goto L68dfd4;
case 6873048u:goto L68dfd8;
case 6873051u:goto L68dfdb;
case 6873059u:goto L68dfe3;
case 6873065u:goto L68dfe9;
case 6873072u:goto L68dff0;
case 6873075u:goto L68dff3;
case 6873090u:goto L68e002;
case 6873093u:goto L68e005;
case 6873105u:goto L68e011;
case 6873133u:goto L68e02d;
case 6873162u:goto L68e04a;
case 6873179u:goto L68e05b;
case 6873197u:goto L68e06d;
case 6873209u:goto L68e079;
case 6873213u:goto L68e07d;
case 6873216u:goto L68e080;
case 6873224u:goto L68e088;
case 6873230u:goto L68e08e;
case 6873237u:goto L68e095;
case 6873240u:goto L68e098;
case 6873255u:goto L68e0a7;
default:goto out_flags;}
L68debb:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6872763u);r4=p;}
r0=7058924u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6872775u,6872770u);r4=p;pc=t;goto out;}
L68dec7:steps+=9;
r3=LD(u32,4,(8u+r5),6872775u);
r6=LD(u32,4,(40u+r5),6872778u);
r7=LD(u32,4,(44u+r5),6872781u);
{u32 x=LD(u32,4,(4294967212u+r5),6872784u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6872784u);}
r0=(4294967208u+r5);
ST(u32,4,(4294967216u+r5),r1,6872791u);
r1=LD(u32,4,(36u+r5),6872794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872797u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6872803u,6872798u);r4=p;pc=t;goto out;}
L68dee3:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),6872803u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872803u);}
r1=(4294967212u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872811u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872815u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872819u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872823u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6872824u),p=r4-4;ST(u32,4,p,x,6872824u);r4=p;}
{u32 t=6861275u,p=r4-4;ST(u32,4,p,6872832u,6872827u);r4=p;pc=t;goto out;}
L68df00:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872835u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872839u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872843u);r4=p;}
{u32 t=6895258u,p=r4-4;ST(u32,4,p,6872849u,6872844u);r4=p;pc=t;goto out;}
L68df11:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872849u;if(X->exec(X->cpu,5,67426691579824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6872849u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),6872852u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872852u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967208u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6872867u,6872862u);r4=p;pc=t;goto out;}
L68df23:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872870u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6872879u,6872874u);r4=p;pc=t;goto out;}
L68df2f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68df36;
L68df33:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6872883u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6872883u);}
L68df36:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),6872889u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68df4b;
L68df3e:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6872894u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68df4b;
L68df44:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872900u;if(X->exec(X->cpu,3,67426691579824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6872900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872903u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6872903u;}LOAD_REGS;LOAD_FLAGS;
goto L68df4e;
L68df4b:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6872907u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6872907u);}
L68df4e:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872915u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872916u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6872917u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6872917u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6872925u,6872920u);r4=p;pc=t;goto out;}
L68df5d:steps+=1;
{pc=LD(u32,4,r4,6872925u);r4+=44;goto out;}
L68df60:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6872928u);r4=p;}
r0=7058969u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6872940u,6872935u);r4=p;pc=t;goto out;}
L68df6c:steps+=9;
r3=LD(u32,4,(8u+r5),6872940u);
r6=LD(u32,4,(40u+r5),6872943u);
r7=LD(u32,4,(44u+r5),6872946u);
{u32 x=LD(u32,4,(4294967216u+r5),6872949u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6872949u);}
r0=(4294967212u+r5);
ST(u32,4,(4294967204u+r5),r1,6872956u);
r1=LD(u32,4,(36u+r5),6872959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872962u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6872968u,6872963u);r4=p;pc=t;goto out;}
L68df88:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),6872968u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6872968u);}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872976u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872980u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872984u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872988u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),6872989u),p=r4-4;ST(u32,4,p,x,6872989u);r4=p;}
{u32 t=6861275u,p=r4-4;ST(u32,4,p,6872997u,6872992u);r4=p;pc=t;goto out;}
L68dfa5:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873000u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873004u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873008u);r4=p;}
{u32 t=6895290u,p=r4-4;ST(u32,4,p,6873014u,6873009u);r4=p;pc=t;goto out;}
L68dfb6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873014u;if(X->exec(X->cpu,5,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6873014u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),6873017u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6873017u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6873032u,6873027u);r4=p;pc=t;goto out;}
L68dfc8:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873035u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6873044u,6873039u);r4=p;pc=t;goto out;}
L68dfd4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dfdb;
L68dfd8:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6873048u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6873048u);}
L68dfdb:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967208u+r5),6873054u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dff0;
L68dfe3:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6873059u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68dff0;
L68dfe9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873065u;if(X->exec(X->cpu,3,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6873065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873068u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6873068u;}LOAD_REGS;LOAD_FLAGS;
goto L68dff3;
L68dff0:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6873072u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6873072u);}
L68dff3:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873080u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873081u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873081u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873082u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873082u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6873090u,6873085u);r4=p;pc=t;goto out;}
L68e002:steps+=1;
{pc=LD(u32,4,r4,6873090u);r4+=44;goto out;}
L68e005:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6873093u);r4=p;}
r0=7059014u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6873105u,6873100u);r4=p;pc=t;goto out;}
L68e011:steps+=9;
r3=LD(u32,4,(8u+r5),6873105u);
r6=LD(u32,4,(40u+r5),6873108u);
r7=LD(u32,4,(44u+r5),6873111u);
{u32 x=LD(u32,4,(4294967216u+r5),6873114u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6873114u);}
r0=(4294967212u+r5);
ST(u32,4,(4294967204u+r5),r1,6873121u);
r1=LD(u32,4,(36u+r5),6873124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873127u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6873133u,6873128u);r4=p;pc=t;goto out;}
L68e02d:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),6873133u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6873133u);}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873141u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873145u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873149u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873153u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),6873154u),p=r4-4;ST(u32,4,p,x,6873154u);r4=p;}
{u32 t=6861275u,p=r4-4;ST(u32,4,p,6873162u,6873157u);r4=p;pc=t;goto out;}
L68e04a:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873165u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873169u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873173u);r4=p;}
{u32 t=6895393u,p=r4-4;ST(u32,4,p,6873179u,6873174u);r4=p;pc=t;goto out;}
L68e05b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873179u;if(X->exec(X->cpu,5,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6873179u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),6873182u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6873182u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6873197u,6873192u);r4=p;pc=t;goto out;}
L68e06d:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873200u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6873209u,6873204u);r4=p;pc=t;goto out;}
L68e079:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e080;
L68e07d:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6873213u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6873213u);}
L68e080:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967208u+r5),6873219u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e095;
L68e088:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6873224u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e095;
L68e08e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873230u;if(X->exec(X->cpu,3,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6873230u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873233u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6873233u;}LOAD_REGS;LOAD_FLAGS;
goto L68e098;
L68e095:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6873237u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6873237u);}
L68e098:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873245u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873246u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873246u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873247u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873247u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6873255u,6873250u);r4=p;pc=t;goto out;}
L68e0a7:steps+=1;
{pc=LD(u32,4,r4,6873255u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68e0aa(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6873258u:goto L68e0aa;
case 6873270u:goto L68e0b6;
case 6873301u:goto L68e0d5;
case 6873331u:goto L68e0f3;
case 6873349u:goto L68e105;
case 6873369u:goto L68e119;
case 6873391u:goto L68e12f;
case 6873395u:goto L68e133;
case 6873398u:goto L68e136;
case 6873406u:goto L68e13e;
case 6873412u:goto L68e144;
case 6873419u:goto L68e14b;
case 6873422u:goto L68e14e;
case 6873438u:goto L68e15e;
case 6873441u:goto L68e161;
case 6873491u:goto L68e193;
case 6873506u:goto L68e1a2;
case 6873538u:goto L68e1c2;
case 6873556u:goto L68e1d4;
case 6873560u:goto L68e1d8;
case 6873610u:goto L68e20a;
case 6873625u:goto L68e219;
case 6873657u:goto L68e239;
case 6873675u:goto L68e24b;
case 6873679u:goto L68e24f;
case 6873732u:goto L68e284;
case 6873747u:goto L68e293;
case 6873779u:goto L68e2b3;
case 6873797u:goto L68e2c5;
case 6873801u:goto L68e2c9;
case 6873854u:goto L68e2fe;
case 6873869u:goto L68e30d;
case 6873901u:goto L68e32d;
case 6873919u:goto L68e33f;
default:goto out_flags;}
L68e0aa:steps+=3;
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6873258u);r4=p;}
r0=7059059u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6873270u,6873265u);r4=p;pc=t;goto out;}
L68e0b6:steps+=10;
r0=LD(u32,4,(8u+r5),6873270u);
r6=LD(u32,4,(40u+r5),6873273u);
r7=LD(u32,4,(44u+r5),6873276u);
{u32 x=LD(u32,4,(4294967236u+r5),6873279u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,6873279u);}
ST(u32,4,(4294967228u+r5),r0,6873283u);
r0=(4294967232u+r5);
ST(u32,4,(4294967244u+r5),r1,6873289u);
r1=LD(u32,4,(36u+r5),6873292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873295u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6873301u,6873296u);r4=p;pc=t;goto out;}
L68e0d5:steps+=11;
{u32 x=LD(u32,4,(4294967292u+r5),6873301u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6873301u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873305u);r4=p;}
{u32 x=2048u,p=r4-4;ST(u32,4,p,x,6873306u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873314u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873318u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873322u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6873323u),p=r4-4;ST(u32,4,p,x,6873323u);r4=p;}
{u32 t=6860434u,p=r4-4;ST(u32,4,p,6873331u,6873326u);r4=p;pc=t;goto out;}
L68e0f3:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6873331u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6873331u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967232u+r5);
ST(u32,4,(4294967244u+r5),r0,6873341u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6873349u,6873344u);r4=p;pc=t;goto out;}
L68e105:steps+=8;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873352u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6873353u),p=r4-4;ST(u32,4,p,x,6873353u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873359u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873363u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6873369u,6873364u);r4=p;pc=t;goto out;}
L68e119:steps+=7;
{u32 x=LD(u32,4,(4294967244u+r5),6873369u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6873369u);}
ST(u32,4,(4294967240u+r5),r0,6873373u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873382u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6873391u,6873386u);r4=p;pc=t;goto out;}
L68e12f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e136;
L68e133:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6873395u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6873395u);}
L68e136:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967224u+r5),6873401u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e14b;
L68e13e:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),6873406u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e14b;
L68e144:steps+=3;
r0=LD(u32,4,(4294967240u+r5),6873412u);
ST(u32,4,(0u+r7),r0,6873415u);
goto L68e14e;
L68e14b:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6873419u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6873419u);}
L68e14e:steps+=7;
r0=LD(u32,4,(4294967228u+r5),6873422u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873430u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873430u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873431u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873432u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873432u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6873438u,6873433u);r4=p;pc=t;goto out;}
L68e15e:steps+=1;
{pc=LD(u32,4,r4,6873438u);r4+=44;goto out;}
L68e161:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6873441u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6873447u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6873454u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873457u);r4=p;}
r3=LD(u32,4,(8u+r5),6873458u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873461u);r4=p;}
r6=LD(u32,4,(24u+r5),6873462u);
r0=LD(u32,4,(16u+r6),6873465u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6873468u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6873469u),p=r4-4;ST(u32,4,p,x,6873469u);r4=p;}
ST(u32,4,(4294967216u+r5),r1,6873472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873475u);r4=p;}
{u32 x=7385792u,p=r4-4;ST(u32,4,p,x,6873476u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873484u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873485u);r4=p;}
{u32 t=6838564u,p=r4-4;ST(u32,4,p,6873491u,6873486u);r4=p;pc=t;goto out;}
L68e193:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873494u);r4=p;}
r0=(4294967220u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6873498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873500u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6873506u,6873501u);r4=p;pc=t;goto out;}
L68e1a2:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873509u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873513u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6873514u),p=r4-4;ST(u32,4,p,x,6873514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873517u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6873526u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873527u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873528u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6873529u),p=r4-4;ST(u32,4,p,x,6873529u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6873532u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873532u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6863802u,p=r4-4;ST(u32,4,p,6873538u,6873533u);r4=p;pc=t;goto out;}
L68e1c2:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6873538u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6873544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6873545u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6873550u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6873556u,6873551u);r4=p;pc=t;goto out;}
L68e1d4:steps+=2;
r4=r5;r5=LD(u32,4,r4,6873556u);r4+=4;
{pc=LD(u32,4,r4,6873557u);r4+=32;goto out;}
L68e1d8:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6873560u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6873566u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6873573u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873576u);r4=p;}
r3=LD(u32,4,(8u+r5),6873577u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873580u);r4=p;}
r6=LD(u32,4,(24u+r5),6873581u);
r0=LD(u32,4,(16u+r6),6873584u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6873587u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6873588u),p=r4-4;ST(u32,4,p,x,6873588u);r4=p;}
ST(u32,4,(4294967216u+r5),r1,6873591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873594u);r4=p;}
{u32 x=7385796u,p=r4-4;ST(u32,4,p,x,6873595u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873603u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873604u);r4=p;}
{u32 t=6838564u,p=r4-4;ST(u32,4,p,6873610u,6873605u);r4=p;pc=t;goto out;}
L68e20a:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873613u);r4=p;}
r0=(4294967220u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6873617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873619u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6873625u,6873620u);r4=p;pc=t;goto out;}
L68e219:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873628u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873632u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6873633u),p=r4-4;ST(u32,4,p,x,6873633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873636u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6873645u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873646u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873646u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873647u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6873648u),p=r4-4;ST(u32,4,p,x,6873648u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6873651u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873651u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6863802u,p=r4-4;ST(u32,4,p,6873657u,6873652u);r4=p;pc=t;goto out;}
L68e239:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6873657u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6873663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6873664u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6873669u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6873675u,6873670u);r4=p;pc=t;goto out;}
L68e24b:steps+=2;
r4=r5;r5=LD(u32,4,r4,6873675u);r4+=4;
{pc=LD(u32,4,r4,6873676u);r4+=32;goto out;}
L68e24f:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6873679u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6873685u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6873692u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873695u);r4=p;}
r3=LD(u32,4,(8u+r5),6873696u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873699u);r4=p;}
r6=LD(u32,4,(24u+r5),6873700u);
r0=LD(u32,4,(16u+r6),6873703u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6873706u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6873707u),p=r4-4;ST(u32,4,p,x,6873707u);r4=p;}
ST(u32,4,(4294967216u+r5),r1,6873710u);
{u32 x=LD(u32,4,(32u+r5),6873713u),p=r4-4;ST(u32,4,p,x,6873713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873716u);r4=p;}
{u32 x=7385800u,p=r4-4;ST(u32,4,p,x,6873717u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873725u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873726u);r4=p;}
{u32 t=6838564u,p=r4-4;ST(u32,4,p,6873732u,6873727u);r4=p;pc=t;goto out;}
L68e284:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873735u);r4=p;}
r0=(4294967220u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6873739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873741u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6873747u,6873742u);r4=p;pc=t;goto out;}
L68e293:steps+=15;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873750u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873754u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6873755u),p=r4-4;ST(u32,4,p,x,6873755u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873758u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6873767u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873767u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873768u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873768u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873769u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6873770u),p=r4-4;ST(u32,4,p,x,6873770u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6873773u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873773u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6863802u,p=r4-4;ST(u32,4,p,6873779u,6873774u);r4=p;pc=t;goto out;}
L68e2b3:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6873779u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6873785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6873786u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6873791u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6873797u,6873792u);r4=p;pc=t;goto out;}
L68e2c5:steps+=2;
r4=r5;r5=LD(u32,4,r4,6873797u);r4+=4;
{pc=LD(u32,4,r4,6873798u);r4+=36;goto out;}
L68e2c9:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6873801u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6873807u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6873814u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873817u);r4=p;}
r3=LD(u32,4,(8u+r5),6873818u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873821u);r4=p;}
r6=LD(u32,4,(24u+r5),6873822u);
r0=LD(u32,4,(16u+r6),6873825u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6873828u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6873829u),p=r4-4;ST(u32,4,p,x,6873829u);r4=p;}
ST(u32,4,(4294967216u+r5),r1,6873832u);
{u32 x=LD(u32,4,(32u+r5),6873835u),p=r4-4;ST(u32,4,p,x,6873835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873838u);r4=p;}
{u32 x=7385804u,p=r4-4;ST(u32,4,p,x,6873839u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873848u);r4=p;}
{u32 t=6838564u,p=r4-4;ST(u32,4,p,6873854u,6873849u);r4=p;pc=t;goto out;}
L68e2fe:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873857u);r4=p;}
r0=(4294967220u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6873861u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873863u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6873869u,6873864u);r4=p;pc=t;goto out;}
L68e30d:steps+=15;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873872u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873876u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6873877u),p=r4-4;ST(u32,4,p,x,6873877u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873880u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6873889u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873889u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6873890u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873890u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873891u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),6873892u),p=r4-4;ST(u32,4,p,x,6873892u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6873895u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6873895u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6863802u,p=r4-4;ST(u32,4,p,6873901u,6873896u);r4=p;pc=t;goto out;}
L68e32d:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6873901u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6873907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6873908u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6873913u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6873919u,6873914u);r4=p;pc=t;goto out;}
L68e33f:steps+=2;
r4=r5;r5=LD(u32,4,r4,6873919u);r4+=4;
{pc=LD(u32,4,r4,6873920u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68e343(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6873923u:goto L68e343;
case 6873977u:goto L68e379;
case 6873982u:goto L68e37e;
case 6873985u:goto L68e381;
case 6873997u:goto L68e38d;
case 6874000u:goto L68e390;
case 6874025u:goto L68e3a9;
case 6874039u:goto L68e3b7;
case 6874045u:goto L68e3bd;
case 6874069u:goto L68e3d5;
case 6874073u:goto L68e3d9;
case 6874078u:goto L68e3de;
case 6874080u:goto L68e3e0;
case 6874089u:goto L68e3e9;
case 6874105u:goto L68e3f9;
case 6874107u:goto L68e3fb;
case 6874118u:goto L68e406;
case 6874122u:goto L68e40a;
case 6874137u:goto L68e419;
case 6874145u:goto L68e421;
case 6874153u:goto L68e429;
case 6874161u:goto L68e431;
case 6874165u:goto L68e435;
case 6874168u:goto L68e438;
case 6874194u:goto L68e452;
case 6874209u:goto L68e461;
case 6874254u:goto L68e48e;
case 6874276u:goto L68e4a4;
default:goto out_flags;}
L68e343:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6873923u);r4=p;}
r5=r4;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6873932u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6873939u);
r0=LD(u32,4,(8u+r5),6873942u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873946u);r4=p;}
r6=LD(u32,4,(24u+r5),6873947u);
ST(u32,4,(4294967164u+r5),r1,6873950u);
r1=LD(u32,4,(20u+r6),6873956u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967160u+r5),r0,6873963u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6873969u);r4=p;}
r0=8192u;
if(!((sf^of)|zf))goto L68e381;
L68e379:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6873977u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e381;
L68e37e:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6873982u);r4=p;}
{u32 x=LD(u32,4,r4,6873984u);r4+=4;r1=x;}
L68e381:steps+=6;
r7=r1;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6873987u);r4=p;}
{u32 x=LD(u32,4,r4,6873989u);r4+=4;r1=x;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6873992u);
if(!((sf^of)|zf))goto L68e390;
L68e38d:steps+=1;
ST(u32,4,(4294967288u+r5),r7,6873997u);
L68e390:steps+=7;
r1=LD(u32,4,(16u+r6),6874000u);
{u32 x=r7,y=(LD(u32,4,(4294967288u+r5),6874003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 x=r2,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967168u+r5),r3,6874016u);
if(!zf)goto L68e435;
L68e3a9:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874025u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874025u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874027u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874027u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874030u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874030u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874032u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874032u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L68e3d9;
L68e3b7:steps+=2;
ST(u8,1,(4294967175u+r5),1u,6874039u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6874043u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874043u;}LOAD_REGS;LOAD_FLAGS;
L68e3bd:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874045u;if(X->exec(X->cpu,3,70239902588328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6874051u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874053u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874053u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6874055u);r4+=4;r2=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874056u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874056u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874058u;if(X->exec(X->cpu,3,70239902588320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874058u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L68e3e0;
L68e3d5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874069u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874069u;}LOAD_REGS;LOAD_FLAGS;
goto L68e3fb;
L68e3d9:steps+=2;
ST(u8,1,(4294967175u+r5),((r3>>0)&255u),6874073u);
{if(steps>=X->end){pc=6874045u;goto out_flags;}goto L68e3bd;}
L68e3de:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874078u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6874078u;}LOAD_REGS;LOAD_FLAGS;
L68e3e0:steps+=2;
{u32 x=LD(u32,4,(4294967168u+r5),6874080u),y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6874069u;goto out_flags;}goto L68e3d5;}
L68e3e9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874089u;if(X->exec(X->cpu,86,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6874089u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967168u+r5),6874091u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967168u+r5),z,6874091u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874094u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6874094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874096u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874098u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874098u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=6874078u;goto out_flags;}goto L68e3de;}
L68e3f9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874105u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874105u;}LOAD_REGS;LOAD_FLAGS;
L68e3fb:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874107u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6874107u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874109u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874111u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L68e429;
L68e406:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68e429;
L68e40a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874122u;if(X->exec(X->cpu,3,70239902588312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874128u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874128u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874130u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874130u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e429;
L68e419:steps+=2;
{u32 x=r3,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68e429;
L68e421:steps+=4;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874147u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874147u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6874118u;goto out_flags;}goto L68e406;}
L68e429:steps+=3;
{u32 x=LD(u8,1,(4294967175u+r5),6874153u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874157u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874157u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L68e438;
L68e431:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874161u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874161u;}LOAD_REGS;LOAD_FLAGS;
goto L68e438;
L68e435:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874165u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874165u;}LOAD_REGS;LOAD_FLAGS;
L68e438:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874168u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874169u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874170u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967288u+r5),6874173u),p=r4-4;ST(u32,4,p,x,6874173u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874179u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6874180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874182u);r4=p;}
{u32 x=LD(u32,4,(4294967164u+r5),6874183u),p=r4-4;ST(u32,4,p,x,6874183u);r4=p;}
{u32 t=6838473u,p=r4-4;ST(u32,4,p,6874194u,6874189u);r4=p;pc=t;goto out;}
L68e452:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874197u);r4=p;}
r0=(4294967176u+r5);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6874201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874203u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6874209u,6874204u);r4=p;pc=t;goto out;}
L68e461:steps+=18;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874212u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6874213u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6874214u);r4=p;}
{u32 x=LD(u32,4,(4294967168u+r5),6874215u),p=r4-4;ST(u32,4,p,x,6874215u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874221u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6874222u),p=r4-4;ST(u32,4,p,x,6874222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6874225u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967160u+r5),6874231u),p=r4-4;ST(u32,4,p,x,6874231u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(4294967164u+r5),6874240u),p=r4-4;ST(u32,4,p,x,6874240u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874246u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6874246u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874247u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6874247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874248u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6874248u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6862624u,p=r4-4;ST(u32,4,p,6874254u,6874249u);r4=p;pc=t;goto out;}
L68e48e:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6874254u);
r0=LD(u32,4,(4294967160u+r5),6874257u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6874266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6874267u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6874270u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6874276u,6874271u);r4=p;pc=t;goto out;}
L68e4a4:steps+=2;
r4=r5;r5=LD(u32,4,r4,6874276u);r4+=4;
{pc=LD(u32,4,r4,6874277u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68e4a8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874280u:goto L68e4a8;
case 6874328u:goto L68e4d8;
case 6874333u:goto L68e4dd;
case 6874336u:goto L68e4e0;
case 6874348u:goto L68e4ec;
case 6874351u:goto L68e4ef;
case 6874381u:goto L68e50d;
case 6874395u:goto L68e51b;
case 6874401u:goto L68e521;
case 6874430u:goto L68e53e;
case 6874434u:goto L68e542;
case 6874440u:goto L68e548;
case 6874442u:goto L68e54a;
case 6874447u:goto L68e54f;
case 6874463u:goto L68e55f;
case 6874465u:goto L68e561;
case 6874476u:goto L68e56c;
case 6874480u:goto L68e570;
case 6874495u:goto L68e57f;
case 6874500u:goto L68e584;
case 6874509u:goto L68e58d;
case 6874517u:goto L68e595;
case 6874521u:goto L68e599;
case 6874524u:goto L68e59c;
case 6874547u:goto L68e5b3;
case 6874562u:goto L68e5c2;
case 6874603u:goto L68e5eb;
case 6874622u:goto L68e5fe;
default:goto out_flags;}
L68e4a8:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6874280u);r4=p;}
r5=(4294967208u+r4);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6874291u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r5),r0,6874298u);
r0=LD(u32,4,(96u+r5),6874301u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6874304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6874305u);r4=p;}
r6=LD(u32,4,(112u+r5),6874306u);
ST(u32,4,(4294967248u+r5),r1,6874309u);
r1=LD(u32,4,(20u+r6),6874312u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r0,6874317u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6874320u);r4=p;}
r0=8192u;
if(!((sf^of)|zf))goto L68e4e0;
L68e4d8:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6874328u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e4e0;
L68e4dd:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6874333u);r4=p;}
{u32 x=LD(u32,4,r4,6874335u);r4+=4;r1=x;}
L68e4e0:steps+=6;
r7=r1;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6874338u);r4=p;}
{u32 x=LD(u32,4,r4,6874340u);r4+=4;r1=x;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r5),r1,6874343u);
if(!((sf^of)|zf))goto L68e4ef;
L68e4ec:steps+=1;
ST(u32,4,(80u+r5),r7,6874348u);
L68e4ef:steps+=8;
r1=LD(u32,4,(16u+r6),6874351u);
{u32 x=r7,y=(LD(u32,4,(80u+r5),6874354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967256u+r5),6874357u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6874357u);}
{u32 x=LD(u32,4,(4294967252u+r5),6874361u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6874361u);}
r2=r1;
{u32 x=r2,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e599;
L68e50d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874381u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874383u;if(X->exec(X->cpu,3,67491116089464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874386u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874388u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874388u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L68e542;
L68e51b:steps+=2;
ST(u8,1,(4294967263u+r5),1u,6874395u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6874399u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874399u;}LOAD_REGS;LOAD_FLAGS;
L68e521:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874401u;if(X->exec(X->cpu,3,70239902588328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874401u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6874407u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874409u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874409u;}LOAD_REGS;LOAD_FLAGS;
r3=5000u;
{u32 x=LD(u32,4,r4,6874416u);r4+=4;r2=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874417u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874419u;if(X->exec(X->cpu,3,70239902588320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874419u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L68e54a;
L68e53e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874430u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874430u;}LOAD_REGS;LOAD_FLAGS;
goto L68e561;
L68e542:steps+=2;
ST(u8,1,(4294967263u+r5),0u,6874434u);
{if(steps>=X->end){pc=6874401u;goto out_flags;}goto L68e521;}
L68e548:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874440u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6874440u;}LOAD_REGS;LOAD_FLAGS;
L68e54a:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),6874442u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6874430u;goto out_flags;}goto L68e53e;}
L68e54f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874447u;if(X->exec(X->cpu,86,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6874447u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967256u+r5),6874449u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6874449u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874452u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6874452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874454u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874454u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874456u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874456u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=6874440u;goto out_flags;}goto L68e548;}
L68e55f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874463u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874463u;}LOAD_REGS;LOAD_FLAGS;
L68e561:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874465u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6874465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874467u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874469u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874469u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L68e58d;
L68e56c:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68e58d;
L68e570:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874480u;if(X->exec(X->cpu,3,70239902588312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874486u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874488u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874488u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e58d;
L68e57f:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),6874495u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68e58d;
L68e584:steps+=4;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874502u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874502u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967252u+r5),6874504u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6874504u);}
{if(steps>=X->end){pc=6874476u;goto out_flags;}goto L68e56c;}
L68e58d:steps+=3;
{u32 x=LD(u8,1,(4294967263u+r5),6874509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874513u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874513u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L68e59c;
L68e595:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874517u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874517u;}LOAD_REGS;LOAD_FLAGS;
goto L68e59c;
L68e599:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874521u;if(X->exec(X->cpu,3,67491116089464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874521u;}LOAD_REGS;LOAD_FLAGS;
L68e59c:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874524u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874525u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874526u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6874526u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(80u+r5),6874529u),p=r4-4;ST(u32,4,p,x,6874529u);r4=p;}
r0=(76u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874535u);r4=p;}
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6874536u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874538u);r4=p;}
{u32 x=LD(u32,4,(4294967248u+r5),6874539u),p=r4-4;ST(u32,4,p,x,6874539u);r4=p;}
{u32 t=6838473u,p=r4-4;ST(u32,4,p,6874547u,6874542u);r4=p;pc=t;goto out;}
L68e5b3:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874550u);r4=p;}
r0=(4294967264u+r5);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6874554u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874556u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6874562u,6874557u);r4=p;pc=t;goto out;}
L68e5c2:steps+=18;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874565u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6874566u);r4=p;}
{u32 x=LD(u32,4,(4294967252u+r5),6874567u),p=r4-4;ST(u32,4,p,x,6874567u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(4294967256u+r5),6874573u),p=r4-4;ST(u32,4,p,x,6874573u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874576u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),6874577u),p=r4-4;ST(u32,4,p,x,6874577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6874580u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967244u+r5),6874586u),p=r4-4;ST(u32,4,p,x,6874586u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(4294967248u+r5),6874592u),p=r4-4;ST(u32,4,p,x,6874592u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874595u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6874595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874596u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6874596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874597u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6874597u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6862624u,p=r4-4;ST(u32,4,p,6874603u,6874598u);r4=p;pc=t;goto out;}
L68e5eb:steps+=8;
r1=LD(u32,4,(84u+r5),6874603u);
r0=LD(u32,4,(4294967244u+r5),6874606u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6874612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6874613u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6874616u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6874622u,6874617u);r4=p;pc=t;goto out;}
L68e5fe:steps+=3;
{u32 x=r5,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6874625u);r4+=4;
{pc=LD(u32,4,r4,6874626u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68e605(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874629u:goto L68e605;
case 6874677u:goto L68e635;
case 6874709u:goto L68e655;
case 6874727u:goto L68e667;
case 6874731u:goto L68e66b;
case 6874764u:goto L68e68c;
case 6874803u:goto L68e6b3;
case 6874812u:goto L68e6bc;
case 6874825u:goto L68e6c9;
case 6874836u:goto L68e6d4;
case 6874845u:goto L68e6dd;
case 6874858u:goto L68e6ea;
case 6874867u:goto L68e6f3;
case 6874872u:goto L68e6f8;
case 6874897u:goto L68e711;
case 6874911u:goto L68e71f;
case 6874929u:goto L68e731;
case 6874935u:goto L68e737;
case 6874941u:goto L68e73d;
case 6874953u:goto L68e749;
case 6874963u:goto L68e753;
case 6874972u:goto L68e75c;
case 6874981u:goto L68e765;
case 6874986u:goto L68e76a;
case 6874994u:goto L68e772;
case 6875003u:goto L68e77b;
case 6875014u:goto L68e786;
case 6875024u:goto L68e790;
case 6875039u:goto L68e79f;
case 6875047u:goto L68e7a7;
case 6875058u:goto L68e7b2;
case 6875077u:goto L68e7c5;
case 6875097u:goto L68e7d9;
case 6875110u:goto L68e7e6;
case 6875113u:goto L68e7e9;
case 6875118u:goto L68e7ee;
case 6875123u:goto L68e7f3;
case 6875130u:goto L68e7fa;
case 6875139u:goto L68e803;
case 6875146u:goto L68e80a;
case 6875163u:goto L68e81b;
case 6875170u:goto L68e822;
case 6875184u:goto L68e830;
case 6875191u:goto L68e837;
case 6875201u:goto L68e841;
case 6875205u:goto L68e845;
case 6875210u:goto L68e84a;
case 6875217u:goto L68e851;
case 6875233u:goto L68e861;
case 6875248u:goto L68e870;
case 6875256u:goto L68e878;
case 6875264u:goto L68e880;
case 6875270u:goto L68e886;
case 6875278u:goto L68e88e;
case 6875292u:goto L68e89c;
case 6875300u:goto L68e8a4;
case 6875314u:goto L68e8b2;
case 6875323u:goto L68e8bb;
case 6875328u:goto L68e8c0;
case 6875337u:goto L68e8c9;
case 6875341u:goto L68e8cd;
case 6875350u:goto L68e8d6;
case 6875355u:goto L68e8db;
case 6875360u:goto L68e8e0;
case 6875368u:goto L68e8e8;
case 6875373u:goto L68e8ed;
case 6875385u:goto L68e8f9;
case 6875386u:goto L68e8fa;
case 6875394u:goto L68e902;
case 6875405u:goto L68e90d;
case 6875413u:goto L68e915;
case 6875417u:goto L68e919;
case 6875426u:goto L68e922;
case 6875431u:goto L68e927;
case 6875434u:goto L68e92a;
case 6875438u:goto L68e92e;
case 6875447u:goto L68e937;
case 6875450u:goto L68e93a;
case 6875456u:goto L68e940;
case 6875460u:goto L68e944;
case 6875465u:goto L68e949;
case 6875468u:goto L68e94c;
case 6875477u:goto L68e955;
case 6875483u:goto L68e95b;
case 6875487u:goto L68e95f;
case 6875496u:goto L68e968;
case 6875502u:goto L68e96e;
case 6875510u:goto L68e976;
case 6875514u:goto L68e97a;
case 6875518u:goto L68e97e;
case 6875530u:goto L68e98a;
case 6875546u:goto L68e99a;
case 6875551u:goto L68e99f;
case 6875567u:goto L68e9af;
case 6875570u:goto L68e9b2;
case 6875580u:goto L68e9bc;
case 6875588u:goto L68e9c4;
case 6875595u:goto L68e9cb;
case 6875605u:goto L68e9d5;
case 6875610u:goto L68e9da;
case 6875617u:goto L68e9e1;
case 6875627u:goto L68e9eb;
case 6875631u:goto L68e9ef;
case 6875634u:goto L68e9f2;
case 6875641u:goto L68e9f9;
case 6875647u:goto L68e9ff;
case 6875654u:goto L68ea06;
case 6875668u:goto L68ea14;
case 6875673u:goto L68ea19;
case 6875680u:goto L68ea20;
case 6875694u:goto L68ea2e;
case 6875697u:goto L68ea31;
case 6875704u:goto L68ea38;
case 6875714u:goto L68ea42;
case 6875718u:goto L68ea46;
case 6875720u:goto L68ea48;
case 6875723u:goto L68ea4b;
case 6875732u:goto L68ea54;
case 6875741u:goto L68ea5d;
case 6875750u:goto L68ea66;
case 6875753u:goto L68ea69;
case 6875765u:goto L68ea75;
case 6875768u:goto L68ea78;
case 6875773u:goto L68ea7d;
case 6875784u:goto L68ea88;
case 6875792u:goto L68ea90;
case 6875806u:goto L68ea9e;
case 6875821u:goto L68eaad;
case 6875835u:goto L68eabb;
case 6875854u:goto L68eace;
case 6875864u:goto L68ead8;
case 6875873u:goto L68eae1;
case 6875877u:goto L68eae5;
case 6875883u:goto L68eaeb;
case 6875901u:goto L68eafd;
case 6875914u:goto L68eb0a;
case 6875932u:goto L68eb1c;
case 6875938u:goto L68eb22;
case 6875946u:goto L68eb2a;
case 6875960u:goto L68eb38;
case 6875976u:goto L68eb48;
case 6875988u:goto L68eb54;
case 6876002u:goto L68eb62;
case 6876015u:goto L68eb6f;
case 6876029u:goto L68eb7d;
case 6876048u:goto L68eb90;
case 6876058u:goto L68eb9a;
case 6876063u:goto L68eb9f;
case 6876067u:goto L68eba3;
case 6876069u:goto L68eba5;
case 6876075u:goto L68ebab;
case 6876094u:goto L68ebbe;
case 6876107u:goto L68ebcb;
case 6876126u:goto L68ebde;
case 6876134u:goto L68ebe6;
case 6876142u:goto L68ebee;
case 6876157u:goto L68ebfd;
case 6876174u:goto L68ec0e;
case 6876193u:goto L68ec21;
case 6876202u:goto L68ec2a;
case 6876213u:goto L68ec35;
case 6876223u:goto L68ec3f;
case 6876232u:goto L68ec48;
case 6876235u:goto L68ec4b;
case 6876245u:goto L68ec55;
case 6876250u:goto L68ec5a;
case 6876252u:goto L68ec5c;
case 6876255u:goto L68ec5f;
case 6876261u:goto L68ec65;
case 6876267u:goto L68ec6b;
case 6876277u:goto L68ec75;
case 6876281u:goto L68ec79;
case 6876290u:goto L68ec82;
case 6876293u:goto L68ec85;
case 6876300u:goto L68ec8c;
case 6876305u:goto L68ec91;
case 6876317u:goto L68ec9d;
case 6876329u:goto L68eca9;
case 6876342u:goto L68ecb6;
case 6876354u:goto L68ecc2;
case 6876363u:goto L68eccb;
case 6876367u:goto L68eccf;
case 6876375u:goto L68ecd7;
case 6876384u:goto L68ece0;
case 6876389u:goto L68ece5;
case 6876397u:goto L68eced;
case 6876404u:goto L68ecf4;
case 6876414u:goto L68ecfe;
case 6876418u:goto L68ed02;
case 6876430u:goto L68ed0e;
case 6876439u:goto L68ed17;
case 6876443u:goto L68ed1b;
case 6876447u:goto L68ed1f;
case 6876452u:goto L68ed24;
case 6876463u:goto L68ed2f;
case 6876465u:goto L68ed31;
case 6876472u:goto L68ed38;
case 6876485u:goto L68ed45;
case 6876489u:goto L68ed49;
case 6876496u:goto L68ed50;
case 6876506u:goto L68ed5a;
case 6876510u:goto L68ed5e;
case 6876523u:goto L68ed6b;
case 6876533u:goto L68ed75;
case 6876543u:goto L68ed7f;
case 6876563u:goto L68ed93;
case 6876579u:goto L68eda3;
case 6876591u:goto L68edaf;
case 6876601u:goto L68edb9;
case 6876609u:goto L68edc1;
case 6876613u:goto L68edc5;
case 6876621u:goto L68edcd;
case 6876630u:goto L68edd6;
case 6876635u:goto L68eddb;
case 6876642u:goto L68ede2;
case 6876652u:goto L68edec;
case 6876656u:goto L68edf0;
case 6876668u:goto L68edfc;
case 6876677u:goto L68ee05;
case 6876681u:goto L68ee09;
case 6876693u:goto L68ee15;
case 6876695u:goto L68ee17;
case 6876701u:goto L68ee1d;
case 6876717u:goto L68ee2d;
case 6876733u:goto L68ee3d;
case 6876745u:goto L68ee49;
case 6876772u:goto L68ee64;
case 6876779u:goto L68ee6b;
case 6876812u:goto L68ee8c;
case 6876837u:goto L68eea5;
case 6876846u:goto L68eeae;
case 6876856u:goto L68eeb8;
case 6876862u:goto L68eebe;
case 6876871u:goto L68eec7;
case 6876881u:goto L68eed1;
case 6876885u:goto L68eed5;
case 6876896u:goto L68eee0;
case 6876908u:goto L68eeec;
case 6876928u:goto L68ef00;
case 6876939u:goto L68ef0b;
case 6876943u:goto L68ef0f;
case 6876945u:goto L68ef11;
case 6876959u:goto L68ef1f;
case 6876979u:goto L68ef33;
case 6876981u:goto L68ef35;
case 6876990u:goto L68ef3e;
case 6876993u:goto L68ef41;
case 6876998u:goto L68ef46;
case 6877007u:goto L68ef4f;
case 6877010u:goto L68ef52;
case 6877015u:goto L68ef57;
case 6877022u:goto L68ef5e;
case 6877037u:goto L68ef6d;
case 6877040u:goto L68ef70;
case 6877051u:goto L68ef7b;
case 6877055u:goto L68ef7f;
case 6877062u:goto L68ef86;
case 6877081u:goto L68ef99;
case 6877089u:goto L68efa1;
case 6877091u:goto L68efa3;
case 6877097u:goto L68efa9;
case 6877114u:goto L68efba;
case 6877132u:goto L68efcc;
case 6877135u:goto L68efcf;
case 6877152u:goto L68efe0;
case 6877158u:goto L68efe6;
case 6877161u:goto L68efe9;
case 6877178u:goto L68effa;
case 6877182u:goto L68effe;
case 6877194u:goto L68f00a;
case 6877205u:goto L68f015;
case 6877217u:goto L68f021;
case 6877231u:goto L68f02f;
case 6877242u:goto L68f03a;
case 6877258u:goto L68f04a;
case 6877273u:goto L68f059;
case 6877279u:goto L68f05f;
case 6877282u:goto L68f062;
case 6877292u:goto L68f06c;
case 6877297u:goto L68f071;
case 6877301u:goto L68f075;
case 6877306u:goto L68f07a;
case 6877310u:goto L68f07e;
case 6877312u:goto L68f080;
case 6877323u:goto L68f08b;
case 6877332u:goto L68f094;
case 6877334u:goto L68f096;
case 6877355u:goto L68f0ab;
case 6877360u:goto L68f0b0;
case 6877365u:goto L68f0b5;
case 6877366u:goto L68f0b6;
case 6877371u:goto L68f0bb;
case 6877373u:goto L68f0bd;
case 6877379u:goto L68f0c3;
case 6877389u:goto L68f0cd;
case 6877393u:goto L68f0d1;
case 6877400u:goto L68f0d8;
case 6877404u:goto L68f0dc;
case 6877420u:goto L68f0ec;
case 6877427u:goto L68f0f3;
case 6877431u:goto L68f0f7;
case 6877457u:goto L68f111;
case 6877472u:goto L68f120;
case 6877476u:goto L68f124;
case 6877493u:goto L68f135;
case 6877502u:goto L68f13e;
case 6877511u:goto L68f147;
case 6877516u:goto L68f14c;
case 6877524u:goto L68f154;
case 6877529u:goto L68f159;
case 6877536u:goto L68f160;
case 6877554u:goto L68f172;
case 6877571u:goto L68f183;
case 6877588u:goto L68f194;
case 6877596u:goto L68f19c;
case 6877604u:goto L68f1a4;
case 6877615u:goto L68f1af;
case 6877622u:goto L68f1b6;
case 6877634u:goto L68f1c2;
case 6877667u:goto L68f1e3;
case 6877696u:goto L68f200;
case 6877718u:goto L68f216;
case 6877736u:goto L68f228;
case 6877773u:goto L68f24d;
case 6877791u:goto L68f25f;
case 6877803u:goto L68f26b;
case 6877825u:goto L68f281;
case 6877832u:goto L68f288;
case 6877851u:goto L68f29b;
case 6877861u:goto L68f2a5;
case 6877873u:goto L68f2b1;
case 6877891u:goto L68f2c3;
case 6877903u:goto L68f2cf;
case 6877922u:goto L68f2e2;
case 6877950u:goto L68f2fe;
case 6877961u:goto L68f309;
case 6877970u:goto L68f312;
case 6877996u:goto L68f32c;
case 6878003u:goto L68f333;
case 6878011u:goto L68f33b;
case 6878024u:goto L68f348;
case 6878030u:goto L68f34e;
case 6878048u:goto L68f360;
case 6878055u:goto L68f367;
case 6878085u:goto L68f385;
case 6878096u:goto L68f390;
case 6878128u:goto L68f3b0;
case 6878146u:goto L68f3c2;
case 6878156u:goto L68f3cc;
case 6878166u:goto L68f3d6;
case 6878179u:goto L68f3e3;
case 6878206u:goto L68f3fe;
case 6878213u:goto L68f405;
case 6878246u:goto L68f426;
case 6878285u:goto L68f44d;
case 6878294u:goto L68f456;
case 6878307u:goto L68f463;
case 6878318u:goto L68f46e;
case 6878327u:goto L68f477;
case 6878340u:goto L68f484;
case 6878349u:goto L68f48d;
case 6878354u:goto L68f492;
case 6878379u:goto L68f4ab;
case 6878393u:goto L68f4b9;
case 6878411u:goto L68f4cb;
case 6878417u:goto L68f4d1;
case 6878423u:goto L68f4d7;
case 6878435u:goto L68f4e3;
case 6878445u:goto L68f4ed;
case 6878454u:goto L68f4f6;
case 6878463u:goto L68f4ff;
case 6878468u:goto L68f504;
case 6878476u:goto L68f50c;
case 6878485u:goto L68f515;
case 6878496u:goto L68f520;
case 6878506u:goto L68f52a;
case 6878521u:goto L68f539;
case 6878529u:goto L68f541;
case 6878540u:goto L68f54c;
case 6878559u:goto L68f55f;
case 6878579u:goto L68f573;
case 6878592u:goto L68f580;
case 6878595u:goto L68f583;
case 6878600u:goto L68f588;
case 6878605u:goto L68f58d;
case 6878612u:goto L68f594;
case 6878621u:goto L68f59d;
case 6878628u:goto L68f5a4;
case 6878645u:goto L68f5b5;
case 6878652u:goto L68f5bc;
case 6878666u:goto L68f5ca;
case 6878673u:goto L68f5d1;
case 6878683u:goto L68f5db;
case 6878687u:goto L68f5df;
case 6878692u:goto L68f5e4;
case 6878699u:goto L68f5eb;
case 6878715u:goto L68f5fb;
case 6878730u:goto L68f60a;
case 6878738u:goto L68f612;
case 6878746u:goto L68f61a;
case 6878752u:goto L68f620;
case 6878760u:goto L68f628;
case 6878774u:goto L68f636;
case 6878782u:goto L68f63e;
case 6878796u:goto L68f64c;
case 6878805u:goto L68f655;
case 6878810u:goto L68f65a;
case 6878819u:goto L68f663;
case 6878823u:goto L68f667;
case 6878832u:goto L68f670;
case 6878837u:goto L68f675;
case 6878842u:goto L68f67a;
case 6878850u:goto L68f682;
case 6878855u:goto L68f687;
case 6878867u:goto L68f693;
case 6878868u:goto L68f694;
case 6878876u:goto L68f69c;
case 6878887u:goto L68f6a7;
case 6878895u:goto L68f6af;
case 6878899u:goto L68f6b3;
case 6878908u:goto L68f6bc;
case 6878913u:goto L68f6c1;
case 6878916u:goto L68f6c4;
case 6878920u:goto L68f6c8;
case 6878929u:goto L68f6d1;
case 6878932u:goto L68f6d4;
case 6878938u:goto L68f6da;
case 6878942u:goto L68f6de;
case 6878947u:goto L68f6e3;
case 6878950u:goto L68f6e6;
case 6878959u:goto L68f6ef;
case 6878965u:goto L68f6f5;
case 6878969u:goto L68f6f9;
case 6878978u:goto L68f702;
case 6878984u:goto L68f708;
case 6878992u:goto L68f710;
case 6878996u:goto L68f714;
case 6879000u:goto L68f718;
case 6879012u:goto L68f724;
case 6879028u:goto L68f734;
case 6879033u:goto L68f739;
case 6879049u:goto L68f749;
case 6879052u:goto L68f74c;
case 6879062u:goto L68f756;
case 6879070u:goto L68f75e;
case 6879077u:goto L68f765;
case 6879087u:goto L68f76f;
case 6879092u:goto L68f774;
case 6879099u:goto L68f77b;
case 6879109u:goto L68f785;
case 6879113u:goto L68f789;
case 6879116u:goto L68f78c;
case 6879123u:goto L68f793;
case 6879129u:goto L68f799;
case 6879136u:goto L68f7a0;
case 6879150u:goto L68f7ae;
case 6879155u:goto L68f7b3;
case 6879162u:goto L68f7ba;
case 6879176u:goto L68f7c8;
case 6879179u:goto L68f7cb;
case 6879186u:goto L68f7d2;
case 6879196u:goto L68f7dc;
case 6879200u:goto L68f7e0;
case 6879202u:goto L68f7e2;
case 6879205u:goto L68f7e5;
case 6879214u:goto L68f7ee;
case 6879223u:goto L68f7f7;
case 6879232u:goto L68f800;
case 6879235u:goto L68f803;
case 6879247u:goto L68f80f;
case 6879250u:goto L68f812;
case 6879255u:goto L68f817;
case 6879266u:goto L68f822;
case 6879274u:goto L68f82a;
case 6879288u:goto L68f838;
case 6879303u:goto L68f847;
case 6879317u:goto L68f855;
case 6879336u:goto L68f868;
case 6879346u:goto L68f872;
case 6879355u:goto L68f87b;
case 6879359u:goto L68f87f;
case 6879365u:goto L68f885;
case 6879383u:goto L68f897;
case 6879396u:goto L68f8a4;
case 6879414u:goto L68f8b6;
case 6879420u:goto L68f8bc;
case 6879428u:goto L68f8c4;
case 6879442u:goto L68f8d2;
case 6879458u:goto L68f8e2;
case 6879470u:goto L68f8ee;
case 6879484u:goto L68f8fc;
case 6879497u:goto L68f909;
case 6879511u:goto L68f917;
case 6879530u:goto L68f92a;
case 6879540u:goto L68f934;
case 6879545u:goto L68f939;
case 6879549u:goto L68f93d;
case 6879551u:goto L68f93f;
case 6879557u:goto L68f945;
case 6879576u:goto L68f958;
case 6879589u:goto L68f965;
case 6879608u:goto L68f978;
case 6879616u:goto L68f980;
case 6879624u:goto L68f988;
case 6879639u:goto L68f997;
case 6879656u:goto L68f9a8;
case 6879675u:goto L68f9bb;
case 6879684u:goto L68f9c4;
case 6879695u:goto L68f9cf;
case 6879705u:goto L68f9d9;
case 6879714u:goto L68f9e2;
case 6879717u:goto L68f9e5;
case 6879727u:goto L68f9ef;
case 6879732u:goto L68f9f4;
case 6879734u:goto L68f9f6;
case 6879737u:goto L68f9f9;
case 6879743u:goto L68f9ff;
case 6879749u:goto L68fa05;
case 6879759u:goto L68fa0f;
case 6879763u:goto L68fa13;
case 6879772u:goto L68fa1c;
case 6879775u:goto L68fa1f;
case 6879782u:goto L68fa26;
case 6879787u:goto L68fa2b;
case 6879799u:goto L68fa37;
case 6879811u:goto L68fa43;
case 6879824u:goto L68fa50;
case 6879836u:goto L68fa5c;
case 6879845u:goto L68fa65;
case 6879849u:goto L68fa69;
case 6879857u:goto L68fa71;
case 6879866u:goto L68fa7a;
case 6879871u:goto L68fa7f;
case 6879879u:goto L68fa87;
case 6879886u:goto L68fa8e;
case 6879896u:goto L68fa98;
case 6879900u:goto L68fa9c;
case 6879912u:goto L68faa8;
case 6879921u:goto L68fab1;
case 6879925u:goto L68fab5;
case 6879929u:goto L68fab9;
case 6879934u:goto L68fabe;
case 6879945u:goto L68fac9;
case 6879947u:goto L68facb;
case 6879954u:goto L68fad2;
case 6879967u:goto L68fadf;
case 6879971u:goto L68fae3;
case 6879978u:goto L68faea;
case 6879988u:goto L68faf4;
case 6879992u:goto L68faf8;
case 6880005u:goto L68fb05;
case 6880015u:goto L68fb0f;
case 6880025u:goto L68fb19;
case 6880045u:goto L68fb2d;
case 6880061u:goto L68fb3d;
case 6880073u:goto L68fb49;
case 6880083u:goto L68fb53;
case 6880091u:goto L68fb5b;
case 6880095u:goto L68fb5f;
case 6880103u:goto L68fb67;
case 6880112u:goto L68fb70;
case 6880117u:goto L68fb75;
case 6880124u:goto L68fb7c;
case 6880134u:goto L68fb86;
case 6880138u:goto L68fb8a;
case 6880150u:goto L68fb96;
case 6880159u:goto L68fb9f;
case 6880163u:goto L68fba3;
case 6880175u:goto L68fbaf;
case 6880177u:goto L68fbb1;
case 6880183u:goto L68fbb7;
case 6880199u:goto L68fbc7;
case 6880215u:goto L68fbd7;
case 6880227u:goto L68fbe3;
case 6880254u:goto L68fbfe;
case 6880261u:goto L68fc05;
case 6880294u:goto L68fc26;
case 6880319u:goto L68fc3f;
case 6880328u:goto L68fc48;
case 6880338u:goto L68fc52;
case 6880344u:goto L68fc58;
case 6880353u:goto L68fc61;
case 6880363u:goto L68fc6b;
case 6880367u:goto L68fc6f;
case 6880378u:goto L68fc7a;
case 6880390u:goto L68fc86;
case 6880410u:goto L68fc9a;
case 6880421u:goto L68fca5;
case 6880425u:goto L68fca9;
case 6880427u:goto L68fcab;
case 6880441u:goto L68fcb9;
case 6880461u:goto L68fccd;
case 6880463u:goto L68fccf;
case 6880472u:goto L68fcd8;
case 6880475u:goto L68fcdb;
case 6880480u:goto L68fce0;
case 6880489u:goto L68fce9;
case 6880492u:goto L68fcec;
case 6880497u:goto L68fcf1;
case 6880504u:goto L68fcf8;
case 6880519u:goto L68fd07;
case 6880522u:goto L68fd0a;
case 6880533u:goto L68fd15;
case 6880537u:goto L68fd19;
case 6880544u:goto L68fd20;
case 6880563u:goto L68fd33;
case 6880571u:goto L68fd3b;
case 6880573u:goto L68fd3d;
case 6880579u:goto L68fd43;
case 6880596u:goto L68fd54;
case 6880614u:goto L68fd66;
case 6880617u:goto L68fd69;
case 6880634u:goto L68fd7a;
case 6880640u:goto L68fd80;
case 6880643u:goto L68fd83;
case 6880660u:goto L68fd94;
case 6880664u:goto L68fd98;
case 6880676u:goto L68fda4;
case 6880687u:goto L68fdaf;
case 6880699u:goto L68fdbb;
case 6880713u:goto L68fdc9;
case 6880724u:goto L68fdd4;
case 6880740u:goto L68fde4;
case 6880755u:goto L68fdf3;
case 6880761u:goto L68fdf9;
case 6880764u:goto L68fdfc;
case 6880774u:goto L68fe06;
case 6880779u:goto L68fe0b;
case 6880783u:goto L68fe0f;
case 6880788u:goto L68fe14;
case 6880792u:goto L68fe18;
case 6880794u:goto L68fe1a;
case 6880805u:goto L68fe25;
case 6880814u:goto L68fe2e;
case 6880816u:goto L68fe30;
case 6880837u:goto L68fe45;
case 6880842u:goto L68fe4a;
case 6880847u:goto L68fe4f;
case 6880848u:goto L68fe50;
case 6880853u:goto L68fe55;
case 6880855u:goto L68fe57;
case 6880861u:goto L68fe5d;
case 6880871u:goto L68fe67;
case 6880875u:goto L68fe6b;
case 6880882u:goto L68fe72;
case 6880886u:goto L68fe76;
case 6880902u:goto L68fe86;
case 6880909u:goto L68fe8d;
case 6880913u:goto L68fe91;
case 6880939u:goto L68feab;
case 6880954u:goto L68feba;
case 6880958u:goto L68febe;
case 6880975u:goto L68fecf;
case 6880984u:goto L68fed8;
case 6880993u:goto L68fee1;
case 6880998u:goto L68fee6;
case 6881006u:goto L68feee;
case 6881011u:goto L68fef3;
case 6881018u:goto L68fefa;
case 6881036u:goto L68ff0c;
case 6881053u:goto L68ff1d;
case 6881070u:goto L68ff2e;
case 6881078u:goto L68ff36;
case 6881086u:goto L68ff3e;
case 6881097u:goto L68ff49;
case 6881104u:goto L68ff50;
case 6881116u:goto L68ff5c;
case 6881149u:goto L68ff7d;
case 6881178u:goto L68ff9a;
case 6881200u:goto L68ffb0;
case 6881218u:goto L68ffc2;
case 6881255u:goto L68ffe7;
case 6881273u:goto L68fff9;
case 6881285u:goto L690005;
case 6881307u:goto L69001b;
case 6881314u:goto L690022;
case 6881333u:goto L690035;
case 6881343u:goto L69003f;
case 6881345u:goto L690041;
case 6881348u:goto L690044;
case 6881355u:goto L69004b;
case 6881357u:goto L69004d;
case 6881373u:goto L69005d;
case 6881377u:goto L690061;
case 6881380u:goto L690064;
case 6881385u:goto L690069;
case 6881387u:goto L69006b;
case 6881388u:goto L69006c;
case 6881391u:goto L69006f;
case 6881395u:goto L690073;
case 6881404u:goto L69007c;
case 6881432u:goto L690098;
case 6881443u:goto L6900a3;
case 6881452u:goto L6900ac;
case 6881478u:goto L6900c6;
case 6881485u:goto L6900cd;
case 6881493u:goto L6900d5;
case 6881506u:goto L6900e2;
case 6881512u:goto L6900e8;
case 6881530u:goto L6900fa;
case 6881537u:goto L690101;
case 6881567u:goto L69011f;
case 6881578u:goto L69012a;
case 6881610u:goto L69014a;
case 6881628u:goto L69015c;
case 6881638u:goto L690166;
case 6881648u:goto L690170;
case 6881661u:goto L69017d;
case 6881688u:goto L690198;
case 6881695u:goto L69019f;
case 6881707u:goto L6901ab;
case 6881750u:goto L6901d6;
case 6881767u:goto L6901e7;
case 6881771u:goto L6901eb;
case 6881774u:goto L6901ee;
case 6881779u:goto L6901f3;
case 6881787u:goto L6901fb;
case 6881799u:goto L690207;
case 6881823u:goto L69021f;
case 6881838u:goto L69022e;
case 6881847u:goto L690237;
case 6881852u:goto L69023c;
case 6881861u:goto L690245;
case 6881874u:goto L690252;
case 6881888u:goto L690260;
case 6881893u:goto L690265;
case 6881900u:goto L69026c;
case 6881909u:goto L690275;
case 6881930u:goto L69028a;
case 6881936u:goto L690290;
case 6881945u:goto L690299;
case 6881948u:goto L69029c;
case 6881968u:goto L6902b0;
case 6881976u:goto L6902b8;
case 6881981u:goto L6902bd;
case 6881988u:goto L6902c4;
case 6881993u:goto L6902c9;
case 6882004u:goto L6902d4;
case 6882025u:goto L6902e9;
case 6882033u:goto L6902f1;
default:goto out_flags;}
L68e605:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6874629u);r4=p;}
r5=r4;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6874635u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6874642u);
r0=LD(u32,4,(32u+r5),6874645u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6874648u);r4=p;}
r3=LD(u32,4,(8u+r5),6874649u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6874652u);r4=p;}
r6=LD(u32,4,(24u+r5),6874653u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6874656u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874657u);r4=p;}
{u32 x=7385808u,p=r4-4;ST(u32,4,p,x,6874658u);r4=p;}
r0=(4294967228u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6874666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874668u);r4=p;}
ST(u32,4,(4294967224u+r5),r1,6874669u);
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6874677u,6874672u);r4=p;pc=t;goto out;}
L68e635:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874680u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874684u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6874685u),p=r4-4;ST(u32,4,p,x,6874685u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6874688u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6874697u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6874697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6874698u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6874698u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6874699u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),6874700u),p=r4-4;ST(u32,4,p,x,6874700u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6874703u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6874703u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6863802u,p=r4-4;ST(u32,4,p,6874709u,6874704u);r4=p;pc=t;goto out;}
L68e655:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6874709u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6874715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6874716u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6874721u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6874727u,6874722u);r4=p;pc=t;goto out;}
L68e667:steps+=2;
r4=r5;r5=LD(u32,4,r4,6874727u);r4+=4;
{pc=LD(u32,4,r4,6874728u);r4+=32;goto out;}
L68e66b:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6874731u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(4294967292u+r4);
r0=LD(u32,4,(7721152u),6874739u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r5),r0,6874746u);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6874749u);r4=p;}
r0=7059311u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6874764u,6874759u);r4=p;pc=t;goto out;}
L68e68c:steps+=13;
r0=LD(u32,4,(112u+r5),6874764u);
r7=LD(u32,4,(124u+r5),6874767u);
r6=LD(u32,4,(108u+r5),6874770u);
{u32 x=LD(u32,4,(4u+r5),6874773u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6874773u);}
{u32 x=LD(u8,1,(120u+r5),6874777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r0,6874781u);
r0=LD(u32,4,(116u+r5),6874784u);
ST(u32,4,(4294967236u+r5),r1,6874787u);
ST(u32,4,(4294967272u+r5),r6,6874790u);
ST(u32,4,(4294967280u+r5),r0,6874793u);
ST(u32,4,(4294967228u+r5),r7,6874796u);
r1=r7;
if(zf)goto L68e6d4;
L68e6b3:steps+=3;
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874806u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6874812u,6874807u);r4=p;pc=t;goto out;}
L68e6bc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874812u);r4=p;}
ST(u32,4,(4294967292u+r5),1u,6874813u);
{u32 t=6864458u,p=r4-4;ST(u32,4,p,6874825u,6874820u);r4=p;pc=t;goto out;}
L68e6c9:steps+=5;
r3=r0;
{u32 x=LD(u32,4,r4,6874827u);r4+=4;r1=x;}
ST(u32,4,(4294967248u+r5),r3,6874828u);
r1=(4294967224u+r5);
goto L68e6f3;
L68e6d4:steps+=3;
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874839u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6874845u,6874840u);r4=p;pc=t;goto out;}
L68e6dd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874845u);r4=p;}
ST(u32,4,(4294967292u+r5),2u,6874846u);
{u32 t=6864305u,p=r4-4;ST(u32,4,p,6874858u,6874853u);r4=p;pc=t;goto out;}
L68e6ea:steps+=4;
{u32 x=LD(u32,4,r4,6874858u);r4+=4;r1=x;}
r3=r0;
ST(u32,4,(4294967248u+r5),r0,6874861u);
r1=(4294967216u+r5);
L68e6f3:steps+=1;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6874872u,6874867u);r4=p;pc=t;goto out;}
L68e6f8:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6874872u);r4=p;}
r1=(40u+r5);
ST(u8,1,(11u+r5),0u,6874877u);
ST(u8,1,(4294967278u+r5),0u,6874881u);
ST(u32,4,(64u+r5),7u,6874885u);
{u32 t=5229392u,p=r4-4;ST(u32,4,p,6874897u,6874892u);r4=p;pc=t;goto out;}
L68e711:steps+=3;
r1=r6;
ST(u32,4,(4294967292u+r5),3u,6874899u);
{u32 t=5498768u,p=r4-4;ST(u32,4,p,6874911u,6874906u);r4=p;pc=t;goto out;}
L68e71f:steps+=6;
r0=LD(u32,4,(0u+r3),6874911u);
r1=(4294967220u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874916u);r4=p;}
r1=r3;
ST(u32,4,(4u+r5),1u,6874919u);
{u32 t=LD(u32,4,(36u+r0),6874926u),p=r4-4;ST(u32,4,p,6874929u,6874926u);r4=p;pc=t;goto out;}
L68e731:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6874929u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,6874929u);}
goto L68e73d;
L68e737:steps+=2;
r3=LD(u32,4,(4294967248u+r5),6874935u);
r7=LD(u32,4,(4294967228u+r5),6874938u);
L68e73d:steps+=3;
r1=LD(u32,4,(4294967260u+r5),6874941u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68ed6b;
L68e749:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967220u+r5+(r1<<0)),6874953u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68e772;
L68e753:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68ec2a;
L68e75c:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68ea7d;
L68e765:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68e7a7;
L68e76a:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L68ed5e;
L68e772:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ed5e;
L68e77b:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875006u);r4=p;}
r1=r7;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6875014u,6875009u);r4=p;pc=t;goto out;}
L68e786:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875014u);r4=p;}
ST(u8,1,(4294967292u+r5),13u,6875015u);
{u32 t=6848606u,p=r4-4;ST(u32,4,p,6875024u,6875019u);r4=p;pc=t;goto out;}
L68e790:steps+=5;
{u32 x=LD(u32,4,r4,6875024u);r4+=4;r1=x;}
r1=(4294967256u+r5);
r6=r0;
ST(u8,1,(4294967292u+r5),3u,6875030u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6875039u,6875034u);r4=p;pc=t;goto out;}
L68e79f:steps+=2;
r7=LD(u32,4,(0u+r5),6875039u);
goto L68ed50;
L68e7a7:steps+=4;
r0=LD(u32,4,(0u+r3),6875047u);
{u32 x=LD(u32,4,(4294967264u+r5),6875049u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6875049u);}
r1=r3;
{u32 t=LD(u32,4,(28u+r0),6875055u),p=r4-4;ST(u32,4,p,6875058u,6875055u);r4=p;pc=t;goto out;}
L68e7b2:steps+=7;
ST(u32,4,(4294967232u+r5),r0,6875058u);
r0=LD(u32,4,(4294967236u+r5),6875061u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875067u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6875068u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6875070u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6875077u,6875072u);r4=p;pc=t;goto out;}
L68e7c5:steps+=7;
r6=((r0>>0)&65535u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875086u);r4=p;}
r1=r3;
ST(u32,4,(4294967268u+r5),r6,6875089u);
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6875097u,6875092u);r4=p;pc=t;goto out;}
L68e7d9:steps+=4;
{u32 x=LD(u32,4,(36u+r5),6875097u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6875101u);
ST(u8,1,(4294967292u+r5),11u,6875104u);
if(!cf)goto L68e7e9;
L68e7e6:steps+=1;
r0=(16u+r5);
L68e7e9:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6875113u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68e84a;
L68e7ee:steps+=2;
r7=LD(u32,4,(0u+r5),6875118u);
goto L68e837;
L68e7f3:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875130u,6875125u);r4=p;pc=t;goto out;}
L68e7fa:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68e9b2;
L68e803:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875146u,6875141u);r4=p;pc=t;goto out;}
L68e80a:steps+=5;
r1=((r6>>0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68e9b2;
L68e81b:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875170u,6875165u);r4=p;pc=t;goto out;}
L68e822:steps+=5;
r1=LD(u32,4,(4294967272u+r5),6875170u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875176u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875177u);r4=p;}
{u32 t=5506080u,p=r4-4;ST(u32,4,p,6875184u,6875179u);r4=p;pc=t;goto out;}
L68e830:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6875191u,6875186u);r4=p;pc=t;goto out;}
L68e837:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6875191u),p=r4-4;ST(u32,4,p,x,6875191u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6875201u,6875196u);r4=p;pc=t;goto out;}
L68e841:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6875123u;goto out_flags;}goto L68e7f3;}
L68e845:steps+=1;
goto L68e9b2;
L68e84a:steps+=3;
r0=LD(u32,4,(0u+r3),6875210u);
r1=r3;
{u32 t=LD(u32,4,(8u+r0),6875214u),p=r4-4;ST(u32,4,p,6875217u,6875214u);r4=p;pc=t;goto out;}
L68e851:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875219u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875220u);r4=p;}
r1=(68u+r5);
r6=((r0>>0)&65535u);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6875233u,6875228u);r4=p;pc=t;goto out;}
L68e861:steps+=4;
{u32 x=LD(u32,4,(4294967280u+r5),6875233u),p=r4-4;ST(u32,4,p,x,6875233u);r4=p;}
r1=LD(u32,4,(0u+r5),6875236u);
ST(u8,1,(4294967292u+r5),12u,6875239u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6875248u,6875243u);r4=p;pc=t;goto out;}
L68e870:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e92e;
L68e878:steps+=2;
r1=LD(u32,4,(0u+r5),6875256u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875264u,6875259u);r4=p;pc=t;goto out;}
L68e880:steps+=2;
{u32 x=LD(u16,2,(4294967268u+r5),6875264u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68e8cd;
L68e886:steps+=2;
r1=LD(u32,4,(0u+r5),6875270u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875278u,6875273u);r4=p;pc=t;goto out;}
L68e88e:steps+=5;
r1=LD(u16,2,(4294967268u+r5),6875278u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68e8cd;
L68e89c:steps+=2;
r1=LD(u32,4,(0u+r5),6875292u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875300u,6875295u);r4=p;pc=t;goto out;}
L68e8a4:steps+=5;
r1=LD(u32,4,(4294967272u+r5),6875300u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875306u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875307u);r4=p;}
{u32 t=5506080u,p=r4-4;ST(u32,4,p,6875314u,6875309u);r4=p;pc=t;goto out;}
L68e8b2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875314u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6875323u,6875318u);r4=p;pc=t;goto out;}
L68e8bb:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6875323u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e8fa;
L68e8c0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875328u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6875337u,6875332u);r4=p;pc=t;goto out;}
L68e8c9:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6875337u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6875337u);}
goto L68e8fa;
L68e8cd:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875341u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6875350u,6875345u);r4=p;pc=t;goto out;}
L68e8d6:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6875350u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e915;
L68e8db:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e915;
L68e8e0:steps+=2;
r1=LD(u32,4,(0u+r5),6875360u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875368u,6875363u);r4=p;pc=t;goto out;}
L68e8e8:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e915;
L68e8ed:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6875373u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875375u);r4=p;}
r1=(68u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6875385u,6875380u);r4=p;pc=t;goto out;}
L68e8f9:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L68e8fa:steps+=2;
r1=LD(u32,4,(0u+r5),6875386u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6875394u,6875389u);r4=p;pc=t;goto out;}
L68e902:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6875394u),p=r4-4;ST(u32,4,p,x,6875394u);r4=p;}
r1=LD(u32,4,(0u+r5),6875397u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6875405u,6875400u);r4=p;pc=t;goto out;}
L68e90d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6875256u;goto out_flags;}goto L68e878;}
L68e915:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e92e;
L68e919:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875417u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6875426u,6875421u);r4=p;pc=t;goto out;}
L68e922:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6875426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68e92a;
L68e927:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L68e92e;
L68e92a:steps+=1;
ST(u8,1,(11u+r5),1u,6875434u);
L68e92e:steps+=3;
{u32 x=LD(u32,4,(36u+r5),6875438u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r5),6875442u);
if(!cf)goto L68e93a;
L68e937:steps+=1;
r6=(16u+r5);
L68e93a:steps+=2;
{u32 x=LD(u8,1,(11u+r5),6875450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e97e;
L68e940:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68e99f;
L68e944:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6875460u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e99f;
L68e949:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L68e95b;
L68e94c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875468u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6875477u,6875472u);r4=p;pc=t;goto out;}
L68e955:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6875477u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6875479u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e97a;
L68e95b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e96e;
L68e95f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875487u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6875496u,6875491u);r4=p;pc=t;goto out;}
L68e968:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6875496u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6875498u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68e97a;
L68e96e:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6875505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6875456u;goto out_flags;}goto L68e940;}
L68e976:steps+=2;
r6=r0;
{if(steps>=X->end){pc=6875456u;goto out_flags;}goto L68e940;}
L68e97a:steps+=1;
ST(u8,1,(11u+r5),1u,6875514u);
L68e97e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6875518u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875520u);r4=p;}
r1=(68u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6875530u,6875525u);r4=p;pc=t;goto out;}
L68e98a:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6875530u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875532u);r4=p;}
r1=(12u+r5);
ST(u8,1,(4294967292u+r5),3u,6875537u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6875546u,6875541u);r4=p;pc=t;goto out;}
L68e99a:steps+=1;
goto L68ed5e;
L68e99f:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6875551u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875553u);r4=p;}
r1=(68u+r5);
ST(u8,1,(4294967292u+r5),11u,6875558u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6875567u,6875562u);r4=p;pc=t;goto out;}
L68e9af:steps+=1;
r7=LD(u32,4,(0u+r5),6875567u);
L68e9b2:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6875570u),p=r4-4;ST(u32,4,p,x,6875570u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6875580u,6875575u);r4=p;pc=t;goto out;}
L68e9bc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ea48;
L68e9c4:steps+=3;
r0=LD(u32,4,(0u+r3),6875588u);
r1=r3;
{u32 t=LD(u32,4,(4u+r0),6875592u),p=r4-4;ST(u32,4,p,6875595u,6875592u);r4=p;pc=t;goto out;}
L68e9cb:steps+=3;
r1=r7;
r6=((r0>>0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875605u,6875600u);r4=p;pc=t;goto out;}
L68e9d5:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ea48;
L68e9da:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6875617u,6875612u);r4=p;pc=t;goto out;}
L68e9e1:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6875617u),p=r4-4;ST(u32,4,p,x,6875617u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6875627u,6875622u);r4=p;pc=t;goto out;}
L68e9eb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ea48;
L68e9ef:steps+=1;
r6=LD(u32,4,(4294967232u+r5),6875631u);
L68e9f2:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875641u,6875636u);r4=p;pc=t;goto out;}
L68e9f9:steps+=2;
{u32 x=LD(u16,2,(4294967268u+r5),6875641u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68ea4b;
L68e9ff:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875654u,6875649u);r4=p;pc=t;goto out;}
L68ea06:steps+=5;
r1=LD(u16,2,(4294967268u+r5),6875654u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68ea4b;
L68ea14:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6875668u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68ea31;
L68ea19:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875680u,6875675u);r4=p;pc=t;goto out;}
L68ea20:steps+=5;
r1=LD(u32,4,(4294967272u+r5),6875680u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875686u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875687u);r4=p;}
{u32 t=5506080u,p=r4-4;ST(u32,4,p,6875694u,6875689u);r4=p;pc=t;goto out;}
L68ea2e:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),6875694u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6875694u);}
L68ea31:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6875704u,6875699u);r4=p;pc=t;goto out;}
L68ea38:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6875704u),p=r4-4;ST(u32,4,p,x,6875704u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6875714u,6875709u);r4=p;pc=t;goto out;}
L68ea42:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6875634u;goto out_flags;}goto L68e9f2;}
L68ea46:steps+=1;
goto L68ea4b;
L68ea48:steps+=1;
r6=LD(u32,4,(4294967232u+r5),6875720u);
L68ea4b:steps+=3;
r7=LD(u32,4,(4294967272u+r5),6875723u);
{u32 x=LD(u32,4,(20u+r7),6875726u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ea5d;
L68ea54:steps+=2;
ST(u8,1,(11u+r5),1u,6875732u);
{if(steps>=X->end){pc=6875530u;goto out_flags;}goto L68e98a;}
L68ea5d:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6875741u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6875530u;goto out_flags;}goto L68e98a;}
L68ea66:steps+=1;
{u32 x=r6,y=(LD(u32,4,(4294967264u+r5),6875750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68ea69:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),6875753u),p=r4-4;ST(u32,4,p,x,6875753u);r4=p;}
r1=r7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875758u);r4=p;}
{u32 t=5506080u,p=r4-4;ST(u32,4,p,6875765u,6875760u);r4=p;pc=t;goto out;}
L68ea75:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6875753u;goto out_flags;}goto L68ea69;}
L68ea78:steps+=1;
{if(steps>=X->end){pc=6875530u;goto out_flags;}goto L68e98a;}
L68ea7d:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6875773u),p=r4-4;ST(u32,4,p,x,6875773u);r4=p;}
r1=LD(u32,4,(0u+r5),6875776u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6875784u,6875779u);r4=p;pc=t;goto out;}
L68ea88:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ed5e;
L68ea90:steps+=4;
r0=(4294967108u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875798u);r4=p;}
r1=r3;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6875806u,6875801u);r4=p;pc=t;goto out;}
L68ea9e:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6875806u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6875806u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r0),6875812u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),5u,6875815u);
if((cf|zf))goto L68eae1;
L68eaad:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875827u);r4=p;}
r1=r3;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6875835u,6875830u);r4=p;pc=t;goto out;}
L68eabb:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6875835u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6875835u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875839u);r4=p;}
r1=r0;
ST(u32,4,(4294967292u+r5),6u,6875842u);
{u32 t=5499024u,p=r4-4;ST(u32,4,p,6875854u,6875849u);r4=p;pc=t;goto out;}
L68eace:steps+=3;
r1=LD(u32,4,(0u+r5),6875854u);
r6=r0;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6875864u,6875859u);r4=p;pc=t;goto out;}
L68ead8:steps+=3;
{u32 x=LD(u16,2,(0u+r6),6875864u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967279u+r5),1u,6875867u);
if(zf)goto L68eae5;
L68eae1:steps+=1;
ST(u8,1,(4294967279u+r5),0u,6875873u);
L68eae5:steps+=2;
{u32 x=LD(u8,1,(4u+r5),6875877u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68eafd;
L68eaeb:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6875883u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6875883u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875887u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875888u);r4=p;}
r1=(4294967164u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6875901u,6875896u);r4=p;pc=t;goto out;}
L68eafd:steps+=3;
{u32 x=LD(u8,1,(4u+r5),6875901u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),3u,6875905u);
if(zf)goto L68eb1c;
L68eb0a:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6875914u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6875914u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875918u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6875919u);r4=p;}
r1=(4294967108u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6875932u,6875927u);r4=p;pc=t;goto out;}
L68eb1c:steps+=2;
{u32 x=LD(u8,1,(4294967279u+r5),6875932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68eb54;
L68eb22:steps+=2;
r1=LD(u32,4,(0u+r5),6875938u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6875946u,6875941u);r4=p;pc=t;goto out;}
L68eb2a:steps+=4;
r0=(4294967052u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875952u);r4=p;}
r1=r3;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6875960u,6875955u);r4=p;pc=t;goto out;}
L68eb38:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6875960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875963u);r4=p;}
r1=(40u+r5);
ST(u8,1,(4294967292u+r5),7u,6875967u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,6875976u,6875971u);r4=p;pc=t;goto out;}
L68eb48:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875976u);r4=p;}
r1=(4294967052u+r5);
goto L68ed24;
L68eb54:steps+=4;
r0=(4294967080u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875994u);r4=p;}
r1=r3;
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6876002u,6875997u);r4=p;pc=t;goto out;}
L68eb62:steps+=4;
{u32 x=LD(u32,4,(4u+r5),6876002u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6876002u);}
{u32 x=LD(u32,4,(20u+r0),6876006u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),8u,6876009u);
if((cf|zf))goto L68eba3;
L68eb6f:steps+=4;
r0=(4294967136u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876021u);r4=p;}
r1=r3;
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6876029u,6876024u);r4=p;pc=t;goto out;}
L68eb7d:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6876029u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6876029u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6876033u);r4=p;}
r1=r0;
ST(u32,4,(4294967292u+r5),9u,6876036u);
{u32 t=5499024u,p=r4-4;ST(u32,4,p,6876048u,6876043u);r4=p;pc=t;goto out;}
L68eb90:steps+=3;
r1=LD(u32,4,(0u+r5),6876048u);
r6=r0;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6876058u,6876053u);r4=p;pc=t;goto out;}
L68eb9a:steps+=2;
{u32 x=LD(u16,2,(0u+r6),6876058u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68eba3;
L68eb9f:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L68eba5;
L68eba3:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L68eba5:steps+=2;
{u32 x=LD(u8,1,(4u+r5),6876069u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ebbe;
L68ebab:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6876075u),y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6876075u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876079u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6876081u);r4=p;}
r1=(4294967136u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6876094u,6876089u);r4=p;pc=t;goto out;}
L68ebbe:steps+=3;
{u32 x=LD(u8,1,(4u+r5),6876094u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),3u,6876098u);
if(zf)goto L68ebde;
L68ebcb:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6876107u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6876107u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876111u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6876113u);r4=p;}
r1=(4294967080u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6876126u,6876121u);r4=p;pc=t;goto out;}
L68ebde:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ed5e;
L68ebe6:steps+=2;
r1=LD(u32,4,(0u+r5),6876134u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6876142u,6876137u);r4=p;pc=t;goto out;}
L68ebee:steps+=4;
r1=LD(u32,4,(4294967248u+r5),6876142u);
r0=(4294967024u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876151u);r4=p;}
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6876157u,6876152u);r4=p;pc=t;goto out;}
L68ebfd:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6876157u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876161u);r4=p;}
r1=(40u+r5);
ST(u8,1,(4294967292u+r5),10u,6876165u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,6876174u,6876169u);r4=p;pc=t;goto out;}
L68ec0e:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876174u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6876176u);r4=p;}
r1=(4294967024u+r5);
ST(u8,1,(4294967292u+r5),3u,6876184u);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6876193u,6876188u);r4=p;pc=t;goto out;}
L68ec21:steps+=2;
ST(u8,1,(4294967278u+r5),1u,6876193u);
goto L68ed5e;
L68ec2a:steps+=4;
r0=(68u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876205u);r4=p;}
r1=r3;
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6876213u,6876208u);r4=p;pc=t;goto out;}
L68ec35:steps+=3;
{u32 x=LD(u8,1,(16u+r7),6876213u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),4u,6876217u);
if(!zf)goto L68ec5c;
L68ec3f:steps+=3;
{u32 x=LD(u32,4,(92u+r5),6876223u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(72u+r5),6876227u);
if(!cf)goto L68ec4b;
L68ec48:steps+=1;
r6=(72u+r5);
L68ec4b:steps+=3;
r7=LD(u32,4,(0u+r5),6876235u);
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6876245u,6876240u);r4=p;pc=t;goto out;}
L68ec55:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6876245u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ec5f;
L68ec5a:steps+=1;
goto L68ec91;
L68ec5c:steps+=1;
r7=LD(u32,4,(0u+r5),6876252u);
L68ec5f:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6876255u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ec9d;
L68ec65:steps+=2;
{u32 x=LD(u32,4,(60u+r5),6876261u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68ec9d;
L68ec6b:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6876267u),p=r4-4;ST(u32,4,p,x,6876267u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6876277u,6876272u);r4=p;pc=t;goto out;}
L68ec75:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ec91;
L68ec79:steps+=3;
{u32 x=LD(u32,4,(92u+r5),6876281u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(72u+r5),6876285u);
if(!cf)goto L68ec85;
L68ec82:steps+=1;
r6=(72u+r5);
L68ec85:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6876300u,6876295u);r4=p;pc=t;goto out;}
L68ec8c:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6876300u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ec9d;
L68ec91:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6876305u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876307u);r4=p;}
r1=(68u+r5);
{u32 t=5223824u,p=r4-4;ST(u32,4,p,6876317u,6876312u);r4=p;pc=t;goto out;}
L68ec9d:steps+=4;
r0=(4294967192u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876320u);r4=p;}
r1=(68u+r5);
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6876329u,6876324u);r4=p;pc=t;goto out;}
L68eca9:steps+=5;
r1=LD(u32,4,(0u+r0),6876329u);
r0=LD(u32,4,(4u+r0),6876331u);
ST(u32,4,(4294967240u+r5),r1,6876334u);
ST(u32,4,(4294967244u+r5),r0,6876337u);
goto L68ecf4;
L68ecb6:steps+=4;
r0=(4294967200u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876345u);r4=p;}
r1=(68u+r5);
{u32 t=5498976u,p=r4-4;ST(u32,4,p,6876354u,6876349u);r4=p;pc=t;goto out;}
L68ecc2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876354u);r4=p;}
r1=(4294967240u+r5);
{u32 t=6839093u,p=r4-4;ST(u32,4,p,6876363u,6876358u);r4=p;pc=t;goto out;}
L68eccb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ed02;
L68eccf:steps+=2;
r1=(4294967240u+r5);
{u32 t=6838713u,p=r4-4;ST(u32,4,p,6876375u,6876370u);r4=p;pc=t;goto out;}
L68ecd7:steps+=3;
r1=r7;
r6=r0;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6876384u,6876379u);r4=p;pc=t;goto out;}
L68ece0:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6876384u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ed02;
L68ece5:steps+=2;
r1=(4294967240u+r5);
{u32 t=6839034u,p=r4-4;ST(u32,4,p,6876397u,6876392u);r4=p;pc=t;goto out;}
L68eced:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6876404u,6876399u);r4=p;pc=t;goto out;}
L68ecf4:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6876404u),p=r4-4;ST(u32,4,p,x,6876404u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6876414u,6876409u);r4=p;pc=t;goto out;}
L68ecfe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6876342u;goto out_flags;}goto L68ecb6;}
L68ed02:steps+=4;
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876421u);r4=p;}
r1=(68u+r5);
{u32 t=5498976u,p=r4-4;ST(u32,4,p,6876430u,6876425u);r4=p;pc=t;goto out;}
L68ed0e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876430u);r4=p;}
r1=(4294967240u+r5);
{u32 t=6839093u,p=r4-4;ST(u32,4,p,6876439u,6876434u);r4=p;pc=t;goto out;}
L68ed17:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ed1f;
L68ed1b:steps+=1;
ST(u8,1,(11u+r5),1u,6876443u);
L68ed1f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876447u);r4=p;}
r1=(68u+r5);
L68ed24:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6876452u);r4=p;}
ST(u8,1,(4294967292u+r5),3u,6876454u);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6876463u,6876458u);r4=p;pc=t;goto out;}
L68ed2f:steps+=1;
goto L68ed5e;
L68ed31:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6876472u,6876467u);r4=p;pc=t;goto out;}
L68ed38:steps+=6;
r2=LD(u32,4,(0u+r6),6876472u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876477u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,6876478u);r4=p;}
r1=r6;
{u32 t=LD(u32,4,(8u+r2),6876482u),p=r4-4;ST(u32,4,p,6876485u,6876482u);r4=p;pc=t;goto out;}
L68ed45:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ed5e;
L68ed49:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6876496u,6876491u);r4=p;pc=t;goto out;}
L68ed50:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6876496u),p=r4-4;ST(u32,4,p,x,6876496u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6876506u,6876501u);r4=p;pc=t;goto out;}
L68ed5a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6876465u;goto out_flags;}goto L68ed31;}
L68ed5e:steps+=3;
{u32 x=LD(u32,4,(4294967260u+r5),6876510u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,6876510u);}
{u32 x=LD(u8,1,(11u+r5),6876513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6874935u;goto out_flags;}goto L68e737;}
L68ed6b:steps+=2;
{u32 x=LD(u8,1,(11u+r5),6876523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ee09;
L68ed75:steps+=2;
{u32 x=LD(u32,4,(60u+r5),6876533u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68ee17;
L68ed7f:steps+=6;
{u32 x=LD(u32,4,(4294967252u+r5),6876543u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6876543u);}
{u32 x=LD(u32,4,(4294967256u+r5),6876547u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6876547u);}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876554u);r4=p;}
r1=(40u+r5);
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6876563u,6876558u);r4=p;pc=t;goto out;}
L68ed93:steps+=6;
r1=LD(u32,4,(0u+r0),6876563u);
r7=LD(u32,4,(0u+r5),6876565u);
ST(u32,4,(4294967252u+r5),r1,6876568u);
r0=LD(u32,4,(4u+r0),6876571u);
ST(u32,4,(4294967256u+r5),r0,6876574u);
goto L68ede2;
L68eda3:steps+=4;
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876582u);r4=p;}
r1=(40u+r5);
{u32 t=5498976u,p=r4-4;ST(u32,4,p,6876591u,6876586u);r4=p;pc=t;goto out;}
L68edaf:steps+=3;
r1=(4294967252u+r5);
r6=r0;
{u32 t=6839034u,p=r4-4;ST(u32,4,p,6876601u,6876596u);r4=p;pc=t;goto out;}
L68edb9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6876601u);r4=p;}
r1=r0;
{u32 t=6839093u,p=r4-4;ST(u32,4,p,6876609u,6876604u);r4=p;pc=t;goto out;}
L68edc1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68edf0;
L68edc5:steps+=2;
r1=(4294967252u+r5);
{u32 t=6838713u,p=r4-4;ST(u32,4,p,6876621u,6876616u);r4=p;pc=t;goto out;}
L68edcd:steps+=3;
r1=r7;
r6=r0;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6876630u,6876625u);r4=p;pc=t;goto out;}
L68edd6:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6876630u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68edf0;
L68eddb:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6876642u,6876637u);r4=p;pc=t;goto out;}
L68ede2:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6876642u),p=r4-4;ST(u32,4,p,x,6876642u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6876652u,6876647u);r4=p;pc=t;goto out;}
L68edec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6876579u;goto out_flags;}goto L68eda3;}
L68edf0:steps+=4;
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876659u);r4=p;}
r1=(40u+r5);
{u32 t=5498976u,p=r4-4;ST(u32,4,p,6876668u,6876663u);r4=p;pc=t;goto out;}
L68edfc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876668u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6839093u,p=r4-4;ST(u32,4,p,6876677u,6876672u);r4=p;pc=t;goto out;}
L68ee05:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ee17;
L68ee09:steps+=4;
r1=LD(u32,4,(4294967272u+r5),6876681u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6876684u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876686u);r4=p;}
{u32 t=5223824u,p=r4-4;ST(u32,4,p,6876693u,6876688u);r4=p;pc=t;goto out;}
L68ee15:steps+=1;
goto L68ee3d;
L68ee17:steps+=2;
{u32 x=LD(u8,1,(4294967278u+r5),6876695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ee3d;
L68ee1d:steps+=6;
r0=LD(u32,4,(4294967236u+r5),6876701u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876707u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876708u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6876710u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6876717u,6876712u);r4=p;pc=t;goto out;}
L68ee2d:steps+=6;
r1=LD(u32,4,(4294967272u+r5),6876717u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876723u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6876724u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876726u);r4=p;}
{u32 t=6843099u,p=r4-4;ST(u32,4,p,6876733u,6876728u);r4=p;pc=t;goto out;}
L68ee3d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6876733u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6876735u);r4=p;}
r1=(40u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6876745u,6876740u);r4=p;pc=t;goto out;}
L68ee49:steps+=10;
r0=LD(u32,4,(4294967272u+r5),6876745u);
r1=LD(u32,4,(4294967284u+r5),6876748u);
ST(u32,4,(0u+X->fs),r1,6876751u);
{u32 x=LD(u32,4,r4,6876758u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6876759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6876760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6876761u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r5),6876762u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6876772u,6876767u);r4=p;pc=t;goto out;}
L68ee64:steps+=3;
{u32 x=r5,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6876775u);r4+=4;
{pc=LD(u32,4,r4,6876776u);r4+=24;goto out;}
L68ee6b:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6876779u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(4294967292u+r4);
r0=LD(u32,4,(7721152u),6876787u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r5),r0,6876794u);
{u32 x=236u,p=r4-4;ST(u32,4,p,x,6876797u);r4=p;}
r0=7059426u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6876812u,6876807u);r4=p;pc=t;goto out;}
L68ee8c:steps+=9;
r0=LD(u32,4,(96u+r5),6876812u);
r6=r1;
r1=LD(u32,4,(116u+r5),6876817u);
ST(u32,4,(4294967260u+r5),r0,6876820u);
ST(u32,4,(4294967264u+r5),r1,6876823u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(112u+r5),6876828u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,6876832u);
if(zf)goto L68eebe;
L68eea5:steps+=3;
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876840u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6876846u,6876841u);r4=p;pc=t;goto out;}
L68eeae:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876846u);r4=p;}
ST(u8,1,(4294967292u+r5),1u,6876847u);
{u32 t=6864458u,p=r4-4;ST(u32,4,p,6876856u,6876851u);r4=p;pc=t;goto out;}
L68eeb8:steps+=3;
{u32 x=LD(u32,4,r4,6876856u);r4+=4;r1=x;}
r1=(4294967244u+r5);
goto L68eed5;
L68eebe:steps+=3;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876865u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6876871u,6876866u);r4=p;pc=t;goto out;}
L68eec7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876871u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,6876872u);
{u32 t=6864305u,p=r4-4;ST(u32,4,p,6876881u,6876876u);r4=p;pc=t;goto out;}
L68eed1:steps+=2;
{u32 x=LD(u32,4,r4,6876881u);r4+=4;r1=x;}
r1=(4294967252u+r5);
L68eed5:steps+=3;
ST(u8,1,(4294967292u+r5),0u,6876885u);
r3=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6876896u,6876891u);r4=p;pc=t;goto out;}
L68eee0:steps+=5;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6876899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6876900u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6876901u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6876908u,6876903u);r4=p;pc=t;goto out;}
L68eeec:steps+=7;
r6=((r0>>0)&65535u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(56u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876917u);r4=p;}
r1=r3;
ST(u32,4,(4294967256u+r5),r6,6876920u);
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6876928u,6876923u);r4=p;pc=t;goto out;}
L68ef00:steps+=4;
r0=LD(u32,4,(0u+r3),6876928u);
r1=r3;
ST(u8,1,(4294967292u+r5),3u,6876932u);
{u32 t=LD(u32,4,(28u+r0),6876936u),p=r4-4;ST(u32,4,p,6876939u,6876936u);r4=p;pc=t;goto out;}
L68ef0b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68ef11;
L68ef0f:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L68ef11:steps+=4;
ST(u32,4,(4294967276u+r5),r0,6876945u);
r0=LD(u32,4,(148u+r5),6876948u);
{u32 x=r0,y=(LD(u32,4,(4294967276u+r5),6876954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68ef35;
L68ef1f:steps+=8;
r1=LD(u32,4,(4294967276u+r5),6876959u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6876964u);r4=p;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876966u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6876967u);r4=p;}
r1=(128u+r5);
{u32 t=6843099u,p=r4-4;ST(u32,4,p,6876979u,6876974u);r4=p;pc=t;goto out;}
L68ef33:steps+=1;
goto L68efa9;
L68ef35:steps+=3;
{u32 x=LD(u32,4,(80u+r5),6876981u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r5),6876985u);
if(!cf)goto L68ef41;
L68ef3e:steps+=1;
r0=(60u+r5);
L68ef41:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6876993u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68efa9;
L68ef46:steps+=3;
{u32 x=LD(u32,4,(80u+r5),6876998u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r5),6877002u);
if(!cf)goto L68ef52;
L68ef4f:steps+=1;
r0=(60u+r5);
L68ef52:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6877010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68efa9;
L68ef57:steps+=3;
r0=LD(u32,4,(0u+r3),6877015u);
r1=r3;
{u32 t=LD(u32,4,(8u+r0),6877019u),p=r4-4;ST(u32,4,p,6877022u,6877019u);r4=p;pc=t;goto out;}
L68ef5e:steps+=5;
{u32 x=LD(u32,4,(80u+r5),6877022u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(60u+r5),6877026u);
r0=((r0>>0)&65535u);
ST(u32,4,(4294967280u+r5),r0,6877032u);
if(!cf)goto L68ef70;
L68ef6d:steps+=1;
r7=(60u+r5);
L68ef70:steps+=3;
r6=LD(u32,4,(148u+r5),6877040u);
{u32 x=r6,y=(LD(u32,4,(4294967276u+r5),6877046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L68efa3;
L68ef7b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68efa9;
L68ef7f:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68efa9;
L68ef86:steps+=6;
{u32 x=LD(u32,4,(4294967280u+r5),6877062u),p=r4-4;ST(u32,4,p,x,6877062u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6877067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877069u);r4=p;}
r1=(128u+r5);
{u32 t=6843099u,p=r4-4;ST(u32,4,p,6877081u,6877076u);r4=p;pc=t;goto out;}
L68ef99:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6877084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68efa3;
L68efa1:steps+=1;
r7=r0;
L68efa3:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6877091u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6877051u;goto out_flags;}goto L68ef7b;}
L68efa9:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6877097u);r4=p;}
{u32 x=LD(u32,4,r4,6877099u);r4+=4;r7=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877102u);r4=p;}
r1=(28u+r5);
ST(u32,4,(52u+r5),r7,6877106u);
{u32 t=5229392u,p=r4-4;ST(u32,4,p,6877114u,6877109u);r4=p;pc=t;goto out;}
L68efba:steps+=7;
{u32 x=LD(u8,1,(124u+r5),6877114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3),6877118u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877123u);r4=p;}
ST(u8,1,(4294967292u+r5),4u,6877124u);
r1=r3;
if(zf)goto L68efe6;
L68efcc:steps+=1;
{u32 t=LD(u32,4,(36u+r0),6877132u),p=r4-4;ST(u32,4,p,6877135u,6877132u);r4=p;pc=t;goto out;}
L68efcf:steps+=6;
r0=LD(u32,4,(4294967280u+r5),6877135u);
ST(u32,4,(4294967280u+r5),r0,6877138u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877144u);r4=p;}
r1=r3;
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6877152u,6877147u);r4=p;pc=t;goto out;}
L68efe0:steps+=2;
ST(u8,1,(4294967292u+r5),5u,6877152u);
goto L68effe;
L68efe6:steps+=1;
{u32 t=LD(u32,4,(32u+r0),6877158u),p=r4-4;ST(u32,4,p,6877161u,6877158u);r4=p;pc=t;goto out;}
L68efe9:steps+=6;
r0=LD(u32,4,(4294967280u+r5),6877161u);
ST(u32,4,(4294967280u+r5),r0,6877164u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877170u);r4=p;}
r1=r3;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6877178u,6877173u);r4=p;pc=t;goto out;}
L68effa:steps+=1;
ST(u8,1,(4294967292u+r5),6u,6877178u);
L68effe:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6877182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877185u);r4=p;}
r1=(28u+r5);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,6877194u,6877189u);r4=p;pc=t;goto out;}
L68f00a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877194u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6877195u);r4=p;}
r1=(4294967196u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6877205u,6877200u);r4=p;pc=t;goto out;}
L68f015:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877205u);r4=p;}
r1=(0u+r5);
ST(u32,4,(24u+r5),r7,6877209u);
{u32 t=5229392u,p=r4-4;ST(u32,4,p,6877217u,6877212u);r4=p;pc=t;goto out;}
L68f021:steps+=5;
r0=LD(u32,4,(4294967264u+r5),6877217u);
r0=LD(u32,4,(16u+r0),6877220u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),7u,6877225u);
if(zf)goto L68f059;
L68f02f:steps+=4;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877234u);r4=p;}
r1=r3;
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6877242u,6877237u);r4=p;pc=t;goto out;}
L68f03a:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6877242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877245u);r4=p;}
r1=(0u+r5);
ST(u8,1,(4294967292u+r5),8u,6877249u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,6877258u,6877253u);r4=p;pc=t;goto out;}
L68f04a:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877258u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6877259u);r4=p;}
r1=(4294967196u+r5);
ST(u8,1,(4294967292u+r5),7u,6877264u);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6877273u,6877268u);r4=p;pc=t;goto out;}
L68f059:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L68f062;
L68f05f:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6877279u);r4=p;}
{u32 x=LD(u32,4,r4,6877281u);r4+=4;r7=x;}
L68f062:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967280u+r5+(r1<<0)),6877282u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f0b5;
L68f06c:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f0b0;
L68f071:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f0ab;
L68f075:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f080;
L68f07a:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f0b6;
L68f07e:steps+=1;
goto L68f0bd;
L68f080:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6877312u);
{u32 x=LD(u32,4,(148u+r5),6877315u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68f094;
L68f08b:steps+=3;
{u32 x=r0,y=(LD(u32,4,(148u+r5),6877323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68f096;
L68f094:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L68f096:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(4294967276u+r5),6877336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(148u+r5),6877343u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L68f0bd;
L68f0ab:steps+=2;
{u32 x=r6,y=(LD(u32,4,(48u+r5),6877355u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L68f0bd;
L68f0b0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6877360u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L68f0bd;
L68f0b5:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68f0b6:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f0bd;
L68f0bb:steps+=1;
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
L68f0bd:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6877279u;goto out_flags;}goto L68f05f;}
L68f0c3:steps+=4;
r1=LD(u32,4,(4294967264u+r5),6877379u);
r0=LD(u32,4,(24u+r1),6877382u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68f0d8;
L68f0cd:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68f0d8;
L68f0d1:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,6877395u);
goto L68f0dc;
L68f0d8:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),6877400u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6877400u);}
L68f0dc:steps+=5;
r0=LD(u32,4,(16u+r1),6877404u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967248u+r5),r0,6877415u);
if(zf)goto L68f120;
L68f0ec:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f0f7;
L68f0f3:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f120;
L68f0f7:steps+=11;
{u32 x=LD(u32,4,(4294967272u+r5),6877431u),p=r4-4;ST(u32,4,p,x,6877431u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(120u+r5),6877437u),p=r4-4;ST(u32,4,p,x,6877437u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877448u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877448u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877449u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877449u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877450u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6877451u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877451u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6877457u,6877452u);r4=p;pc=t;goto out;}
L68f111:steps+=7;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6877462u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877462u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877463u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877463u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6877467u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6877467u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6877471u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877471u;}LOAD_REGS;LOAD_FLAGS;
L68f120:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),6877472u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6877472u);}
L68f124:steps+=4;
r0=LD(u32,4,(4294967268u+r5),6877476u);
r0=(u32)(i32)(i8)(LD(u8,1,(4294967280u+r5+(r0<<0)),6877479u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f2e2;
L68f135:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f2c3;
L68f13e:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f29b;
L68f147:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f159;
L68f14c:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f309;
L68f154:steps+=1;
goto L68f33b;
L68f159:steps+=3;
r6=LD(u32,4,(4294967276u+r5),6877529u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f19c;
L68f160:steps+=4;
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877542u);r4=p;}
r1=(128u+r5);
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6877554u,6877549u);r4=p;pc=t;goto out;}
L68f172:steps+=4;
{u32 x=LD(u32,4,(148u+r5),6877554u),p=r4-4;ST(u32,4,p,x,6877554u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6877560u),p=r4-4;ST(u32,4,p,x,6877560u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6877563u),p=r4-4;ST(u32,4,p,x,6877563u);r4=p;}
r0=(4294967048u+r5);
L68f183:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6877579u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877579u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877580u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877581u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6877582u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877582u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840528u,p=r4-4;ST(u32,4,p,6877588u,6877583u);r4=p;pc=t;goto out;}
L68f194:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68f333;
L68f19c:steps+=2;
{u32 x=LD(u32,4,(148u+r5),6877596u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68f216;
L68f1a4:steps+=3;
{u32 x=LD(u32,4,(4294967256u+r5),6877604u),p=r4-4;ST(u32,4,p,x,6877604u);r4=p;}
r1=(100u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6877615u,6877610u);r4=p;pc=t;goto out;}
L68f1af:steps+=3;
r0=LD(u32,4,(0u+r3),6877615u);
r1=r3;
{u32 t=LD(u32,4,(4u+r0),6877619u),p=r4-4;ST(u32,4,p,6877622u,6877619u);r4=p;pc=t;goto out;}
L68f1b6:steps+=4;
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877625u);r4=p;}
r1=(100u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6877634u,6877629u);r4=p;pc=t;goto out;}
L68f1c2:steps+=12;
{u32 x=r6,y=(LD(u32,4,(148u+r5),6877634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967108u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877646u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),6877647u),p=r4-4;ST(u32,4,p,x,6877647u);r4=p;}
r6=(100u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877658u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877659u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877659u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877660u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6877661u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877661u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6877667u,6877662u);r4=p;pc=t;goto out;}
L68f1e3:steps+=10;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6877672u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877673u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877673u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967144u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877683u);r4=p;}
r1=(128u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6877690u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877690u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6877696u,6877691u);r4=p;pc=t;goto out;}
L68f200:steps+=5;
{u32 x=LD(u32,4,(148u+r5),6877696u),p=r4-4;ST(u32,4,p,x,6877696u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6877702u),p=r4-4;ST(u32,4,p,x,6877702u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6877705u),p=r4-4;ST(u32,4,p,x,6877705u);r4=p;}
r0=(4294967084u+r5);
{if(steps>=X->end){pc=6877571u;goto out_flags;}goto L68f183;}
L68f216:steps+=4;
r0=(4294967152u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877724u);r4=p;}
r1=(128u+r5);
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6877736u,6877731u);r4=p;pc=t;goto out;}
L68f228:steps+=14;
r1=LD(u32,4,(148u+r5),6877736u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877744u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6877745u),p=r4-4;ST(u32,4,p,x,6877745u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(0u+r0),6877751u),p=r4-4;ST(u32,4,p,x,6877751u);r4=p;}
r0=(4294967120u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877764u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877765u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877765u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877766u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6877767u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877767u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840528u,p=r4-4;ST(u32,4,p,6877773u,6877768u);r4=p;pc=t;goto out;}
L68f24d:steps+=9;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6877778u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877779u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877779u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877780u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877780u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r3),6877781u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=LD(u32,4,(4u+r0),6877788u),p=r4-4;ST(u32,4,p,6877791u,6877788u);r4=p;pc=t;goto out;}
L68f25f:steps+=4;
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877794u);r4=p;}
r1=(100u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6877803u,6877798u);r4=p;pc=t;goto out;}
L68f26b:steps+=7;
{u32 x=LD(u32,4,(4294967276u+r5),6877803u),p=r4-4;ST(u32,4,p,x,6877803u);r4=p;}
r0=(4294967168u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877809u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877813u);r4=p;}
r1=(128u+r5);
{u32 t=5498976u,p=r4-4;ST(u32,4,p,6877825u,6877820u);r4=p;pc=t;goto out;}
L68f281:steps+=2;
r1=r0;
{u32 t=6842004u,p=r4-4;ST(u32,4,p,6877832u,6877827u);r4=p;pc=t;goto out;}
L68f288:steps+=5;
{u32 x=LD(u32,4,(4294967276u+r5),6877832u),p=r4-4;ST(u32,4,p,x,6877832u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6877835u),p=r4-4;ST(u32,4,p,x,6877835u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6877838u),p=r4-4;ST(u32,4,p,x,6877838u);r4=p;}
r0=(4294967096u+r5);
{if(steps>=X->end){pc=6877571u;goto out_flags;}goto L68f183;}
L68f29b:steps+=2;
{u32 x=LD(u32,4,(48u+r5),6877851u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68f33b;
L68f2a5:steps+=4;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877864u);r4=p;}
r1=(28u+r5);
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6877873u,6877868u);r4=p;pc=t;goto out;}
L68f2b1:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6877873u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6877875u),p=r4-4;ST(u32,4,p,x,6877875u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6877878u),p=r4-4;ST(u32,4,p,x,6877878u);r4=p;}
r0=(4294967072u+r5);
{if(steps>=X->end){pc=6877571u;goto out_flags;}goto L68f183;}
L68f2c3:steps+=4;
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877894u);r4=p;}
r1=(0u+r5);
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6877903u,6877898u);r4=p;pc=t;goto out;}
L68f2cf:steps+=5;
{u32 x=LD(u32,4,(20u+r5),6877903u),p=r4-4;ST(u32,4,p,x,6877903u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6877906u),p=r4-4;ST(u32,4,p,x,6877906u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6877909u),p=r4-4;ST(u32,4,p,x,6877909u);r4=p;}
r0=(4294967132u+r5);
{if(steps>=X->end){pc=6877571u;goto out_flags;}goto L68f183;}
L68f2e2:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6877922u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),6877924u),p=r4-4;ST(u32,4,p,x,6877924u);r4=p;}
r6=(100u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877935u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877936u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877936u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967060u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877943u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6877944u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877944u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6877950u,6877945u);r4=p;pc=t;goto out;}
L68f2fe:steps+=6;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6877955u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877956u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877956u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6877960u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877960u;}LOAD_REGS;LOAD_FLAGS;
L68f309:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6877961u),y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f33b;
L68f312:steps+=11;
{u32 x=LD(u32,4,(4294967272u+r5),6877970u),p=r4-4;ST(u32,4,p,x,6877970u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(120u+r5),6877976u),p=r4-4;ST(u32,4,p,x,6877976u);r4=p;}
r0=(4294967184u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877987u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6877988u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877988u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877989u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6877990u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6877990u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6877996u,6877991u);r4=p;pc=t;goto out;}
L68f32c:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6877999u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6877999u);}
L68f333:steps+=5;
r7=(100u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6878008u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6878009u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6878010u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878010u;}LOAD_REGS;LOAD_FLAGS;
L68f33b:steps+=3;
{u32 x=LD(u32,4,(4294967268u+r5),6878011u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6878011u);}
{u32 x=LD(u32,4,(4294967268u+r5),6878014u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6877476u;goto out_flags;}goto L68f124;}
L68f348:steps+=2;
{u32 x=LD(u32,4,(48u+r5),6878024u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68f390;
L68f34e:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6878030u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878035u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878039u);r4=p;}
r1=(28u+r5);
{u32 t=5498912u,p=r4-4;ST(u32,4,p,6878048u,6878043u);r4=p;pc=t;goto out;}
L68f360:steps+=2;
r1=r0;
{u32 t=5534448u,p=r4-4;ST(u32,4,p,6878055u,6878050u);r4=p;pc=t;goto out;}
L68f367:steps+=14;
r1=LD(u32,4,(48u+r5),6878055u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878059u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6878060u),p=r4-4;ST(u32,4,p,x,6878060u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(0u+r0),6878066u),p=r4-4;ST(u32,4,p,x,6878066u);r4=p;}
r0=(4294967184u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6878076u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6878077u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878077u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878078u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6878079u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878079u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840528u,p=r4-4;ST(u32,4,p,6878085u,6878080u);r4=p;pc=t;goto out;}
L68f385:steps+=6;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6878090u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6878091u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878091u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6878095u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878095u;}LOAD_REGS;LOAD_FLAGS;
L68f390:steps+=12;
{u32 x=LD(u32,4,(4294967272u+r5),6878096u),p=r4-4;ST(u32,4,p,x,6878096u);r4=p;}
r0=LD(u32,4,(4294967264u+r5),6878099u);
{u32 x=LD(u32,4,(120u+r5),6878102u),p=r4-4;ST(u32,4,p,x,6878102u);r4=p;}
{u32 x=LD(u32,4,(24u+r0),6878105u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r0),z,6878105u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967260u+r5),6878114u),p=r4-4;ST(u32,4,p,x,6878114u);r4=p;}
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6878120u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6878121u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6878122u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6878122u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6878128u,6878123u);r4=p;pc=t;goto out;}
L68f3b0:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878135u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6878137u);r4=p;}
r1=(0u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6878146u,6878141u);r4=p;pc=t;goto out;}
L68f3c2:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6878147u);r4=p;}
r1=(28u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6878156u,6878151u);r4=p;pc=t;goto out;}
L68f3cc:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6878157u);r4=p;}
r1=(56u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6878166u,6878161u);r4=p;pc=t;goto out;}
L68f3d6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6878167u);r4=p;}
r1=(128u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6878179u,6878174u);r4=p;pc=t;goto out;}
L68f3e3:steps+=10;
r0=LD(u32,4,(4294967260u+r5),6878179u);
r1=LD(u32,4,(4294967284u+r5),6878182u);
ST(u32,4,(0u+X->fs),r1,6878185u);
{u32 x=LD(u32,4,r4,6878192u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6878193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6878194u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6878195u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r5),6878196u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6878206u,6878201u);r4=p;pc=t;goto out;}
L68f3fe:steps+=3;
{u32 x=r5,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6878209u);r4+=4;
{pc=LD(u32,4,r4,6878210u);r4+=64;goto out;}
L68f405:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6878213u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(4294967292u+r4);
r0=LD(u32,4,(7721152u),6878221u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r5),r0,6878228u);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6878231u);r4=p;}
r0=7059681u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6878246u,6878241u);r4=p;pc=t;goto out;}
L68f426:steps+=13;
r0=LD(u32,4,(112u+r5),6878246u);
r7=LD(u32,4,(124u+r5),6878249u);
r6=LD(u32,4,(108u+r5),6878252u);
{u32 x=LD(u32,4,(4u+r5),6878255u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6878255u);}
{u32 x=LD(u8,1,(120u+r5),6878259u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r0,6878263u);
r0=LD(u32,4,(116u+r5),6878266u);
ST(u32,4,(4294967236u+r5),r1,6878269u);
ST(u32,4,(4294967272u+r5),r6,6878272u);
ST(u32,4,(4294967280u+r5),r0,6878275u);
ST(u32,4,(4294967228u+r5),r7,6878278u);
r1=r7;
if(zf)goto L68f46e;
L68f44d:steps+=3;
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878288u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6878294u,6878289u);r4=p;pc=t;goto out;}
L68f456:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878294u);r4=p;}
ST(u32,4,(4294967292u+r5),1u,6878295u);
{u32 t=6864917u,p=r4-4;ST(u32,4,p,6878307u,6878302u);r4=p;pc=t;goto out;}
L68f463:steps+=5;
r3=r0;
{u32 x=LD(u32,4,r4,6878309u);r4+=4;r1=x;}
ST(u32,4,(4294967248u+r5),r3,6878310u);
r1=(4294967224u+r5);
goto L68f48d;
L68f46e:steps+=3;
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878321u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6878327u,6878322u);r4=p;pc=t;goto out;}
L68f477:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878327u);r4=p;}
ST(u32,4,(4294967292u+r5),2u,6878328u);
{u32 t=6864764u,p=r4-4;ST(u32,4,p,6878340u,6878335u);r4=p;pc=t;goto out;}
L68f484:steps+=4;
{u32 x=LD(u32,4,r4,6878340u);r4+=4;r1=x;}
r3=r0;
ST(u32,4,(4294967248u+r5),r0,6878343u);
r1=(4294967216u+r5);
L68f48d:steps+=1;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6878354u,6878349u);r4=p;pc=t;goto out;}
L68f492:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6878354u);r4=p;}
r1=(40u+r5);
ST(u8,1,(11u+r5),0u,6878359u);
ST(u8,1,(4294967278u+r5),0u,6878363u);
ST(u32,4,(64u+r5),7u,6878367u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6878379u,6878374u);r4=p;pc=t;goto out;}
L68f4ab:steps+=3;
r1=r6;
ST(u32,4,(4294967292u+r5),3u,6878381u);
{u32 t=6842632u,p=r4-4;ST(u32,4,p,6878393u,6878388u);r4=p;pc=t;goto out;}
L68f4b9:steps+=6;
r0=LD(u32,4,(0u+r3),6878393u);
r1=(4294967220u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878398u);r4=p;}
r1=r3;
ST(u32,4,(4u+r5),1u,6878401u);
{u32 t=LD(u32,4,(36u+r0),6878408u),p=r4-4;ST(u32,4,p,6878411u,6878408u);r4=p;pc=t;goto out;}
L68f4cb:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6878411u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,6878411u);}
goto L68f4d7;
L68f4d1:steps+=2;
r3=LD(u32,4,(4294967248u+r5),6878417u);
r7=LD(u32,4,(4294967228u+r5),6878420u);
L68f4d7:steps+=3;
r1=LD(u32,4,(4294967260u+r5),6878423u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68fb05;
L68f4e3:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967220u+r5+(r1<<0)),6878435u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f50c;
L68f4ed:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f9c4;
L68f4f6:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f817;
L68f4ff:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68f541;
L68f504:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L68faf8;
L68f50c:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68faf8;
L68f515:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878488u);r4=p;}
r1=r7;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6878496u,6878491u);r4=p;pc=t;goto out;}
L68f520:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878496u);r4=p;}
ST(u8,1,(4294967292u+r5),13u,6878497u);
{u32 t=6848759u,p=r4-4;ST(u32,4,p,6878506u,6878501u);r4=p;pc=t;goto out;}
L68f52a:steps+=5;
{u32 x=LD(u32,4,r4,6878506u);r4+=4;r1=x;}
r1=(4294967256u+r5);
r6=r0;
ST(u8,1,(4294967292u+r5),3u,6878512u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6878521u,6878516u);r4=p;pc=t;goto out;}
L68f539:steps+=2;
r7=LD(u32,4,(0u+r5),6878521u);
goto L68faea;
L68f541:steps+=4;
r0=LD(u32,4,(0u+r3),6878529u);
{u32 x=LD(u32,4,(4294967264u+r5),6878531u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6878531u);}
r1=r3;
{u32 t=LD(u32,4,(28u+r0),6878537u),p=r4-4;ST(u32,4,p,6878540u,6878537u);r4=p;pc=t;goto out;}
L68f54c:steps+=7;
ST(u32,4,(4294967232u+r5),r0,6878540u);
r0=LD(u32,4,(4294967236u+r5),6878543u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878549u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6878550u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6878552u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6878559u,6878554u);r4=p;pc=t;goto out;}
L68f55f:steps+=7;
r6=((r0>>0)&65535u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878568u);r4=p;}
r1=r3;
ST(u32,4,(4294967268u+r5),r6,6878571u);
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6878579u,6878574u);r4=p;pc=t;goto out;}
L68f573:steps+=4;
{u32 x=LD(u32,4,(36u+r5),6878579u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6878583u);
ST(u8,1,(4294967292u+r5),11u,6878586u);
if(!cf)goto L68f583;
L68f580:steps+=1;
r0=(16u+r5);
L68f583:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6878595u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68f5e4;
L68f588:steps+=2;
r7=LD(u32,4,(0u+r5),6878600u);
goto L68f5d1;
L68f58d:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6878612u,6878607u);r4=p;pc=t;goto out;}
L68f594:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68f74c;
L68f59d:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6878628u,6878623u);r4=p;pc=t;goto out;}
L68f5a4:steps+=5;
r1=((r6>>0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68f74c;
L68f5b5:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6878652u,6878647u);r4=p;pc=t;goto out;}
L68f5bc:steps+=5;
r1=LD(u32,4,(4294967272u+r5),6878652u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878658u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6878659u);r4=p;}
{u32 t=6843021u,p=r4-4;ST(u32,4,p,6878666u,6878661u);r4=p;pc=t;goto out;}
L68f5ca:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6878673u,6878668u);r4=p;pc=t;goto out;}
L68f5d1:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6878673u),p=r4-4;ST(u32,4,p,x,6878673u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6878683u,6878678u);r4=p;pc=t;goto out;}
L68f5db:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6878605u;goto out_flags;}goto L68f58d;}
L68f5df:steps+=1;
goto L68f74c;
L68f5e4:steps+=3;
r0=LD(u32,4,(0u+r3),6878692u);
r1=r3;
{u32 t=LD(u32,4,(8u+r0),6878696u),p=r4-4;ST(u32,4,p,6878699u,6878696u);r4=p;pc=t;goto out;}
L68f5eb:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878701u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6878702u);r4=p;}
r1=(68u+r5);
r6=((r0>>0)&65535u);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6878715u,6878710u);r4=p;pc=t;goto out;}
L68f5fb:steps+=4;
{u32 x=LD(u32,4,(4294967280u+r5),6878715u),p=r4-4;ST(u32,4,p,x,6878715u);r4=p;}
r1=LD(u32,4,(0u+r5),6878718u);
ST(u8,1,(4294967292u+r5),12u,6878721u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6878730u,6878725u);r4=p;pc=t;goto out;}
L68f60a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f6c8;
L68f612:steps+=2;
r1=LD(u32,4,(0u+r5),6878738u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6878746u,6878741u);r4=p;pc=t;goto out;}
L68f61a:steps+=2;
{u32 x=LD(u16,2,(4294967268u+r5),6878746u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68f667;
L68f620:steps+=2;
r1=LD(u32,4,(0u+r5),6878752u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6878760u,6878755u);r4=p;pc=t;goto out;}
L68f628:steps+=5;
r1=LD(u16,2,(4294967268u+r5),6878760u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68f667;
L68f636:steps+=2;
r1=LD(u32,4,(0u+r5),6878774u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6878782u,6878777u);r4=p;pc=t;goto out;}
L68f63e:steps+=5;
r1=LD(u32,4,(4294967272u+r5),6878782u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878788u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6878789u);r4=p;}
{u32 t=6843021u,p=r4-4;ST(u32,4,p,6878796u,6878791u);r4=p;pc=t;goto out;}
L68f64c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878796u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6878805u,6878800u);r4=p;pc=t;goto out;}
L68f655:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6878805u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f694;
L68f65a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878810u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6878819u,6878814u);r4=p;pc=t;goto out;}
L68f663:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6878819u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6878819u);}
goto L68f694;
L68f667:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878823u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6878832u,6878827u);r4=p;pc=t;goto out;}
L68f670:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6878832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f6af;
L68f675:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f6af;
L68f67a:steps+=2;
r1=LD(u32,4,(0u+r5),6878842u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6878850u,6878845u);r4=p;pc=t;goto out;}
L68f682:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f6af;
L68f687:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6878855u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6878857u);r4=p;}
r1=(68u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6878867u,6878862u);r4=p;pc=t;goto out;}
L68f693:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L68f694:steps+=2;
r1=LD(u32,4,(0u+r5),6878868u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6878876u,6878871u);r4=p;pc=t;goto out;}
L68f69c:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6878876u),p=r4-4;ST(u32,4,p,x,6878876u);r4=p;}
r1=LD(u32,4,(0u+r5),6878879u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6878887u,6878882u);r4=p;pc=t;goto out;}
L68f6a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6878738u;goto out_flags;}goto L68f612;}
L68f6af:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f6c8;
L68f6b3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878899u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6878908u,6878903u);r4=p;pc=t;goto out;}
L68f6bc:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6878908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68f6c4;
L68f6c1:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L68f6c8;
L68f6c4:steps+=1;
ST(u8,1,(11u+r5),1u,6878916u);
L68f6c8:steps+=3;
{u32 x=LD(u32,4,(36u+r5),6878920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r5),6878924u);
if(!cf)goto L68f6d4;
L68f6d1:steps+=1;
r6=(16u+r5);
L68f6d4:steps+=2;
{u32 x=LD(u8,1,(11u+r5),6878932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f718;
L68f6da:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68f739;
L68f6de:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6878942u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f739;
L68f6e3:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L68f6f5;
L68f6e6:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878950u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6878959u,6878954u);r4=p;pc=t;goto out;}
L68f6ef:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6878959u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6878961u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f714;
L68f6f5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f708;
L68f6f9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878969u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6878978u,6878973u);r4=p;pc=t;goto out;}
L68f702:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6878978u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6878980u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68f714;
L68f708:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6878987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6878938u;goto out_flags;}goto L68f6da;}
L68f710:steps+=2;
r6=r0;
{if(steps>=X->end){pc=6878938u;goto out_flags;}goto L68f6da;}
L68f714:steps+=1;
ST(u8,1,(11u+r5),1u,6878996u);
L68f718:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6879000u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879002u);r4=p;}
r1=(68u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6879012u,6879007u);r4=p;pc=t;goto out;}
L68f724:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6879012u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879014u);r4=p;}
r1=(12u+r5);
ST(u8,1,(4294967292u+r5),3u,6879019u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6879028u,6879023u);r4=p;pc=t;goto out;}
L68f734:steps+=1;
goto L68faf8;
L68f739:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6879033u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879035u);r4=p;}
r1=(68u+r5);
ST(u8,1,(4294967292u+r5),11u,6879040u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6879049u,6879044u);r4=p;pc=t;goto out;}
L68f749:steps+=1;
r7=LD(u32,4,(0u+r5),6879049u);
L68f74c:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6879052u),p=r4-4;ST(u32,4,p,x,6879052u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6879062u,6879057u);r4=p;pc=t;goto out;}
L68f756:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f7e2;
L68f75e:steps+=3;
r0=LD(u32,4,(0u+r3),6879070u);
r1=r3;
{u32 t=LD(u32,4,(4u+r0),6879074u),p=r4-4;ST(u32,4,p,6879077u,6879074u);r4=p;pc=t;goto out;}
L68f765:steps+=3;
r1=r7;
r6=((r0>>0)&65535u);
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879087u,6879082u);r4=p;pc=t;goto out;}
L68f76f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f7e2;
L68f774:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6879099u,6879094u);r4=p;pc=t;goto out;}
L68f77b:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6879099u),p=r4-4;ST(u32,4,p,x,6879099u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6879109u,6879104u);r4=p;pc=t;goto out;}
L68f785:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f7e2;
L68f789:steps+=1;
r6=LD(u32,4,(4294967232u+r5),6879113u);
L68f78c:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879123u,6879118u);r4=p;pc=t;goto out;}
L68f793:steps+=2;
{u32 x=LD(u16,2,(4294967268u+r5),6879123u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68f7e5;
L68f799:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879136u,6879131u);r4=p;pc=t;goto out;}
L68f7a0:steps+=5;
r1=LD(u16,2,(4294967268u+r5),6879136u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L68f7e5;
L68f7ae:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6879150u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68f7cb;
L68f7b3:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879162u,6879157u);r4=p;pc=t;goto out;}
L68f7ba:steps+=5;
r1=LD(u32,4,(4294967272u+r5),6879162u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879168u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879169u);r4=p;}
{u32 t=6843021u,p=r4-4;ST(u32,4,p,6879176u,6879171u);r4=p;pc=t;goto out;}
L68f7c8:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),6879176u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6879176u);}
L68f7cb:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6879186u,6879181u);r4=p;pc=t;goto out;}
L68f7d2:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6879186u),p=r4-4;ST(u32,4,p,x,6879186u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6879196u,6879191u);r4=p;pc=t;goto out;}
L68f7dc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6879116u;goto out_flags;}goto L68f78c;}
L68f7e0:steps+=1;
goto L68f7e5;
L68f7e2:steps+=1;
r6=LD(u32,4,(4294967232u+r5),6879202u);
L68f7e5:steps+=3;
r7=LD(u32,4,(4294967272u+r5),6879205u);
{u32 x=LD(u32,4,(20u+r7),6879208u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f7f7;
L68f7ee:steps+=2;
ST(u8,1,(11u+r5),1u,6879214u);
{if(steps>=X->end){pc=6879012u;goto out_flags;}goto L68f724;}
L68f7f7:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6879223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6879012u;goto out_flags;}goto L68f724;}
L68f800:steps+=1;
{u32 x=r6,y=(LD(u32,4,(4294967264u+r5),6879232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68f803:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),6879235u),p=r4-4;ST(u32,4,p,x,6879235u);r4=p;}
r1=r7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879240u);r4=p;}
{u32 t=6843021u,p=r4-4;ST(u32,4,p,6879247u,6879242u);r4=p;pc=t;goto out;}
L68f80f:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6879235u;goto out_flags;}goto L68f803;}
L68f812:steps+=1;
{if(steps>=X->end){pc=6879012u;goto out_flags;}goto L68f724;}
L68f817:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6879255u),p=r4-4;ST(u32,4,p,x,6879255u);r4=p;}
r1=LD(u32,4,(0u+r5),6879258u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6879266u,6879261u);r4=p;pc=t;goto out;}
L68f822:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68faf8;
L68f82a:steps+=4;
r0=(4294967108u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879280u);r4=p;}
r1=r3;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6879288u,6879283u);r4=p;pc=t;goto out;}
L68f838:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6879288u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6879288u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r0),6879294u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),5u,6879297u);
if((cf|zf))goto L68f87b;
L68f847:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879309u);r4=p;}
r1=r3;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6879317u,6879312u);r4=p;pc=t;goto out;}
L68f855:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6879317u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6879317u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6879321u);r4=p;}
r1=r0;
ST(u32,4,(4294967292u+r5),6u,6879324u);
{u32 t=6840068u,p=r4-4;ST(u32,4,p,6879336u,6879331u);r4=p;pc=t;goto out;}
L68f868:steps+=3;
r1=LD(u32,4,(0u+r5),6879336u);
r6=r0;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879346u,6879341u);r4=p;pc=t;goto out;}
L68f872:steps+=3;
{u32 x=LD(u16,2,(0u+r6),6879346u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967279u+r5),1u,6879349u);
if(zf)goto L68f87f;
L68f87b:steps+=1;
ST(u8,1,(4294967279u+r5),0u,6879355u);
L68f87f:steps+=2;
{u32 x=LD(u8,1,(4u+r5),6879359u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f897;
L68f885:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6879365u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6879365u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6879369u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879370u);r4=p;}
r1=(4294967164u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6879383u,6879378u);r4=p;pc=t;goto out;}
L68f897:steps+=3;
{u32 x=LD(u8,1,(4u+r5),6879383u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),3u,6879387u);
if(zf)goto L68f8b6;
L68f8a4:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6879396u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6879396u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6879400u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879401u);r4=p;}
r1=(4294967108u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6879414u,6879409u);r4=p;pc=t;goto out;}
L68f8b6:steps+=2;
{u32 x=LD(u8,1,(4294967279u+r5),6879414u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f8ee;
L68f8bc:steps+=2;
r1=LD(u32,4,(0u+r5),6879420u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6879428u,6879423u);r4=p;pc=t;goto out;}
L68f8c4:steps+=4;
r0=(4294967052u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879434u);r4=p;}
r1=r3;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6879442u,6879437u);r4=p;pc=t;goto out;}
L68f8d2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6879442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6879444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879445u);r4=p;}
r1=(40u+r5);
ST(u8,1,(4294967292u+r5),7u,6879449u);
{u32 t=6843293u,p=r4-4;ST(u32,4,p,6879458u,6879453u);r4=p;pc=t;goto out;}
L68f8e2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6879458u);r4=p;}
r1=(4294967052u+r5);
goto L68fabe;
L68f8ee:steps+=4;
r0=(4294967080u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879476u);r4=p;}
r1=r3;
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6879484u,6879479u);r4=p;pc=t;goto out;}
L68f8fc:steps+=4;
{u32 x=LD(u32,4,(4u+r5),6879484u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6879484u);}
{u32 x=LD(u32,4,(20u+r0),6879488u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),8u,6879491u);
if((cf|zf))goto L68f93d;
L68f909:steps+=4;
r0=(4294967136u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879503u);r4=p;}
r1=r3;
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6879511u,6879506u);r4=p;pc=t;goto out;}
L68f917:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6879511u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6879511u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6879515u);r4=p;}
r1=r0;
ST(u32,4,(4294967292u+r5),9u,6879518u);
{u32 t=6840068u,p=r4-4;ST(u32,4,p,6879530u,6879525u);r4=p;pc=t;goto out;}
L68f92a:steps+=3;
r1=LD(u32,4,(0u+r5),6879530u);
r6=r0;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879540u,6879535u);r4=p;pc=t;goto out;}
L68f934:steps+=2;
{u32 x=LD(u16,2,(0u+r6),6879540u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f93d;
L68f939:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L68f93f;
L68f93d:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L68f93f:steps+=2;
{u32 x=LD(u8,1,(4u+r5),6879551u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f958;
L68f945:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6879557u),y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6879557u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6879561u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879563u);r4=p;}
r1=(4294967136u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6879576u,6879571u);r4=p;pc=t;goto out;}
L68f958:steps+=3;
{u32 x=LD(u8,1,(4u+r5),6879576u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),3u,6879580u);
if(zf)goto L68f978;
L68f965:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6879589u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6879589u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6879593u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879595u);r4=p;}
r1=(4294967080u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6879608u,6879603u);r4=p;pc=t;goto out;}
L68f978:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68faf8;
L68f980:steps+=2;
r1=LD(u32,4,(0u+r5),6879616u);
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6879624u,6879619u);r4=p;pc=t;goto out;}
L68f988:steps+=4;
r1=LD(u32,4,(4294967248u+r5),6879624u);
r0=(4294967024u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879633u);r4=p;}
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6879639u,6879634u);r4=p;pc=t;goto out;}
L68f997:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6879639u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6879641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879643u);r4=p;}
r1=(40u+r5);
ST(u8,1,(4294967292u+r5),10u,6879647u);
{u32 t=6843293u,p=r4-4;ST(u32,4,p,6879656u,6879651u);r4=p;pc=t;goto out;}
L68f9a8:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6879656u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879658u);r4=p;}
r1=(4294967024u+r5);
ST(u8,1,(4294967292u+r5),3u,6879666u);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6879675u,6879670u);r4=p;pc=t;goto out;}
L68f9bb:steps+=2;
ST(u8,1,(4294967278u+r5),1u,6879675u);
goto L68faf8;
L68f9c4:steps+=4;
r0=(68u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879687u);r4=p;}
r1=r3;
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6879695u,6879690u);r4=p;pc=t;goto out;}
L68f9cf:steps+=3;
{u32 x=LD(u8,1,(16u+r7),6879695u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),4u,6879699u);
if(!zf)goto L68f9f6;
L68f9d9:steps+=3;
{u32 x=LD(u32,4,(92u+r5),6879705u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(72u+r5),6879709u);
if(!cf)goto L68f9e5;
L68f9e2:steps+=1;
r6=(72u+r5);
L68f9e5:steps+=3;
r7=LD(u32,4,(0u+r5),6879717u);
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879727u,6879722u);r4=p;pc=t;goto out;}
L68f9ef:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6879727u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68f9f9;
L68f9f4:steps+=1;
goto L68fa2b;
L68f9f6:steps+=1;
r7=LD(u32,4,(0u+r5),6879734u);
L68f9f9:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6879737u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fa37;
L68f9ff:steps+=2;
{u32 x=LD(u32,4,(60u+r5),6879743u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68fa37;
L68fa05:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6879749u),p=r4-4;ST(u32,4,p,x,6879749u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6879759u,6879754u);r4=p;pc=t;goto out;}
L68fa0f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fa2b;
L68fa13:steps+=3;
{u32 x=LD(u32,4,(92u+r5),6879763u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(72u+r5),6879767u);
if(!cf)goto L68fa1f;
L68fa1c:steps+=1;
r6=(72u+r5);
L68fa1f:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879782u,6879777u);r4=p;pc=t;goto out;}
L68fa26:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6879782u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68fa37;
L68fa2b:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6879787u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6879789u);r4=p;}
r1=(68u+r5);
{u32 t=6841763u,p=r4-4;ST(u32,4,p,6879799u,6879794u);r4=p;pc=t;goto out;}
L68fa37:steps+=4;
r0=(4294967192u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879802u);r4=p;}
r1=(68u+r5);
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6879811u,6879806u);r4=p;pc=t;goto out;}
L68fa43:steps+=5;
r1=LD(u32,4,(0u+r0),6879811u);
r0=LD(u32,4,(4u+r0),6879813u);
ST(u32,4,(4294967240u+r5),r1,6879816u);
ST(u32,4,(4294967244u+r5),r0,6879819u);
goto L68fa8e;
L68fa50:steps+=4;
r0=(4294967200u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879827u);r4=p;}
r1=(68u+r5);
{u32 t=6841891u,p=r4-4;ST(u32,4,p,6879836u,6879831u);r4=p;pc=t;goto out;}
L68fa5c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879836u);r4=p;}
r1=(4294967240u+r5);
{u32 t=6839093u,p=r4-4;ST(u32,4,p,6879845u,6879840u);r4=p;pc=t;goto out;}
L68fa65:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fa9c;
L68fa69:steps+=2;
r1=(4294967240u+r5);
{u32 t=6838713u,p=r4-4;ST(u32,4,p,6879857u,6879852u);r4=p;pc=t;goto out;}
L68fa71:steps+=3;
r1=r7;
r6=r0;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879866u,6879861u);r4=p;pc=t;goto out;}
L68fa7a:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6879866u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fa9c;
L68fa7f:steps+=2;
r1=(4294967240u+r5);
{u32 t=6839034u,p=r4-4;ST(u32,4,p,6879879u,6879874u);r4=p;pc=t;goto out;}
L68fa87:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6879886u,6879881u);r4=p;pc=t;goto out;}
L68fa8e:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6879886u),p=r4-4;ST(u32,4,p,x,6879886u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6879896u,6879891u);r4=p;pc=t;goto out;}
L68fa98:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6879824u;goto out_flags;}goto L68fa50;}
L68fa9c:steps+=4;
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879903u);r4=p;}
r1=(68u+r5);
{u32 t=6841891u,p=r4-4;ST(u32,4,p,6879912u,6879907u);r4=p;pc=t;goto out;}
L68faa8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879912u);r4=p;}
r1=(4294967240u+r5);
{u32 t=6839093u,p=r4-4;ST(u32,4,p,6879921u,6879916u);r4=p;pc=t;goto out;}
L68fab1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fab9;
L68fab5:steps+=1;
ST(u8,1,(11u+r5),1u,6879925u);
L68fab9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6879929u);r4=p;}
r1=(68u+r5);
L68fabe:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6879934u);r4=p;}
ST(u8,1,(4294967292u+r5),3u,6879936u);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6879945u,6879940u);r4=p;pc=t;goto out;}
L68fac9:steps+=1;
goto L68faf8;
L68facb:steps+=2;
r1=r7;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6879954u,6879949u);r4=p;pc=t;goto out;}
L68fad2:steps+=6;
r2=LD(u32,4,(0u+r6),6879954u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879959u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,6879960u);r4=p;}
r1=r6;
{u32 t=LD(u32,4,(8u+r2),6879964u),p=r4-4;ST(u32,4,p,6879967u,6879964u);r4=p;pc=t;goto out;}
L68fadf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68faf8;
L68fae3:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6879978u,6879973u);r4=p;pc=t;goto out;}
L68faea:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6879978u),p=r4-4;ST(u32,4,p,x,6879978u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6879988u,6879983u);r4=p;pc=t;goto out;}
L68faf4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6879947u;goto out_flags;}goto L68facb;}
L68faf8:steps+=3;
{u32 x=LD(u32,4,(4294967260u+r5),6879992u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,6879992u);}
{u32 x=LD(u8,1,(11u+r5),6879995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6878417u;goto out_flags;}goto L68f4d1;}
L68fb05:steps+=2;
{u32 x=LD(u8,1,(11u+r5),6880005u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fba3;
L68fb0f:steps+=2;
{u32 x=LD(u32,4,(60u+r5),6880015u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68fbb1;
L68fb19:steps+=6;
{u32 x=LD(u32,4,(4294967252u+r5),6880025u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6880025u);}
{u32 x=LD(u32,4,(4294967256u+r5),6880029u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6880029u);}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880036u);r4=p;}
r1=(40u+r5);
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6880045u,6880040u);r4=p;pc=t;goto out;}
L68fb2d:steps+=6;
r1=LD(u32,4,(0u+r0),6880045u);
r7=LD(u32,4,(0u+r5),6880047u);
ST(u32,4,(4294967252u+r5),r1,6880050u);
r0=LD(u32,4,(4u+r0),6880053u);
ST(u32,4,(4294967256u+r5),r0,6880056u);
goto L68fb7c;
L68fb3d:steps+=4;
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880064u);r4=p;}
r1=(40u+r5);
{u32 t=6841891u,p=r4-4;ST(u32,4,p,6880073u,6880068u);r4=p;pc=t;goto out;}
L68fb49:steps+=3;
r1=(4294967252u+r5);
r6=r0;
{u32 t=6839034u,p=r4-4;ST(u32,4,p,6880083u,6880078u);r4=p;pc=t;goto out;}
L68fb53:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880083u);r4=p;}
r1=r0;
{u32 t=6839093u,p=r4-4;ST(u32,4,p,6880091u,6880086u);r4=p;pc=t;goto out;}
L68fb5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fb8a;
L68fb5f:steps+=2;
r1=(4294967252u+r5);
{u32 t=6838713u,p=r4-4;ST(u32,4,p,6880103u,6880098u);r4=p;pc=t;goto out;}
L68fb67:steps+=3;
r1=r7;
r6=r0;
{u32 t=6841594u,p=r4-4;ST(u32,4,p,6880112u,6880107u);r4=p;pc=t;goto out;}
L68fb70:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),6880112u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fb8a;
L68fb75:steps+=2;
r1=r7;
{u32 t=6841000u,p=r4-4;ST(u32,4,p,6880124u,6880119u);r4=p;pc=t;goto out;}
L68fb7c:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6880124u),p=r4-4;ST(u32,4,p,x,6880124u);r4=p;}
r1=r7;
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6880134u,6880129u);r4=p;pc=t;goto out;}
L68fb86:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6880061u;goto out_flags;}goto L68fb3d;}
L68fb8a:steps+=4;
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880141u);r4=p;}
r1=(40u+r5);
{u32 t=6841891u,p=r4-4;ST(u32,4,p,6880150u,6880145u);r4=p;pc=t;goto out;}
L68fb96:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880150u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6839093u,p=r4-4;ST(u32,4,p,6880159u,6880154u);r4=p;pc=t;goto out;}
L68fb9f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fbb1;
L68fba3:steps+=4;
r1=LD(u32,4,(4294967272u+r5),6880163u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6880166u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6880168u);r4=p;}
{u32 t=6841763u,p=r4-4;ST(u32,4,p,6880175u,6880170u);r4=p;pc=t;goto out;}
L68fbaf:steps+=1;
goto L68fbd7;
L68fbb1:steps+=2;
{u32 x=LD(u8,1,(4294967278u+r5),6880177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68fbd7;
L68fbb7:steps+=6;
r0=LD(u32,4,(4294967236u+r5),6880183u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880189u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6880190u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6880192u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6880199u,6880194u);r4=p;pc=t;goto out;}
L68fbc7:steps+=6;
r1=LD(u32,4,(4294967272u+r5),6880199u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880205u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6880206u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6880208u);r4=p;}
{u32 t=6843646u,p=r4-4;ST(u32,4,p,6880215u,6880210u);r4=p;pc=t;goto out;}
L68fbd7:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6880215u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6880217u);r4=p;}
r1=(40u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6880227u,6880222u);r4=p;pc=t;goto out;}
L68fbe3:steps+=10;
r0=LD(u32,4,(4294967272u+r5),6880227u);
r1=LD(u32,4,(4294967284u+r5),6880230u);
ST(u32,4,(0u+X->fs),r1,6880233u);
{u32 x=LD(u32,4,r4,6880240u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6880241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6880242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6880243u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r5),6880244u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6880254u,6880249u);r4=p;pc=t;goto out;}
L68fbfe:steps+=3;
{u32 x=r5,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6880257u);r4+=4;
{pc=LD(u32,4,r4,6880258u);r4+=24;goto out;}
L68fc05:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6880261u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(4294967292u+r4);
r0=LD(u32,4,(7721152u),6880269u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r5),r0,6880276u);
{u32 x=236u,p=r4-4;ST(u32,4,p,x,6880279u);r4=p;}
r0=7059796u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6880294u,6880289u);r4=p;pc=t;goto out;}
L68fc26:steps+=9;
r0=LD(u32,4,(96u+r5),6880294u);
r6=r1;
r1=LD(u32,4,(116u+r5),6880299u);
ST(u32,4,(4294967260u+r5),r0,6880302u);
ST(u32,4,(4294967264u+r5),r1,6880305u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(112u+r5),6880310u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,6880314u);
if(zf)goto L68fc58;
L68fc3f:steps+=3;
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880322u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6880328u,6880323u);r4=p;pc=t;goto out;}
L68fc48:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880328u);r4=p;}
ST(u8,1,(4294967292u+r5),1u,6880329u);
{u32 t=6864917u,p=r4-4;ST(u32,4,p,6880338u,6880333u);r4=p;pc=t;goto out;}
L68fc52:steps+=3;
{u32 x=LD(u32,4,r4,6880338u);r4+=4;r1=x;}
r1=(4294967244u+r5);
goto L68fc6f;
L68fc58:steps+=3;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880347u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6880353u,6880348u);r4=p;pc=t;goto out;}
L68fc61:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880353u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,6880354u);
{u32 t=6864764u,p=r4-4;ST(u32,4,p,6880363u,6880358u);r4=p;pc=t;goto out;}
L68fc6b:steps+=2;
{u32 x=LD(u32,4,r4,6880363u);r4+=4;r1=x;}
r1=(4294967252u+r5);
L68fc6f:steps+=3;
ST(u8,1,(4294967292u+r5),0u,6880367u);
r3=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6880378u,6880373u);r4=p;pc=t;goto out;}
L68fc7a:steps+=5;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6880382u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6880383u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6880390u,6880385u);r4=p;pc=t;goto out;}
L68fc86:steps+=7;
r6=((r0>>0)&65535u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(56u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880399u);r4=p;}
r1=r3;
ST(u32,4,(4294967256u+r5),r6,6880402u);
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6880410u,6880405u);r4=p;pc=t;goto out;}
L68fc9a:steps+=4;
r0=LD(u32,4,(0u+r3),6880410u);
r1=r3;
ST(u8,1,(4294967292u+r5),3u,6880414u);
{u32 t=LD(u32,4,(28u+r0),6880418u),p=r4-4;ST(u32,4,p,6880421u,6880418u);r4=p;pc=t;goto out;}
L68fca5:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68fcab;
L68fca9:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L68fcab:steps+=4;
ST(u32,4,(4294967276u+r5),r0,6880427u);
r0=LD(u32,4,(148u+r5),6880430u);
{u32 x=r0,y=(LD(u32,4,(4294967276u+r5),6880436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68fccf;
L68fcb9:steps+=8;
r1=LD(u32,4,(4294967276u+r5),6880441u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880446u);r4=p;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6880449u);r4=p;}
r1=(128u+r5);
{u32 t=6843646u,p=r4-4;ST(u32,4,p,6880461u,6880456u);r4=p;pc=t;goto out;}
L68fccd:steps+=1;
goto L68fd43;
L68fccf:steps+=3;
{u32 x=LD(u32,4,(80u+r5),6880463u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r5),6880467u);
if(!cf)goto L68fcdb;
L68fcd8:steps+=1;
r0=(60u+r5);
L68fcdb:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6880475u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68fd43;
L68fce0:steps+=3;
{u32 x=LD(u32,4,(80u+r5),6880480u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r5),6880484u);
if(!cf)goto L68fcec;
L68fce9:steps+=1;
r0=(60u+r5);
L68fcec:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6880492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68fd43;
L68fcf1:steps+=3;
r0=LD(u32,4,(0u+r3),6880497u);
r1=r3;
{u32 t=LD(u32,4,(8u+r0),6880501u),p=r4-4;ST(u32,4,p,6880504u,6880501u);r4=p;pc=t;goto out;}
L68fcf8:steps+=5;
{u32 x=LD(u32,4,(80u+r5),6880504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(60u+r5),6880508u);
r0=((r0>>0)&65535u);
ST(u32,4,(4294967280u+r5),r0,6880514u);
if(!cf)goto L68fd0a;
L68fd07:steps+=1;
r7=(60u+r5);
L68fd0a:steps+=3;
r6=LD(u32,4,(148u+r5),6880522u);
{u32 x=r6,y=(LD(u32,4,(4294967276u+r5),6880528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L68fd3d;
L68fd15:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68fd43;
L68fd19:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68fd43;
L68fd20:steps+=6;
{u32 x=LD(u32,4,(4294967280u+r5),6880544u),p=r4-4;ST(u32,4,p,x,6880544u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6880549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880551u);r4=p;}
r1=(128u+r5);
{u32 t=6843646u,p=r4-4;ST(u32,4,p,6880563u,6880558u);r4=p;pc=t;goto out;}
L68fd33:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6880566u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68fd3d;
L68fd3b:steps+=1;
r7=r0;
L68fd3d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6880573u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6880533u;goto out_flags;}goto L68fd15;}
L68fd43:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6880579u);r4=p;}
{u32 x=LD(u32,4,r4,6880581u);r4+=4;r7=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880584u);r4=p;}
r1=(28u+r5);
ST(u32,4,(52u+r5),r7,6880588u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6880596u,6880591u);r4=p;pc=t;goto out;}
L68fd54:steps+=7;
{u32 x=LD(u8,1,(124u+r5),6880596u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3),6880600u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880605u);r4=p;}
ST(u8,1,(4294967292u+r5),4u,6880606u);
r1=r3;
if(zf)goto L68fd80;
L68fd66:steps+=1;
{u32 t=LD(u32,4,(36u+r0),6880614u),p=r4-4;ST(u32,4,p,6880617u,6880614u);r4=p;pc=t;goto out;}
L68fd69:steps+=6;
r0=LD(u32,4,(4294967280u+r5),6880617u);
ST(u32,4,(4294967280u+r5),r0,6880620u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880626u);r4=p;}
r1=r3;
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6880634u,6880629u);r4=p;pc=t;goto out;}
L68fd7a:steps+=2;
ST(u8,1,(4294967292u+r5),5u,6880634u);
goto L68fd98;
L68fd80:steps+=1;
{u32 t=LD(u32,4,(32u+r0),6880640u),p=r4-4;ST(u32,4,p,6880643u,6880640u);r4=p;pc=t;goto out;}
L68fd83:steps+=6;
r0=LD(u32,4,(4294967280u+r5),6880643u);
ST(u32,4,(4294967280u+r5),r0,6880646u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880652u);r4=p;}
r1=r3;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6880660u,6880655u);r4=p;pc=t;goto out;}
L68fd94:steps+=1;
ST(u8,1,(4294967292u+r5),6u,6880660u);
L68fd98:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6880664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880667u);r4=p;}
r1=(28u+r5);
{u32 t=6843293u,p=r4-4;ST(u32,4,p,6880676u,6880671u);r4=p;pc=t;goto out;}
L68fda4:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880676u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6880677u);r4=p;}
r1=(4294967196u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6880687u,6880682u);r4=p;pc=t;goto out;}
L68fdaf:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880687u);r4=p;}
r1=(0u+r5);
ST(u32,4,(24u+r5),r7,6880691u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6880699u,6880694u);r4=p;pc=t;goto out;}
L68fdbb:steps+=5;
r0=LD(u32,4,(4294967264u+r5),6880699u);
r0=LD(u32,4,(16u+r0),6880702u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),7u,6880707u);
if(zf)goto L68fdf3;
L68fdc9:steps+=4;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880716u);r4=p;}
r1=r3;
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6880724u,6880719u);r4=p;pc=t;goto out;}
L68fdd4:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6880724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880727u);r4=p;}
r1=(0u+r5);
ST(u8,1,(4294967292u+r5),8u,6880731u);
{u32 t=6843293u,p=r4-4;ST(u32,4,p,6880740u,6880735u);r4=p;pc=t;goto out;}
L68fde4:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880740u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6880741u);r4=p;}
r1=(4294967196u+r5);
ST(u8,1,(4294967292u+r5),7u,6880746u);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6880755u,6880750u);r4=p;pc=t;goto out;}
L68fdf3:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L68fdfc;
L68fdf9:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6880761u);r4=p;}
{u32 x=LD(u32,4,r4,6880763u);r4+=4;r7=x;}
L68fdfc:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967280u+r5+(r1<<0)),6880764u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68fe4f;
L68fe06:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68fe4a;
L68fe0b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68fe45;
L68fe0f:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68fe1a;
L68fe14:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68fe50;
L68fe18:steps+=1;
goto L68fe57;
L68fe1a:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6880794u);
{u32 x=LD(u32,4,(148u+r5),6880797u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68fe2e;
L68fe25:steps+=3;
{u32 x=r0,y=(LD(u32,4,(148u+r5),6880805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68fe30;
L68fe2e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L68fe30:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(4294967276u+r5),6880818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(148u+r5),6880825u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L68fe57;
L68fe45:steps+=2;
{u32 x=r6,y=(LD(u32,4,(48u+r5),6880837u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L68fe57;
L68fe4a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6880842u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L68fe57;
L68fe4f:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68fe50:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68fe57;
L68fe55:steps+=1;
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
L68fe57:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6880761u;goto out_flags;}goto L68fdf9;}
L68fe5d:steps+=4;
r1=LD(u32,4,(4294967264u+r5),6880861u);
r0=LD(u32,4,(24u+r1),6880864u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68fe72;
L68fe67:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L68fe72;
L68fe6b:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,6880877u);
goto L68fe76;
L68fe72:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),6880882u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6880882u);}
L68fe76:steps+=5;
r0=LD(u32,4,(16u+r1),6880886u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967248u+r5),r0,6880897u);
if(zf)goto L68feba;
L68fe86:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fe91;
L68fe8d:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68feba;
L68fe91:steps+=11;
{u32 x=LD(u32,4,(4294967272u+r5),6880913u),p=r4-4;ST(u32,4,p,x,6880913u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(120u+r5),6880919u),p=r4-4;ST(u32,4,p,x,6880919u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6880930u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6880930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6880931u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6880931u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880932u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6880933u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6880933u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6880939u,6880934u);r4=p;pc=t;goto out;}
L68feab:steps+=7;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6880944u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6880944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6880945u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6880945u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6880949u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6880949u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6880953u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6880953u;}LOAD_REGS;LOAD_FLAGS;
L68feba:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),6880954u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6880954u);}
L68febe:steps+=4;
r0=LD(u32,4,(4294967268u+r5),6880958u);
r0=(u32)(i32)(i8)(LD(u8,1,(4294967280u+r5+(r0<<0)),6880961u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69007c;
L68fecf:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69005d;
L68fed8:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L690035;
L68fee1:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68fef3;
L68fee6:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6900a3;
L68feee:steps+=1;
goto L6900d5;
L68fef3:steps+=3;
r6=LD(u32,4,(4294967276u+r5),6881011u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ff36;
L68fefa:steps+=4;
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881024u);r4=p;}
r1=(128u+r5);
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6881036u,6881031u);r4=p;pc=t;goto out;}
L68ff0c:steps+=4;
{u32 x=LD(u32,4,(148u+r5),6881036u),p=r4-4;ST(u32,4,p,x,6881036u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6881042u),p=r4-4;ST(u32,4,p,x,6881042u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6881045u),p=r4-4;ST(u32,4,p,x,6881045u);r4=p;}
r0=(4294967048u+r5);
L68ff1d:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6881061u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881062u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881062u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881063u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6881064u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881064u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840528u,p=r4-4;ST(u32,4,p,6881070u,6881065u);r4=p;pc=t;goto out;}
L68ff2e:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6900cd;
L68ff36:steps+=2;
{u32 x=LD(u32,4,(148u+r5),6881078u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68ffb0;
L68ff3e:steps+=3;
{u32 x=LD(u32,4,(4294967256u+r5),6881086u),p=r4-4;ST(u32,4,p,x,6881086u);r4=p;}
r1=(100u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6881097u,6881092u);r4=p;pc=t;goto out;}
L68ff49:steps+=3;
r0=LD(u32,4,(0u+r3),6881097u);
r1=r3;
{u32 t=LD(u32,4,(4u+r0),6881101u),p=r4-4;ST(u32,4,p,6881104u,6881101u);r4=p;pc=t;goto out;}
L68ff50:steps+=4;
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881107u);r4=p;}
r1=(100u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6881116u,6881111u);r4=p;pc=t;goto out;}
L68ff5c:steps+=12;
{u32 x=r6,y=(LD(u32,4,(148u+r5),6881116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967108u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881128u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),6881129u),p=r4-4;ST(u32,4,p,x,6881129u);r4=p;}
r6=(100u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881140u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881141u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881141u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881142u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6881143u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881143u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6881149u,6881144u);r4=p;pc=t;goto out;}
L68ff7d:steps+=10;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6881154u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881154u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881155u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881155u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967144u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881165u);r4=p;}
r1=(128u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6881172u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881172u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6881178u,6881173u);r4=p;pc=t;goto out;}
L68ff9a:steps+=5;
{u32 x=LD(u32,4,(148u+r5),6881178u),p=r4-4;ST(u32,4,p,x,6881178u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6881184u),p=r4-4;ST(u32,4,p,x,6881184u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6881187u),p=r4-4;ST(u32,4,p,x,6881187u);r4=p;}
r0=(4294967084u+r5);
{if(steps>=X->end){pc=6881053u;goto out_flags;}goto L68ff1d;}
L68ffb0:steps+=4;
r0=(4294967152u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881206u);r4=p;}
r1=(128u+r5);
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6881218u,6881213u);r4=p;pc=t;goto out;}
L68ffc2:steps+=14;
r1=LD(u32,4,(148u+r5),6881218u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881226u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6881227u),p=r4-4;ST(u32,4,p,x,6881227u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(0u+r0),6881233u),p=r4-4;ST(u32,4,p,x,6881233u);r4=p;}
r0=(4294967120u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881246u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881246u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881247u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881247u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881248u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6881249u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881249u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840528u,p=r4-4;ST(u32,4,p,6881255u,6881250u);r4=p;pc=t;goto out;}
L68ffe7:steps+=9;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6881260u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881261u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881262u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881262u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r3),6881263u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=LD(u32,4,(4u+r0),6881270u),p=r4-4;ST(u32,4,p,6881273u,6881270u);r4=p;pc=t;goto out;}
L68fff9:steps+=4;
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881276u);r4=p;}
r1=(100u+r5);
{u32 t=6839597u,p=r4-4;ST(u32,4,p,6881285u,6881280u);r4=p;pc=t;goto out;}
L690005:steps+=7;
{u32 x=LD(u32,4,(4294967276u+r5),6881285u),p=r4-4;ST(u32,4,p,x,6881285u);r4=p;}
r0=(4294967168u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881291u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881295u);r4=p;}
r1=(128u+r5);
{u32 t=6841891u,p=r4-4;ST(u32,4,p,6881307u,6881302u);r4=p;pc=t;goto out;}
L69001b:steps+=2;
r1=r0;
{u32 t=6842097u,p=r4-4;ST(u32,4,p,6881314u,6881309u);r4=p;pc=t;goto out;}
L690022:steps+=5;
{u32 x=LD(u32,4,(4294967276u+r5),6881314u),p=r4-4;ST(u32,4,p,x,6881314u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6881317u),p=r4-4;ST(u32,4,p,x,6881317u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6881320u),p=r4-4;ST(u32,4,p,x,6881320u);r4=p;}
r0=(4294967096u+r5);
{if(steps>=X->end){pc=6881053u;goto out_flags;}goto L68ff1d;}
L690035:steps+=2;
{u32 x=LD(u32,4,(48u+r5),6881333u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6900d5;
L69003f:steps+=4;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881346u);r4=p;}
r1=(28u+r5);
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6881355u,6881350u);r4=p;pc=t;goto out;}
L690041:steps+=1;
X->fpc=6881345u;X->fault=2;goto fault;
L690044:steps+=3;
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=((r0>>0)&255u),y=(232u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881351u);r4=p;}
{pc=6881352u;goto out_flags;}
L69004b:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6881355u);r4=p;}
L69004d:steps+=4;
{u32 x=LD(u32,4,(4u+r0),6881357u),p=r4-4;ST(u32,4,p,x,6881357u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6881360u),p=r4-4;ST(u32,4,p,x,6881360u);r4=p;}
r0=(4294967072u+r5);
{if(steps>=X->end){pc=6881053u;goto out_flags;}goto L68ff1d;}
L69005d:steps+=2;
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881376u);r4=p;}
L690061:steps+=1;
r1=(0u+r5);
L690064:steps+=1;
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6881385u,6881380u);r4=p;pc=t;goto out;}
L690069:steps+=1;
{u32 x=LD(u32,4,(20u+r5),6881385u),p=r4-4;ST(u32,4,p,x,6881385u);r4=p;}
goto L69006c;
L69006b:steps+=2;
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(of)goto L690073;
goto L69006f;
L69006c:steps+=1;
{u32 x=LD(u32,4,(4u+r0),6881388u),p=r4-4;ST(u32,4,p,x,6881388u);r4=p;}
L69006f:steps+=3;
{u32 x=LD(u32,4,(0u+r0),6881391u),p=r4-4;ST(u32,4,p,x,6881391u);r4=p;}
r0=(4294967132u+r5);
{if(steps>=X->end){pc=6881053u;goto out_flags;}goto L68ff1d;}
L690073:steps+=1;
{u32 x=LD(u32,4,r4,6881395u);r4+=4;r4=x;}
{pc=6881396u;goto out_flags;}
L69007c:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6881404u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),6881406u),p=r4-4;ST(u32,4,p,x,6881406u);r4=p;}
r6=(100u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881417u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881418u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881418u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967060u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881425u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6881426u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881426u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6881432u,6881427u);r4=p;pc=t;goto out;}
L690098:steps+=6;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6881437u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881438u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881438u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6881442u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881442u;}LOAD_REGS;LOAD_FLAGS;
L6900a3:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6881443u),y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6900d5;
L6900ac:steps+=11;
{u32 x=LD(u32,4,(4294967272u+r5),6881452u),p=r4-4;ST(u32,4,p,x,6881452u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(120u+r5),6881458u),p=r4-4;ST(u32,4,p,x,6881458u);r4=p;}
r0=(4294967184u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881469u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881469u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881470u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881470u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881471u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6881472u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881472u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6881478u,6881473u);r4=p;pc=t;goto out;}
L6900c6:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6881481u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6881481u);}
L6900cd:steps+=5;
r7=(100u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881490u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881490u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881491u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881492u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881492u;}LOAD_REGS;LOAD_FLAGS;
L6900d5:steps+=3;
{u32 x=LD(u32,4,(4294967268u+r5),6881493u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6881493u);}
{u32 x=LD(u32,4,(4294967268u+r5),6881496u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6880958u;goto out_flags;}goto L68febe;}
L6900e2:steps+=2;
{u32 x=LD(u32,4,(48u+r5),6881506u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69012a;
L6900e8:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6881512u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881517u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881521u);r4=p;}
r1=(28u+r5);
{u32 t=6841505u,p=r4-4;ST(u32,4,p,6881530u,6881525u);r4=p;pc=t;goto out;}
L6900fa:steps+=2;
r1=r0;
{u32 t=6842052u,p=r4-4;ST(u32,4,p,6881537u,6881532u);r4=p;pc=t;goto out;}
L690101:steps+=14;
r1=LD(u32,4,(48u+r5),6881537u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881541u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6881542u),p=r4-4;ST(u32,4,p,x,6881542u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(0u+r0),6881548u),p=r4-4;ST(u32,4,p,x,6881548u);r4=p;}
r0=(4294967184u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881558u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881559u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881559u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881560u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6881561u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881561u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840528u,p=r4-4;ST(u32,4,p,6881567u,6881562u);r4=p;pc=t;goto out;}
L69011f:steps+=6;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6881572u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881573u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881573u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6881577u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881577u;}LOAD_REGS;LOAD_FLAGS;
L69012a:steps+=12;
{u32 x=LD(u32,4,(4294967272u+r5),6881578u),p=r4-4;ST(u32,4,p,x,6881578u);r4=p;}
r0=LD(u32,4,(4294967264u+r5),6881581u);
{u32 x=LD(u32,4,(120u+r5),6881584u),p=r4-4;ST(u32,4,p,x,6881584u);r4=p;}
{u32 x=LD(u32,4,(24u+r0),6881587u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r0),z,6881587u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967260u+r5),6881596u),p=r4-4;ST(u32,4,p,x,6881596u);r4=p;}
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6881602u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881603u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881603u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6881604u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6881604u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6840108u,p=r4-4;ST(u32,4,p,6881610u,6881605u);r4=p;pc=t;goto out;}
L69014a:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6881617u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881619u);r4=p;}
r1=(0u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6881628u,6881623u);r4=p;pc=t;goto out;}
L69015c:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6881628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881629u);r4=p;}
r1=(28u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6881638u,6881633u);r4=p;pc=t;goto out;}
L690166:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6881638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881639u);r4=p;}
r1=(56u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6881648u,6881643u);r4=p;pc=t;goto out;}
L690170:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6881648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881649u);r4=p;}
r1=(128u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6881661u,6881656u);r4=p;pc=t;goto out;}
L69017d:steps+=10;
r0=LD(u32,4,(4294967260u+r5),6881661u);
r1=LD(u32,4,(4294967284u+r5),6881664u);
ST(u32,4,(0u+X->fs),r1,6881667u);
{u32 x=LD(u32,4,r4,6881674u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6881675u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6881676u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6881677u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r5),6881678u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6881688u,6881683u);r4=p;pc=t;goto out;}
L690198:steps+=3;
{u32 x=r5,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6881691u);r4+=4;
{pc=LD(u32,4,r4,6881692u);r4+=64;goto out;}
L69019f:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6881695u);r4=p;}
r0=7059852u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6881707u,6881702u);r4=p;pc=t;goto out;}
L6901ab:steps+=17;
r0=LD(u32,4,(8u+r5),6881707u);
r7=LD(u32,4,(44u+r5),6881710u);
ST(u32,4,(4294967216u+r5),r0,6881713u);
r0=LD(u32,4,(40u+r5),6881716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881719u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6881720u),p=r4-4;ST(u32,4,p,x,6881720u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881726u);r4=p;}
r6=r1;
r1=LD(u32,4,(48u+r5),6881729u);
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881735u);r4=p;}
r0=(4294967252u+r5);
ST(u32,4,(4294967200u+r5),r1,6881739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881742u);r4=p;}
r1=r6;
{u32 t=6874731u,p=r4-4;ST(u32,4,p,6881750u,6881745u);r4=p;pc=t;goto out;}
L6901d6:steps+=6;
r0=(24u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881755u);r4=p;}
r1=(12u+r5);
ST(u32,4,(4294967292u+r5),r3,6881759u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6881767u,6881762u);r4=p;pc=t;goto out;}
L6901e7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6901ee;
L6901eb:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6881771u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6881771u);}
L6901ee:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6881774u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6901fb;
L6901f3:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6881779u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6881779u);}
goto L6902d4;
L6901fb:steps+=5;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6881791u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6881792u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6881799u,6881794u);r4=p;pc=t;goto out;}
L690207:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881804u);r4=p;}
r1=(4294967224u+r5);
r3=((r0>>0)&65535u);
ST(u32,4,(4294967248u+r5),15u,6881811u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6881823u,6881818u);r4=p;pc=t;goto out;}
L69021f:steps+=4;
{u32 x=LD(u32,4,(4294967272u+r5),6881823u),p=r4-4;ST(u32,4,p,x,6881823u);r4=p;}
r1=(4294967224u+r5);
ST(u8,1,(4294967292u+r5),1u,6881829u);
{u32 t=5538592u,p=r4-4;ST(u32,4,p,6881838u,6881833u);r4=p;pc=t;goto out;}
L69022e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881838u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5499024u,p=r4-4;ST(u32,4,p,6881847u,6881842u);r4=p;pc=t;goto out;}
L690237:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6881847u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L690252;
L69023c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881852u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5499024u,p=r4-4;ST(u32,4,p,6881861u,6881856u);r4=p;pc=t;goto out;}
L690245:steps+=5;
r0=LD(u16,2,(0u+r0),6881861u);
r1=((r3>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L690260;
L690252:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6881876u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881879u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6881888u,6881883u);r4=p;pc=t;goto out;}
L690260:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),6881888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L690290;
L690265:steps+=2;
ST(u8,1,(4294967223u+r5),48u,6881893u);
{u32 x=LD(u8,1,(4294967223u+r5),6881897u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967223u+r5),z,6881897u);}
L69026c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881900u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5499024u,p=r4-4;ST(u32,4,p,6881909u,6881904u);r4=p;pc=t;goto out;}
L690275:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6881909u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(4294967223u+r5),6881911u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(4294967224u+r5);
ST(u8,1,(4294967208u+r5),((r0>>0)&255u),6881917u);
{u32 x=LD(u32,4,(4294967208u+r5),6881920u),p=r4-4;ST(u32,4,p,x,6881920u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6881923u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6881930u,6881925u);r4=p;pc=t;goto out;}
L69028a:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),6881931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6881900u;goto out_flags;}goto L69026c;}
L690290:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6881936u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967228u+r5),6881940u);
if(!cf)goto L69029c;
L690299:steps+=1;
r6=(4294967228u+r5);
L69029c:steps+=9;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881951u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6881954u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881959u);r4=p;}
ST(u32,4,(4294967212u+r5),r3,6881960u);
{u32 t=6895393u,p=r4-4;ST(u32,4,p,6881968u,6881963u);r4=p;pc=t;goto out;}
L6902b0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6881971u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6902c4;
L6902b8:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6881976u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6902c4;
L6902bd:steps+=3;
r0=LD(u32,4,(4294967200u+r5),6881981u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6881984u;if(X->exec(X->cpu,5,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6881984u;}LOAD_REGS;LOAD_FLAGS;
goto L6902c9;
L6902c4:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6881988u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6881988u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6881991u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6881991u;}LOAD_REGS;LOAD_FLAGS;
L6902c9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6881993u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6881994u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6882004u,6881999u);r4=p;pc=t;goto out;}
L6902d4:steps+=9;
r7=LD(u32,4,(4294967216u+r5),6882004u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6882010u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882010u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882011u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882011u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6882012u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6882014u);r4=p;}
r1=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6882019u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882019u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6882025u,6882020u);r4=p;pc=t;goto out;}
L6902e9:steps+=2;
r0=LD(u32,4,(4294967216u+r5),6882025u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6882033u,6882028u);r4=p;pc=t;goto out;}
L6902f1:steps+=1;
{pc=LD(u32,4,r4,6882033u);r4+=48;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
