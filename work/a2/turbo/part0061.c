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
u32 a2_f50bef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291760u:goto L50bef0;
case 5291795u:goto L50bf13;
case 5291812u:goto L50bf24;
case 5291830u:goto L50bf36;
case 5291839u:goto L50bf3f;
case 5291853u:goto L50bf4d;
default:goto out_flags;}
L50bef0:steps+=11;
r2=LD(u32,4,(4u+r4),5291760u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5291764u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r4),5291767u);
r0=LD(u32,4,(0u+r6),5291771u);
r0=LD(u32,4,(300u+r0),5291773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5291779u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291780u);r4=p;}
r1=r6;
ST(u32,4,(224u+r6),4294967295u,5291783u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5291795u,5291793u);r4=p;pc=t;goto out;}
L50bf13:steps+=4;
ST(u32,4,(220u+r6),r0,5291795u);
r0=1u;
{u32 x=LD(u32,4,(20u+r4),5291806u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50bf36;
L50bf24:steps+=5;
r2=LD(u32,4,(0u+r6),5291812u);
ST(u8,1,(218u+r6),((r0>>0)&255u),5291814u);
r0=LD(u32,4,(284u+r2),5291820u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5291830u,5291828u);r4=p;pc=t;goto out;}
L50bf36:steps+=4;
r2=LD(u32,4,(0u+r6),5291830u);
r0=LD(u32,4,(68u+r2),5291832u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5291839u,5291837u);r4=p;pc=t;goto out;}
L50bf3f:steps+=5;
r2=LD(u32,4,(0u+r6),5291839u);
r0=LD(u32,4,(304u+r2),5291841u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5291847u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5291853u,5291851u);r4=p;pc=t;goto out;}
L50bf4d:steps+=2;
{u32 x=LD(u32,4,r4,5291853u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5291854u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50bf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291872u:goto L50bf60;
case 5291892u:goto L50bf74;
case 5291898u:goto L50bf7a;
case 5291907u:goto L50bf83;
case 5291935u:goto L50bf9f;
case 5291960u:goto L50bfb8;
case 5291969u:goto L50bfc1;
default:goto out_flags;}
L50bf60:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5291872u);r4=p;}
r6=r1;
r1=LD(u32,4,(224u+r6),5291875u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r6),5291884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bf7a;
L50bf74:steps+=1;
ST(u32,4,(224u+r6),r0,5291892u);
L50bf7a:steps+=2;
{u32 x=LD(u8,1,(218u+r6),5291898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50bfb8;
L50bf83:steps+=9;
r1=LD(u32,4,(8u+r4),5291907u);
r2=LD(u32,4,(0u+r6),5291911u);
r2=LD(u32,4,(300u+r2),5291913u);
ST(u32,4,(224u+r6),r0,5291919u);
r0=LD(u32,4,(12u+r4),5291925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291929u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5291930u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5291935u,5291933u);r4=p;pc=t;goto out;}
L50bf9f:steps+=6;
ST(u32,4,(220u+r6),r0,5291935u);
r0=LD(u32,4,(0u+r6),5291941u);
r2=LD(u32,4,(284u+r0),5291943u);
r1=r6;
ST(u8,1,(218u+r6),0u,5291951u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5291960u,5291958u);r4=p;pc=t;goto out;}
L50bfb8:steps+=4;
r0=LD(u32,4,(0u+r6),5291960u);
r2=LD(u32,4,(68u+r0),5291962u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5291969u,5291967u);r4=p;pc=t;goto out;}
L50bfc1:steps+=2;
{u32 x=LD(u32,4,r4,5291969u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5291970u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50bfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291984u:goto L50bfd0;
case 5291993u:goto L50bfd9;
case 5292010u:goto L50bfea;
case 5292021u:goto L50bff5;
case 5292032u:goto L50c000;
case 5292046u:goto L50c00e;
case 5292051u:goto L50c013;
case 5292057u:goto L50c019;
case 5292062u:goto L50c01e;
case 5292065u:goto L50c021;
case 5292082u:goto L50c032;
case 5292086u:goto L50c036;
case 5292102u:goto L50c046;
case 5292116u:goto L50c054;
case 5292129u:goto L50c061;
case 5292134u:goto L50c066;
case 5292140u:goto L50c06c;
case 5292145u:goto L50c071;
case 5292148u:goto L50c074;
case 5292165u:goto L50c085;
case 5292169u:goto L50c089;
case 5292190u:goto L50c09e;
case 5292202u:goto L50c0aa;
case 5292211u:goto L50c0b3;
default:goto out_flags;}
L50bfd0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5291984u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5291985u);r4=p;}
r6=r1;
{u32 t=5284432u,p=r4-4;ST(u32,4,p,5291993u,5291988u);r4=p;pc=t;goto out;}
L50bfd9:steps+=4;
r7=r0;
r0=LD(u32,4,(220u+r6),5291995u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5292001u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50c0b3;
L50bfea:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5292012u);r4=p;}
ST(u32,4,(224u+r6),r0,5292013u);
if(((sf^of)|zf))goto L50c046;
L50bff5:steps+=1;
goto L50c000;
L50c000:steps+=4;
r3=LD(u32,4,(224u+r6),5292032u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r7),5292041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50c013;
L50c00e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5292051u,5292046u);r4=p;pc=t;goto out;}
L50c013:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5292051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50c01e;
L50c019:steps+=2;
r0=LD(u32,4,(4u+r7),5292057u);
goto L50c021;
L50c01e:steps+=1;
r0=(4u+r7);
L50c021:steps+=6;
r0=LD(u8,1,(0u+r0+(r3<<0)),5292065u);
r2=LD(u32,4,(0u+r6),5292069u);
r2=LD(u32,4,(296u+r2),5292071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292077u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5292082u,5292080u);r4=p;pc=t;goto out;}
L50c032:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c046;
L50c036:steps+=3;
{u32 x=LD(u32,4,(224u+r6),5292086u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(224u+r6),z,5292086u);}
{u32 x=LD(u32,4,(224u+r6),5292093u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5292032u;goto out_flags;}goto L50c000;}
L50c046:steps+=4;
r0=LD(u32,4,(20u+r7),5292102u);
r1=(4294967295u+r0);
{u32 x=LD(u32,4,(220u+r6),5292108u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50c09e;
L50c054:steps+=4;
r3=LD(u32,4,(220u+r6),5292116u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50c066;
L50c061:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5292134u,5292129u);r4=p;pc=t;goto out;}
L50c066:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5292134u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50c071;
L50c06c:steps+=2;
r0=LD(u32,4,(4u+r7),5292140u);
goto L50c074;
L50c071:steps+=1;
r0=(4u+r7);
L50c074:steps+=6;
r0=LD(u8,1,(0u+r0+(r3<<0)),5292148u);
r2=LD(u32,4,(0u+r6),5292152u);
r2=LD(u32,4,(296u+r2),5292154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292160u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5292165u,5292163u);r4=p;pc=t;goto out;}
L50c085:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c09e;
L50c089:steps+=5;
{u32 x=LD(u32,4,(220u+r6),5292169u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r6),z,5292169u);}
r0=LD(u32,4,(20u+r7),5292176u);
r1=(4294967295u+r0);
{u32 x=LD(u32,4,(220u+r6),5292182u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5292116u;goto out_flags;}goto L50c054;}
L50c09e:steps+=4;
r0=LD(u32,4,(220u+r6),5292190u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5292196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5292199u);r4+=4;r3=x;}
if(!(sf^of))goto L50c0b3;
L50c0aa:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(220u+r6),r0,5292205u);
L50c0b3:steps+=3;
{u32 x=LD(u32,4,r4,5292211u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5292212u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5292213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292224u:goto L50c0c0;
case 5292236u:goto L50c0cc;
case 5292248u:goto L50c0d8;
case 5292270u:goto L50c0ee;
case 5292285u:goto L50c0fd;
case 5292299u:goto L50c10b;
default:goto out_flags;}
L50c0c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5292224u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(224u+r6),5292227u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c0d8;
L50c0cc:steps+=2;
r0=LD(u32,4,(220u+r6),5292236u);
ST(u32,4,(224u+r6),r0,5292242u);
L50c0d8:steps+=8;
r0=LD(u32,4,(12u+r4),5292248u);
r1=LD(u32,4,(8u+r4),5292252u);
r2=LD(u32,4,(0u+r6),5292256u);
r2=LD(u32,4,(300u+r2),5292258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292264u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292265u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5292270u,5292268u);r4=p;pc=t;goto out;}
L50c0ee:steps+=5;
ST(u32,4,(220u+r6),r0,5292270u);
r0=LD(u32,4,(0u+r6),5292276u);
r2=LD(u32,4,(68u+r0),5292278u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5292285u,5292283u);r4=p;pc=t;goto out;}
L50c0fd:steps+=5;
r0=LD(u32,4,(0u+r6),5292285u);
r2=LD(u32,4,(304u+r0),5292287u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5292293u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5292299u,5292297u);r4=p;pc=t;goto out;}
L50c10b:steps+=2;
{u32 x=LD(u32,4,r4,5292299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5292300u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292304u:goto L50c110;
case 5292317u:goto L50c11d;
default:goto out_flags;}
L50c110:steps+=4;
r0=LD(u32,4,(16u+r1),5292304u);
r1=LD(u32,4,(92u+r0),5292307u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5292310u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5292317u,5292312u);r4=p;pc=t;goto out;}
L50c11d:steps+=1;
{pc=LD(u32,4,r4,5292317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292320u:goto L50c120;
case 5292333u:goto L50c12d;
default:goto out_flags;}
L50c120:steps+=4;
r0=LD(u32,4,(16u+r1),5292320u);
r1=LD(u32,4,(92u+r0),5292323u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5292326u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5292333u,5292328u);r4=p;pc=t;goto out;}
L50c12d:steps+=1;
{pc=LD(u32,4,r4,5292333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292336u:goto L50c130;
case 5292347u:goto L50c13b;
case 5292357u:goto L50c145;
case 5292362u:goto L50c14a;
case 5292377u:goto L50c159;
case 5292385u:goto L50c161;
default:goto out_flags;}
L50c130:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5292337u);r4=p;}
r6=r1;
r0=LD(u32,4,(96u+r6),5292340u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c145;
L50c13b:steps+=4;
r1=LD(u32,4,(100u+r6),5292347u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L50c14a;
L50c145:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5292362u,5292357u);r4=p;pc=t;goto out;}
L50c14a:steps+=5;
r2=LD(u32,4,(96u+r6),5292362u);
{u32 x=LD(u32,4,(12u+r2),5292365u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
{u32 x=LD(u32,4,r4,5292374u);r4+=4;r6=x;}
if(zf)goto L50c161;
L50c159:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5255440u;goto out_flags;}
L50c161:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5255408u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292400u:goto L50c170;
case 5292407u:goto L50c177;
case 5292576u:goto L50c220;
case 5292595u:goto L50c233;
case 5292608u:goto L50c240;
case 5292614u:goto L50c246;
default:goto out_flags;}
L50c170:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5292400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5292401u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,5292407u,5292402u);r4=p;pc=t;goto out;}
L50c177:steps+=32;
r0=LD(u32,4,(20u+r4),5292407u);
r1=LD(u32,4,(16u+r4),5292411u);
r2=LD(u32,4,(8u+r4),5292415u);
ST(u32,4,(136u+r6),r0,5292419u);
r0=LD(u32,4,(12u+r4),5292425u);
ST(u32,4,(140u+r6),r1,5292429u);
ST(u32,4,(148u+r6),r2,5292435u);
ST(u32,4,(152u+r6),r0,5292441u);
ST(u32,4,(0u+r6),7366948u,5292447u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(144u+r6),((r3>>0)&255u),5292455u);
ST(u32,4,(156u+r6),r3,5292461u);
ST(u32,4,(160u+r6),r3,5292467u);
ST(u32,4,(164u+r6),r3,5292473u);
ST(u32,4,(168u+r6),r3,5292479u);
ST(u32,4,(172u+r6),r3,5292485u);
ST(u32,4,(176u+r6),r3,5292491u);
ST(u32,4,(180u+r6),r3,5292497u);
ST(u32,4,(184u+r6),r3,5292503u);
r1=LD(u32,4,(7894480u),5292509u);
ST(u32,4,(188u+r6),r1,5292515u);
r2=LD(u32,4,(7894484u),5292521u);
ST(u32,4,(192u+r6),r2,5292527u);
r0=LD(u32,4,(7894488u),5292533u);
ST(u32,4,(196u+r6),r0,5292538u);
r1=LD(u32,4,(7894492u),5292544u);
r2=80u;
ST(u32,4,(200u+r6),r1,5292555u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5292561u);r4=p;}
r0=(204u+r6);
r1=r2;
{u32 t=4995936u,p=r4-4;ST(u32,4,p,5292576u,5292571u);r4=p;pc=t;goto out;}
L50c220:steps+=5;
r2=255u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5292581u);r4=p;}
r0=(220u+r6);
r1=r2;
{u32 t=4995936u,p=r4-4;ST(u32,4,p,5292595u,5292590u);r4=p;pc=t;goto out;}
L50c233:steps+=4;
ST(u8,1,(124u+r6),1u,5292595u);
r0=r6;
{u32 x=LD(u32,4,r4,5292601u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5292602u);r4+=20;goto out;}
L50c240:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292608u);r4=p;}
{u32 t=5262608u,p=r4-4;ST(u32,4,p,5292614u,5292609u);r4=p;pc=t;goto out;}
L50c246:steps+=2;
{u32 x=LD(u32,4,r4,5292614u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5292615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292624u:goto L50c250;
case 5292644u:goto L50c264;
case 5292654u:goto L50c26e;
case 5292668u:goto L50c27c;
case 5292677u:goto L50c285;
default:goto out_flags;}
L50c250:steps+=6;
{u32 x=LD(u8,1,(8u+r4),5292624u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),5292629u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5292633u);r4=p;}
r6=r1;
ST(u8,1,(144u+r6),((r0>>0)&255u),5292636u);
if(zf)goto L50c27c;
L50c264:steps+=3;
r1=LD(u32,4,(136u+r6),5292644u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c27c;
L50c26e:steps+=6;
r2=LD(u32,4,(0u+r1),5292654u);
r2=LD(u32,4,(0u+r2),5292656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292658u);r4=p;}
r0=LD(u32,4,(140u+r6),5292659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292665u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5292668u,5292666u);r4=p;pc=t;goto out;}
L50c27c:steps+=4;
r0=LD(u32,4,(0u+r6),5292668u);
r2=LD(u32,4,(68u+r0),5292670u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5292677u,5292675u);r4=p;pc=t;goto out;}
L50c285:steps+=2;
{u32 x=LD(u32,4,r4,5292677u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5292678u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292688u:goto L50c290;
default:goto out_flags;}
L50c290:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(144u+r1),5292688u)))<<0)&255u);
{pc=LD(u32,4,r4,5292694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292704u:goto L50c2a0;
case 5292726u:goto L50c2b6;
case 5292736u:goto L50c2c0;
case 5292746u:goto L50c2ca;
case 5292756u:goto L50c2d4;
case 5292758u:goto L50c2d6;
case 5292766u:goto L50c2de;
case 5292775u:goto L50c2e7;
case 5292779u:goto L50c2eb;
case 5292789u:goto L50c2f5;
case 5292806u:goto L50c306;
case 5292817u:goto L50c311;
case 5292826u:goto L50c31a;
case 5292837u:goto L50c325;
case 5292846u:goto L50c32e;
case 5292859u:goto L50c33b;
case 5292872u:goto L50c348;
case 5292888u:goto L50c358;
case 5292907u:goto L50c36b;
case 5292920u:goto L50c378;
case 5292945u:goto L50c391;
case 5292954u:goto L50c39a;
case 5292967u:goto L50c3a7;
case 5292992u:goto L50c3c0;
case 5293017u:goto L50c3d9;
default:goto out_flags;}
L50c2a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5292704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292710u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5292711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5292712u);r4=p;}
r6=r1;
r1=LD(u32,4,(164u+r6),5292715u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5292723u);r4=p;}
if(!zf)goto L50c2eb;
L50c2b6:steps+=3;
r3=LD(u32,4,(152u+r6),5292726u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c2e7;
L50c2c0:steps+=3;
r0=LD(u32,4,(148u+r6),5292736u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c2e7;
L50c2ca:steps+=4;
{u32 x=LD(u8,1,(144u+r6),5292746u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292753u);r4=p;}
if(!zf)goto L50c2d6;
L50c2d4:steps+=1;
r3=r0;
L50c2d6:steps+=2;
r0=LD(u32,4,(8u+r5),5292758u);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5292766u,5292761u);r4=p;pc=t;goto out;}
L50c2de:steps+=6;
{u32 x=LD(u32,4,r4,5292766u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5292767u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5292768u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5292771u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5292772u);r4+=8;goto out;}
L50c2e7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c32e;
L50c2eb:steps+=3;
r1=LD(u32,4,(148u+r6),5292779u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c32e;
L50c2f5:steps+=6;
{u32 x=LD(u8,1,(144u+r6),5292789u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5292796u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5292798u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292800u);r4=p;}
r1=LD(u32,4,(8u+r5),5292801u);
if(zf)goto L50c31a;
L50c306:steps+=2;
r0=(156u+r6);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5292817u,5292812u);r4=p;pc=t;goto out;}
L50c311:steps+=6;
{u32 x=LD(u32,4,r4,5292817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5292818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5292819u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5292822u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5292823u);r4+=8;goto out;}
L50c31a:steps+=2;
r0=(172u+r6);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5292837u,5292832u);r4=p;pc=t;goto out;}
L50c325:steps+=6;
{u32 x=LD(u32,4,r4,5292837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5292838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5292839u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5292842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5292843u);r4+=8;goto out;}
L50c32e:steps+=2;
{u32 x=LD(u32,4,(148u+r6),5292846u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c3d9;
L50c33b:steps+=2;
{u32 x=LD(u32,4,(152u+r6),5292859u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c3d9;
L50c348:steps+=4;
r7=LD(u32,4,(8u+r5),5292872u);
r0=(188u+r6);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5292888u,5292883u);r4=p;pc=t;goto out;}
L50c358:steps+=8;
r0=LD(u32,4,(60u+r6),5292888u);
r1=LD(u32,4,(56u+r6),5292891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292894u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292895u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5292896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5292898u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5292907u,5292902u);r4=p;pc=t;goto out;}
L50c36b:steps+=3;
r0=(204u+r6);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5292920u,5292915u);r4=p;pc=t;goto out;}
L50c378:steps+=10;
r2=LD(u32,4,(60u+r6),5292920u);
r0=LD(u32,4,(56u+r6),5292923u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5292929u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292933u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5292934u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5292936u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5292945u,5292940u);r4=p;pc=t;goto out;}
L50c391:steps+=2;
{u32 x=LD(u8,1,(144u+r6),5292945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c3d9;
L50c39a:steps+=3;
r0=(220u+r6);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5292967u,5292962u);r4=p;pc=t;goto out;}
L50c3a7:steps+=10;
r1=LD(u32,4,(60u+r6),5292967u);
r2=LD(u32,4,(56u+r6),5292970u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292976u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5292980u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5292981u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5292983u);r4=p;}
r1=r7;
{u32 t=5142256u,p=r4-4;ST(u32,4,p,5292992u,5292987u);r4=p;pc=t;goto out;}
L50c3c0:steps+=10;
r0=LD(u32,4,(60u+r6),5292992u);
r1=LD(u32,4,(56u+r6),5292995u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293001u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5293002u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5293007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5293009u);r4=p;}
r1=r7;
{u32 t=5142256u,p=r4-4;ST(u32,4,p,5293017u,5293012u);r4=p;pc=t;goto out;}
L50c3d9:steps+=6;
{u32 x=LD(u32,4,r4,5293017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5293018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5293019u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5293022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5293023u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293040u:goto L50c3f0;
case 5293069u:goto L50c40d;
case 5293083u:goto L50c41b;
case 5293092u:goto L50c424;
default:goto out_flags;}
L50c3f0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5293040u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(144u+r6),5293043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(136u+r6),5293050u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(144u+r6),((r0>>0)&255u),5293061u);
if(zf)goto L50c41b;
L50c40d:steps+=6;
r2=LD(u32,4,(0u+r1),5293069u);
r2=LD(u32,4,(0u+r2),5293071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293073u);r4=p;}
r0=LD(u32,4,(140u+r6),5293074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293080u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5293083u,5293081u);r4=p;pc=t;goto out;}
L50c41b:steps+=4;
r0=LD(u32,4,(0u+r6),5293083u);
r2=LD(u32,4,(68u+r0),5293085u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5293092u,5293090u);r4=p;pc=t;goto out;}
L50c424:steps+=2;
{u32 x=LD(u32,4,r4,5293092u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5293093u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293104u:goto L50c430;
case 5293148u:goto L50c45c;
case 5293395u:goto L50c553;
default:goto out_flags;}
L50c430:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5293104u);r4=p;}
{u32 x=7127078u,p=r4-4;ST(u32,4,p,x,5293106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5293111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5293118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5293119u);r4=p;}
r0=LD(u32,4,(7721152u),5293120u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293127u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5293132u);
r6=LD(u32,4,(28u+r4),5293138u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5293142u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,5293148u,5293143u);r4=p;pc=t;goto out;}
L50c45c:steps+=46;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5293150u);
ST(u32,4,(0u+r6),7364052u,5293154u);
ST(u32,4,(164u+r6),15u,5293160u);
ST(u32,4,(160u+r6),r0,5293170u);
ST(u8,1,(144u+r6),((r0>>0)&255u),5293176u);
r2=LD(u32,4,(32u+r4),5293182u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(20u+r4),((r1>>0)&255u),5293188u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5293192u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5293192u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(192u+r6),r0,5293194u);
ST(u32,4,(196u+r6),r0,5293200u);
ST(u32,4,(200u+r6),r0,5293206u);
ST(u32,4,(204u+r6),r0,5293212u);
ST(u32,4,(208u+r6),r0,5293218u);
ST(u32,4,(212u+r6),r0,5293224u);
ST(u32,4,(216u+r6),r0,5293230u);
ST(u32,4,(220u+r6),r0,5293236u);
ST(u32,4,(224u+r6),r0,5293242u);
ST(u32,4,(228u+r6),r0,5293248u);
ST(u32,4,(232u+r6),r0,5293254u);
ST(u32,4,(236u+r6),r0,5293260u);
ST(u32,4,(240u+r6),r0,5293266u);
ST(u32,4,(244u+r6),r0,5293272u);
ST(u32,4,(248u+r6),r0,5293278u);
ST(u32,4,(252u+r6),r0,5293284u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5293290u;if(X->exec(X->cpu,20,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5293290u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(172u+r6),r0,5293296u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5293302u;if(X->exec(X->cpu,20,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5293302u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(168u+r6),r0,5293308u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5293314u;if(X->exec(X->cpu,5,67765993996568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5293314u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(176u+r6),r0,5293320u);
ST(u32,4,(180u+r6),r0,5293326u);
ST(u32,4,(184u+r6),r0,5293332u);
ST(u32,4,(188u+r6),r0,5293338u);
ST(u8,1,(256u+r6),((r0>>0)&255u),5293344u);
ST(u8,1,(257u+r6),((r0>>0)&255u),5293350u);
ST(u8,1,(258u+r6),((r0>>0)&255u),5293356u);
r0=LD(u32,4,(36u+r4),5293362u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5293366u);r4=p;}
ST(u8,1,(64u+r6),((r1>>0)&255u),5293368u);
{u32 x=7736312u,p=r4-4;ST(u32,4,p,x,5293371u);r4=p;}
r1=r6;
ST(u32,4,(136u+r6),r2,5293378u);
ST(u32,4,(260u+r6),r0,5293384u);
{u32 t=5262992u,p=r4-4;ST(u32,4,p,5293395u,5293390u);r4=p;pc=t;goto out;}
L50c553:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5293397u);
ST(u32,4,(0u+X->fs),r1,5293401u);
{u32 x=LD(u32,4,r4,5293408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5293409u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5293413u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293424u:goto L50c570;
case 5293490u:goto L50c5b2;
case 5293498u:goto L50c5ba;
case 5293507u:goto L50c5c3;
case 5293519u:goto L50c5cf;
case 5293522u:goto L50c5d2;
case 5293556u:goto L50c5f4;
default:goto out_flags;}
L50c570:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5293424u);r4=p;}
{u32 x=7064150u,p=r4-4;ST(u32,4,p,x,5293426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5293431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293437u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5293441u);r4=p;}
r0=LD(u32,4,(7721152u),5293442u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293449u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5293454u);
r6=r1;
ST(u32,4,(12u+r4),r6,5293462u);
ST(u32,4,(0u+r6),7364052u,5293466u);
ST(u32,4,(24u+r4),1u,5293472u);
r1=LD(u32,4,(172u+r6),5293480u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c5ba;
L50c5b2:steps+=4;
r0=LD(u32,4,(0u+r1),5293490u);
r2=LD(u32,4,(0u+r0),5293492u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5293494u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5293498u,5293496u);r4=p;pc=t;goto out;}
L50c5ba:steps+=2;
{u32 x=LD(u32,4,(164u+r6),5293498u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50c5d2;
L50c5c3:steps+=3;
r0=LD(u32,4,(144u+r6),5293507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5293519u,5293514u);r4=p;pc=t;goto out;}
L50c5cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50c5d2:steps+=5;
ST(u32,4,(164u+r6),15u,5293522u);
ST(u32,4,(160u+r6),0u,5293532u);
r1=r6;
ST(u8,1,(144u+r6),0u,5293544u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,5293556u,5293551u);r4=p;pc=t;goto out;}
L50c5f4:steps+=6;
r1=LD(u32,4,(16u+r4),5293556u);
ST(u32,4,(0u+X->fs),r1,5293560u);
{u32 x=LD(u32,4,r4,5293567u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5293568u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5293572u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293584u:goto L50c610;
case 5293597u:goto L50c61d;
case 5293605u:goto L50c625;
case 5293616u:goto L50c630;
default:goto out_flags;}
L50c610:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5293584u);r4=p;}
r6=r1;
r1=LD(u32,4,(172u+r6),5293587u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c625;
L50c61d:steps+=4;
r0=LD(u32,4,(0u+r1),5293597u);
r2=LD(u32,4,(0u+r0),5293599u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5293601u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5293605u,5293603u);r4=p;pc=t;goto out;}
L50c625:steps+=4;
r1=LD(u32,4,(8u+r4),5293605u);
r0=LD(u32,4,(0u+r1),5293609u);
r2=LD(u32,4,(44u+r0),5293611u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5293616u,5293614u);r4=p;pc=t;goto out;}
L50c630:steps+=3;
ST(u32,4,(172u+r6),r0,5293616u);
{u32 x=LD(u32,4,r4,5293622u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5293623u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293632u:goto L50c640;
case 5293638u:goto L50c646;
case 5293644u:goto L50c64c;
case 5293650u:goto L50c652;
case 5293656u:goto L50c658;
default:goto out_flags;}
L50c640:steps+=2;
{u32 x=LD(u8,1,(88u+r1),5293632u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c658;
L50c646:steps+=2;
{u32 x=LD(u8,1,(89u+r1),5293638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c658;
L50c64c:steps+=2;
{u32 x=LD(u8,1,(86u+r1),5293644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c658;
L50c652:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5293655u);r4+=4;goto out;}
L50c658:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5293658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293664u:goto L50c660;
case 5293671u:goto L50c667;
case 5293677u:goto L50c66d;
case 5293682u:goto L50c672;
default:goto out_flags;}
L50c660:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5293664u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c672;
L50c667:steps+=2;
{u32 x=LD(u32,4,(8u+r0),5293671u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c672;
L50c66d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5293679u);r4+=8;goto out;}
L50c672:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5293687u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293696u:goto L50c680;
case 5293713u:goto L50c691;
case 5293723u:goto L50c69b;
case 5293726u:goto L50c69e;
case 5293743u:goto L50c6af;
case 5293750u:goto L50c6b6;
case 5293769u:goto L50c6c9;
default:goto out_flags;}
L50c680:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5293696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5293702u);r4=p;}
r0=LD(u32,4,(16u+r5),5293703u);
{u32 x=LD(u32,4,(8u+r0),5293706u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5293710u);r4=p;}
if(zf)goto L50c6b6;
L50c691:steps+=3;
r1=LD(u32,4,(176u+r1),5293713u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c69e;
L50c69b:steps+=1;
r1=LD(u32,4,(12u+r5),5293723u);
L50c69e:steps+=7;
r2=LD(u32,4,(24u+r5),5293726u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5293729u);r4=p;}
r2=LD(u32,4,(20u+r5),5293730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5293733u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5293734u);r4=p;}
r1=LD(u32,4,(8u+r5),5293735u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5293743u,5293738u);r4=p;pc=t;goto out;}
L50c6af:steps+=4;
{u32 x=LD(u32,4,r4,5293743u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5293746u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5293747u);r4+=24;goto out;}
L50c6b6:steps+=7;
r0=LD(u32,4,(24u+r5),5293750u);
r1=LD(u32,4,(20u+r5),5293753u);
r3=LD(u32,4,(12u+r5),5293756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293759u);r4=p;}
r0=LD(u32,4,(8u+r5),5293760u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5293763u);r4=p;}
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5293769u,5293764u);r4=p;pc=t;goto out;}
L50c6c9:steps+=4;
{u32 x=LD(u32,4,r4,5293769u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5293772u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5293773u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50c6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293776u:goto L50c6d0;
case 5293841u:goto L50c711;
case 5293849u:goto L50c719;
case 5293857u:goto L50c721;
case 5293864u:goto L50c728;
case 5293881u:goto L50c739;
case 5293895u:goto L50c747;
case 5293924u:goto L50c764;
case 5293926u:goto L50c766;
case 5293928u:goto L50c768;
case 5293949u:goto L50c77d;
case 5293958u:goto L50c786;
case 5293964u:goto L50c78c;
case 5293970u:goto L50c792;
case 5293976u:goto L50c798;
case 5293980u:goto L50c79c;
case 5293989u:goto L50c7a5;
case 5294021u:goto L50c7c5;
case 5294031u:goto L50c7cf;
case 5294045u:goto L50c7dd;
case 5294063u:goto L50c7ef;
case 5294068u:goto L50c7f4;
case 5294082u:goto L50c802;
case 5294091u:goto L50c80b;
case 5294104u:goto L50c818;
case 5294141u:goto L50c83d;
case 5294156u:goto L50c84c;
case 5294172u:goto L50c85c;
case 5294186u:goto L50c86a;
case 5294198u:goto L50c876;
case 5294207u:goto L50c87f;
case 5294220u:goto L50c88c;
case 5294228u:goto L50c894;
case 5294247u:goto L50c8a7;
case 5294251u:goto L50c8ab;
case 5294259u:goto L50c8b3;
case 5294272u:goto L50c8c0;
case 5294285u:goto L50c8cd;
case 5294295u:goto L50c8d7;
case 5294315u:goto L50c8eb;
case 5294335u:goto L50c8ff;
case 5294345u:goto L50c909;
case 5294355u:goto L50c913;
case 5294377u:goto L50c929;
case 5294399u:goto L50c93f;
case 5294409u:goto L50c949;
case 5294419u:goto L50c953;
case 5294439u:goto L50c967;
case 5294459u:goto L50c97b;
case 5294468u:goto L50c984;
case 5294475u:goto L50c98b;
case 5294477u:goto L50c98d;
case 5294482u:goto L50c992;
case 5294490u:goto L50c99a;
case 5294514u:goto L50c9b2;
case 5294527u:goto L50c9bf;
case 5294540u:goto L50c9cc;
case 5294550u:goto L50c9d6;
case 5294570u:goto L50c9ea;
case 5294590u:goto L50c9fe;
case 5294600u:goto L50ca08;
case 5294610u:goto L50ca12;
case 5294632u:goto L50ca28;
case 5294654u:goto L50ca3e;
case 5294664u:goto L50ca48;
case 5294674u:goto L50ca52;
case 5294699u:goto L50ca6b;
case 5294724u:goto L50ca84;
case 5294733u:goto L50ca8d;
case 5294740u:goto L50ca94;
case 5294742u:goto L50ca96;
case 5294747u:goto L50ca9b;
case 5294755u:goto L50caa3;
case 5294773u:goto L50cab5;
case 5294781u:goto L50cabd;
case 5294786u:goto L50cac2;
case 5294806u:goto L50cad6;
case 5294810u:goto L50cada;
case 5294821u:goto L50cae5;
case 5294840u:goto L50caf8;
case 5294860u:goto L50cb0c;
case 5294868u:goto L50cb14;
case 5294882u:goto L50cb22;
case 5294886u:goto L50cb26;
case 5294901u:goto L50cb35;
case 5294920u:goto L50cb48;
case 5294929u:goto L50cb51;
case 5294946u:goto L50cb62;
case 5294968u:goto L50cb78;
case 5294975u:goto L50cb7f;
case 5295000u:goto L50cb98;
case 5295009u:goto L50cba1;
case 5295011u:goto L50cba3;
case 5295017u:goto L50cba9;
case 5295023u:goto L50cbaf;
case 5295043u:goto L50cbc3;
case 5295047u:goto L50cbc7;
case 5295055u:goto L50cbcf;
case 5295069u:goto L50cbdd;
case 5295073u:goto L50cbe1;
case 5295079u:goto L50cbe7;
case 5295092u:goto L50cbf4;
case 5295098u:goto L50cbfa;
case 5295105u:goto L50cc01;
case 5295118u:goto L50cc0e;
case 5295123u:goto L50cc13;
case 5295136u:goto L50cc20;
case 5295151u:goto L50cc2f;
case 5295158u:goto L50cc36;
case 5295168u:goto L50cc40;
case 5295173u:goto L50cc45;
case 5295183u:goto L50cc4f;
case 5295198u:goto L50cc5e;
case 5295218u:goto L50cc72;
case 5295222u:goto L50cc76;
case 5295241u:goto L50cc89;
case 5295243u:goto L50cc8b;
case 5295263u:goto L50cc9f;
case 5295273u:goto L50cca9;
case 5295286u:goto L50ccb6;
case 5295288u:goto L50ccb8;
case 5295307u:goto L50cccb;
case 5295314u:goto L50ccd2;
case 5295327u:goto L50ccdf;
case 5295332u:goto L50cce4;
case 5295345u:goto L50ccf1;
case 5295361u:goto L50cd01;
case 5295363u:goto L50cd03;
case 5295375u:goto L50cd0f;
default:goto out_flags;}
L50c6d0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5293776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5293782u);r4=p;}
{u32 x=7074779u,p=r4-4;ST(u32,4,p,x,5293784u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5293789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293795u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5293799u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5293800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5293801u);r4=p;}
r0=LD(u32,4,(7721152u),5293802u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293809u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5293814u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(257u+r3),5293824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5293831u);
if(!zf)goto L50cd0f;
L50c711:steps+=2;
{u32 x=LD(u32,4,(172u+r3),5293841u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c786;
L50c719:steps+=2;
{u32 x=LD(u32,4,(160u+r3),5293849u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50c786;
L50c721:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5293857u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5293864u,5293859u);r4=p;pc=t;goto out;}
L50c728:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,5293869u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,5293875u);
if(zf)goto L50c766;
L50c739:steps+=3;
{u32 x=7362700u,p=r4-4;ST(u32,4,p,x,5293881u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5293895u,5293890u);r4=p;pc=t;goto out;}
L50c747:steps+=9;
r0=LD(u32,4,(16u+r3),5293895u);
r1=LD(u32,4,(92u+r0),5293898u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5293901u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5293902u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5293904u);r4=p;}
r2=(60u+r4);
r0=r6;
ST(u32,4,(36u+r4),1u,5293911u);
{u32 t=5220064u,p=r4-4;ST(u32,4,p,5293924u,5293919u);r4=p;pc=t;goto out;}
L50c764:steps+=1;
goto L50c768;
L50c766:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50c768:steps+=4;
{u32 x=LD(u8,1,(24u+r4),5293928u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),4294967295u,5293933u);
ST(u32,4,(172u+r3),r0,5293941u);
if(zf)goto L50c786;
L50c77d:steps+=2;
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5293958u,5293953u);r4=p;pc=t;goto out;}
L50c786:steps+=2;
{u32 x=LD(u8,1,(88u+r3),5293958u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c79c;
L50c78c:steps+=2;
{u32 x=LD(u8,1,(89u+r3),5293964u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c79c;
L50c792:steps+=2;
{u32 x=LD(u8,1,(86u+r3),5293970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c79c;
L50c798:steps+=2;
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
goto L50c7a5;
L50c79c:steps+=2;
ST(u8,1,(19u+r4),0u,5293980u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5293985u)))<<0)&255u);
L50c7a5:steps+=7;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(256u+r3),5293989u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(172u+r3),5293995u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r2>>0)&255u),5294003u);
ST(u32,4,(20u+r4),r7,5294007u);
ST(u32,4,(24u+r4),r7,5294011u);
if(zf)goto L50c84c;
L50c7c5:steps+=3;
r0=LD(u32,4,(168u+r3),5294021u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c7ef;
L50c7cf:steps+=5;
r2=LD(u32,4,(0u+r1),5294031u);
r2=LD(u32,4,(28u+r2),5294033u);
r0=(140u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294042u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5294045u,5294043u);r4=p;pc=t;goto out;}
L50c7dd:steps+=8;
r1=LD(u32,4,(56u+r3),5294045u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,5294057u);
goto L50c80b;
L50c7ef:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c80b;
L50c7f4:steps+=5;
r2=LD(u32,4,(0u+r1),5294068u);
r2=LD(u32,4,(28u+r2),5294070u);
r0=(140u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294079u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5294082u,5294080u);r4=p;pc=t;goto out;}
L50c802:steps+=3;
r1=LD(u32,4,(56u+r3),5294082u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5294087u);
L50c80b:steps+=4;
r1=LD(u32,4,(172u+r3),5294091u);
r0=LD(u32,4,(0u+r1),5294097u);
r2=LD(u32,4,(4u+r0),5294099u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5294104u,5294102u);r4=p;pc=t;goto out;}
L50c818:steps+=13;
r6=LD(u32,4,(60u+r3),5294104u);
r1=r0;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5294114u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5294114u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(172u+r3),5294116u);
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5294129u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4u+r2),5294133u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5294141u,5294139u);r4=p;pc=t;goto out;}
L50c83d:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5294146u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,5294152u);
L50c84c:steps+=4;
r6=LD(u32,4,(8u+r5),5294156u);
r1=LD(u32,4,(172u+r3),5294159u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5294172u,5294167u);r4=p;pc=t;goto out;}
L50c85c:steps+=3;
r1=LD(u32,4,(176u+r3),5294172u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cab5;
L50c86a:steps+=2;
{u32 x=LD(u32,4,(184u+r3),5294186u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cab5;
L50c876:steps+=2;
{u32 x=LD(u8,1,(258u+r3),5294198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c8ab;
L50c87f:steps+=3;
r6=(92u+r3);
r7=5u;
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5294220u,5294215u);r4=p;pc=t;goto out;}
L50c88c:steps+=2;
r1=LD(u32,4,(8u+r5),5294220u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294228u,5294223u);r4=p;pc=t;goto out;}
L50c894:steps+=8;
r2=LD(u32,4,(60u+r3),5294228u);
r0=LD(u32,4,(56u+r3),5294231u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294234u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294235u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294236u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294238u);r4=p;}
r0=r1;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294247u,5294242u);r4=p;pc=t;goto out;}
L50c8a7:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5294247u)))<<0)&255u);
L50c8ab:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c9b2;
L50c8b3:steps+=2;
{u32 x=LD(u8,1,(258u+r3),5294259u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c97b;
L50c8c0:steps+=3;
r6=(92u+r3);
r7=2u;
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5294285u,5294280u);r4=p;pc=t;goto out;}
L50c8cd:steps+=3;
r7=LD(u32,4,(8u+r5),5294285u);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294295u,5294290u);r4=p;pc=t;goto out;}
L50c8d7:steps+=8;
r1=LD(u32,4,(56u+r3),5294295u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294298u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294303u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294304u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294306u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294315u,5294310u);r4=p;pc=t;goto out;}
L50c8eb:steps+=8;
r2=LD(u32,4,(60u+r3),5294315u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294321u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294322u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294324u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294326u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294335u,5294330u);r4=p;pc=t;goto out;}
L50c8ff:steps+=2;
r7=3u;
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5294345u,5294340u);r4=p;pc=t;goto out;}
L50c909:steps+=3;
r7=LD(u32,4,(8u+r5),5294345u);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294355u,5294350u);r4=p;pc=t;goto out;}
L50c913:steps+=9;
r0=LD(u32,4,(56u+r3),5294355u);
r1=LD(u32,4,(60u+r3),5294358u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294363u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294367u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294368u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294377u,5294372u);r4=p;pc=t;goto out;}
L50c929:steps+=9;
r2=LD(u32,4,(60u+r3),5294377u);
r0=LD(u32,4,(56u+r3),5294380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294383u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294384u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294391u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294399u,5294394u);r4=p;pc=t;goto out;}
L50c93f:steps+=2;
r7=4u;
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5294409u,5294404u);r4=p;pc=t;goto out;}
L50c949:steps+=3;
r6=LD(u32,4,(8u+r5),5294409u);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294419u,5294414u);r4=p;pc=t;goto out;}
L50c953:steps+=8;
r1=LD(u32,4,(56u+r3),5294419u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294422u);r4=p;}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294427u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294428u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294430u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294439u,5294434u);r4=p;pc=t;goto out;}
L50c967:steps+=8;
r2=LD(u32,4,(60u+r3),5294439u);
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294445u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294446u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294448u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294450u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294459u,5294454u);r4=p;pc=t;goto out;}
L50c97b:steps+=3;
{u32 x=LD(u8,1,(89u+r3),5294459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(92u+r3);
if(zf)goto L50c98b;
L50c984:steps+=2;
r7=1u;
goto L50c98d;
L50c98b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L50c98d:steps+=1;
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5294482u,5294477u);r4=p;pc=t;goto out;}
L50c992:steps+=2;
r1=LD(u32,4,(8u+r5),5294482u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294490u,5294485u);r4=p;pc=t;goto out;}
L50c99a:steps+=8;
r0=LD(u32,4,(24u+r4),5294490u);
r1=LD(u32,4,(20u+r4),5294494u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294501u);r4=p;}
r0=LD(u32,4,(8u+r5),5294502u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294508u);r4=p;}
goto L50cd03;
L50c9b2:steps+=2;
{u32 x=LD(u8,1,(258u+r3),5294514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ca84;
L50c9bf:steps+=3;
r6=(92u+r3);
r7=3u;
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5294540u,5294535u);r4=p;pc=t;goto out;}
L50c9cc:steps+=3;
r7=LD(u32,4,(8u+r5),5294540u);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294550u,5294545u);r4=p;pc=t;goto out;}
L50c9d6:steps+=8;
r2=LD(u32,4,(56u+r3),5294550u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294553u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294559u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294561u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294570u,5294565u);r4=p;pc=t;goto out;}
L50c9ea:steps+=8;
r0=LD(u32,4,(60u+r3),5294570u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294576u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294577u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294579u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294581u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294590u,5294585u);r4=p;pc=t;goto out;}
L50c9fe:steps+=2;
r7=2u;
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5294600u,5294595u);r4=p;pc=t;goto out;}
L50ca08:steps+=3;
r7=LD(u32,4,(8u+r5),5294600u);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294610u,5294605u);r4=p;pc=t;goto out;}
L50ca12:steps+=9;
r1=LD(u32,4,(56u+r3),5294610u);
r2=LD(u32,4,(60u+r3),5294613u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294618u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294622u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294623u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294632u,5294627u);r4=p;pc=t;goto out;}
L50ca28:steps+=9;
r0=LD(u32,4,(60u+r3),5294632u);
r1=LD(u32,4,(56u+r3),5294635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294638u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294639u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294641u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294646u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294654u,5294649u);r4=p;pc=t;goto out;}
L50ca3e:steps+=2;
r7=4u;
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5294664u,5294659u);r4=p;pc=t;goto out;}
L50ca48:steps+=3;
r6=LD(u32,4,(8u+r5),5294664u);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294674u,5294669u);r4=p;pc=t;goto out;}
L50ca52:steps+=10;
r2=LD(u32,4,(56u+r3),5294674u);
r0=LD(u32,4,(60u+r3),5294677u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294680u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294685u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294689u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294690u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294699u,5294694u);r4=p;pc=t;goto out;}
L50ca6b:steps+=10;
r1=LD(u32,4,(60u+r3),5294699u);
r2=LD(u32,4,(56u+r3),5294702u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294708u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294709u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294711u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294716u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5294724u,5294719u);r4=p;pc=t;goto out;}
L50ca84:steps+=3;
{u32 x=LD(u8,1,(89u+r3),5294724u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(92u+r3);
if(zf)goto L50ca94;
L50ca8d:steps+=2;
r7=1u;
goto L50ca96;
L50ca94:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L50ca96:steps+=1;
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5294747u,5294742u);r4=p;pc=t;goto out;}
L50ca9b:steps+=2;
r1=LD(u32,4,(8u+r5),5294747u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294755u,5294750u);r4=p;pc=t;goto out;}
L50caa3:steps+=6;
r0=LD(u32,4,(24u+r4),5294755u);
r1=LD(u32,4,(20u+r4),5294759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294763u);r4=p;}
r0=LD(u32,4,(8u+r5),5294764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294767u);r4=p;}
goto L50cd03;
L50cab5:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cc5e;
L50cabd:steps+=2;
{u32 x=LD(u8,1,(86u+r3),5294781u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cae5;
L50cac2:steps+=5;
r7=LD(u32,4,(188u+r3),5294786u);
r2=(240u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5294798u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5294806u,5294801u);r4=p;pc=t;goto out;}
L50cad6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cae5;
L50cada:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294810u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294812u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294814u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5294815u);r4=p;}
goto L50cbe7;
L50cae5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5294821u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5294821u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5294823u;if(X->exec(X->cpu,14,66941360275720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5294823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5294829u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5294829u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50cba3;
L50caf8:steps+=5;
r0=LD(u32,4,(180u+r3),5294840u);
r7=(208u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294852u);r4=p;}
r0=r7;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5294860u,5294855u);r4=p;pc=t;goto out;}
L50cb0c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cba3;
L50cb14:steps+=4;
r2=(192u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294874u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5294882u,5294877u);r4=p;pc=t;goto out;}
L50cb22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cb48;
L50cb26:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5294886u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5294886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5294888u;if(X->exec(X->cpu,14,66941360275720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5294888u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5294894u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5294894u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cb48;
L50cb35:steps+=9;
r0=LD(u32,4,(0u+r3),5294901u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294903u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294905u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5294907u);r4=p;}
r2=LD(u32,4,(280u+r0),5294908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5294915u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5294920u,5294918u);r4=p;pc=t;goto out;}
L50cb48:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5294920u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5294929u,5294924u);r4=p;pc=t;goto out;}
L50cb51:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5294929u;if(X->exec(X->cpu,3,66941360275720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5294929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5294935u;if(X->exec(X->cpu,17,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5294935u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5294946u,5294941u);r4=p;pc=t;goto out;}
L50cb62:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294946u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5294952u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5294968u,5294963u);r4=p;pc=t;goto out;}
L50cb78:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5294975u,5294970u);r4=p;pc=t;goto out;}
L50cb7f:steps+=10;
r1=LD(u32,4,(180u+r3),5294975u);
r0=LD(u32,4,(0u+r3),5294981u);
r2=LD(u32,4,(280u+r0),5294983u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294989u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5294991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5294993u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5294995u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5295000u,5294998u);r4=p;pc=t;goto out;}
L50cb98:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295000u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5295009u,5295004u);r4=p;pc=t;goto out;}
L50cba1:steps+=1;
goto L50cbf4;
L50cba3:steps+=2;
{u32 x=LD(u8,1,(89u+r3),5295011u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cbaf;
L50cba9:steps+=2;
{u32 x=LD(u8,1,(88u+r3),5295017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cbcf;
L50cbaf:steps+=5;
r7=LD(u32,4,(180u+r3),5295023u);
r2=(208u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295035u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5295043u,5295038u);r4=p;pc=t;goto out;}
L50cbc3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cbcf;
L50cbc7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295047u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295049u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295052u);r4=p;}
goto L50cbe7;
L50cbcf:steps+=4;
r2=(192u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295061u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5295069u,5295064u);r4=p;pc=t;goto out;}
L50cbdd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cbf4;
L50cbe1:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295073u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295078u);r4=p;}
L50cbe7:steps+=5;
r0=LD(u32,4,(0u+r3),5295079u);
r2=LD(u32,4,(280u+r0),5295081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295087u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5295092u,5295090u);r4=p;pc=t;goto out;}
L50cbf4:steps+=2;
{u32 x=LD(u8,1,(89u+r3),5295092u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cc2f;
L50cbfa:steps+=3;
r1=LD(u32,4,(96u+r3),5295098u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cc0e;
L50cc01:steps+=5;
r0=LD(u32,4,(100u+r3),5295105u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50cc13;
L50cc0e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5295123u,5295118u);r4=p;pc=t;goto out;}
L50cc13:steps+=4;
r0=LD(u32,4,(96u+r3),5295123u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5295136u,5295131u);r4=p;pc=t;goto out;}
L50cc20:steps+=5;
r2=LD(u32,4,(24u+r4),5295136u);
r0=LD(u32,4,(20u+r4),5295140u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295144u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295145u);r4=p;}
goto L50cd01;
L50cc2f:steps+=3;
r0=LD(u32,4,(96u+r3),5295151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cc40;
L50cc36:steps+=4;
r1=LD(u32,4,(100u+r3),5295158u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L50cc45;
L50cc40:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5295173u,5295168u);r4=p;pc=t;goto out;}
L50cc45:steps+=3;
r0=LD(u32,4,(96u+r3),5295173u);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5295183u,5295178u);r4=p;pc=t;goto out;}
L50cc4f:steps+=5;
r2=LD(u32,4,(24u+r4),5295183u);
r0=LD(u32,4,(20u+r4),5295187u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295192u);r4=p;}
goto L50cd01;
L50cc5e:steps+=5;
r7=LD(u32,4,(184u+r3),5295198u);
r2=(224u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295210u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5295218u,5295213u);r4=p;pc=t;goto out;}
L50cc72:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cc8b;
L50cc76:steps+=9;
r0=LD(u32,4,(0u+r3),5295222u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295224u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295226u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295228u);r4=p;}
r2=LD(u32,4,(280u+r0),5295229u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295235u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295236u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5295241u,5295239u);r4=p;pc=t;goto out;}
L50cc89:steps+=1;
goto L50cccb;
L50cc8b:steps+=5;
r7=LD(u32,4,(180u+r3),5295243u);
r2=(208u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295255u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5295263u,5295258u);r4=p;pc=t;goto out;}
L50cc9f:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5295263u);r4=p;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3),5295267u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5295269u);r4=p;}
if(zf)goto L50ccb8;
L50cca9:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295273u);r4=p;}
r2=LD(u32,4,(280u+r0),5295274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295280u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295281u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5295286u,5295284u);r4=p;pc=t;goto out;}
L50ccb6:steps+=1;
goto L50cccb;
L50ccb8:steps+=7;
r0=LD(u32,4,(280u+r0),5295288u);
r2=(192u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295300u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295302u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5295307u,5295305u);r4=p;pc=t;goto out;}
L50cccb:steps+=3;
r1=LD(u32,4,(96u+r3),5295307u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ccdf;
L50ccd2:steps+=5;
r0=LD(u32,4,(100u+r3),5295314u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50cce4;
L50ccdf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5295332u,5295327u);r4=p;pc=t;goto out;}
L50cce4:steps+=4;
r0=LD(u32,4,(96u+r3),5295332u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5295345u,5295340u);r4=p;pc=t;goto out;}
L50ccf1:steps+=6;
r1=LD(u32,4,(24u+r4),5295345u);
r2=LD(u32,4,(20u+r4),5295349u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295356u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295360u);r4=p;}
L50cd01:steps+=1;
r0=r6;
L50cd03:steps+=3;
{u32 x=r3,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5295369u);r4=p;}
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5295375u,5295370u);r4=p;pc=t;goto out;}
L50cd0f:steps+=9;
r1=LD(u32,4,(80u+r4),5295375u);
ST(u32,4,(0u+X->fs),r1,5295379u);
{u32 x=LD(u32,4,r4,5295386u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5295387u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5295388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5295389u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5295392u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5295393u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50cd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295408u:goto L50cd30;
case 5295421u:goto L50cd3d;
case 5295439u:goto L50cd4f;
case 5295443u:goto L50cd53;
case 5295452u:goto L50cd5c;
default:goto out_flags;}
L50cd30:steps+=5;
r0=LD(u32,4,(4u+r4),5295408u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295413u);r4=p;}
r6=r1;
{u32 t=5263872u,p=r4-4;ST(u32,4,p,5295421u,5295416u);r4=p;pc=t;goto out;}
L50cd3d:steps+=4;
r1=LD(u32,4,(188u+r6),5295421u);
r0=(240u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295433u);r4=p;}
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5295439u,5295434u);r4=p;pc=t;goto out;}
L50cd4f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cd5c;
L50cd53:steps+=4;
r2=LD(u32,4,(0u+r6),5295443u);
r0=LD(u32,4,(68u+r2),5295445u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5295452u,5295450u);r4=p;pc=t;goto out;}
L50cd5c:steps+=2;
{u32 x=LD(u32,4,r4,5295452u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5295453u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50cd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295456u:goto L50cd60;
case 5295475u:goto L50cd73;
case 5295488u:goto L50cd80;
case 5295496u:goto L50cd88;
case 5295498u:goto L50cd8a;
case 5295504u:goto L50cd90;
case 5295522u:goto L50cda2;
case 5295526u:goto L50cda6;
case 5295533u:goto L50cdad;
case 5295543u:goto L50cdb7;
case 5295548u:goto L50cdbc;
case 5295558u:goto L50cdc6;
case 5295571u:goto L50cdd3;
case 5295576u:goto L50cdd8;
case 5295589u:goto L50cde5;
case 5295594u:goto L50cdea;
case 5295603u:goto L50cdf3;
case 5295623u:goto L50ce07;
default:goto out_flags;}
L50cd60:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295456u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5295457u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295457u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295459u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295462u;if(X->exec(X->cpu,27,67765993996568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295462u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295468u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295468u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50cd88;
L50cd73:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295475u;if(X->exec(X->cpu,27,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295481u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295481u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50cd88;
L50cd80:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295488u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295488u;}LOAD_REGS;LOAD_FLAGS;
goto L50cd8a;
L50cd88:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295496u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295496u;}LOAD_REGS;LOAD_FLAGS;
L50cd8a:steps+=2;
{u32 x=LD(u8,1,(88u+r6),5295498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cdea;
L50cd90:steps+=4;
r1=LD(u32,4,(180u+r6),5295504u);
r0=(208u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295516u);r4=p;}
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5295522u,5295517u);r4=p;pc=t;goto out;}
L50cda2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cdea;
L50cda6:steps+=3;
r0=LD(u32,4,(96u+r6),5295526u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cdb7;
L50cdad:steps+=4;
r2=LD(u32,4,(100u+r6),5295533u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L50cdbc;
L50cdb7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5295548u,5295543u);r4=p;pc=t;goto out;}
L50cdbc:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295548u);r4=p;}
r7=LD(u32,4,(96u+r6),5295549u);
r1=r7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cdd3;
L50cdc6:steps+=5;
r0=LD(u32,4,(100u+r6),5295558u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50cdd8;
L50cdd3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5295576u,5295571u);r4=p;pc=t;goto out;}
L50cdd8:steps+=4;
r1=LD(u32,4,(96u+r6),5295576u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 t=4996160u,p=r4-4;ST(u32,4,p,5295589u,5295584u);r4=p;pc=t;goto out;}
L50cde5:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5295591u);r4+=4;r7=x;}
if(zf)goto L50cdf3;
L50cdea:steps+=4;
r0=LD(u32,4,(0u+r6),5295594u);
r2=LD(u32,4,(68u+r0),5295596u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5295603u,5295601u);r4=p;pc=t;goto out;}
L50cdf3:steps+=6;
r1=LD(u32,4,(260u+r6),5295603u);
r0=LD(u32,4,(0u+r1),5295609u);
r2=LD(u32,4,(136u+r6),5295611u);
r0=LD(u32,4,(16u+r0),5295617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295620u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5295623u,5295621u);r4=p;pc=t;goto out;}
L50ce07:steps+=3;
{u32 x=LD(u32,4,r4,5295623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5295624u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5295625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ce10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295632u:goto L50ce10;
case 5295651u:goto L50ce23;
case 5295664u:goto L50ce30;
case 5295672u:goto L50ce38;
case 5295685u:goto L50ce45;
case 5295698u:goto L50ce52;
case 5295708u:goto L50ce5c;
case 5295710u:goto L50ce5e;
case 5295716u:goto L50ce64;
case 5295734u:goto L50ce76;
case 5295738u:goto L50ce7a;
case 5295745u:goto L50ce81;
case 5295755u:goto L50ce8b;
case 5295760u:goto L50ce90;
case 5295770u:goto L50ce9a;
case 5295783u:goto L50cea7;
case 5295788u:goto L50ceac;
case 5295801u:goto L50ceb9;
case 5295806u:goto L50cebe;
case 5295815u:goto L50cec7;
case 5295835u:goto L50cedb;
default:goto out_flags;}
L50ce10:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295632u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5295633u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295633u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295635u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295638u;if(X->exec(X->cpu,27,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295644u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295644u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50ce38;
L50ce23:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295651u;if(X->exec(X->cpu,27,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295657u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295657u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50ce38;
L50ce30:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295664u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295664u;}LOAD_REGS;LOAD_FLAGS;
goto L50ce5e;
L50ce38:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295672u;if(X->exec(X->cpu,27,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295678u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295678u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50ce5c;
L50ce45:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295685u;if(X->exec(X->cpu,14,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295691u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295691u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50ce5e;
L50ce52:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295698u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295700u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295700u;}LOAD_REGS;LOAD_FLAGS;
goto L50ce5e;
L50ce5c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5295708u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5295708u;}LOAD_REGS;LOAD_FLAGS;
L50ce5e:steps+=2;
{u32 x=LD(u8,1,(88u+r6),5295710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cebe;
L50ce64:steps+=4;
r1=LD(u32,4,(180u+r6),5295716u);
r0=(208u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295728u);r4=p;}
{u32 t=5293664u,p=r4-4;ST(u32,4,p,5295734u,5295729u);r4=p;pc=t;goto out;}
L50ce76:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cebe;
L50ce7a:steps+=3;
r0=LD(u32,4,(96u+r6),5295738u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ce8b;
L50ce81:steps+=4;
r2=LD(u32,4,(100u+r6),5295745u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L50ce90;
L50ce8b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5295760u,5295755u);r4=p;pc=t;goto out;}
L50ce90:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295760u);r4=p;}
r7=LD(u32,4,(96u+r6),5295761u);
r1=r7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cea7;
L50ce9a:steps+=5;
r0=LD(u32,4,(100u+r6),5295770u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50ceac;
L50cea7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5295788u,5295783u);r4=p;pc=t;goto out;}
L50ceac:steps+=4;
r1=LD(u32,4,(96u+r6),5295788u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 t=4996160u,p=r4-4;ST(u32,4,p,5295801u,5295796u);r4=p;pc=t;goto out;}
L50ceb9:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5295803u);r4+=4;r7=x;}
if(zf)goto L50cec7;
L50cebe:steps+=4;
r0=LD(u32,4,(0u+r6),5295806u);
r2=LD(u32,4,(68u+r0),5295808u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5295815u,5295813u);r4=p;pc=t;goto out;}
L50cec7:steps+=6;
r1=LD(u32,4,(260u+r6),5295815u);
r0=LD(u32,4,(0u+r1),5295821u);
r2=LD(u32,4,(136u+r6),5295823u);
r0=LD(u32,4,(20u+r0),5295829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295832u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5295835u,5295833u);r4=p;pc=t;goto out;}
L50cedb:steps+=3;
{u32 x=LD(u32,4,r4,5295835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5295836u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5295837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50cee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295840u:goto L50cee0;
case 5295873u:goto L50cf01;
default:goto out_flags;}
L50cee0:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295840u);r4=p;}
r6=LD(u32,4,(12u+r4),5295841u);
r0=r1;
r1=LD(u32,4,(260u+r0),5295847u);
r2=LD(u32,4,(0u+r1),5295853u);
r0=LD(u32,4,(136u+r0),5295855u);
r2=LD(u32,4,(24u+r2),5295861u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295864u);r4=p;}
r6=LD(u32,4,(12u+r4),5295865u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295869u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295870u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5295873u,5295871u);r4=p;pc=t;goto out;}
L50cf01:steps+=2;
{u32 x=LD(u32,4,r4,5295873u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5295874u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50cf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295888u:goto L50cf10;
case 5295915u:goto L50cf2b;
case 5295924u:goto L50cf34;
default:goto out_flags;}
L50cf10:steps+=10;
r2=LD(u32,4,(16u+r4),5295888u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295892u);r4=p;}
r6=r1;
r1=LD(u32,4,(260u+r6),5295895u);
r0=LD(u32,4,(0u+r1),5295901u);
r0=LD(u32,4,(0u+r0),5295903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295905u);r4=p;}
r2=LD(u32,4,(136u+r6),5295906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295912u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5295915u,5295913u);r4=p;pc=t;goto out;}
L50cf2b:steps+=4;
r2=LD(u32,4,(0u+r6),5295915u);
r0=LD(u32,4,(68u+r2),5295917u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5295924u,5295922u);r4=p;pc=t;goto out;}
L50cf34:steps+=2;
{u32 x=LD(u32,4,r4,5295924u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5295925u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50cf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295936u:goto L50cf40;
case 5295945u:goto L50cf49;
case 5295957u:goto L50cf55;
case 5295977u:goto L50cf69;
case 5295986u:goto L50cf72;
default:goto out_flags;}
L50cf40:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295936u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(89u+r6),5295939u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cf69;
L50cf49:steps+=3;
r0=LD(u32,4,(16u+r6),5295945u);
{u32 x=LD(u8,1,(132u+r0),5295948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cf69;
L50cf55:steps+=6;
r1=LD(u32,4,(260u+r6),5295957u);
r2=LD(u32,4,(0u+r1),5295963u);
r0=LD(u32,4,(136u+r6),5295965u);
r2=LD(u32,4,(8u+r2),5295971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295974u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5295977u,5295975u);r4=p;pc=t;goto out;}
L50cf69:steps+=4;
r0=LD(u32,4,(0u+r6),5295977u);
r2=LD(u32,4,(68u+r0),5295979u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5295986u,5295984u);r4=p;pc=t;goto out;}
L50cf72:steps+=2;
{u32 x=LD(u32,4,r4,5295986u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5295987u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50cf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296000u:goto L50cf80;
case 5296008u:goto L50cf88;
case 5296014u:goto L50cf8e;
case 5296020u:goto L50cf94;
case 5296040u:goto L50cfa8;
case 5296044u:goto L50cfac;
case 5296048u:goto L50cfb0;
case 5296054u:goto L50cfb6;
case 5296067u:goto L50cfc3;
case 5296080u:goto L50cfd0;
case 5296107u:goto L50cfeb;
case 5296115u:goto L50cff3;
case 5296117u:goto L50cff5;
case 5296127u:goto L50cfff;
case 5296133u:goto L50d005;
case 5296146u:goto L50d012;
case 5296161u:goto L50d021;
case 5296188u:goto L50d03c;
case 5296196u:goto L50d044;
case 5296198u:goto L50d046;
case 5296208u:goto L50d050;
case 5296210u:goto L50d052;
default:goto out_flags;}
L50cf80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5296000u);r4=p;}
r6=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,5296008u,5296003u);r4=p;pc=t;goto out;}
L50cf88:steps+=2;
{u32 x=LD(u8,1,(88u+r6),5296008u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cfac;
L50cf8e:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5296014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cfa8;
L50cf94:steps+=6;
r1=LD(u32,4,(260u+r6),5296020u);
r0=LD(u32,4,(0u+r1),5296026u);
r2=LD(u32,4,(136u+r6),5296028u);
r0=LD(u32,4,(12u+r0),5296034u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5296037u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5296040u,5296038u);r4=p;pc=t;goto out;}
L50cfa8:steps+=1;
{u32 x=LD(u8,1,(88u+r6),5296040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L50cfac:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296044u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296044u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L50cfff;
L50cfb0:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5296048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d005;
L50cfb6:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296054u;if(X->exec(X->cpu,27,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296054u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296060u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296060u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50cfff;
L50cfc3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296067u;if(X->exec(X->cpu,27,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296073u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296073u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50cfeb;
L50cfd0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296080u;if(X->exec(X->cpu,3,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296086u;if(X->exec(X->cpu,22,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296092u;if(X->exec(X->cpu,20,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296098u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296098u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296100u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296100u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50cff3;
L50cfeb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296107u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296107u;}LOAD_REGS;LOAD_FLAGS;
goto L50cff5;
L50cff3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296115u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296115u;}LOAD_REGS;LOAD_FLAGS;
L50cff5:steps+=5;
r2=LD(u32,4,(0u+r6),5296117u);
r0=LD(u32,4,(68u+r2),5296119u);
r1=r6;
{u32 x=LD(u32,4,r4,5296124u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L50cfff:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5296127u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d050;
L50d005:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296133u;if(X->exec(X->cpu,14,67765993996568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296139u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296139u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50d052;
L50d012:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296146u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296148u;if(X->exec(X->cpu,27,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296154u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296154u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d050;
L50d021:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296161u;if(X->exec(X->cpu,3,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296167u;if(X->exec(X->cpu,8,67765993996568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296173u;if(X->exec(X->cpu,20,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296173u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296179u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296179u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296181u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296181u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d044;
L50d03c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296188u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296188u;}LOAD_REGS;LOAD_FLAGS;
goto L50d046;
L50d044:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296196u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296196u;}LOAD_REGS;LOAD_FLAGS;
L50d046:steps+=5;
r2=LD(u32,4,(0u+r6),5296198u);
r0=LD(u32,4,(68u+r2),5296200u);
r1=r6;
{u32 x=LD(u32,4,r4,5296205u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L50d050:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5296208u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5296208u;}LOAD_REGS;LOAD_FLAGS;
L50d052:steps+=2;
{u32 x=LD(u32,4,r4,5296210u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5296211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50d060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296224u:goto L50d060;
case 5296273u:goto L50d091;
case 5296377u:goto L50d0f9;
case 5296390u:goto L50d106;
case 5296450u:goto L50d142;
case 5296519u:goto L50d187;
case 5296524u:goto L50d18c;
case 5296526u:goto L50d18e;
case 5296551u:goto L50d1a7;
case 5296569u:goto L50d1b9;
case 5296587u:goto L50d1cb;
case 5296592u:goto L50d1d0;
case 5296597u:goto L50d1d5;
case 5296607u:goto L50d1df;
case 5296623u:goto L50d1ef;
case 5296646u:goto L50d206;
case 5296648u:goto L50d208;
case 5296650u:goto L50d20a;
case 5296676u:goto L50d224;
case 5296687u:goto L50d22f;
case 5296710u:goto L50d246;
case 5296720u:goto L50d250;
case 5296736u:goto L50d260;
case 5296759u:goto L50d277;
case 5296761u:goto L50d279;
case 5296763u:goto L50d27b;
case 5296784u:goto L50d290;
case 5296800u:goto L50d2a0;
case 5296823u:goto L50d2b7;
case 5296825u:goto L50d2b9;
case 5296827u:goto L50d2bb;
case 5296871u:goto L50d2e7;
case 5296883u:goto L50d2f3;
case 5296911u:goto L50d30f;
case 5296937u:goto L50d329;
case 5296948u:goto L50d334;
case 5296958u:goto L50d33e;
case 5296961u:goto L50d341;
case 5296989u:goto L50d35d;
case 5296999u:goto L50d367;
case 5297002u:goto L50d36a;
case 5297029u:goto L50d385;
case 5297057u:goto L50d3a1;
case 5297083u:goto L50d3bb;
case 5297089u:goto L50d3c1;
case 5297099u:goto L50d3cb;
case 5297102u:goto L50d3ce;
case 5297133u:goto L50d3ed;
case 5297143u:goto L50d3f7;
case 5297159u:goto L50d407;
case 5297187u:goto L50d423;
case 5297213u:goto L50d43d;
case 5297219u:goto L50d443;
case 5297229u:goto L50d44d;
case 5297232u:goto L50d450;
case 5297260u:goto L50d46c;
case 5297270u:goto L50d476;
case 5297273u:goto L50d479;
case 5297301u:goto L50d495;
case 5297329u:goto L50d4b1;
case 5297355u:goto L50d4cb;
case 5297361u:goto L50d4d1;
case 5297371u:goto L50d4db;
case 5297374u:goto L50d4de;
case 5297401u:goto L50d4f9;
case 5297406u:goto L50d4fe;
case 5297411u:goto L50d503;
case 5297414u:goto L50d506;
case 5297433u:goto L50d519;
case 5297446u:goto L50d526;
case 5297449u:goto L50d529;
case 5297492u:goto L50d554;
case 5297528u:goto L50d578;
case 5297542u:goto L50d586;
default:goto out_flags;}
L50d060:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5296224u);r4=p;}
{u32 x=7133923u,p=r4-4;ST(u32,4,p,x,5296226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5296231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296237u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5296242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5296243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5296244u);r4=p;}
r0=LD(u32,4,(7721152u),5296245u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296252u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5296257u);
r7=LD(u32,4,(100u+r4),5296263u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5296267u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,5296273u,5296268u);r4=p;pc=t;goto out;}
L50d091:steps+=19;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r3,5296275u);
ST(u32,4,(136u+r7),7303820u,5296279u);
ST(u32,4,(0u+r7),7363708u,5296289u);
ST(u32,4,(136u+r7),7364016u,5296295u);
r0=15u;
ST(u32,4,(184u+r7),r0,5296310u);
ST(u32,4,(180u+r7),r3,5296316u);
ST(u8,1,(164u+r7),((r3>>0)&255u),5296322u);
r5=(188u+r7);
ST(u32,4,(24u+r5),r0,5296334u);
ST(u32,4,(20u+r5),r3,5296337u);
ST(u8,1,(4u+r5),((r3>>0)&255u),5296340u);
ST(u32,4,(240u+r7),r0,5296343u);
ST(u32,4,(236u+r7),r3,5296349u);
ST(u8,1,(220u+r7),((r3>>0)&255u),5296355u);
r0=(268u+r7);
ST(u8,1,(92u+r4),3u,5296367u);
{u32 t=5282752u,p=r4-4;ST(u32,4,p,5296377u,5296372u);r4=p;pc=t;goto out;}
L50d0f9:steps+=3;
r6=(284u+r7);
r0=r6;
{u32 t=5282752u,p=r4-4;ST(u32,4,p,5296390u,5296385u);r4=p;pc=t;goto out;}
L50d106:steps+=13;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(116u+r4),5296390u)))<<0)&255u);
r0=LD(u32,4,(112u+r4),5296394u);
r1=LD(u32,4,(104u+r4),5296398u);
ST(u8,1,(320u+r7),((r2>>0)&255u),5296402u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5296408u);r4=p;}
r2=24u;
ST(u32,4,(316u+r7),r0,5296415u);
ST(u32,4,(144u+r7),r1,5296421u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5296427u);r4=p;}
r1=r2;
r0=(32u+r4);
ST(u32,4,(324u+r7),2147483647u,5296435u);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5296450u,5296445u);r4=p;pc=t;goto out;}
L50d142:steps+=16;
r1=LD(u32,4,(0u+r0),5296450u);
ST(u32,4,(0u+r6),r1,5296452u);
r2=LD(u32,4,(4u+r0),5296454u);
ST(u32,4,(4u+r6),r2,5296457u);
r1=LD(u32,4,(8u+r0),5296460u);
ST(u32,4,(8u+r6),r1,5296463u);
r2=LD(u32,4,(12u+r0),5296466u);
r0=LD(u32,4,(7893360u),5296469u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r2,5296476u);
ST(u32,4,(256u+r7),r3,5296479u);
ST(u32,4,(260u+r7),r3,5296485u);
ST(u32,4,(300u+r7),10u,5296491u);
ST(u32,4,(332u+r7),r3,5296501u);
ST(u32,4,(328u+r7),8u,5296507u);
if(zf)goto L50d18c;
L50d187:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50d18e;
L50d18c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50d18e:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5296526u);r4=p;}
ST(u32,4,(140u+r7),r0,5296528u);
r0=LD(u32,4,(124u+r4),5296534u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296539u);r4=p;}
r1=(160u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5296551u,5296546u);r4=p;pc=t;goto out;}
L50d1a7:steps+=6;
r1=LD(u32,4,(128u+r4),5296551u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5296558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296560u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5296561u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5296569u,5296564u);r4=p;pc=t;goto out;}
L50d1b9:steps+=4;
r0=LD(u32,4,(132u+r4),5296569u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r7),r0,5296579u);
if(zf)goto L50d246;
L50d1cb:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d246;
L50d1d0:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d22f;
L50d1d5:steps+=2;
{u32 x=312u,p=r4-4;ST(u32,4,p,x,5296597u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5296607u,5296602u);r4=p;pc=t;goto out;}
L50d1df:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r0,5296610u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(92u+r4),14u,5296616u);
if(zf)goto L50d208;
L50d1ef:steps+=7;
r2=LD(u32,4,(108u+r4),5296623u);
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5296633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5296634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296635u);r4=p;}
r1=1000u;
{u32 t=5300912u,p=r4-4;ST(u32,4,p,5296646u,5296641u);r4=p;pc=t;goto out;}
L50d206:steps+=1;
goto L50d20a;
L50d208:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50d20a:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5296650u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296652u);r4=p;}
ST(u8,1,(100u+r4),3u,5296653u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5296658u);r4=p;}
r1=(140u+r0);
ST(u32,4,(148u+r7),r0,5296665u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5296676u,5296671u);r4=p;pc=t;goto out;}
L50d224:steps+=2;
ST(u32,4,(152u+r7),r3,5296676u);
goto L50d506;
L50d22f:steps+=4;
ST(u32,4,(148u+r7),r3,5296687u);
ST(u32,4,(152u+r7),r3,5296693u);
ST(u32,4,(156u+r7),r3,5296699u);
goto L50d506;
L50d246:steps+=2;
{u32 x=312u,p=r4-4;ST(u32,4,p,x,5296710u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5296720u,5296715u);r4=p;pc=t;goto out;}
L50d250:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r0,5296723u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(92u+r4),4u,5296729u);
if(zf)goto L50d279;
L50d260:steps+=7;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5296742u);r4=p;}
r1=LD(u32,4,(112u+r4),5296743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5296747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296748u);r4=p;}
r1=1000u;
{u32 t=5300912u,p=r4-4;ST(u32,4,p,5296759u,5296754u);r4=p;pc=t;goto out;}
L50d277:steps+=1;
goto L50d27b;
L50d279:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50d27b:steps+=4;
ST(u8,1,(92u+r4),3u,5296763u);
{u32 x=312u,p=r4-4;ST(u32,4,p,x,5296768u);r4=p;}
ST(u32,4,(148u+r7),r0,5296773u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5296784u,5296779u);r4=p;pc=t;goto out;}
L50d290:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r0,5296787u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(92u+r4),5u,5296793u);
if(zf)goto L50d2b9;
L50d2a0:steps+=7;
r2=LD(u32,4,(108u+r4),5296800u);
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5296810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5296811u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296812u);r4=p;}
r1=1001u;
{u32 t=5300912u,p=r4-4;ST(u32,4,p,5296823u,5296818u);r4=p;pc=t;goto out;}
L50d2b7:steps+=1;
goto L50d2bb;
L50d2b9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50d2bb:steps+=8;
ST(u8,1,(92u+r4),3u,5296827u);
{u32 x=LD(u32,4,(244u+r7),5296832u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r7),r0,5296839u);
ST(u32,4,(48u+r4),15u,5296845u);
ST(u32,4,(44u+r4),r3,5296853u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5296857u);
r1=(24u+r4);
if(!zf)goto L50d3f7;
L50d2e7:steps+=3;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5296871u);r4=p;}
{u32 x=7362728u,p=r4-4;ST(u32,4,p,x,5296873u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5296883u,5296878u);r4=p;pc=t;goto out;}
L50d2f3:steps+=6;
ST(u8,1,(92u+r4),6u,5296883u);
r0=LD(u32,4,(7893360u),5296888u);
{u32 x=7741232u,p=r4-4;ST(u32,4,p,x,5296893u);r4=p;}
r1=(28u+r4);
r6=(56u+r4);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5296911u,5296906u);r4=p;pc=t;goto out;}
L50d30f:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5296911u);r4=p;}
ST(u8,1,(96u+r4),7u,5296913u);
r1=LD(u32,4,(148u+r7),5296918u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296924u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296931u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5296937u,5296932u);r4=p;pc=t;goto out;}
L50d329:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(76u+r4),5296942u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d341;
L50d334:steps+=3;
r0=LD(u32,4,(56u+r4),5296948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5296958u,5296953u);r4=p;pc=t;goto out;}
L50d33e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d341:steps+=7;
r6=15u;
ST(u8,1,(92u+r4),3u,5296966u);
{u32 x=LD(u32,4,(48u+r4),5296971u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5296975u);
ST(u32,4,(72u+r4),r3,5296979u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5296983u);
if(cf)goto L50d36a;
L50d35d:steps+=3;
r1=LD(u32,4,(28u+r4),5296989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5296993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5296999u,5296994u);r4=p;pc=t;goto out;}
L50d367:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d36a:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5297002u);r4=p;}
{u32 x=7362748u,p=r4-4;ST(u32,4,p,x,5297003u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,5297012u);
ST(u32,4,(52u+r4),r3,5297016u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5297020u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5297029u,5297024u);r4=p;pc=t;goto out;}
L50d385:steps+=6;
ST(u8,1,(92u+r4),8u,5297029u);
r0=LD(u32,4,(7893360u),5297034u);
{u32 x=7741260u,p=r4-4;ST(u32,4,p,x,5297039u);r4=p;}
r1=(28u+r4);
r6=(56u+r4);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5297057u,5297052u);r4=p;pc=t;goto out;}
L50d3a1:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5297057u);r4=p;}
ST(u8,1,(96u+r4),9u,5297059u);
r1=LD(u32,4,(152u+r7),5297064u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5297070u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297077u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5297083u,5297078u);r4=p;pc=t;goto out;}
L50d3bb:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5297083u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d3ce;
L50d3c1:steps+=3;
r2=LD(u32,4,(56u+r4),5297089u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5297093u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5297099u,5297094u);r4=p;pc=t;goto out;}
L50d3cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d3ce:steps+=6;
ST(u8,1,(92u+r4),3u,5297102u);
{u32 x=LD(u32,4,(48u+r4),5297107u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,5297111u);
ST(u32,4,(72u+r4),r3,5297119u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5297123u);
if(cf)goto L50d506;
L50d3ed:steps+=3;
r0=LD(u32,4,(28u+r4),5297133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297137u);r4=p;}
goto L50d4fe;
L50d3f7:steps+=4;
r5=16u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5297148u);r4=p;}
{u32 x=7362596u,p=r4-4;ST(u32,4,p,x,5297149u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5297159u,5297154u);r4=p;pc=t;goto out;}
L50d407:steps+=6;
ST(u8,1,(92u+r4),10u,5297159u);
r0=LD(u32,4,(7893360u),5297164u);
{u32 x=7741288u,p=r4-4;ST(u32,4,p,x,5297169u);r4=p;}
r1=(28u+r4);
r6=(56u+r4);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5297187u,5297182u);r4=p;pc=t;goto out;}
L50d423:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5297187u);r4=p;}
ST(u8,1,(96u+r4),11u,5297189u);
r1=LD(u32,4,(148u+r7),5297194u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5297200u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297207u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5297213u,5297208u);r4=p;pc=t;goto out;}
L50d43d:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5297213u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d450;
L50d443:steps+=3;
r1=LD(u32,4,(56u+r4),5297219u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5297223u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5297229u,5297224u);r4=p;pc=t;goto out;}
L50d44d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d450:steps+=7;
r6=15u;
ST(u8,1,(92u+r4),3u,5297237u);
{u32 x=LD(u32,4,(48u+r4),5297242u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5297246u);
ST(u32,4,(72u+r4),r3,5297250u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5297254u);
if(cf)goto L50d479;
L50d46c:steps+=3;
r2=LD(u32,4,(28u+r4),5297260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5297264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5297270u,5297265u);r4=p;pc=t;goto out;}
L50d476:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d479:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5297273u);r4=p;}
{u32 x=7362532u,p=r4-4;ST(u32,4,p,x,5297275u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,5297284u);
ST(u32,4,(52u+r4),r3,5297288u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5297292u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5297301u,5297296u);r4=p;pc=t;goto out;}
L50d495:steps+=6;
ST(u8,1,(92u+r4),12u,5297301u);
r0=LD(u32,4,(7893360u),5297306u);
{u32 x=7741316u,p=r4-4;ST(u32,4,p,x,5297311u);r4=p;}
r1=(28u+r4);
r6=(56u+r4);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5297329u,5297324u);r4=p;pc=t;goto out;}
L50d4b1:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5297329u);r4=p;}
ST(u8,1,(96u+r4),13u,5297331u);
r1=LD(u32,4,(152u+r7),5297336u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5297342u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297349u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5297355u,5297350u);r4=p;pc=t;goto out;}
L50d4cb:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5297355u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d4de;
L50d4d1:steps+=3;
r0=LD(u32,4,(56u+r4),5297361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297365u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5297371u,5297366u);r4=p;pc=t;goto out;}
L50d4db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d4de:steps+=6;
ST(u8,1,(92u+r4),3u,5297374u);
{u32 x=LD(u32,4,(48u+r4),5297379u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,5297383u);
ST(u32,4,(72u+r4),r3,5297391u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5297395u);
if(cf)goto L50d506;
L50d4f9:steps+=2;
r1=LD(u32,4,(28u+r4),5297401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5297405u);r4=p;}
L50d4fe:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5297411u,5297406u);r4=p;pc=t;goto out;}
L50d503:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d506:steps+=6;
r2=LD(u32,4,(124u+r4),5297414u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5297418u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5297420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5297421u);r4=p;}
r1=(216u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5297433u,5297428u);r4=p;pc=t;goto out;}
L50d519:steps+=4;
r1=LD(u32,4,(108u+r4),5297433u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=24u;
if(zf)goto L50d529;
L50d526:steps+=1;
r0=LD(u32,4,(40u+r1),5297446u);
L50d529:steps+=9;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r7),r0,5297451u);
ST(u8,1,(90u+r7),1u,5297457u);
ST(u8,1,(64u+r7),1u,5297461u);
ST(u32,4,(248u+r7),r3,5297465u);
ST(u32,4,(252u+r7),r3,5297471u);
ST(u8,1,(304u+r7),((r3>>0)&255u),5297477u);
ST(u32,4,(76u+r7),1u,5297483u);
if(!zf)goto L50d578;
L50d554:steps+=6;
ST(u32,4,(7736420u),r3,5297492u);
ST(u32,4,(7736424u),r3,5297498u);
ST(u32,4,(7736428u),r3,5297504u);
ST(u32,4,(7736432u),r3,5297510u);
ST(u32,4,(7736436u),r3,5297516u);
ST(u32,4,(7736440u),r3,5297522u);
L50d578:steps+=4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5297528u);r4=p;}
{u32 x=7736384u,p=r4-4;ST(u32,4,p,x,5297530u);r4=p;}
r1=r7;
{u32 t=5262992u,p=r4-4;ST(u32,4,p,5297542u,5297537u);r4=p;pc=t;goto out;}
L50d586:steps+=10;
r0=r7;
r1=LD(u32,4,(84u+r4),5297544u);
ST(u32,4,(0u+X->fs),r1,5297548u);
{u32 x=LD(u32,4,r4,5297555u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5297556u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5297557u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5297558u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5297559u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5297563u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50d5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297568u:goto L50d5a0;
case 5297576u:goto L50d5a8;
case 5297583u:goto L50d5af;
case 5297589u:goto L50d5b5;
case 5297592u:goto L50d5b8;
default:goto out_flags;}
L50d5a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5297568u);r4=p;}
r6=r1;
{u32 t=5297600u,p=r4-4;ST(u32,4,p,5297576u,5297571u);r4=p;pc=t;goto out;}
L50d5a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5297576u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d5b8;
L50d5af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5297583u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5297589u,5297584u);r4=p;pc=t;goto out;}
L50d5b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d5b8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5297594u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5297595u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50d5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297600u:goto L50d5c0;
case 5297677u:goto L50d60d;
case 5297685u:goto L50d615;
case 5297695u:goto L50d61f;
case 5297703u:goto L50d627;
case 5297713u:goto L50d631;
case 5297721u:goto L50d639;
case 5297731u:goto L50d643;
case 5297739u:goto L50d64b;
case 5297748u:goto L50d654;
case 5297760u:goto L50d660;
case 5297763u:goto L50d663;
case 5297794u:goto L50d682;
case 5297806u:goto L50d68e;
case 5297809u:goto L50d691;
case 5297840u:goto L50d6b0;
case 5297852u:goto L50d6bc;
case 5297855u:goto L50d6bf;
case 5297884u:goto L50d6dc;
default:goto out_flags;}
L50d5c0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5297600u);r4=p;}
{u32 x=7064098u,p=r4-4;ST(u32,4,p,x,5297602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5297607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5297614u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5297615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5297616u);r4=p;}
r0=LD(u32,4,(7721152u),5297617u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297624u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5297629u);
r6=r1;
ST(u32,4,(12u+r4),r6,5297637u);
ST(u32,4,(0u+r6),7363708u,5297641u);
ST(u32,4,(136u+r6),7364016u,5297647u);
ST(u32,4,(24u+r4),3u,5297657u);
r1=LD(u32,4,(148u+r6),5297665u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d615;
L50d60d:steps+=4;
r0=LD(u32,4,(0u+r1),5297677u);
r2=LD(u32,4,(0u+r0),5297679u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5297681u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5297685u,5297683u);r4=p;pc=t;goto out;}
L50d615:steps+=3;
r1=LD(u32,4,(152u+r6),5297685u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d627;
L50d61f:steps+=4;
r0=LD(u32,4,(0u+r1),5297695u);
r2=LD(u32,4,(0u+r0),5297697u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5297699u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5297703u,5297701u);r4=p;pc=t;goto out;}
L50d627:steps+=3;
r1=LD(u32,4,(248u+r6),5297703u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d639;
L50d631:steps+=4;
r0=LD(u32,4,(0u+r1),5297713u);
r2=LD(u32,4,(0u+r0),5297715u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5297717u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5297721u,5297719u);r4=p;pc=t;goto out;}
L50d639:steps+=3;
r1=LD(u32,4,(252u+r6),5297721u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d64b;
L50d643:steps+=4;
r0=LD(u32,4,(0u+r1),5297731u);
r2=LD(u32,4,(0u+r0),5297733u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5297735u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5297739u,5297737u);r4=p;pc=t;goto out;}
L50d64b:steps+=2;
{u32 x=LD(u32,4,(240u+r6),5297739u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d663;
L50d654:steps+=3;
r0=LD(u32,4,(220u+r6),5297748u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297754u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5297760u,5297755u);r4=p;pc=t;goto out;}
L50d660:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d663:steps+=5;
ST(u32,4,(240u+r6),15u,5297763u);
ST(u32,4,(236u+r6),r3,5297773u);
ST(u8,1,(220u+r6),((r3>>0)&255u),5297779u);
{u32 x=LD(u32,4,(212u+r6),5297785u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d691;
L50d682:steps+=3;
r1=LD(u32,4,(192u+r6),5297794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5297800u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5297806u,5297801u);r4=p;pc=t;goto out;}
L50d68e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d691:steps+=5;
ST(u32,4,(212u+r6),15u,5297809u);
ST(u32,4,(208u+r6),r3,5297819u);
ST(u8,1,(192u+r6),((r3>>0)&255u),5297825u);
{u32 x=LD(u32,4,(184u+r6),5297831u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d6bf;
L50d6b0:steps+=3;
r2=LD(u32,4,(164u+r6),5297840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5297846u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5297852u,5297847u);r4=p;pc=t;goto out;}
L50d6bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d6bf:steps+=5;
ST(u32,4,(184u+r6),15u,5297855u);
ST(u32,4,(180u+r6),r3,5297865u);
r1=r6;
ST(u8,1,(164u+r6),((r3>>0)&255u),5297873u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,5297884u,5297879u);r4=p;pc=t;goto out;}
L50d6dc:steps+=7;
r1=LD(u32,4,(16u+r4),5297884u);
ST(u32,4,(0u+X->fs),r1,5297888u);
{u32 x=LD(u32,4,r4,5297895u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5297896u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5297897u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5297901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50d6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297904u:goto L50d6f0;
case 5297924u:goto L50d704;
case 5297929u:goto L50d709;
case 5297938u:goto L50d712;
case 5297957u:goto L50d725;
case 5297966u:goto L50d72e;
case 5297971u:goto L50d733;
case 5297976u:goto L50d738;
case 5297985u:goto L50d741;
case 5298004u:goto L50d754;
case 5298013u:goto L50d75d;
case 5298016u:goto L50d760;
case 5298032u:goto L50d770;
default:goto out_flags;}
L50d6f0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5297904u);r4=p;}
r3=LD(u32,4,(8u+r4),5297905u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5297909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5297910u);r4=p;}
r7=LD(u32,4,(20u+r4),5297911u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5297915u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5297916u);r4=p;}
r6=r1;
{u32 t=5263312u,p=r4-4;ST(u32,4,p,5297924u,5297919u);r4=p;pc=t;goto out;}
L50d704:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d733;
L50d709:steps+=2;
{u32 x=LD(u32,4,(148u+r6),5297929u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d725;
L50d712:steps+=6;
r1=LD(u32,4,(148u+r6),5297938u);
r0=LD(u32,4,(0u+r1),5297944u);
r2=LD(u32,4,(136u+r0),5297946u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5297952u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5297953u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5297957u,5297955u);r4=p;pc=t;goto out;}
L50d725:steps+=2;
{u32 x=LD(u32,4,(152u+r6),5297957u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d770;
L50d72e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5297966u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5297967u);r4=p;}
goto L50d760;
L50d733:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d770;
L50d738:steps+=2;
{u32 x=LD(u32,4,(148u+r6),5297976u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d754;
L50d741:steps+=6;
r1=LD(u32,4,(148u+r6),5297985u);
r0=LD(u32,4,(0u+r1),5297991u);
r2=LD(u32,4,(136u+r0),5297993u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5297999u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5298000u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5298004u,5298002u);r4=p;pc=t;goto out;}
L50d754:steps+=2;
{u32 x=LD(u32,4,(152u+r6),5298004u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d770;
L50d75d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5298013u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5298014u);r4=p;}
L50d760:steps+=4;
r1=LD(u32,4,(152u+r6),5298016u);
r0=LD(u32,4,(0u+r1),5298022u);
r2=LD(u32,4,(136u+r0),5298024u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5298032u,5298030u);r4=p;pc=t;goto out;}
L50d770:steps+=4;
{u32 x=LD(u32,4,r4,5298032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5298033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5298034u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5298035u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298048u:goto L50d780;
case 5298065u:goto L50d791;
case 5298082u:goto L50d7a2;
case 5298091u:goto L50d7ab;
case 5298108u:goto L50d7bc;
default:goto out_flags;}
L50d780:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5298048u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(148u+r6),5298051u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5298058u);r4=p;}
r7=LD(u32,4,(12u+r4),5298059u);
if(zf)goto L50d7a2;
L50d791:steps+=5;
r1=LD(u32,4,(148u+r6),5298065u);
r0=LD(u32,4,(0u+r1),5298071u);
r2=LD(u32,4,(284u+r0),5298073u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5298079u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5298082u,5298080u);r4=p;pc=t;goto out;}
L50d7a2:steps+=2;
{u32 x=LD(u32,4,(152u+r6),5298082u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d7bc;
L50d7ab:steps+=5;
r1=LD(u32,4,(152u+r6),5298091u);
r0=LD(u32,4,(0u+r1),5298097u);
r2=LD(u32,4,(284u+r0),5298099u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5298105u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5298108u,5298106u);r4=p;pc=t;goto out;}
L50d7bc:steps+=3;
{u32 x=LD(u32,4,r4,5298108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5298109u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5298110u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50d7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298128u:goto L50d7d0;
case 5298141u:goto L50d7dd;
case 5298149u:goto L50d7e5;
case 5298160u:goto L50d7f0;
default:goto out_flags;}
L50d7d0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5298128u);r4=p;}
r6=r1;
r1=LD(u32,4,(248u+r6),5298131u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d7e5;
L50d7dd:steps+=4;
r0=LD(u32,4,(0u+r1),5298141u);
r2=LD(u32,4,(0u+r0),5298143u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5298145u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5298149u,5298147u);r4=p;pc=t;goto out;}
L50d7e5:steps+=4;
r1=LD(u32,4,(8u+r4),5298149u);
r0=LD(u32,4,(0u+r1),5298153u);
r2=LD(u32,4,(44u+r0),5298155u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5298160u,5298158u);r4=p;pc=t;goto out;}
L50d7f0:steps+=3;
ST(u32,4,(248u+r6),r0,5298160u);
{u32 x=LD(u32,4,r4,5298166u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5298167u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50d800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298176u:goto L50d800;
case 5298189u:goto L50d80d;
case 5298197u:goto L50d815;
case 5298208u:goto L50d820;
default:goto out_flags;}
L50d800:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5298176u);r4=p;}
r6=r1;
r1=LD(u32,4,(252u+r6),5298179u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d815;
L50d80d:steps+=4;
r0=LD(u32,4,(0u+r1),5298189u);
r2=LD(u32,4,(0u+r0),5298191u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5298193u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5298197u,5298195u);r4=p;pc=t;goto out;}
L50d815:steps+=4;
r1=LD(u32,4,(8u+r4),5298197u);
r0=LD(u32,4,(0u+r1),5298201u);
r2=LD(u32,4,(44u+r0),5298203u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5298208u,5298206u);r4=p;pc=t;goto out;}
L50d820:steps+=3;
ST(u32,4,(252u+r6),r0,5298208u);
{u32 x=LD(u32,4,r4,5298214u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5298215u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50d830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298224u:goto L50d830;
case 5298284u:goto L50d86c;
case 5298291u:goto L50d873;
case 5298308u:goto L50d884;
case 5298340u:goto L50d8a4;
case 5298366u:goto L50d8be;
case 5298368u:goto L50d8c0;
case 5298370u:goto L50d8c2;
case 5298389u:goto L50d8d5;
case 5298399u:goto L50d8df;
case 5298409u:goto L50d8e9;
case 5298412u:goto L50d8ec;
case 5298421u:goto L50d8f5;
case 5298428u:goto L50d8fc;
case 5298449u:goto L50d911;
case 5298486u:goto L50d936;
case 5298511u:goto L50d94f;
case 5298513u:goto L50d951;
case 5298515u:goto L50d953;
case 5298526u:goto L50d95e;
case 5298533u:goto L50d965;
case 5298543u:goto L50d96f;
case 5298546u:goto L50d972;
default:goto out_flags;}
L50d830:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5298224u);r4=p;}
{u32 x=7074726u,p=r4-4;ST(u32,4,p,x,5298226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5298231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298237u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5298241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5298242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5298243u);r4=p;}
r0=LD(u32,4,(7721152u),5298244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298251u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5298256u);
r5=LD(u32,4,(92u+r4),5298262u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r3,5298268u);
{u32 x=LD(u32,4,(248u+r5),5298272u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d8ec;
L50d86c:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5298284u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5298291u,5298286u);r4=p;pc=t;goto out;}
L50d873:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r6,5298296u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,5298302u);
if(zf)goto L50d8c0;
L50d884:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5298308u);r4=p;}
{u32 x=7362700u,p=r4-4;ST(u32,4,p,x,5298310u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5298319u);
ST(u32,4,(48u+r4),r3,5298327u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5298331u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5298340u,5298335u);r4=p;pc=t;goto out;}
L50d8a4:steps+=8;
r0=LD(u32,4,(7893360u),5298340u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5298345u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5298347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298349u);r4=p;}
r2=(32u+r4);
r0=r6;
r3=1u;
{u32 t=5220064u,p=r4-4;ST(u32,4,p,5298366u,5298361u);r4=p;pc=t;goto out;}
L50d8be:steps+=1;
goto L50d8c2;
L50d8c0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50d8c2:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),4294967295u,5298373u);
ST(u32,4,(248u+r5),r0,5298381u);
if(zf)goto L50d8ec;
L50d8d5:steps+=3;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(44u+r4),5298392u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d8ec;
L50d8df:steps+=3;
r1=LD(u32,4,(24u+r4),5298399u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5298403u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5298409u,5298404u);r4=p;pc=t;goto out;}
L50d8e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d8ec:steps+=2;
{u32 x=LD(u32,4,(252u+r5),5298412u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d972;
L50d8f5:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5298421u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5298428u,5298423u);r4=p;pc=t;goto out;}
L50d8fc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r6,5298433u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),1u,5298439u);
if(zf)goto L50d951;
L50d911:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5298449u);r4=p;}
{u32 x=7362700u,p=r4-4;ST(u32,4,p,x,5298451u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,5298460u);
ST(u32,4,(76u+r4),0u,5298468u);
ST(u8,1,(60u+r4),0u,5298476u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5298486u,5298481u);r4=p;pc=t;goto out;}
L50d936:steps+=8;
r2=LD(u32,4,(7893360u),5298486u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5298492u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5298494u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5298496u);r4=p;}
r2=(60u+r4);
r0=r6;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5220064u,p=r4-4;ST(u32,4,p,5298511u,5298506u);r4=p;pc=t;goto out;}
L50d94f:steps+=1;
goto L50d953;
L50d951:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50d953:steps+=3;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r5),r0,5298518u);
if(zf)goto L50d972;
L50d95e:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5298526u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d972;
L50d965:steps+=3;
r0=LD(u32,4,(52u+r4),5298533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5298543u,5298538u);r4=p;pc=t;goto out;}
L50d96f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50d972:steps+=8;
r1=LD(u32,4,(76u+r4),5298546u);
ST(u32,4,(0u+X->fs),r1,5298550u);
{u32 x=LD(u32,4,r4,5298557u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5298558u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5298559u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5298560u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5298564u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50d990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298576u:goto L50d990;
case 5298631u:goto L50d9c7;
case 5298667u:goto L50d9eb;
case 5298680u:goto L50d9f8;
case 5298695u:goto L50da07;
case 5298699u:goto L50da0b;
case 5298712u:goto L50da18;
case 5298716u:goto L50da1c;
case 5298722u:goto L50da22;
case 5298734u:goto L50da2e;
case 5298760u:goto L50da48;
case 5298775u:goto L50da57;
case 5298835u:goto L50da93;
case 5298859u:goto L50daab;
case 5298868u:goto L50dab4;
case 5298877u:goto L50dabd;
case 5298881u:goto L50dac1;
case 5298884u:goto L50dac4;
case 5298897u:goto L50dad1;
case 5298901u:goto L50dad5;
case 5298910u:goto L50dade;
case 5298914u:goto L50dae2;
case 5298917u:goto L50dae5;
case 5298951u:goto L50db07;
default:goto out_flags;}
L50d990:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5298576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5298582u);r4=p;}
{u32 x=7095608u,p=r4-4;ST(u32,4,p,x,5298584u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5298589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298595u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5298599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5298600u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5298601u);r4=p;}
r0=LD(u32,4,(7721152u),5298602u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298609u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5298617u);
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5298625u);r4=p;}
{u32 t=5298224u,p=r4-4;ST(u32,4,p,5298631u,5298626u);r4=p;pc=t;goto out;}
L50d9c7:steps+=8;
r7=LD(u32,4,(296u+r6),5298631u);
{u32 x=r7,y=(LD(u32,4,(288u+r6),5298637u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(180u+r6),5298643u);
{u32 x=r7,y=(LD(u32,4,(280u+r6),5298649u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(LD(u32,4,(272u+r6),5298657u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50da0b;
L50d9eb:steps+=4;
r1=LD(u32,4,(248u+r6),5298667u);
r0=LD(u32,4,(0u+r1),5298673u);
r2=LD(u32,4,(8u+r0),5298675u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5298680u,5298678u);r4=p;pc=t;goto out;}
L50d9f8:steps+=5;
r1=LD(u32,4,(248u+r6),5298680u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r1),5298688u);
r2=LD(u32,4,(16u+r0),5298690u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5298695u,5298693u);r4=p;pc=t;goto out;}
L50da07:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L50da0b:steps+=2;
{u32 x=LD(u32,4,(236u+r6),5298699u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50daab;
L50da18:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50da22;
L50da1c:steps+=1;
{u32 x=r7,y=(LD(u32,4,(300u+r6),5298716u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L50da22:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298726u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5298734u,5298729u);r4=p;pc=t;goto out;}
L50da2e:steps+=4;
ST(u32,4,(136u+r4),0u,5298734u);
r1=LD(u32,4,(252u+r6),5298745u);
r0=(20u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5298760u,5298755u);r4=p;pc=t;goto out;}
L50da48:steps+=5;
r1=LD(u32,4,(252u+r6),5298760u);
r2=LD(u32,4,(0u+r1),5298766u);
r0=LD(u32,4,(24u+r2),5298768u);
r3=LD(u32,4,(0u+r6),5298771u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5298775u,5298773u);r4=p;pc=t;goto out;}
L50da57:steps+=16;
r2=LD(u32,4,(8u+r5),5298775u);
{u32 x=r2,y=(LD(u32,4,(292u+r6),5298778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(260u+r6),5298784u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(284u+r6),5298790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298796u);r4=p;}
{u32 x=r2,y=(LD(u32,4,(276u+r6),5298797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(216u+r6);
{u32 x=r2,y=(LD(u32,4,(268u+r6),5298809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5298815u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5298819u);r4=p;}
r2=LD(u32,4,(260u+r3),5298820u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298830u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5298835u,5298833u);r4=p;pc=t;goto out;}
L50da93:steps+=5;
r1=(20u+r4);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(136u+r4),4294967295u,5298843u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5298859u,5298854u);r4=p;pc=t;goto out;}
L50daab:steps+=2;
{u32 x=LD(u32,4,(208u+r6),5298859u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dad5;
L50dab4:steps+=2;
{u32 x=LD(u32,4,(244u+r6),5298868u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dad5;
L50dabd:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dac4;
L50dac1:steps+=1;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L50dac4:steps+=4;
r1=LD(u32,4,(248u+r6),5298884u);
r0=LD(u32,4,(0u+r1),5298890u);
r2=LD(u32,4,(24u+r0),5298892u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5298897u,5298895u);r4=p;pc=t;goto out;}
L50dad1:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L50dad5:steps+=2;
{u32 x=LD(u32,4,(148u+r6),5298901u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50db07;
L50dade:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dae5;
L50dae2:steps+=1;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L50dae5:steps+=11;
r0=LD(u32,4,(264u+r6),5298917u);
r0=(8u+r7+(r0<<0));
r1=LD(u32,4,(128u+r4),5298927u);
ST(u32,4,(0u+X->fs),r1,5298934u);
{u32 x=LD(u32,4,r4,5298941u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5298942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5298943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5298944u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5298947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5298948u);r4+=8;goto out;}
L50db07:steps+=10;
r0=r7;
r1=LD(u32,4,(128u+r4),5298953u);
ST(u32,4,(0u+X->fs),r1,5298960u);
{u32 x=LD(u32,4,r4,5298967u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5298968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5298969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5298970u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5298973u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5298974u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50db30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298992u:goto L50db30;
case 5299012u:goto L50db44;
case 5299072u:goto L50db80;
case 5299085u:goto L50db8d;
case 5299090u:goto L50db92;
case 5299106u:goto L50dba2;
case 5299124u:goto L50dbb4;
case 5299134u:goto L50dbbe;
case 5299159u:goto L50dbd7;
case 5299175u:goto L50dbe7;
case 5299193u:goto L50dbf9;
case 5299200u:goto L50dc00;
case 5299225u:goto L50dc19;
case 5299245u:goto L50dc2d;
case 5299252u:goto L50dc34;
case 5299277u:goto L50dc4d;
case 5299302u:goto L50dc66;
case 5299327u:goto L50dc7f;
case 5299340u:goto L50dc8c;
case 5299359u:goto L50dc9f;
case 5299378u:goto L50dcb2;
case 5299385u:goto L50dcb9;
case 5299395u:goto L50dcc3;
case 5299400u:goto L50dcc8;
case 5299410u:goto L50dcd2;
case 5299436u:goto L50dcec;
case 5299449u:goto L50dcf9;
case 5299468u:goto L50dd0c;
case 5299480u:goto L50dd18;
case 5299493u:goto L50dd25;
case 5299500u:goto L50dd2c;
case 5299513u:goto L50dd39;
case 5299518u:goto L50dd3e;
case 5299531u:goto L50dd4b;
case 5299615u:goto L50dd9f;
case 5299649u:goto L50ddc1;
case 5299660u:goto L50ddcc;
case 5299669u:goto L50ddd5;
case 5299682u:goto L50dde2;
case 5299699u:goto L50ddf3;
case 5299706u:goto L50ddfa;
case 5299719u:goto L50de07;
case 5299724u:goto L50de0c;
case 5299737u:goto L50de19;
case 5299763u:goto L50de33;
default:goto out_flags;}
L50db30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5298992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5299001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299003u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299006u);r4=p;}
{u32 t=5298224u,p=r4-4;ST(u32,4,p,5299012u,5299007u);r4=p;pc=t;goto out;}
L50db44:steps+=15;
r2=LD(u32,4,(56u+r6),5299012u);
r0=LD(u32,4,(268u+r6),5299015u);
{u32 x=r2,y=(LD(u32,4,(276u+r6),5299021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(272u+r6),5299027u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r0,5299035u);
r0=LD(u32,4,(60u+r6),5299039u);
{u32 x=r0,y=(LD(u32,4,(280u+r6),5299042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5299048u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5299054u);
r0=LD(u32,4,(144u+r6),5299058u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5299066u);
if(zf)goto L50db92;
L50db80:steps+=4;
r7=LD(u32,4,(8u+r5),5299072u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299075u);r4=p;}
r3=(20u+r4);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,5299085u,5299080u);r4=p;pc=t;goto out;}
L50db8d:steps+=1;
goto L50dc66;
L50db92:steps+=4;
r7=LD(u32,4,(0u+r6),5299090u);
r1=7736456u;
r0=(16u+r4);
{u32 t=4996000u,p=r4-4;ST(u32,4,p,5299106u,5299101u);r4=p;pc=t;goto out;}
L50dba2:steps+=7;
r2=LD(u32,4,(140u+r7),5299106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299112u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5299113u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299119u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5299124u,5299122u);r4=p;pc=t;goto out;}
L50dbb4:steps+=3;
r7=LD(u32,4,(8u+r5),5299124u);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5299134u,5299129u);r4=p;pc=t;goto out;}
L50dbbe:steps+=10;
r0=LD(u32,4,(60u+r6),5299134u);
r1=LD(u32,4,(56u+r6),5299137u);
{u32 x=r0,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299143u);r4=p;}
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299147u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5299148u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5299150u);r4=p;}
r0=r7;
{u32 t=5138288u,p=r4-4;ST(u32,4,p,5299159u,5299154u);r4=p;pc=t;goto out;}
L50dbd7:steps+=4;
r3=LD(u32,4,(0u+r6),5299159u);
r1=7736444u;
r0=(48u+r4);
{u32 t=4996000u,p=r4-4;ST(u32,4,p,5299175u,5299170u);r4=p;pc=t;goto out;}
L50dbe7:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299175u);r4=p;}
r0=LD(u32,4,(140u+r3),5299176u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5299182u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5299188u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5299193u,5299191u);r4=p;pc=t;goto out;}
L50dbf9:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5299200u,5299195u);r4=p;pc=t;goto out;}
L50dc00:steps+=10;
r1=LD(u32,4,(60u+r6),5299200u);
r2=LD(u32,4,(56u+r6),5299203u);
{u32 x=r1,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299209u);r4=p;}
{u32 x=r2,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5299213u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5299214u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5299216u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5299225u,5299220u);r4=p;pc=t;goto out;}
L50dc19:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5299225u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5299230u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5299245u,5299240u);r4=p;pc=t;goto out;}
L50dc2d:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5299252u,5299247u);r4=p;pc=t;goto out;}
L50dc34:steps+=10;
r0=LD(u32,4,(60u+r6),5299252u);
r1=LD(u32,4,(56u+r6),5299255u);
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299261u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5299262u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5299264u);r4=p;}
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299269u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5299277u,5299272u);r4=p;pc=t;goto out;}
L50dc4d:steps+=10;
r2=LD(u32,4,(56u+r6),5299277u);
r0=LD(u32,4,(60u+r6),5299280u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5299283u);r4=p;}
{u32 x=r2,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5299288u);r4=p;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299292u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5299293u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5299302u,5299297u);r4=p;pc=t;goto out;}
L50dc66:steps+=4;
r3=LD(u32,4,(288u+r6),5299302u);
{u32 x=r3,y=(LD(u32,4,(272u+r6),5299308u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(180u+r6),5299314u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50dd18;
L50dc7f:steps+=4;
r1=LD(u32,4,(248u+r6),5299327u);
r2=LD(u32,4,(0u+r1),5299333u);
r0=LD(u32,4,(8u+r2),5299335u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5299340u,5299338u);r4=p;pc=t;goto out;}
L50dc8c:steps+=6;
r1=LD(u32,4,(248u+r6),5299340u);
r2=LD(u32,4,(0u+r1),5299346u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4u+r2),5299350u);
ST(u32,4,(12u+r4),r3,5299353u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5299359u,5299357u);r4=p;pc=t;goto out;}
L50dc9f:steps+=5;
r1=LD(u32,4,(248u+r6),5299359u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(12u+r4),5299367u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5299378u,5299373u);r4=p;pc=t;goto out;}
L50dcb2:steps+=3;
r0=LD(u32,4,(96u+r6),5299378u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dcc3;
L50dcb9:steps+=4;
r1=LD(u32,4,(100u+r6),5299385u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L50dcc8;
L50dcc3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5299400u,5299395u);r4=p;pc=t;goto out;}
L50dcc8:steps+=3;
r0=LD(u32,4,(96u+r6),5299400u);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5299410u,5299405u);r4=p;pc=t;goto out;}
L50dcd2:steps+=10;
r2=LD(u32,4,(0u+r6),5299410u);
r2=LD(u32,4,(248u+r2),5299412u);
r0=(160u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5299425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299426u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299431u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5299436u,5299434u);r4=p;pc=t;goto out;}
L50dcec:steps+=4;
r1=LD(u32,4,(248u+r6),5299436u);
r0=LD(u32,4,(0u+r1),5299442u);
r2=LD(u32,4,(4u+r0),5299444u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5299449u,5299447u);r4=p;pc=t;goto out;}
L50dcf9:steps+=6;
r1=LD(u32,4,(248u+r6),5299449u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(0u+r1),5299457u);
r2=LD(u32,4,(16u+r0),5299459u);
ST(u32,4,(12u+r4),r3,5299462u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5299468u,5299466u);r4=p;pc=t;goto out;}
L50dd0c:steps+=3;
r3=r0;
{u32 x=r3,y=(LD(u32,4,(12u+r4),5299470u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(300u+r6),5299474u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L50dd18:steps+=3;
r1=LD(u32,4,(252u+r6),5299480u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5299493u,5299488u);r4=p;pc=t;goto out;}
L50dd25:steps+=3;
r1=LD(u32,4,(96u+r6),5299493u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dd39;
L50dd2c:steps+=5;
r0=LD(u32,4,(100u+r6),5299500u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50dd3e;
L50dd39:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5299518u,5299513u);r4=p;pc=t;goto out;}
L50dd3e:steps+=4;
r0=LD(u32,4,(96u+r6),5299518u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5299531u,5299526u);r4=p;pc=t;goto out;}
L50dd4b:steps+=21;
r0=LD(u32,4,(284u+r6),5299531u);
r1=LD(u32,4,(268u+r6),5299537u);
r2=(2u+r1+(r0<<0));
ST(u32,4,(32u+r4),r2,5299547u);
r2=LD(u32,4,(56u+r6),5299551u);
{u32 x=r2,y=(LD(u32,4,(292u+r6),5299554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r3,5299560u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(252u+r6),5299566u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(276u+r6),5299574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5299580u);
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,5299585u);
r2=LD(u32,4,(256u+r6),5299589u);
ST(u32,4,(44u+r4),0u,5299595u);
ST(u32,4,(12u+r4),r0,5299603u);
r0=LD(u32,4,(0u+r1),5299607u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5299609u);r4=p;}
r2=LD(u32,4,(24u+r0),5299610u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5299615u,5299613u);r4=p;pc=t;goto out;}
L50dd9f:steps+=11;
{u32 x=r0,y=(LD(u32,4,(260u+r6),5299615u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5299621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299625u);r4=p;}
r0=(216u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299632u);r4=p;}
r0=LD(u32,4,(256u+r2),5299633u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299644u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5299649u,5299647u);r4=p;pc=t;goto out;}
L50ddc1:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(208u+r6),5299651u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50de33;
L50ddcc:steps+=2;
{u32 x=LD(u32,4,(244u+r6),5299660u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50de33;
L50ddd5:steps+=4;
r1=LD(u32,4,(248u+r6),5299669u);
r2=LD(u32,4,(0u+r1),5299675u);
r0=LD(u32,4,(24u+r2),5299677u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5299682u,5299680u);r4=p;pc=t;goto out;}
L50dde2:steps+=4;
r1=LD(u32,4,(248u+r6),5299682u);
r3=(8u+r3+(r0<<0));
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5299699u,5299694u);r4=p;pc=t;goto out;}
L50ddf3:steps+=3;
r0=LD(u32,4,(96u+r6),5299699u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50de07;
L50ddfa:steps+=5;
r1=LD(u32,4,(100u+r6),5299706u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50de0c;
L50de07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5299724u,5299719u);r4=p;pc=t;goto out;}
L50de0c:steps+=4;
r0=LD(u32,4,(96u+r6),5299724u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5299737u,5299732u);r4=p;pc=t;goto out;}
L50de19:steps+=10;
r2=LD(u32,4,(0u+r6),5299737u);
r2=LD(u32,4,(248u+r2),5299739u);
r0=(188u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299751u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5299752u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299753u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299758u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5299763u,5299761u);r4=p;pc=t;goto out;}
L50de33:steps+=6;
{u32 x=LD(u32,4,r4,5299763u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5299764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5299765u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5299768u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5299769u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50de40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299776u:goto L50de40;
case 5299790u:goto L50de4e;
case 5299800u:goto L50de58;
case 5299810u:goto L50de62;
case 5299820u:goto L50de6c;
case 5299830u:goto L50de76;
default:goto out_flags;}
L50de40:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299777u);r4=p;}
r7=LD(u32,4,(12u+r4),5299778u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299782u);r4=p;}
r6=r1;
{u32 t=5255168u,p=r4-4;ST(u32,4,p,5299790u,5299785u);r4=p;pc=t;goto out;}
L50de4e:steps+=3;
r0=LD(u32,4,(148u+r6),5299790u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50de62;
L50de58:steps+=5;
r2=LD(u32,4,(0u+r7),5299800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299802u);r4=p;}
r0=LD(u32,4,(12u+r2),5299803u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5299810u,5299808u);r4=p;pc=t;goto out;}
L50de62:steps+=3;
r6=LD(u32,4,(152u+r6),5299810u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50de76;
L50de6c:steps+=5;
r2=LD(u32,4,(0u+r7),5299820u);
r0=LD(u32,4,(12u+r2),5299822u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299825u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5299830u,5299828u);r4=p;pc=t;goto out;}
L50de76:steps+=3;
{u32 x=LD(u32,4,r4,5299830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5299831u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5299832u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50de80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299840u:goto L50de80;
case 5299854u:goto L50de8e;
case 5299864u:goto L50de98;
case 5299874u:goto L50dea2;
case 5299884u:goto L50deac;
case 5299894u:goto L50deb6;
default:goto out_flags;}
L50de80:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299840u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299841u);r4=p;}
r7=LD(u32,4,(12u+r4),5299842u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299846u);r4=p;}
r6=r1;
{u32 t=5255280u,p=r4-4;ST(u32,4,p,5299854u,5299849u);r4=p;pc=t;goto out;}
L50de8e:steps+=3;
r0=LD(u32,4,(148u+r6),5299854u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dea2;
L50de98:steps+=5;
r2=LD(u32,4,(0u+r7),5299864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299866u);r4=p;}
r0=LD(u32,4,(16u+r2),5299867u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5299874u,5299872u);r4=p;pc=t;goto out;}
L50dea2:steps+=3;
r6=LD(u32,4,(152u+r6),5299874u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50deb6;
L50deac:steps+=5;
r2=LD(u32,4,(0u+r7),5299884u);
r0=LD(u32,4,(16u+r2),5299886u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299889u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5299894u,5299892u);r4=p;pc=t;goto out;}
L50deb6:steps+=3;
{u32 x=LD(u32,4,r4,5299894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5299895u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5299896u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50dec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299904u:goto L50dec0;
case 5299917u:goto L50decd;
case 5299929u:goto L50ded9;
case 5299939u:goto L50dee3;
case 5299951u:goto L50deef;
default:goto out_flags;}
L50dec0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299904u);r4=p;}
r6=r1;
r0=LD(u32,4,(148u+r6),5299907u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ded9;
L50decd:steps+=6;
r1=LD(u32,4,(16u+r6),5299917u);
r2=LD(u32,4,(0u+r1),5299920u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299923u);r4=p;}
r0=LD(u32,4,(56u+r2),5299924u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5299929u,5299927u);r4=p;pc=t;goto out;}
L50ded9:steps+=3;
r0=LD(u32,4,(152u+r6),5299929u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50deef;
L50dee3:steps+=6;
r1=LD(u32,4,(16u+r6),5299939u);
r2=LD(u32,4,(0u+r1),5299942u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299945u);r4=p;}
r0=LD(u32,4,(56u+r2),5299946u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5299951u,5299949u);r4=p;pc=t;goto out;}
L50deef:steps+=2;
{u32 x=LD(u32,4,r4,5299951u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5299952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50df00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299968u:goto L50df00;
case 5300002u:goto L50df22;
case 5300016u:goto L50df30;
case 5300029u:goto L50df3d;
case 5300150u:goto L50dfb6;
case 5300190u:goto L50dfde;
case 5300198u:goto L50dfe6;
case 5300202u:goto L50dfea;
case 5300286u:goto L50e03e;
default:goto out_flags;}
L50df00:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299968u);r4=p;}
r0=LD(u32,4,(20u+r4),5299969u);
r2=LD(u32,4,(12u+r4),5299973u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5299977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5299978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5299979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5299980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299981u);r4=p;}
r0=LD(u32,4,(28u+r4),5299982u);
r6=r1;
r1=LD(u32,4,(36u+r4),5299988u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299992u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5299993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299994u);r4=p;}
r1=r6;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,5300002u,5299997u);r4=p;pc=t;goto out;}
L50df22:steps+=3;
r0=LD(u32,4,(148u+r6),5300002u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e03e;
L50df30:steps+=2;
{u32 x=LD(u32,4,(152u+r6),5300016u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dfe6;
L50df3d:steps+=35;
r5=LD(u32,4,(332u+r6),5300029u);
r1=LD(u32,4,(268u+r6),5300035u);
r2=LD(u32,4,(284u+r6),5300041u);
r0=r5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),5300053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(264u+r6),5300059u);
{u32 x=r0,y=(LD(u32,4,(276u+r6),5300065u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5300071u);r4=p;}
{u32 x=r0,y=(LD(u32,4,(56u+r6),5300072u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(328u+r6),5300079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(148u+r6),5300090u);
r2=LD(u32,4,(0u+r0),5300096u);
r0=LD(u32,4,(60u+r6),5300098u);
{u32 x=r0,y=(LD(u32,4,(296u+r6),5300101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r2),5300107u);
{u32 x=r0,y=(LD(u32,4,(280u+r6),5300113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(LD(u32,4,(52u+r6),5300121u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5300124u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300127u);r4=p;}
r0=LD(u32,4,(48u+r6),5300128u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(284u+r6),5300133u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r6),5300139u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300147u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5300150u,5300148u);r4=p;pc=t;goto out;}
L50dfb6:steps+=13;
r0=LD(u32,4,(148u+r6),5300150u);
r1=LD(u32,4,(152u+r6),5300156u);
r2=LD(u32,4,(0u+r1),5300162u);
r2=LD(u32,4,(160u+r2),5300164u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5300170u);r4=p;}
r3=LD(u32,4,(52u+r0),5300171u);
r0=LD(u32,4,(48u+r0),5300174u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5300177u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(328u+r6),5300180u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5300186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300187u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5300190u,5300188u);r4=p;pc=t;goto out;}
L50dfde:steps+=6;
{u32 x=LD(u32,4,r4,5300190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5300191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5300192u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5300193u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5300194u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5300195u);r4+=20;goto out;}
L50dfe6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e03e;
L50dfea:steps+=24;
r5=LD(u32,4,(56u+r6),5300202u);
{u32 x=r5,y=(LD(u32,4,(292u+r6),5300205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(268u+r6),5300211u);
{u32 x=r5,y=(LD(u32,4,(276u+r6),5300217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(264u+r6),5300223u);
r2=LD(u32,4,(284u+r6),5300229u);
r1=LD(u32,4,(148u+r6),5300235u);
r3=LD(u32,4,(0u+r1),5300241u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300247u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5300248u);r4=p;}
r5=LD(u32,4,(60u+r6),5300249u);
{u32 x=r5,y=(LD(u32,4,(296u+r6),5300252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(280u+r6),5300258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(52u+r6),5300264u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(48u+r6),5300269u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r3),5300276u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5300282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300283u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5300286u,5300284u);r4=p;pc=t;goto out;}
L50e03e:steps+=6;
{u32 x=LD(u32,4,r4,5300286u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5300287u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5300288u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5300289u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5300290u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5300291u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300304u:goto L50e050;
case 5300314u:goto L50e05a;
case 5300327u:goto L50e067;
case 5300354u:goto L50e082;
default:goto out_flags;}
L50e050:steps+=4;
{u32 x=LD(u32,4,(16u+r4),5300304u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5300309u);r4=p;}
r6=r1;
if(!zf)goto L50e082;
L50e05a:steps+=4;
r0=LD(u32,4,(16u+r6),5300314u);
r1=LD(u32,4,(92u+r0),5300317u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5300320u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5300327u,5300322u);r4=p;pc=t;goto out;}
L50e067:steps+=5;
r1=LD(u32,4,(8u+r4),5300327u);
r2=LD(u32,4,(12u+r4),5300331u);
ST(u8,1,(304u+r6),1u,5300335u);
ST(u32,4,(308u+r6),r1,5300342u);
ST(u32,4,(312u+r6),r2,5300348u);
L50e082:steps+=2;
{u32 x=LD(u32,4,r4,5300354u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5300355u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300368u:goto L50e090;
case 5300382u:goto L50e09e;
case 5300421u:goto L50e0c5;
case 5300428u:goto L50e0cc;
case 5300450u:goto L50e0e2;
case 5300462u:goto L50e0ee;
case 5300467u:goto L50e0f3;
case 5300474u:goto L50e0fa;
case 5300496u:goto L50e110;
case 5300508u:goto L50e11c;
case 5300545u:goto L50e141;
case 5300553u:goto L50e149;
case 5300563u:goto L50e153;
case 5300569u:goto L50e159;
case 5300573u:goto L50e15d;
case 5300591u:goto L50e16f;
case 5300599u:goto L50e177;
case 5300609u:goto L50e181;
case 5300615u:goto L50e187;
case 5300627u:goto L50e193;
case 5300631u:goto L50e197;
default:goto out_flags;}
L50e090:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5300368u);r4=p;}
{u32 x=LD(u8,1,(304u+r1),5300369u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e197;
L50e09e:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5300382u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5300383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5300384u);r4=p;}
r6=LD(u32,4,(48u+r1),5300385u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5300388u);r4=p;}
r7=LD(u32,4,(52u+r1),5300389u);
r0=r6;
{u32 x=r0,y=(LD(u32,4,(308u+r1),5300394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 x=r2,y=(LD(u32,4,(312u+r1),5300402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5300408u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),5300412u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50e0cc;
L50e0c5:steps+=2;
r0=4294967288u;
goto L50e0ee;
L50e0cc:steps+=8;
r5=LD(u32,4,(16u+r1),5300428u);
r5=LD(u32,4,(56u+r5),5300431u);
r3=LD(u32,4,(56u+r1),5300434u);
ST(u32,4,(16u+r4),r5,5300437u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50e0ee;
L50e0e2:steps+=4;
r3=LD(u32,4,(56u+r1),5300450u);
r0=LD(u32,4,(16u+r4),5300453u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50e0ee:steps+=2;
{u32 x=r2,y=(4294967288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50e0fa;
L50e0f3:steps+=2;
r2=4294967288u;
goto L50e11c;
L50e0fa:steps+=8;
r5=LD(u32,4,(16u+r1),5300474u);
r5=LD(u32,4,(60u+r5),5300477u);
r3=LD(u32,4,(60u+r1),5300480u);
ST(u32,4,(16u+r4),r5,5300483u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50e11c;
L50e110:steps+=4;
r3=LD(u32,4,(60u+r1),5300496u);
r2=LD(u32,4,(16u+r4),5300499u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L50e11c:steps+=11;
r3=LD(u32,4,(24u+r4),5300508u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(28u+r4),5300516u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=8u;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(308u+r1),r6,5300531u);
ST(u32,4,(312u+r1),r7,5300537u);
if(!(sf^of))goto L50e149;
L50e141:steps+=2;
ST(u32,4,(308u+r1),r5,5300545u);
goto L50e159;
L50e149:steps+=4;
r3=LD(u32,4,(56u+r1),5300553u);
{u32 x=r3,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50e159;
L50e153:steps+=1;
ST(u32,4,(308u+r1),r3,5300563u);
L50e159:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50e177;
L50e15d:steps+=6;
r6=LD(u32,4,(0u+r1),5300573u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5300575u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300576u);r4=p;}
r0=LD(u32,4,(164u+r6),5300577u);
ST(u32,4,(312u+r1),r5,5300583u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5300591u,5300589u);r4=p;pc=t;goto out;}
L50e16f:steps+=6;
{u32 x=LD(u32,4,r4,5300591u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5300592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5300593u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5300594u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5300595u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5300596u);r4+=12;goto out;}
L50e177:steps+=4;
r6=LD(u32,4,(60u+r1),5300599u);
{u32 x=r6,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50e187;
L50e181:steps+=1;
ST(u32,4,(312u+r1),r6,5300609u);
L50e187:steps+=5;
r6=LD(u32,4,(0u+r1),5300615u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5300617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300618u);r4=p;}
r0=LD(u32,4,(164u+r6),5300619u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5300627u,5300625u);r4=p;pc=t;goto out;}
L50e193:steps+=4;
{u32 x=LD(u32,4,r4,5300627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5300628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5300629u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5300630u);r4+=4;r3=x;}
L50e197:steps+=2;
{u32 x=LD(u32,4,r4,5300631u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5300632u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300640u:goto L50e1a0;
case 5300652u:goto L50e1ac;
case 5300665u:goto L50e1b9;
case 5300672u:goto L50e1c0;
default:goto out_flags;}
L50e1a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5300640u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(304u+r6),5300643u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e1c0;
L50e1ac:steps+=4;
r0=LD(u32,4,(16u+r6),5300652u);
r1=LD(u32,4,(92u+r0),5300655u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5300658u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5300665u,5300660u);r4=p;pc=t;goto out;}
L50e1b9:steps+=1;
ST(u8,1,(304u+r6),0u,5300665u);
L50e1c0:steps+=2;
{u32 x=LD(u32,4,r4,5300672u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5300673u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300688u:goto L50e1d0;
default:goto out_flags;}
L50e1d0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(320u+r1),5300688u)))<<0)&255u);
{pc=LD(u32,4,r4,5300694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300704u:goto L50e1e0;
case 5300720u:goto L50e1f0;
case 5300738u:goto L50e202;
case 5300742u:goto L50e206;
case 5300748u:goto L50e20c;
case 5300760u:goto L50e218;
case 5300767u:goto L50e21f;
case 5300790u:goto L50e236;
default:goto out_flags;}
L50e1e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5300704u);r4=p;}
r6=r1;
goto L50e1f0;
L50e1f0:steps+=5;
r1=LD(u32,4,(7893360u),5300720u);
r0=LD(u32,4,(0u+r1),5300726u);
r2=LD(u32,4,(380u+r0),5300728u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5300734u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5300738u,5300736u);r4=p;pc=t;goto out;}
L50e202:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e218;
L50e206:steps+=2;
{u32 x=LD(u32,4,(16u+r6),5300742u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e218;
L50e20c:steps+=2;
{u32 x=LD(u32,4,(324u+r6),5300748u),y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5300720u;goto out_flags;}goto L50e1f0;}
L50e218:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5300760u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e236;
L50e21f:steps+=6;
r1=LD(u32,4,(7893360u),5300767u);
r0=LD(u32,4,(0u+r1),5300773u);
r2=LD(u32,4,(316u+r6),5300775u);
r0=LD(u32,4,(308u+r0),5300781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5300787u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5300790u,5300788u);r4=p;pc=t;goto out;}
L50e236:steps+=3;
r0=LD(u32,4,(324u+r6),5300790u);
{u32 x=LD(u32,4,r4,5300796u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5300797u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300800u:goto L50e240;
case 5300812u:goto L50e24c;
case 5300820u:goto L50e254;
case 5300840u:goto L50e268;
case 5300841u:goto L50e269;
default:goto out_flags;}
L50e240:steps+=3;
r2=LD(u32,4,(4u+r4),5300800u);
{u32 x=r2,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e254;
L50e24c:steps+=2;
{u32 x=r2,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e269;
L50e254:steps+=9;
r0=LD(u32,4,(4u+r1),5300820u);
r1=LD(u32,4,(180u+r1),5300823u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5300829u);r4=p;}
r6=LD(u32,4,(0u+r0),5300830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5300832u);r4=p;}
r2=LD(u32,4,(0u+r6),5300833u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5300835u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5300840u,5300838u);r4=p;pc=t;goto out;}
L50e268:steps+=1;
{u32 x=LD(u32,4,r4,5300840u);r4+=4;r6=x;}
L50e269:steps+=1;
{pc=LD(u32,4,r4,5300841u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300848u:goto L50e270;
case 5300862u:goto L50e27e;
case 5300870u:goto L50e286;
case 5300895u:goto L50e29f;
case 5300896u:goto L50e2a0;
default:goto out_flags;}
L50e270:steps+=4;
r2=LD(u32,4,(4u+r4),5300848u);
{u32 x=r2,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(zf)goto L50e286;
L50e27e:steps+=2;
{u32 x=r2,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e2a0;
L50e286:steps+=9;
r1=LD(u32,4,(4u+r0),5300870u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5300873u);r4=p;}
ST(u32,4,(188u+r0),r2,5300874u);
r6=LD(u32,4,(0u+r1),5300880u);
r0=LD(u32,4,(180u+r0),5300882u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5300888u);r4=p;}
r2=LD(u32,4,(4u+r6),5300889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300892u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5300895u,5300893u);r4=p;pc=t;goto out;}
L50e29f:steps+=1;
{u32 x=LD(u32,4,r4,5300895u);r4+=4;r6=x;}
L50e2a0:steps+=1;
{pc=LD(u32,4,r4,5300896u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300912u:goto L50e2b0;
case 5300962u:goto L50e2e2;
case 5301030u:goto L50e326;
default:goto out_flags;}
L50e2b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5300912u);r4=p;}
{u32 x=7133736u,p=r4-4;ST(u32,4,p,x,5300914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5300919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300925u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5300926u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5300927u);r4=p;}
r0=LD(u32,4,(7721152u),5300928u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300935u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5300940u);
r6=LD(u32,4,(28u+r4),5300946u);
r0=LD(u32,4,(36u+r4),5300950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300954u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5300955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5300956u);r4=p;}
{u32 t=5293104u,p=r4-4;ST(u32,4,p,5300962u,5300957u);r4=p;pc=t;goto out;}
L50e2e2:steps+=15;
r2=LD(u32,4,(32u+r4),5300962u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5300968u);
ST(u32,4,(304u+r6),r0,5300972u);
ST(u32,4,(300u+r6),r0,5300978u);
r0=1u;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5300989u);r4=p;}
{u32 x=7736472u,p=r4-4;ST(u32,4,p,x,5300991u);r4=p;}
r1=r6;
ST(u32,4,(0u+r6),7364348u,5300998u);
ST(u32,4,(288u+r6),r2,5301004u);
ST(u32,4,(296u+r6),r0,5301010u);
ST(u32,4,(292u+r6),r0,5301016u);
ST(u8,1,(124u+r6),((r0>>0)&255u),5301022u);
{u32 t=5262992u,p=r4-4;ST(u32,4,p,5301030u,5301025u);r4=p;pc=t;goto out;}
L50e326:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5301032u);
ST(u32,4,(0u+X->fs),r1,5301036u);
{u32 x=LD(u32,4,r4,5301043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5301044u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5301048u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301056u:goto L50e340;
case 5301124u:goto L50e384;
case 5301132u:goto L50e38c;
case 5301141u:goto L50e395;
case 5301162u:goto L50e3aa;
case 5301170u:goto L50e3b2;
case 5301178u:goto L50e3ba;
case 5301185u:goto L50e3c1;
case 5301202u:goto L50e3d2;
case 5301216u:goto L50e3e0;
case 5301246u:goto L50e3fe;
case 5301248u:goto L50e400;
case 5301250u:goto L50e402;
case 5301271u:goto L50e417;
case 5301280u:goto L50e420;
case 5301292u:goto L50e42c;
case 5301304u:goto L50e438;
case 5301308u:goto L50e43c;
case 5301330u:goto L50e452;
case 5301371u:goto L50e47b;
case 5301376u:goto L50e480;
case 5301381u:goto L50e485;
case 5301389u:goto L50e48d;
case 5301397u:goto L50e495;
case 5301434u:goto L50e4ba;
case 5301446u:goto L50e4c6;
case 5301450u:goto L50e4ca;
case 5301468u:goto L50e4dc;
case 5301487u:goto L50e4ef;
case 5301505u:goto L50e501;
case 5301551u:goto L50e52f;
case 5301553u:goto L50e531;
case 5301562u:goto L50e53a;
case 5301579u:goto L50e54b;
case 5301601u:goto L50e561;
case 5301608u:goto L50e568;
case 5301654u:goto L50e596;
case 5301663u:goto L50e59f;
case 5301665u:goto L50e5a1;
case 5301670u:goto L50e5a6;
case 5301704u:goto L50e5c8;
case 5301717u:goto L50e5d5;
case 5301736u:goto L50e5e8;
case 5301753u:goto L50e5f9;
case 5301760u:goto L50e600;
case 5301782u:goto L50e616;
case 5301796u:goto L50e624;
case 5301804u:goto L50e62c;
case 5301810u:goto L50e632;
case 5301817u:goto L50e639;
case 5301819u:goto L50e63b;
case 5301827u:goto L50e643;
case 5301835u:goto L50e64b;
case 5301863u:goto L50e667;
case 5301890u:goto L50e682;
case 5301924u:goto L50e6a4;
case 5301942u:goto L50e6b6;
case 5301980u:goto L50e6dc;
case 5301987u:goto L50e6e3;
case 5302013u:goto L50e6fd;
default:goto out_flags;}
L50e340:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5301056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5301062u);r4=p;}
{u32 x=7095563u,p=r4-4;ST(u32,4,p,x,5301064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5301069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301075u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5301079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5301080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5301081u);r4=p;}
r0=LD(u32,4,(7721152u),5301082u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301089u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,5301094u);
r6=r1;
ST(u32,4,(24u+r4),r6,5301102u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(257u+r6),5301108u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5301114u);
if(!zf)goto L50e6fd;
L50e384:steps+=2;
{u32 x=LD(u32,4,(288u+r6),5301124u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e3aa;
L50e38c:steps+=3;
r0=LD(u32,4,(8u+r5),5301132u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301135u);r4=p;}
{u32 t=5293776u,p=r4-4;ST(u32,4,p,5301141u,5301136u);r4=p;pc=t;goto out;}
L50e395:steps+=9;
r1=LD(u32,4,(64u+r4),5301141u);
ST(u32,4,(0u+X->fs),r1,5301145u);
{u32 x=LD(u32,4,r4,5301152u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5301153u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5301154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5301155u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5301158u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5301159u);r4+=8;goto out;}
L50e3aa:steps+=2;
{u32 x=LD(u32,4,(172u+r6),5301162u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e420;
L50e3b2:steps+=2;
{u32 x=LD(u32,4,(160u+r6),5301170u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50e420;
L50e3ba:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5301178u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5301185u,5301180u);r4=p;pc=t;goto out;}
L50e3c1:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r7,5301190u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,5301196u);
if(zf)goto L50e400;
L50e3d2:steps+=3;
{u32 x=7362700u,p=r4-4;ST(u32,4,p,x,5301202u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5301216u,5301211u);r4=p;pc=t;goto out;}
L50e3e0:steps+=9;
r1=LD(u32,4,(16u+r6),5301216u);
r2=LD(u32,4,(92u+r1),5301219u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5301222u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5301224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301226u);r4=p;}
r2=(44u+r4);
r0=r7;
ST(u32,4,(32u+r4),1u,5301233u);
{u32 t=5220064u,p=r4-4;ST(u32,4,p,5301246u,5301241u);r4=p;pc=t;goto out;}
L50e3fe:steps+=1;
goto L50e402;
L50e400:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50e402:steps+=4;
{u32 x=LD(u8,1,(20u+r4),5301250u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),4294967295u,5301255u);
ST(u32,4,(172u+r6),r0,5301263u);
if(zf)goto L50e420;
L50e417:steps+=2;
r1=(32u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5301280u,5301275u);r4=p;pc=t;goto out;}
L50e420:steps+=4;
r0=LD(u32,4,(0u+r6),5301280u);
r2=LD(u32,4,(288u+r0),5301282u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5301292u,5301290u);r4=p;pc=t;goto out;}
L50e42c:steps+=3;
{u32 x=LD(u32,4,(200u+r6),5301292u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),5301298u);
if(!zf)goto L50e480;
L50e438:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e452;
L50e43c:steps+=6;
r0=LD(u32,4,(296u+r6),5301308u);
r1=LD(u32,4,(292u+r6),5301314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301320u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5301321u);r4=p;}
r1=LD(u32,4,(8u+r5),5301322u);
{u32 t=5144864u,p=r4-4;ST(u32,4,p,5301330u,5301325u);r4=p;pc=t;goto out;}
L50e452:steps+=11;
r0=LD(u32,4,(60u+r6),5301330u);
r1=LD(u32,4,(8u+r5),5301333u);
r2=LD(u32,4,(56u+r6),5301336u);
ST(u32,4,(32u+r4),r3,5301339u);
ST(u32,4,(36u+r4),r3,5301343u);
ST(u32,4,(44u+r4),r0,5301347u);
r0=LD(u32,4,(288u+r6),5301351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5301357u);r4=p;}
r3=(36u+r4);
ST(u32,4,(44u+r4),r2,5301362u);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,5301371u,5301366u);r4=p;pc=t;goto out;}
L50e47b:steps+=1;
goto L50e616;
L50e480:steps+=2;
{u32 x=LD(u8,1,(86u+r6),5301376u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e4ba;
L50e485:steps+=2;
{u32 x=LD(u32,4,(248u+r6),5301381u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50e4ba;
L50e48d:steps+=2;
{u32 x=LD(u32,4,(252u+r6),5301389u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50e4ba;
L50e495:steps+=11;
r2=LD(u32,4,(56u+r6),5301397u);
r0=LD(u32,4,(60u+r6),5301400u);
r1=LD(u32,4,(288u+r6),5301403u);
ST(u32,4,(40u+r4),r2,5301409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5301413u);r4=p;}
r2=(240u+r6);
ST(u32,4,(48u+r4),r0,5301420u);
r0=LD(u32,4,(8u+r5),5301424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301428u);r4=p;}
goto L50e5e8;
L50e4ba:steps+=4;
r2=LD(u32,4,(0u+r6),5301434u);
r0=LD(u32,4,(288u+r2),5301436u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5301446u,5301444u);r4=p;pc=t;goto out;}
L50e4c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e4dc;
L50e4ca:steps+=4;
r1=LD(u32,4,(56u+r6),5301450u);
ST(u32,4,(40u+r4),r1,5301453u);
r1=(224u+r6);
goto L50e5d5;
L50e4dc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5301468u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5301468u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5301470u;if(X->exec(X->cpu,14,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5301470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5301476u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5301476u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50e5a1;
L50e4ef:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5301487u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5301487u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r5),5301489u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5301492u;if(X->exec(X->cpu,14,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5301492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5301498u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5301498u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e531;
L50e501:steps+=13;
r0=LD(u32,4,(56u+r6),5301505u);
r2=LD(u32,4,(288u+r6),5301508u);
r1=LD(u32,4,(60u+r6),5301514u);
ST(u32,4,(40u+r4),r0,5301517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301521u);r4=p;}
r0=(192u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301528u);r4=p;}
ST(u32,4,(40u+r4),r3,5301529u);
ST(u32,4,(44u+r4),r3,5301533u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5301537u);r4=p;}
r3=(44u+r4);
ST(u32,4,(56u+r4),r1,5301542u);
{u32 t=5145040u,p=r4-4;ST(u32,4,p,5301551u,5301546u);r4=p;pc=t;goto out;}
L50e52f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L50e531:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5301553u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5301562u,5301557u);r4=p;pc=t;goto out;}
L50e53a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5301562u;if(X->exec(X->cpu,3,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5301562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5301568u;if(X->exec(X->cpu,17,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5301568u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5301579u,5301574u);r4=p;pc=t;goto out;}
L50e54b:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301579u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5301585u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5301601u,5301596u);r4=p;pc=t;goto out;}
L50e561:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5301608u,5301603u);r4=p;pc=t;goto out;}
L50e568:steps+=13;
r1=LD(u32,4,(56u+r6),5301608u);
r0=LD(u32,4,(288u+r6),5301611u);
r2=LD(u32,4,(60u+r6),5301617u);
ST(u32,4,(40u+r4),r1,5301620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301624u);r4=p;}
r1=(208u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5301631u);r4=p;}
ST(u32,4,(40u+r4),r3,5301632u);
ST(u32,4,(44u+r4),r3,5301636u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5301640u);r4=p;}
r3=(44u+r4);
ST(u32,4,(56u+r4),r2,5301645u);
{u32 t=5145040u,p=r4-4;ST(u32,4,p,5301654u,5301649u);r4=p;pc=t;goto out;}
L50e596:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5301654u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5301663u,5301658u);r4=p;pc=t;goto out;}
L50e59f:steps+=1;
goto L50e5f9;
L50e5a1:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5301665u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e5c8;
L50e5a6:steps+=11;
r2=LD(u32,4,(56u+r6),5301670u);
r0=LD(u32,4,(60u+r6),5301673u);
r1=LD(u32,4,(288u+r6),5301676u);
ST(u32,4,(40u+r4),r2,5301682u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5301686u);r4=p;}
r2=(208u+r6);
ST(u32,4,(48u+r4),r0,5301693u);
r0=LD(u32,4,(8u+r5),5301697u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301701u);r4=p;}
goto L50e5e8;
L50e5c8:steps+=3;
r1=LD(u32,4,(56u+r6),5301704u);
ST(u32,4,(40u+r4),r1,5301707u);
r1=(192u+r6);
L50e5d5:steps+=7;
r0=LD(u32,4,(288u+r6),5301717u);
r2=LD(u32,4,(60u+r6),5301723u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301726u);r4=p;}
ST(u32,4,(48u+r4),r2,5301727u);
r2=LD(u32,4,(8u+r5),5301731u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5301734u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301735u);r4=p;}
L50e5e8:steps+=4;
ST(u32,4,(44u+r4),r3,5301736u);
ST(u32,4,(48u+r4),r3,5301740u);
r3=(44u+r4);
{u32 t=5145040u,p=r4-4;ST(u32,4,p,5301753u,5301748u);r4=p;pc=t;goto out;}
L50e5f9:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5301753u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e616;
L50e600:steps+=6;
r0=LD(u32,4,(296u+r6),5301760u);
r1=LD(u32,4,(292u+r6),5301766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301772u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5301773u);r4=p;}
r1=LD(u32,4,(8u+r5),5301774u);
{u32 t=5144864u,p=r4-4;ST(u32,4,p,5301782u,5301777u);r4=p;pc=t;goto out;}
L50e616:steps+=3;
r1=LD(u32,4,(172u+r6),5301782u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e6dc;
L50e624:steps+=2;
r0=LD(u32,4,(8u+r5),5301796u);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5301804u,5301799u);r4=p;pc=t;goto out;}
L50e62c:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5301804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e639;
L50e632:steps+=2;
r7=1u;
goto L50e63b;
L50e639:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L50e63b:steps+=2;
{u32 x=r6,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4423824u,p=r4-4;ST(u32,4,p,5301827u,5301822u);r4=p;pc=t;goto out;}
L50e643:steps+=2;
r1=LD(u32,4,(8u+r5),5301827u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5301835u,5301830u);r4=p;pc=t;goto out;}
L50e64b:steps+=8;
r6=LD(u32,4,(24u+r4),5301835u);
r1=LD(u32,4,(172u+r6),5301839u);
r2=LD(u32,4,(0u+r1),5301845u);
r0=(140u+r6);
ST(u32,4,(20u+r4),r0,5301853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301857u);r4=p;}
r0=LD(u32,4,(28u+r2),5301858u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5301863u,5301861u);r4=p;pc=t;goto out;}
L50e667:steps+=11;
r1=LD(u32,4,(56u+r6),5301863u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r1=LD(u32,4,(172u+r6),5301870u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5301879u);
r3=r0;
r0=LD(u32,4,(4u+r2),5301883u);
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=r0,p=r4-4;ST(u32,4,p,5301890u,5301888u);r4=p;pc=t;goto out;}
L50e682:steps+=12;
r7=LD(u32,4,(60u+r6),5301890u);
r1=r0;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5301900u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5301900u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(172u+r6),5301911u);
r2=LD(u32,4,(0u+r1),5301917u);
r0=LD(u32,4,(8u+r2),5301919u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5301924u,5301922u);r4=p;pc=t;goto out;}
L50e6a4:steps+=6;
r1=LD(u32,4,(172u+r6),5301924u);
r2=LD(u32,4,(0u+r1),5301930u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4u+r2),5301934u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5301942u,5301940u);r4=p;pc=t;goto out;}
L50e6b6:steps+=14;
r1=LD(u32,4,(304u+r6),5301942u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(300u+r6),5301953u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5301963u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5301967u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5301971u);r4=p;}
r0=LD(u32,4,(8u+r5),5301972u);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5301980u,5301975u);r4=p;pc=t;goto out;}
L50e6dc:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5301980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e6fd;
L50e6e3:steps+=8;
r1=LD(u32,4,(296u+r6),5301987u);
r2=LD(u32,4,(292u+r6),5301993u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5302001u);r4=p;}
r1=LD(u32,4,(8u+r5),5302002u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5302007u);r4=p;}
{u32 t=5144864u,p=r4-4;ST(u32,4,p,5302013u,5302008u);r4=p;pc=t;goto out;}
L50e6fd:steps+=9;
r1=LD(u32,4,(64u+r4),5302013u);
ST(u32,4,(0u+X->fs),r1,5302017u);
{u32 x=LD(u32,4,r4,5302024u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5302025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5302026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5302027u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5302030u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5302031u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302048u:goto L50e720;
case 5302089u:goto L50e749;
case 5302110u:goto L50e75e;
case 5302134u:goto L50e776;
case 5302138u:goto L50e77a;
case 5302140u:goto L50e77c;
case 5302154u:goto L50e78a;
case 5302164u:goto L50e794;
default:goto out_flags;}
L50e720:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5302048u);r4=p;}
{u32 x=7062139u,p=r4-4;ST(u32,4,p,x,5302050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5302055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5302062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302063u);r4=p;}
r0=LD(u32,4,(7721152u),5302064u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302071u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5302076u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5302082u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5302089u,5302084u);r4=p;pc=t;goto out;}
L50e749:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r6,5302094u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5302100u);
if(zf)goto L50e77a;
L50e75e:steps+=5;
r0=LD(u32,4,(28u+r4),5302110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302114u);r4=p;}
ST(u32,4,(4u+r6),0u,5302115u);
ST(u32,4,(8u+r6),1u,5302122u);
{u32 t=7030272u,p=r4-4;ST(u32,4,p,5302134u,5302129u);r4=p;pc=t;goto out;}
L50e776:steps+=2;
ST(u32,4,(0u+r6),r0,5302134u);
goto L50e77c;
L50e77a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L50e77c:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),4294967295u,5302142u);
ST(u32,4,(0u+r3),r6,5302150u);
if(!zf)goto L50e794;
L50e78a:steps+=2;
{u32 x=2147942414u,p=r4-4;ST(u32,4,p,x,5302154u);r4=p;}
{u32 t=7031024u,p=r4-4;ST(u32,4,p,5302164u,5302159u);r4=p;pc=t;goto out;}
L50e794:steps+=7;
r0=r3;
r1=LD(u32,4,(12u+r4),5302166u);
ST(u32,4,(0u+X->fs),r1,5302170u);
{u32 x=LD(u32,4,r4,5302177u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5302178u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5302182u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302192u:goto L50e7b0;
case 5302237u:goto L50e7dd;
case 5302258u:goto L50e7f2;
case 5302279u:goto L50e807;
case 5302285u:goto L50e80d;
case 5302289u:goto L50e811;
case 5302299u:goto L50e81b;
case 5302301u:goto L50e81d;
case 5302303u:goto L50e81f;
case 5302318u:goto L50e82e;
case 5302328u:goto L50e838;
default:goto out_flags;}
L50e7b0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5302192u);r4=p;}
{u32 x=7062091u,p=r4-4;ST(u32,4,p,x,5302194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5302199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302205u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5302206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302207u);r4=p;}
r0=LD(u32,4,(7721152u),5302208u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302215u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5302220u);
r5=LD(u32,4,(28u+r4),5302226u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5302230u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5302237u,5302232u);r4=p;pc=t;goto out;}
L50e7dd:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r6,5302242u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5302248u);
if(zf)goto L50e81d;
L50e7f2:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302258u);r4=p;}
ST(u32,4,(4u+r6),0u,5302259u);
ST(u32,4,(8u+r6),1u,5302266u);
{u32 t=LD(u32,4,(7230200u),5302273u),p=r4-4;ST(u32,4,p,5302279u,5302273u);r4=p;pc=t;goto out;}
L50e807:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,5302281u);
if(!zf)goto L50e81f;
L50e80d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e81f;
L50e811:steps+=2;
{u32 x=2147942414u,p=r4-4;ST(u32,4,p,x,5302289u);r4=p;}
{u32 t=7031024u,p=r4-4;ST(u32,4,p,5302299u,5302294u);r4=p;pc=t;goto out;}
L50e81b:steps+=1;
goto L50e81f;
L50e81d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L50e81f:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),4294967295u,5302305u);
ST(u32,4,(0u+r5),r6,5302313u);
if(!zf)goto L50e838;
L50e82e:steps+=2;
{u32 x=2147942414u,p=r4-4;ST(u32,4,p,x,5302318u);r4=p;}
{u32 t=7031024u,p=r4-4;ST(u32,4,p,5302328u,5302323u);r4=p;pc=t;goto out;}
L50e838:steps+=8;
r0=r5;
r1=LD(u32,4,(12u+r4),5302330u);
ST(u32,4,(0u+X->fs),r1,5302334u);
{u32 x=LD(u32,4,r4,5302341u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5302342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5302343u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5302347u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302352u:goto L50e850;
case 5302359u:goto L50e857;
case 5302369u:goto L50e861;
case 5302373u:goto L50e865;
case 5302377u:goto L50e869;
case 5302383u:goto L50e86f;
case 5302390u:goto L50e876;
case 5302397u:goto L50e87d;
case 5302403u:goto L50e883;
case 5302406u:goto L50e886;
case 5302412u:goto L50e88c;
case 5302415u:goto L50e88f;
case 5302421u:goto L50e895;
default:goto out_flags;}
L50e850:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302352u);r4=p;}
r6=LD(u32,4,(0u+r7),5302353u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e895;
L50e857:steps+=3;
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302362u);r4=p;}
{u32 t=LD(u32,4,(7229792u),5302363u),p=r4-4;ST(u32,4,p,5302369u,5302363u);r4=p;pc=t;goto out;}
L50e861:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e88f;
L50e865:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e88f;
L50e869:steps+=3;
r0=LD(u32,4,(0u+r6),5302377u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e876;
L50e86f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302383u);r4=p;}
{u32 t=LD(u32,4,(7230208u),5302384u),p=r4-4;ST(u32,4,p,5302390u,5302384u);r4=p;pc=t;goto out;}
L50e876:steps+=3;
r0=LD(u32,4,(4u+r6),5302390u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e886;
L50e87d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302397u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5302403u,5302398u);r4=p;pc=t;goto out;}
L50e883:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50e886:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5302412u,5302407u);r4=p;pc=t;goto out;}
L50e88c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50e88f:steps+=1;
ST(u32,4,(0u+r7),0u,5302415u);
L50e895:steps+=2;
{u32 x=LD(u32,4,r4,5302421u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5302422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302432u:goto L50e8a0;
case 5302481u:goto L50e8d1;
case 5302485u:goto L50e8d5;
case 5302507u:goto L50e8eb;
case 5302511u:goto L50e8ef;
case 5302532u:goto L50e904;
case 5302540u:goto L50e90c;
case 5302555u:goto L50e91b;
case 5302569u:goto L50e929;
case 5302570u:goto L50e92a;
case 5302578u:goto L50e932;
case 5302586u:goto L50e93a;
default:goto out_flags;}
L50e8a0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5302435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302436u);r4=p;}
r6=r1;
ST(u32,4,(16u+r6),r0,5302439u);
{u32 x=LD(u32,4,(172u+r0),5302442u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r0),z,5302442u);}
r0=LD(u32,4,(16u+r6),5302449u);
r2=(12u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r3,5302458u);
r0=LD(u32,4,(160u+r0),5302462u);
r1=LD(u32,4,(0u+r0),5302468u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5302470u);r4=p;}
{u32 x=7243840u,p=r4-4;ST(u32,4,p,x,5302471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302476u);r4=p;}
r0=LD(u32,4,(0u+r1),5302477u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5302481u,5302479u);r4=p;pc=t;goto out;}
L50e8d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e92a;
L50e8d5:steps+=9;
r0=LD(u32,4,(12u+r4),5302485u);
r1=LD(u32,4,(0u+r0),5302489u);
r2=LD(u32,4,(16u+r1),5302491u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302494u);r4=p;}
r7=(4u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302498u);r4=p;}
{u32 x=7368180u,p=r4-4;ST(u32,4,p,x,5302499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302504u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5302507u,5302505u);r4=p;pc=t;goto out;}
L50e8eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e929;
L50e8ef:steps+=8;
r0=LD(u32,4,(0u+r6),5302511u);
r2=LD(u32,4,(0u+r0),5302513u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5302519u);r4=p;}
{u32 x=7368084u,p=r4-4;ST(u32,4,p,x,5302520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302525u);r4=p;}
ST(u32,4,(24u+r4),r3,5302526u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5302532u,5302530u);r4=p;pc=t;goto out;}
L50e904:steps+=3;
r1=LD(u32,4,(12u+r4),5302532u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e929;
L50e90c:steps+=8;
r0=LD(u32,4,(0u+r7),5302540u);
r2=LD(u32,4,(0u+r0),5302542u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5302548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302549u);r4=p;}
r0=LD(u32,4,(20u+r2),5302550u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5302555u,5302553u);r4=p;pc=t;goto out;}
L50e91b:steps+=6;
r3=r0;
r0=LD(u32,4,(12u+r4),5302557u);
r1=LD(u32,4,(0u+r0),5302561u);
r2=LD(u32,4,(8u+r1),5302563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302566u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5302569u,5302567u);r4=p;pc=t;goto out;}
L50e929:steps+=1;
{u32 x=LD(u32,4,r4,5302569u);r4+=4;r7=x;}
L50e92a:steps+=3;
r0=LD(u32,4,(12u+r4),5302570u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e93a;
L50e932:steps+=4;
r1=LD(u32,4,(0u+r0),5302578u);
r2=LD(u32,4,(8u+r1),5302580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302583u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5302586u,5302584u);r4=p;pc=t;goto out;}
L50e93a:steps+=5;
{u32 x=LD(u32,4,r4,5302586u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5302589u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5302593u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302608u:goto L50e950;
case 5302636u:goto L50e96c;
case 5302640u:goto L50e970;
case 5302654u:goto L50e97e;
case 5302661u:goto L50e985;
case 5302673u:goto L50e991;
case 5302677u:goto L50e995;
case 5302689u:goto L50e9a1;
case 5302693u:goto L50e9a5;
default:goto out_flags;}
L50e950:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302608u);r4=p;}
r6=LD(u32,4,(16u+r4),5302609u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302613u);r4=p;}
r7=LD(u32,4,(16u+r4),5302614u);
r0=7243952u;
r1=r7;
ST(u32,4,(0u+r6),0u,5302625u);
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5302636u,5302631u);r4=p;pc=t;goto out;}
L50e96c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e985;
L50e970:steps+=6;
r0=LD(u32,4,(12u+r4),5302640u);
ST(u32,4,(0u+r6),r0,5302644u);
r1=LD(u32,4,(0u+r0),5302646u);
r2=LD(u32,4,(4u+r1),5302648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302651u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5302654u,5302652u);r4=p;pc=t;goto out;}
L50e97e:steps+=4;
{u32 x=LD(u32,4,r4,5302654u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5302657u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5302658u);r4+=16;goto out;}
L50e985:steps+=3;
r0=7243968u;
r1=r7;
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5302673u,5302668u);r4=p;pc=t;goto out;}
L50e991:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5302640u;goto out_flags;}goto L50e970;}
L50e995:steps+=3;
r0=7368180u;
r1=r7;
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5302689u,5302684u);r4=p;pc=t;goto out;}
L50e9a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5302640u;goto out_flags;}goto L50e970;}
L50e9a5:steps+=4;
{u32 x=LD(u32,4,r4,5302693u);r4+=4;r7=x;}
r0=2147500033u;
{u32 x=LD(u32,4,r4,5302699u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5302700u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302704u:goto L50e9b0;
default:goto out_flags;}
L50e9b0:steps+=4;
r0=LD(u32,4,(4u+r4),5302704u);
{u32 x=LD(u32,4,(12u+r0),5302708u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,5302708u);}
r0=LD(u32,4,(12u+r0),5302712u);
{pc=LD(u32,4,r4,5302715u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302720u:goto L50e9c0;
case 5302734u:goto L50e9ce;
case 5302743u:goto L50e9d7;
default:goto out_flags;}
L50e9c0:steps+=5;
r1=LD(u32,4,(4u+r4),5302720u);
{u32 x=LD(u32,4,(12u+r1),5302724u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,5302724u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302728u);r4=p;}
r6=LD(u32,4,(12u+r1),5302729u);
if(!zf)goto L50e9d7;
L50e9ce:steps+=4;
r0=LD(u32,4,(0u+r1),5302734u);
r2=LD(u32,4,(28u+r0),5302736u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5302739u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5302743u,5302741u);r4=p;pc=t;goto out;}
L50e9d7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5302745u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5302746u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302752u:goto L50e9e0;
default:goto out_flags;}
L50e9e0:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5302757u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50e9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302768u:goto L50e9f0;
default:goto out_flags;}
L50e9f0:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5302773u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ea00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302784u:goto L50ea00;
case 5302829u:goto L50ea2d;
case 5302836u:goto L50ea34;
case 5302843u:goto L50ea3b;
case 5302868u:goto L50ea54;
case 5302878u:goto L50ea5e;
case 5302886u:goto L50ea66;
case 5302893u:goto L50ea6d;
case 5302909u:goto L50ea7d;
case 5302935u:goto L50ea97;
case 5302953u:goto L50eaa9;
default:goto out_flags;}
L50ea00:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5302784u);r4=p;}
{u32 x=7074664u,p=r4-4;ST(u32,4,p,x,5302786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5302791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302799u);r4=p;}
r0=LD(u32,4,(7721152u),5302800u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302807u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5302812u);
r0=LD(u32,4,(32u+r4),5302818u);
{u32 x=r0,y=(4294966687u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50eaa9;
L50ea2d:steps+=2;
{u32 x=r0,y=(150u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ea54;
L50ea34:steps+=2;
{u32 x=r0,y=(1958u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50eaa9;
L50ea3b:steps+=8;
r0=2147614723u;
r1=LD(u32,4,(12u+r4),5302848u);
ST(u32,4,(0u+X->fs),r1,5302852u);
{u32 x=LD(u32,4,r4,5302859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5302860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5302861u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5302865u);r4+=40;goto out;}
L50ea54:steps+=3;
r6=LD(u32,4,(48u+r4),5302868u);
{u32 x=LD(u32,4,(8u+r6),5302872u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50eaa9;
L50ea5e:steps+=3;
r0=LD(u32,4,(0u+r6),5302878u);
{u32 x=LD(u16,2,(0u+r0),5302880u),y=(8u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50eaa9;
L50ea66:steps+=2;
{u32 x=LD(u16,2,(16u+r0),5302886u),y=(8u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50eaa9;
L50ea6d:steps+=6;
r7=LD(u32,4,(8u+r0),5302893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5302896u);r4=p;}
r1=r4;
ST(u32,4,(36u+r4),r4,5302899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5302903u);r4=p;}
{u32 t=5302192u,p=r4-4;ST(u32,4,p,5302909u,5302904u);r4=p;pc=t;goto out;}
L50ea7d:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5302909u);r4=p;}
ST(u32,4,(28u+r4),0u,5302910u);
r2=LD(u32,4,(0u+r6),5302918u);
r7=LD(u32,4,(24u+r2),5302920u);
r0=r4;
ST(u32,4,(56u+r4),r4,5302925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302929u);r4=p;}
{u32 t=5302192u,p=r4-4;ST(u32,4,p,5302935u,5302930u);r4=p;pc=t;goto out;}
L50ea97:steps+=4;
r1=LD(u32,4,(36u+r4),5302935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5302939u);r4=p;}
ST(u32,4,(32u+r4),4294967295u,5302940u);
{u32 t=5302976u,p=r4-4;ST(u32,4,p,5302953u,5302948u);r4=p;pc=t;goto out;}
L50eaa9:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5302955u);
ST(u32,4,(0u+X->fs),r1,5302959u);
{u32 x=LD(u32,4,r4,5302966u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5302967u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5302968u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5302972u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50eac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302976u:goto L50eac0;
case 5303048u:goto L50eb08;
case 5303056u:goto L50eb10;
case 5303061u:goto L50eb15;
case 5303069u:goto L50eb1d;
case 5303072u:goto L50eb20;
case 5303077u:goto L50eb25;
case 5303079u:goto L50eb27;
case 5303104u:goto L50eb40;
case 5303113u:goto L50eb49;
case 5303126u:goto L50eb56;
case 5303135u:goto L50eb5f;
case 5303140u:goto L50eb64;
case 5303148u:goto L50eb6c;
case 5303151u:goto L50eb6f;
case 5303156u:goto L50eb74;
case 5303158u:goto L50eb76;
case 5303184u:goto L50eb90;
case 5303193u:goto L50eb99;
case 5303206u:goto L50eba6;
case 5303244u:goto L50ebcc;
case 5303255u:goto L50ebd7;
case 5303265u:goto L50ebe1;
case 5303268u:goto L50ebe4;
case 5303290u:goto L50ebfa;
case 5303300u:goto L50ec04;
case 5303303u:goto L50ec07;
case 5303319u:goto L50ec17;
case 5303325u:goto L50ec1d;
case 5303329u:goto L50ec21;
case 5303335u:goto L50ec27;
case 5303338u:goto L50ec2a;
case 5303345u:goto L50ec31;
case 5303351u:goto L50ec37;
case 5303354u:goto L50ec3a;
case 5303360u:goto L50ec40;
case 5303363u:goto L50ec43;
case 5303371u:goto L50ec4b;
case 5303377u:goto L50ec51;
case 5303381u:goto L50ec55;
case 5303387u:goto L50ec5b;
case 5303390u:goto L50ec5e;
case 5303397u:goto L50ec65;
case 5303403u:goto L50ec6b;
case 5303406u:goto L50ec6e;
case 5303412u:goto L50ec74;
case 5303415u:goto L50ec77;
default:goto out_flags;}
L50eac0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5302976u);r4=p;}
{u32 x=7074624u,p=r4-4;ST(u32,4,p,x,5302978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5302983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302989u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5302993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5302994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302996u);r4=p;}
r0=LD(u32,4,(7721152u),5302997u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303004u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5303009u);
r5=LD(u32,4,(92u+r4),5303015u);
ST(u32,4,(84u+r4),1u,5303019u);
r0=LD(u32,4,(16u+r5),5303027u);
r7=LD(u32,4,(96u+r4),5303030u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(144u+r0),5303036u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ec07;
L50eb08:steps+=3;
r6=LD(u32,4,(100u+r4),5303048u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50eb25;
L50eb10:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5303056u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50eb20;
L50eb15:steps+=3;
r1=LD(u32,4,(0u+r6),5303061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303063u);r4=p;}
{u32 t=7030672u,p=r4-4;ST(u32,4,p,5303069u,5303064u);r4=p;pc=t;goto out;}
L50eb1d:steps+=1;
ST(u32,4,(4u+r6),r0,5303069u);
L50eb20:steps+=2;
r2=LD(u32,4,(4u+r6),5303072u);
goto L50eb27;
L50eb25:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L50eb27:steps+=6;
r0=r2;
ST(u32,4,(72u+r4),15u,5303081u);
ST(u32,4,(68u+r4),r3,5303089u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5303093u);
r6=(1u+r0);
r4=(0u+r4);
L50eb40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5303104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5303104u;goto out_flags;}goto L50eb40;}
L50eb49:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303115u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5303116u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5303126u,5303121u);r4=p;pc=t;goto out;}
L50eb56:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(84u+r4),2u,5303128u);
if(zf)goto L50eb74;
L50eb5f:steps+=2;
{u32 x=LD(u32,4,(4u+r7),5303135u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50eb6f;
L50eb64:steps+=3;
r2=LD(u32,4,(0u+r7),5303140u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5303142u);r4=p;}
{u32 t=7030672u,p=r4-4;ST(u32,4,p,5303148u,5303143u);r4=p;pc=t;goto out;}
L50eb6c:steps+=1;
ST(u32,4,(4u+r7),r0,5303148u);
L50eb6f:steps+=2;
r1=LD(u32,4,(4u+r7),5303151u);
goto L50eb76;
L50eb74:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L50eb76:steps+=6;
r0=r1;
ST(u32,4,(44u+r4),15u,5303160u);
ST(u32,4,(40u+r4),r3,5303168u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5303172u);
r6=(1u+r0);
goto L50eb90;
L50eb90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5303184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5303184u;goto out_flags;}goto L50eb90;}
L50eb99:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303196u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5303206u,5303201u);r4=p;pc=t;goto out;}
L50eba6:steps+=12;
ST(u8,1,(84u+r4),3u,5303206u);
r0=LD(u32,4,(16u+r5),5303211u);
r1=LD(u32,4,(144u+r0),5303214u);
r2=LD(u32,4,(0u+r1),5303220u);
r0=LD(u32,4,(140u+r0),5303222u);
r2=LD(u32,4,(4u+r2),5303228u);
r6=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5303235u);r4=p;}
r6=(24u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5303240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303241u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5303244u,5303242u);r4=p;pc=t;goto out;}
L50ebcc:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),5303249u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50ebe4;
L50ebd7:steps+=3;
r0=LD(u32,4,(24u+r4),5303255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303259u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5303265u,5303260u);r4=p;pc=t;goto out;}
L50ebe1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50ebe4:steps+=5;
{u32 x=LD(u32,4,(72u+r4),5303268u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,5303272u);
ST(u32,4,(40u+r4),r3,5303280u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5303284u);
if(cf)goto L50ec07;
L50ebfa:steps+=3;
r1=LD(u32,4,(52u+r4),5303290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303294u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5303300u,5303295u);r4=p;pc=t;goto out;}
L50ec04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50ec07:steps+=4;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7230208u),5303305u);
r6=LD(u32,4,(7229792u),5303311u);
if(zf)goto L50ec43;
L50ec17:steps+=3;
r2=(8u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5303322u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5303325u,5303323u);r4=p;pc=t;goto out;}
L50ec1d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ec43;
L50ec21:steps+=3;
r0=LD(u32,4,(0u+r7),5303329u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ec2a;
L50ec27:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303335u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5303338u,5303336u);r4=p;pc=t;goto out;}
L50ec2a:steps+=3;
r0=LD(u32,4,(4u+r7),5303338u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ec3a;
L50ec31:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303345u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5303351u,5303346u);r4=p;pc=t;goto out;}
L50ec37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50ec3a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5303354u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5303360u,5303355u);r4=p;pc=t;goto out;}
L50ec40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50ec43:steps+=3;
r7=LD(u32,4,(100u+r4),5303363u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ec77;
L50ec4b:steps+=3;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303374u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5303377u,5303375u);r4=p;pc=t;goto out;}
L50ec51:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ec77;
L50ec55:steps+=3;
r0=LD(u32,4,(0u+r7),5303381u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ec5e;
L50ec5b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303387u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5303390u,5303388u);r4=p;pc=t;goto out;}
L50ec5e:steps+=3;
r0=LD(u32,4,(4u+r7),5303390u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ec6e;
L50ec65:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303397u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5303403u,5303398u);r4=p;pc=t;goto out;}
L50ec6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50ec6e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5303406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5303412u,5303407u);r4=p;pc=t;goto out;}
L50ec74:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50ec77:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5303417u);
ST(u32,4,(0u+X->fs),r1,5303421u);
{u32 x=LD(u32,4,r4,5303428u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5303429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5303430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5303431u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5303432u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5303436u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ec90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303440u:goto L50ec90;
case 5303466u:goto L50ecaa;
case 5303472u:goto L50ecb0;
case 5303475u:goto L50ecb3;
default:goto out_flags;}
L50ec90:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5303440u);r4=p;}
r6=r1;
r0=LD(u32,4,(16u+r6),5303443u);
ST(u32,4,(0u+r6),7367240u,5303446u);
{u32 x=LD(u32,4,(172u+r0),5303452u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r0),z,5303452u);}
{u32 x=LD(u8,1,(8u+r4),5303459u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ecb3;
L50ecaa:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5303466u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5303472u,5303467u);r4=p;pc=t;goto out;}
L50ecb0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50ecb3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5303477u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5303478u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ecc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303488u:goto L50ecc0;
case 5303516u:goto L50ecdc;
case 5303520u:goto L50ece0;
case 5303534u:goto L50ecee;
case 5303541u:goto L50ecf5;
case 5303553u:goto L50ed01;
case 5303557u:goto L50ed05;
case 5303569u:goto L50ed11;
case 5303573u:goto L50ed15;
case 5303585u:goto L50ed21;
case 5303589u:goto L50ed25;
case 5303601u:goto L50ed31;
case 5303605u:goto L50ed35;
case 5303617u:goto L50ed41;
case 5303621u:goto L50ed45;
case 5303629u:goto L50ed4d;
case 5303642u:goto L50ed5a;
case 5303649u:goto L50ed61;
case 5303661u:goto L50ed6d;
case 5303668u:goto L50ed74;
case 5303680u:goto L50ed80;
case 5303688u:goto L50ed88;
default:goto out_flags;}
L50ecc0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5303488u);r4=p;}
r6=LD(u32,4,(16u+r4),5303489u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5303493u);r4=p;}
r7=LD(u32,4,(16u+r4),5303494u);
r0=7243952u;
r1=r7;
ST(u32,4,(0u+r6),0u,5303505u);
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5303516u,5303511u);r4=p;pc=t;goto out;}
L50ecdc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ecf5;
L50ece0:steps+=6;
r0=LD(u32,4,(12u+r4),5303520u);
ST(u32,4,(0u+r6),r0,5303524u);
r1=LD(u32,4,(0u+r0),5303526u);
r2=LD(u32,4,(4u+r1),5303528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303531u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5303534u,5303532u);r4=p;pc=t;goto out;}
L50ecee:steps+=4;
{u32 x=LD(u32,4,r4,5303534u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5303537u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5303538u);r4+=16;goto out;}
L50ecf5:steps+=3;
r0=7243888u;
r1=r7;
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5303553u,5303548u);r4=p;pc=t;goto out;}
L50ed01:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5303520u;goto out_flags;}goto L50ece0;}
L50ed05:steps+=3;
r0=7243872u;
r1=r7;
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5303569u,5303564u);r4=p;pc=t;goto out;}
L50ed11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5303520u;goto out_flags;}goto L50ece0;}
L50ed15:steps+=3;
r0=7243824u;
r1=r7;
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5303585u,5303580u);r4=p;pc=t;goto out;}
L50ed21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5303520u;goto out_flags;}goto L50ece0;}
L50ed25:steps+=3;
r0=7243808u;
r1=r7;
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5303601u,5303596u);r4=p;pc=t;goto out;}
L50ed31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5303520u;goto out_flags;}goto L50ece0;}
L50ed35:steps+=3;
r0=7243920u;
r1=r7;
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5303617u,5303612u);r4=p;pc=t;goto out;}
L50ed41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ed74;
L50ed45:steps+=3;
r0=LD(u32,4,(12u+r4),5303621u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ed61;
L50ed4d:steps+=6;
r1=(4u+r0);
ST(u32,4,(0u+r6),r1,5303632u);
r1=LD(u32,4,(0u+r0),5303634u);
r2=LD(u32,4,(4u+r1),5303636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303639u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5303642u,5303640u);r4=p;pc=t;goto out;}
L50ed5a:steps+=4;
{u32 x=LD(u32,4,r4,5303642u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5303645u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5303646u);r4+=16;goto out;}
L50ed61:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5303651u);
r1=LD(u32,4,(0u+r0),5303653u);
r2=LD(u32,4,(4u+r1),5303655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303658u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5303661u,5303659u);r4=p;pc=t;goto out;}
L50ed6d:steps+=4;
{u32 x=LD(u32,4,r4,5303661u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5303664u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5303665u);r4+=16;goto out;}
L50ed74:steps+=3;
r0=7368180u;
r1=r7;
{u32 t=5251968u,p=r4-4;ST(u32,4,p,5303680u,5303675u);r4=p;pc=t;goto out;}
L50ed80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5303520u;goto out_flags;}goto L50ece0;}
L50ed88:steps+=4;
{u32 x=LD(u32,4,r4,5303688u);r4+=4;r7=x;}
r0=2147500033u;
{u32 x=LD(u32,4,r4,5303694u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5303695u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50eda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303712u:goto L50eda0;
default:goto out_flags;}
L50eda0:steps+=4;
r0=LD(u32,4,(4u+r4),5303712u);
{u32 x=LD(u32,4,(8u+r0),5303716u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,5303716u);}
r0=LD(u32,4,(8u+r0),5303720u);
{pc=LD(u32,4,r4,5303723u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50edb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303728u:goto L50edb0;
case 5303742u:goto L50edbe;
case 5303751u:goto L50edc7;
default:goto out_flags;}
L50edb0:steps+=5;
r1=LD(u32,4,(4u+r4),5303728u);
{u32 x=LD(u32,4,(8u+r1),5303732u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,5303732u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5303736u);r4=p;}
r6=LD(u32,4,(8u+r1),5303737u);
if(!zf)goto L50edc7;
L50edbe:steps+=4;
r0=LD(u32,4,(0u+r1),5303742u);
r2=LD(u32,4,(120u+r0),5303744u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5303747u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5303751u,5303749u);r4=p;pc=t;goto out;}
L50edc7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5303753u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5303754u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50edd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303760u:goto L50edd0;
default:goto out_flags;}
L50edd0:steps+=4;
r0=LD(u32,4,(16u+r4),5303760u);
ST(u32,4,(0u+r0),0u,5303764u);
r0=2147500033u;
{pc=LD(u32,4,r4,5303775u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50edf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303792u:goto L50edf0;
default:goto out_flags;}
L50edf0:steps+=2;
r0=2147500034u;
{pc=LD(u32,4,r4,5303797u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ee00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303808u:goto L50ee00;
default:goto out_flags;}
L50ee00:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5303813u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ee10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303824u:goto L50ee10;
default:goto out_flags;}
L50ee10:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5303829u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ee20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303840u:goto L50ee20;
default:goto out_flags;}
L50ee20:steps+=2;
r0=2147500037u;
{pc=LD(u32,4,r4,5303845u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ee30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303856u:goto L50ee30;
case 5303881u:goto L50ee49;
case 5303947u:goto L50ee8b;
default:goto out_flags;}
L50ee30:steps+=11;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5303859u);r4=p;}
r3=LD(u32,4,(24u+r4),5303860u);
r1=LD(u32,4,(12u+r3),5303864u);
r0=LD(u32,4,(0u+r1),5303867u);
r0=LD(u32,4,(4u+r0),5303869u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5303872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5303873u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5303878u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5303881u,5303879u);r4=p;pc=t;goto out;}
L50ee49:steps+=25;
r2=LD(u32,4,(0u+r0),5303881u);
r6=LD(u32,4,(4u+r0),5303883u);
r1=LD(u32,4,(8u+r0),5303886u);
r0=LD(u32,4,(12u+r0),5303889u);
r7=LD(u32,4,(44u+r4),5303892u);
ST(u32,4,(0u+r7),r2,5303896u);
ST(u32,4,(4u+r7),r6,5303898u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r7),r1,5303903u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,5303908u);
r7=LD(u32,4,(48u+r4),5303911u);
ST(u32,4,(0u+r7),r2,5303915u);
ST(u32,4,(4u+r7),r6,5303917u);
ST(u32,4,(8u+r7),r1,5303920u);
ST(u32,4,(12u+r7),r0,5303923u);
r0=LD(u32,4,(36u+r4),5303926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303930u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5303933u);
r1=LD(u32,4,(0u+r3),5303935u);
r2=LD(u32,4,(0u+r1),5303937u);
{u32 x=7368116u,p=r4-4;ST(u32,4,p,x,5303939u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5303944u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5303947u,5303945u);r4=p;pc=t;goto out;}
L50ee8b:steps+=13;
r0=LD(u32,4,(40u+r4),5303947u);
ST(u32,4,(0u+r0),r6,5303951u);
r0=LD(u32,4,(52u+r4),5303953u);
{u32 x=LD(u32,4,r4,5303957u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,5303958u);
ST(u32,4,(8u+r0),r6,5303961u);
ST(u32,4,(12u+r0),r6,5303964u);
ST(u32,4,(16u+r0),r6,5303967u);
{u32 x=LD(u32,4,r4,5303970u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5303973u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5303977u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50eeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303984u:goto L50eeb0;
default:goto out_flags;}
L50eeb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5303986u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50eec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304000u:goto L50eec0;
default:goto out_flags;}
L50eec0:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5304005u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50eed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304016u:goto L50eed0;
default:goto out_flags;}
L50eed0:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5304021u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50eee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304032u:goto L50eee0;
default:goto out_flags;}
L50eee0:steps+=2;
r0=2147942487u;
{pc=LD(u32,4,r4,5304037u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50eef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304048u:goto L50eef0;
default:goto out_flags;}
L50eef0:steps+=2;
r0=2147942487u;
{pc=LD(u32,4,r4,5304053u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ef00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304064u:goto L50ef00;
case 5304083u:goto L50ef13;
case 5304101u:goto L50ef25;
case 5304153u:goto L50ef59;
case 5304168u:goto L50ef68;
case 5304228u:goto L50efa4;
case 5304278u:goto L50efd6;
default:goto out_flags;}
L50ef00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5304064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5304070u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5304078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5304079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5304080u);r4=p;}
if(!zf)goto L50ef59;
L50ef13:steps+=7;
r6=LD(u32,4,(8u+r5),5304083u);
r1=LD(u32,4,(12u+r6),5304086u);
r0=LD(u32,4,(0u+r1),5304089u);
r0=LD(u32,4,(4u+r0),5304091u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5304098u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5304101u,5304099u);r4=p;pc=t;goto out;}
L50ef25:steps+=19;
r1=LD(u32,4,(12u+r6),5304101u);
r2=LD(u32,4,(0u+r0),5304104u);
{u32 x=r1,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,5304112u);
r2=LD(u32,4,(4u+r0),5304114u);
ST(u32,4,(4u+r1),r2,5304117u);
r2=LD(u32,4,(8u+r0),5304120u);
ST(u32,4,(8u+r1),r2,5304123u);
r0=LD(u32,4,(12u+r0),5304126u);
ST(u32,4,(12u+r1),r0,5304129u);
r1=LD(u32,4,(12u+r6),5304132u);
ST(u8,1,(204u+r1),1u,5304135u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5304144u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5304145u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5304146u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5304149u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5304150u);r4+=16;goto out;}
L50ef59:steps+=4;
r3=LD(u32,4,(8u+r5),5304153u);
r1=LD(u32,4,(12u+r3),5304156u);
{u32 x=LD(u8,1,(204u+r1),5304159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50efa4;
L50ef68:steps+=19;
r6=LD(u32,4,(0u+r0),5304168u);
r2=LD(u32,4,(8u+r0),5304170u);
r7=LD(u32,4,(4u+r0),5304173u);
r0=LD(u32,4,(12u+r0),5304176u);
ST(u32,4,(188u+r1),r6,5304179u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(192u+r1),r7,5304187u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(196u+r1),r2,5304195u);
ST(u32,4,(200u+r1),r0,5304201u);
r2=LD(u32,4,(12u+r3),5304207u);
ST(u8,1,(204u+r2),1u,5304210u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5304219u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5304220u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5304221u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5304224u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5304225u);r4+=16;goto out;}
L50efa4:steps+=14;
r2=LD(u32,4,(0u+r0),5304228u);
r6=LD(u32,4,(4u+r0),5304230u);
r7=LD(u32,4,(8u+r0),5304233u);
r0=LD(u32,4,(12u+r0),5304236u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r7,5304243u);
ST(u32,4,(28u+r4),r0,5304247u);
r7=(188u+r1);
r1=(16u+r4);
r0=(32u+r4);
ST(u32,4,(16u+r4),r2,5304265u);
ST(u32,4,(20u+r4),r6,5304269u);
{u32 t=5332704u,p=r4-4;ST(u32,4,p,5304278u,5304273u);r4=p;pc=t;goto out;}
L50efd6:steps+=15;
r1=LD(u32,4,(0u+r0),5304278u);
ST(u32,4,(0u+r7),r1,5304280u);
r2=LD(u32,4,(4u+r0),5304282u);
ST(u32,4,(4u+r7),r2,5304285u);
r1=LD(u32,4,(8u+r0),5304288u);
ST(u32,4,(8u+r7),r1,5304291u);
r2=LD(u32,4,(12u+r0),5304294u);
ST(u32,4,(12u+r7),r2,5304297u);
{u32 x=LD(u32,4,r4,5304300u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5304301u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5304304u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5304307u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5304308u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304320u:goto L50f000;
case 5304343u:goto L50f017;
default:goto out_flags;}
L50f000:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5304323u);r4=p;}
r6=LD(u32,4,(24u+r4),5304324u);
r1=LD(u32,4,(12u+r6),5304328u);
r0=LD(u32,4,(0u+r1),5304331u);
r0=LD(u32,4,(4u+r0),5304333u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5304340u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5304343u,5304341u);r4=p;pc=t;goto out;}
L50f017:steps+=16;
r1=LD(u32,4,(12u+r6),5304343u);
r2=LD(u32,4,(0u+r0),5304346u);
{u32 x=r1,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,5304354u);
r2=LD(u32,4,(4u+r0),5304356u);
ST(u32,4,(4u+r1),r2,5304359u);
r2=LD(u32,4,(8u+r0),5304362u);
ST(u32,4,(8u+r1),r2,5304365u);
r0=LD(u32,4,(12u+r0),5304368u);
ST(u32,4,(12u+r1),r0,5304371u);
r1=LD(u32,4,(12u+r6),5304374u);
ST(u8,1,(204u+r1),1u,5304377u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5304386u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5304390u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304400u:goto L50f050;
default:goto out_flags;}
L50f050:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5304402u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304416u:goto L50f060;
default:goto out_flags;}
L50f060:steps+=6;
r0=LD(u32,4,(8u+r4),5304416u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147024809u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147942487u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5304434u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304448u:goto L50f080;
default:goto out_flags;}
L50f080:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5304453u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304464u:goto L50f090;
case 5304487u:goto L50f0a7;
case 5304494u:goto L50f0ae;
case 5304501u:goto L50f0b5;
case 5304507u:goto L50f0bb;
case 5304510u:goto L50f0be;
default:goto out_flags;}
L50f090:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5304464u);r4=p;}
r6=r1;
r0=LD(u32,4,(12u+r6),5304467u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7367276u,5304472u);
ST(u32,4,(4u+r6),7367404u,5304478u);
if(zf)goto L50f0ae;
L50f0a7:steps+=1;
{u32 x=LD(u32,4,(172u+r0),5304487u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r0),z,5304487u);}
L50f0ae:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5304494u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f0be;
L50f0b5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5304501u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5304507u,5304502u);r4=p;pc=t;goto out;}
L50f0bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f0be:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5304512u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5304513u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304528u:goto L50f0d0;
case 5304575u:goto L50f0ff;
case 5304646u:goto L50f146;
case 5304786u:goto L50f1d2;
case 5304793u:goto L50f1d9;
case 5304800u:goto L50f1e0;
case 5304821u:goto L50f1f5;
case 5304823u:goto L50f1f7;
case 5304837u:goto L50f205;
case 5304864u:goto L50f220;
case 5304874u:goto L50f22a;
case 5304890u:goto L50f23a;
case 5304907u:goto L50f24b;
case 5304926u:goto L50f25e;
case 5304938u:goto L50f26a;
case 5304940u:goto L50f26c;
case 5304960u:goto L50f280;
case 5304987u:goto L50f29b;
case 5305002u:goto L50f2aa;
case 5305017u:goto L50f2b9;
case 5305031u:goto L50f2c7;
case 5305044u:goto L50f2d4;
case 5305048u:goto L50f2d8;
case 5305050u:goto L50f2da;
case 5305065u:goto L50f2e9;
case 5305088u:goto L50f300;
case 5305100u:goto L50f30c;
case 5305121u:goto L50f321;
case 5305128u:goto L50f328;
case 5305135u:goto L50f32f;
case 5305155u:goto L50f343;
case 5305157u:goto L50f345;
case 5305171u:goto L50f353;
case 5305184u:goto L50f360;
case 5305188u:goto L50f364;
case 5305198u:goto L50f36e;
case 5305202u:goto L50f372;
case 5305208u:goto L50f378;
case 5305215u:goto L50f37f;
case 5305222u:goto L50f386;
case 5305228u:goto L50f38c;
case 5305231u:goto L50f38f;
case 5305237u:goto L50f395;
case 5305240u:goto L50f398;
default:goto out_flags;}
L50f0d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5304528u);r4=p;}
{u32 x=7127024u,p=r4-4;ST(u32,4,p,x,5304530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5304535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5304542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5304543u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5304544u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5304545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5304546u);r4=p;}
r0=LD(u32,4,(7721152u),5304547u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304554u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5304559u);
r6=LD(u32,4,(40u+r4),5304565u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5304569u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,5304575u,5304570u);r4=p;pc=t;goto out;}
L50f0ff:steps+=13;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,5304577u);
ST(u32,4,(0u+r6),7367444u,5304581u);
ST(u32,4,(188u+r6),r3,5304587u);
ST(u32,4,(192u+r6),r3,5304593u);
ST(u32,4,(196u+r6),r3,5304599u);
ST(u32,4,(200u+r6),r3,5304605u);
r0=(240u+r6);
ST(u32,4,(224u+r6),r3,5304617u);
ST(u32,4,(228u+r6),r3,5304623u);
ST(u32,4,(232u+r6),r3,5304629u);
ST(u32,4,(236u+r6),r3,5304635u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5304646u,5304641u);r4=p;pc=t;goto out;}
L50f146:steps+=26;
r0=LD(u32,4,(7893360u),5304646u);
r2=LD(u32,4,(44u+r4),5304651u);
ST(u32,4,(136u+r6),r3,5304655u);
ST(u32,4,(208u+r6),r3,5304661u);
ST(u32,4,(212u+r6),r3,5304667u);
ST(u32,4,(172u+r6),r3,5304673u);
ST(u32,4,(180u+r6),r3,5304679u);
ST(u8,1,(216u+r6),1u,5304685u);
{u32 x=LD(u8,1,(1234u+r0),5304692u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=(160u+r6);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r7=(164u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5304713u);r4=p;}
ST(u8,1,(184u+r6),((r1>>0)&255u),5304714u);
ST(u8,1,(204u+r6),1u,5304720u);
ST(u32,4,(252u+r6),r3,5304727u);
ST(u32,4,(140u+r6),r3,5304733u);
ST(u32,4,(144u+r6),r2,5304739u);
ST(u32,4,(156u+r6),r3,5304745u);
ST(u32,4,(176u+r6),r3,5304751u);
ST(u32,4,(0u+r5),r3,5304757u);
ST(u32,4,(0u+r7),r3,5304760u);
ST(u32,4,(168u+r6),r3,5304762u);
ST(u32,4,(220u+r6),r3,5304768u);
ST(u32,4,(148u+r6),r3,5304774u);
{u32 t=LD(u32,4,(7230764u),5304780u),p=r4-4;ST(u32,4,p,5304786u,5304780u);r4=p;pc=t;goto out;}
L50f1d2:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5304786u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5304793u,5304788u);r4=p;pc=t;goto out;}
L50f1d9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f1f5;
L50f1e0:steps+=5;
ST(u32,4,(0u+r0),7367276u,5304800u);
ST(u32,4,(4u+r0),7367404u,5304806u);
ST(u32,4,(8u+r0),r3,5304813u);
ST(u32,4,(12u+r0),r3,5304816u);
goto L50f1f7;
L50f1f5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50f1f7:steps+=5;
ST(u32,4,(152u+r6),r0,5304823u);
r1=LD(u32,4,(0u+r0),5304829u);
r2=LD(u32,4,(4u+r1),5304831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304834u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5304837u,5304835u);r4=p;pc=t;goto out;}
L50f205:steps+=5;
r0=LD(u32,4,(152u+r6),5304837u);
ST(u32,4,(12u+r0),r6,5304843u);
{u32 x=LD(u32,4,(172u+r6),5304846u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r6),z,5304846u);}
{u32 x=7362768u,p=r4-4;ST(u32,4,p,x,5304853u);r4=p;}
{u32 t=LD(u32,4,(7229772u),5304858u),p=r4-4;ST(u32,4,p,5304864u,5304858u);r4=p;pc=t;goto out;}
L50f220:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r6),r0,5304866u);
if(zf)goto L50f26c;
L50f22a:steps+=4;
{u32 x=7362780u,p=r4-4;ST(u32,4,p,x,5304874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304879u);r4=p;}
ST(u32,4,(52u+r4),r3,5304880u);
{u32 t=LD(u32,4,(7229788u),5304884u),p=r4-4;ST(u32,4,p,5304890u,5304884u);r4=p;pc=t;goto out;}
L50f23a:steps+=5;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5304894u);r4=p;}
{u32 x=7243936u,p=r4-4;ST(u32,4,p,x,5304895u);r4=p;}
{u32 x=7298040u,p=r4-4;ST(u32,4,p,x,5304900u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5304907u,5304905u);r4=p;pc=t;goto out;}
L50f24b:steps+=8;
r0=LD(u32,4,(44u+r4),5304907u);
r2=LD(u32,4,(0u+r0),5304911u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5304913u);r4=p;}
{u32 x=7243904u,p=r4-4;ST(u32,4,p,x,5304914u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5304919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304920u);r4=p;}
r0=LD(u32,4,(12u+r2),5304921u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5304926u,5304924u);r4=p;pc=t;goto out;}
L50f25e:steps+=5;
r0=LD(u32,4,(44u+r4),5304926u);
r1=LD(u32,4,(0u+r0),5304930u);
r2=LD(u32,4,(8u+r1),5304932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304935u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5304938u,5304936u);r4=p;pc=t;goto out;}
L50f26a:steps+=1;
goto L50f280;
L50f26c:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5304940u);r4=p;}
{u32 x=7243904u,p=r4-4;ST(u32,4,p,x,5304941u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5304946u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5304948u);r4=p;}
{u32 x=7298040u,p=r4-4;ST(u32,4,p,x,5304949u);r4=p;}
{u32 t=LD(u32,4,(7230756u),5304954u),p=r4-4;ST(u32,4,p,5304960u,5304954u);r4=p;pc=t;goto out;}
L50f280:steps+=9;
r0=LD(u32,4,(152u+r6),5304960u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5304970u);r4=p;}
ST(u32,4,(24u+r4),r3,5304971u);
r1=LD(u32,4,(0u+r0),5304975u);
{u32 x=7368100u,p=r4-4;ST(u32,4,p,x,5304977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304982u);r4=p;}
r0=LD(u32,4,(0u+r1),5304983u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5304987u,5304985u);r4=p;pc=t;goto out;}
L50f29b:steps+=7;
r0=LD(u32,4,(0u+r7),5304987u);
r2=LD(u32,4,(20u+r4),5304989u);
r1=LD(u32,4,(0u+r0),5304993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5304995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304996u);r4=p;}
r0=LD(u32,4,(12u+r1),5304997u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5305002u,5305000u);r4=p;pc=t;goto out;}
L50f2aa:steps+=7;
r0=LD(u32,4,(0u+r7),5305002u);
r1=LD(u32,4,(0u+r0),5305004u);
r2=LD(u32,4,(0u+r1),5305006u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5305008u);r4=p;}
{u32 x=7368164u,p=r4-4;ST(u32,4,p,x,5305009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305014u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305017u,5305015u);r4=p;pc=t;goto out;}
L50f2b9:steps+=3;
{u32 x=7362800u,p=r4-4;ST(u32,4,p,x,5305017u);r4=p;}
r3=(48u+r4);
{u32 t=5302048u,p=r4-4;ST(u32,4,p,5305031u,5305026u);r4=p;pc=t;goto out;}
L50f2c7:steps+=4;
ST(u8,1,(32u+r4),1u,5305031u);
r3=LD(u32,4,(44u+r4),5305036u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f2d8;
L50f2d4:steps+=2;
r1=LD(u32,4,(0u+r3),5305044u);
goto L50f2da;
L50f2d8:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L50f2da:steps+=6;
r0=LD(u32,4,(0u+r5),5305050u);
r2=LD(u32,4,(0u+r0),5305053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305056u);r4=p;}
r0=LD(u32,4,(164u+r2),5305057u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5305065u,5305063u);r4=p;pc=t;goto out;}
L50f2e9:steps+=13;
r2=LD(u32,4,(20u+r4),5305065u);
r0=LD(u32,4,(0u+r7),5305069u);
r1=LD(u32,4,(0u+r0),5305071u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5305075u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5305076u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5305077u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5305078u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5305079u);r4=p;}
{u32 x=4294967291u,p=r4-4;ST(u32,4,p,x,5305080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305082u);r4=p;}
r0=LD(u32,4,(44u+r1),5305083u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5305088u,5305086u);r4=p;pc=t;goto out;}
L50f300:steps+=5;
r0=LD(u32,4,(20u+r4),5305088u);
r1=LD(u32,4,(0u+r0),5305092u);
r2=LD(u32,4,(8u+r1),5305094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305097u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305100u,5305098u);r4=p;pc=t;goto out;}
L50f30c:steps+=8;
r7=LD(u32,4,(0u+r7),5305100u);
r1=LD(u32,4,(0u+r7),5305102u);
r2=LD(u32,4,(0u+r1),5305104u);
r0=(168u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305112u);r4=p;}
{u32 x=7368148u,p=r4-4;ST(u32,4,p,x,5305113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5305118u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305121u,5305119u);r4=p;pc=t;goto out;}
L50f321:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5305121u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5305128u,5305123u);r4=p;pc=t;goto out;}
L50f328:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f343;
L50f32f:steps+=6;
ST(u32,4,(0u+r0),7367240u,5305135u);
ST(u32,4,(8u+r0),r5,5305141u);
ST(u32,4,(4u+r0),r5,5305144u);
ST(u32,4,(12u+r0),r5,5305147u);
ST(u32,4,(16u+r0),r5,5305150u);
goto L50f345;
L50f343:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50f345:steps+=5;
ST(u32,4,(156u+r6),r0,5305157u);
r1=LD(u32,4,(0u+r0),5305163u);
r2=LD(u32,4,(4u+r1),5305165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305168u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305171u,5305169u);r4=p;pc=t;goto out;}
L50f353:steps+=3;
r1=LD(u32,4,(156u+r6),5305171u);
r0=r6;
{u32 t=5302432u,p=r4-4;ST(u32,4,p,5305184u,5305179u);r4=p;pc=t;goto out;}
L50f360:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f398;
L50f364:steps+=3;
r0=(8u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305191u);r4=p;}
{u32 t=LD(u32,4,(7229792u),5305192u),p=r4-4;ST(u32,4,p,5305198u,5305192u);r4=p;pc=t;goto out;}
L50f36e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50f398;
L50f372:steps+=3;
r0=LD(u32,4,(0u+r3),5305202u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f37f;
L50f378:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305208u);r4=p;}
{u32 t=LD(u32,4,(7230208u),5305209u),p=r4-4;ST(u32,4,p,5305215u,5305209u);r4=p;pc=t;goto out;}
L50f37f:steps+=3;
r0=LD(u32,4,(4u+r3),5305215u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f38f;
L50f386:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305222u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5305228u,5305223u);r4=p;pc=t;goto out;}
L50f38c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f38f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5305231u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5305237u,5305232u);r4=p;pc=t;goto out;}
L50f395:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f398:steps+=10;
r0=r6;
r1=LD(u32,4,(24u+r4),5305242u);
ST(u32,4,(0u+X->fs),r1,5305246u);
{u32 x=LD(u32,4,r4,5305253u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5305254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5305255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5305256u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5305257u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305261u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305264u:goto L50f3b0;
case 5305273u:goto L50f3b9;
case 5305280u:goto L50f3c0;
case 5305286u:goto L50f3c6;
case 5305289u:goto L50f3c9;
default:goto out_flags;}
L50f3b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305264u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305267u);r4=p;}
{u32 t=5305296u,p=r4-4;ST(u32,4,p,5305273u,5305268u);r4=p;pc=t;goto out;}
L50f3b9:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5305273u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f3c9;
L50f3c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305280u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5305286u,5305281u);r4=p;pc=t;goto out;}
L50f3c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f3c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5305291u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5305292u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305296u:goto L50f3d0;
case 5305353u:goto L50f409;
case 5305363u:goto L50f413;
case 5305371u:goto L50f41b;
case 5305381u:goto L50f425;
case 5305389u:goto L50f42d;
case 5305399u:goto L50f437;
case 5305406u:goto L50f43e;
case 5305413u:goto L50f445;
case 5305422u:goto L50f44e;
case 5305429u:goto L50f455;
case 5305440u:goto L50f460;
case 5305447u:goto L50f467;
case 5305461u:goto L50f475;
case 5305477u:goto L50f485;
case 5305487u:goto L50f48f;
case 5305495u:goto L50f497;
case 5305505u:goto L50f4a1;
case 5305513u:goto L50f4a9;
case 5305523u:goto L50f4b3;
case 5305530u:goto L50f4ba;
case 5305537u:goto L50f4c1;
default:goto out_flags;}
L50f3d0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5305296u);r4=p;}
{u32 x=7064008u,p=r4-4;ST(u32,4,p,x,5305298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5305303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5305311u);r4=p;}
r0=LD(u32,4,(7721152u),5305312u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305319u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5305324u);
r6=LD(u32,4,(28u+r4),5305330u);
ST(u32,4,(0u+r6),7367444u,5305334u);
ST(u32,4,(20u+r4),0u,5305340u);
{u32 t=5305568u,p=r4-4;ST(u32,4,p,5305353u,5305348u);r4=p;pc=t;goto out;}
L50f409:steps+=3;
r0=LD(u32,4,(168u+r6),5305353u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f41b;
L50f413:steps+=4;
r1=LD(u32,4,(0u+r0),5305363u);
r2=LD(u32,4,(8u+r1),5305365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305368u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305371u,5305369u);r4=p;pc=t;goto out;}
L50f41b:steps+=3;
r0=LD(u32,4,(160u+r6),5305371u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f42d;
L50f425:steps+=4;
r1=LD(u32,4,(0u+r0),5305381u);
r2=LD(u32,4,(8u+r1),5305383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305386u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305389u,5305387u);r4=p;pc=t;goto out;}
L50f42d:steps+=3;
r7=LD(u32,4,(156u+r6),5305389u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f475;
L50f437:steps+=3;
r0=LD(u32,4,(4u+r7),5305399u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f467;
L50f43e:steps+=3;
r1=LD(u32,4,(8u+r7),5305406u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f455;
L50f445:steps+=5;
r2=LD(u32,4,(0u+r0),5305413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305416u);r4=p;}
r0=LD(u32,4,(24u+r2),5305417u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5305422u,5305420u);r4=p;pc=t;goto out;}
L50f44e:steps+=1;
ST(u32,4,(8u+r7),0u,5305422u);
L50f455:steps+=5;
r0=LD(u32,4,(4u+r7),5305429u);
r1=LD(u32,4,(0u+r0),5305432u);
r2=LD(u32,4,(8u+r1),5305434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305437u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305440u,5305438u);r4=p;pc=t;goto out;}
L50f460:steps+=1;
ST(u32,4,(4u+r7),0u,5305440u);
L50f467:steps+=5;
r0=LD(u32,4,(156u+r6),5305447u);
r1=LD(u32,4,(0u+r0),5305453u);
r2=LD(u32,4,(8u+r1),5305455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305458u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305461u,5305459u);r4=p;pc=t;goto out;}
L50f475:steps+=6;
r0=LD(u32,4,(164u+r6),5305461u);
r1=LD(u32,4,(0u+r0),5305467u);
r2=LD(u32,4,(24u+r1),5305469u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5305472u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305474u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305477u,5305475u);r4=p;pc=t;goto out;}
L50f485:steps+=3;
r0=LD(u32,4,(164u+r6),5305477u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f497;
L50f48f:steps+=4;
r1=LD(u32,4,(0u+r0),5305487u);
r2=LD(u32,4,(8u+r1),5305489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305492u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305495u,5305493u);r4=p;pc=t;goto out;}
L50f497:steps+=3;
r0=LD(u32,4,(152u+r6),5305495u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f4a9;
L50f4a1:steps+=4;
r1=LD(u32,4,(0u+r0),5305505u);
r2=LD(u32,4,(8u+r1),5305507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305510u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305513u,5305511u);r4=p;pc=t;goto out;}
L50f4a9:steps+=3;
r0=LD(u32,4,(148u+r6),5305513u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f4ba;
L50f4b3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305523u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5305524u),p=r4-4;ST(u32,4,p,5305530u,5305524u);r4=p;pc=t;goto out;}
L50f4ba:steps+=2;
r1=r6;
{u32 t=5262608u,p=r4-4;ST(u32,4,p,5305537u,5305532u);r4=p;pc=t;goto out;}
L50f4c1:steps+=7;
r1=LD(u32,4,(12u+r4),5305537u);
ST(u32,4,(0u+X->fs),r1,5305541u);
{u32 x=LD(u32,4,r4,5305548u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5305549u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5305550u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305554u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305568u:goto L50f4e0;
case 5305578u:goto L50f4ea;
case 5305586u:goto L50f4f2;
case 5305596u:goto L50f4fc;
default:goto out_flags;}
L50f4e0:steps+=3;
r1=LD(u32,4,(176u+r6),5305568u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f4fc;
L50f4ea:steps+=4;
r0=LD(u32,4,(0u+r1),5305578u);
r2=LD(u32,4,(0u+r0),5305580u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5305582u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305586u,5305584u);r4=p;pc=t;goto out;}
L50f4f2:steps+=1;
ST(u32,4,(176u+r6),0u,5305586u);
L50f4fc:steps+=1;
{pc=LD(u32,4,r4,5305596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305600u:goto L50f500;
case 5305642u:goto L50f52a;
case 5305652u:goto L50f534;
case 5305671u:goto L50f547;
case 5305688u:goto L50f558;
case 5305690u:goto L50f55a;
case 5305692u:goto L50f55c;
case 5305723u:goto L50f57b;
case 5305743u:goto L50f58f;
default:goto out_flags;}
L50f500:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5305600u);r4=p;}
{u32 x=7126971u,p=r4-4;ST(u32,4,p,x,5305602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5305607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305614u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5305616u);r4=p;}
r0=LD(u32,4,(7721152u),5305617u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305624u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5305629u);
r6=r1;
{u32 t=5305568u,p=r4-4;ST(u32,4,p,5305642u,5305637u);r4=p;pc=t;goto out;}
L50f52a:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5305642u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5305652u,5305647u);r4=p;pc=t;goto out;}
L50f534:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5305655u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5305661u);
if(zf)goto L50f55a;
L50f547:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305671u);r4=p;}
r0=LD(u32,4,(7893360u),5305672u);
r7=LD(u32,4,(876u+r0),5305677u);
{u32 t=5026048u,p=r4-4;ST(u32,4,p,5305688u,5305683u);r4=p;pc=t;goto out;}
L50f558:steps+=1;
goto L50f55c;
L50f55a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50f55c:steps+=10;
ST(u32,4,(24u+r4),4294967295u,5305692u);
r1=LD(u32,4,(60u+r6),5305700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305703u);r4=p;}
r1=LD(u32,4,(56u+r6),5305704u);
ST(u32,4,(176u+r6),r0,5305707u);
r2=LD(u32,4,(0u+r0),5305713u);
r2=LD(u32,4,(120u+r2),5305715u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305718u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5305723u,5305721u);r4=p;pc=t;goto out;}
L50f57b:steps+=6;
r1=LD(u32,4,(176u+r6),5305723u);
r0=LD(u32,4,(0u+r1),5305729u);
r2=LD(u32,4,(128u+r0),5305731u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5305737u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5305739u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5305743u,5305741u);r4=p;pc=t;goto out;}
L50f58f:steps+=7;
r1=LD(u32,4,(16u+r4),5305743u);
ST(u32,4,(0u+X->fs),r1,5305747u);
{u32 x=LD(u32,4,r4,5305754u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5305755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5305756u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305776u:goto L50f5b0;
case 5305783u:goto L50f5b7;
case 5305798u:goto L50f5c6;
case 5305802u:goto L50f5ca;
case 5305840u:goto L50f5f0;
case 5305842u:goto L50f5f2;
case 5305846u:goto L50f5f6;
case 5305875u:goto L50f613;
default:goto out_flags;}
L50f5b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305776u);r4=p;}
{u32 t=LD(u32,4,(7230340u),5305777u),p=r4-4;ST(u32,4,p,5305783u,5305777u);r4=p;pc=t;goto out;}
L50f5b7:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5305783u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5305788u);r4=p;}
r6=r0;
{u32 t=LD(u32,4,(7230328u),5305792u),p=r4-4;ST(u32,4,p,5305798u,5305792u);r4=p;pc=t;goto out;}
L50f5c6:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50f5f2;
L50f5ca:steps+=6;
r1=LD(u32,4,(7893360u),5305802u);
ST(u32,4,(208u+r7),0u,5305808u);
ST(u32,4,(1000u+r1),0u,5305818u);
r0=LD(u32,4,(208u+r7),5305828u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305834u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5305840u,5305835u);r4=p;pc=t;goto out;}
L50f5f0:steps+=2;
{u32 x=LD(u32,4,r4,5305840u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5305841u);r4+=4;goto out;}
L50f5f2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f613;
L50f5f6:steps+=5;
r1=LD(u32,4,(7893360u),5305846u);
ST(u32,4,(1000u+r1),r6,5305852u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5305858u);r4=p;}
ST(u32,4,(208u+r7),1u,5305860u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5305875u,5305870u);r4=p;pc=t;goto out;}
L50f613:steps+=2;
{u32 x=LD(u32,4,r4,5305875u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5305876u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305888u:goto L50f620;
case 5305912u:goto L50f638;
case 5305925u:goto L50f645;
case 5305944u:goto L50f658;
case 5305954u:goto L50f662;
case 5305963u:goto L50f66b;
case 5305972u:goto L50f674;
case 5305990u:goto L50f686;
case 5305999u:goto L50f68f;
case 5306010u:goto L50f69a;
default:goto out_flags;}
L50f620:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5305888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305894u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5305895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305896u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(252u+r6),5305899u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5305906u);r4=p;}
r7=LD(u32,4,(8u+r5),5305907u);
if(zf)goto L50f658;
L50f638:steps+=3;
r0=(240u+r6);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5305925u,5305920u);r4=p;pc=t;goto out;}
L50f645:steps+=8;
r0=LD(u32,4,(60u+r6),5305925u);
r1=LD(u32,4,(56u+r6),5305928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305932u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5305933u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5305935u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5305944u,5305939u);r4=p;pc=t;goto out;}
L50f658:steps+=3;
r3=LD(u32,4,(220u+r6),5305944u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f69a;
L50f662:steps+=2;
{u32 x=LD(u32,4,(232u+r6),5305954u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f68f;
L50f66b:steps+=2;
{u32 x=LD(u32,4,(236u+r6),5305963u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f68f;
L50f674:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5305972u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5305974u);r4=p;}
r0=(224u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5305982u);r4=p;}
r1=r7;
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5305990u,5305985u);r4=p;pc=t;goto out;}
L50f686:steps+=6;
{u32 x=LD(u32,4,r4,5305990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5305991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5305992u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5305995u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5305996u);r4+=8;goto out;}
L50f68f:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5305999u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5306001u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5306010u,5306005u);r4=p;pc=t;goto out;}
L50f69a:steps+=6;
{u32 x=LD(u32,4,r4,5306010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5306011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5306012u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5306015u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5306016u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306032u:goto L50f6b0;
case 5306094u:goto L50f6ee;
case 5306116u:goto L50f704;
case 5306120u:goto L50f708;
case 5306130u:goto L50f712;
case 5306147u:goto L50f723;
case 5306151u:goto L50f727;
case 5306153u:goto L50f729;
case 5306168u:goto L50f738;
case 5306177u:goto L50f741;
case 5306191u:goto L50f74f;
case 5306195u:goto L50f753;
case 5306204u:goto L50f75c;
case 5306211u:goto L50f763;
case 5306221u:goto L50f76d;
case 5306224u:goto L50f770;
case 5306231u:goto L50f777;
case 5306238u:goto L50f77e;
case 5306244u:goto L50f784;
case 5306276u:goto L50f7a4;
case 5306286u:goto L50f7ae;
case 5306296u:goto L50f7b8;
case 5306300u:goto L50f7bc;
case 5306306u:goto L50f7c2;
case 5306313u:goto L50f7c9;
case 5306320u:goto L50f7d0;
case 5306326u:goto L50f7d6;
case 5306329u:goto L50f7d9;
case 5306335u:goto L50f7df;
case 5306338u:goto L50f7e2;
case 5306345u:goto L50f7e9;
case 5306355u:goto L50f7f3;
case 5306358u:goto L50f7f6;
case 5306360u:goto L50f7f8;
case 5306385u:goto L50f811;
default:goto out_flags;}
L50f6b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5306032u);r4=p;}
{u32 x=7095504u,p=r4-4;ST(u32,4,p,x,5306034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5306039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306045u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5306049u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5306056u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5306060u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5306061u);r4=p;}
r0=LD(u32,4,(7721152u),5306062u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306069u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5306074u);
r0=LD(u32,4,(68u+r4),5306080u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306084u);r4=p;}
r7=(24u+r4);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5306094u,5306089u);r4=p;pc=t;goto out;}
L50f6ee:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),0u,5306097u);
{u32 x=LD(u32,4,(44u+r4),5306105u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5306110u);
if(!cf)goto L50f708;
L50f704:steps+=1;
r0=(24u+r4);
L50f708:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306120u);r4=p;}
r3=(20u+r4);
{u32 t=5302048u,p=r4-4;ST(u32,4,p,5306130u,5306125u);r4=p;pc=t;goto out;}
L50f712:steps+=5;
r3=1u;
ST(u8,1,(60u+r4),((r3>>0)&255u),5306135u);
r7=LD(u32,4,(16u+r4),5306139u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f727;
L50f723:steps+=2;
r1=LD(u32,4,(0u+r7),5306147u);
goto L50f729;
L50f727:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L50f729:steps+=6;
r0=LD(u32,4,(160u+r6),5306153u);
r2=LD(u32,4,(0u+r0),5306159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306161u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306162u);r4=p;}
r0=LD(u32,4,(88u+r2),5306163u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5306168u,5306166u);r4=p;pc=t;goto out;}
L50f738:steps+=2;
{u32 x=LD(u32,4,(180u+r6),5306168u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50f777;
L50f741:steps+=5;
r0=LD(u32,4,(160u+r6),5306177u);
r1=LD(u32,4,(0u+r0),5306183u);
r2=LD(u32,4,(112u+r1),5306185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306188u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5306191u,5306189u);r4=p;pc=t;goto out;}
L50f74f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f777;
L50f753:steps+=2;
r7=(16u+r4);
{u32 t=5302352u,p=r4-4;ST(u32,4,p,5306204u,5306199u);r4=p;pc=t;goto out;}
L50f75c:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5306204u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50f770;
L50f763:steps+=3;
r0=LD(u32,4,(24u+r4),5306211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306215u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5306221u,5306216u);r4=p;pc=t;goto out;}
L50f76d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f770:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L50f7f8;
L50f777:steps+=3;
r0=LD(u32,4,(16u+r6),5306231u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f7a4;
L50f77e:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5306238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f7a4;
L50f784:steps+=10;
r1=LD(u32,4,(228u+r0),5306244u);
{u32 x=r1,y=(LD(u32,4,(52u+r6),5306250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(224u+r0),5306253u);
{u32 x=r0,y=(LD(u32,4,(48u+r6),5306259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),5306262u);
r2=LD(u32,4,(208u+r2),5306264u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306271u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5306276u,5306274u);r4=p;pc=t;goto out;}
L50f7a4:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r6),r3,5306278u);
if(zf)goto L50f7e2;
L50f7ae:steps+=3;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306289u);r4=p;}
{u32 t=LD(u32,4,(7229792u),5306290u),p=r4-4;ST(u32,4,p,5306296u,5306290u);r4=p;pc=t;goto out;}
L50f7b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50f7e2;
L50f7bc:steps+=3;
r0=LD(u32,4,(0u+r7),5306300u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f7c9;
L50f7c2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306306u);r4=p;}
{u32 t=LD(u32,4,(7230208u),5306307u),p=r4-4;ST(u32,4,p,5306313u,5306307u);r4=p;pc=t;goto out;}
L50f7c9:steps+=3;
r0=LD(u32,4,(4u+r7),5306313u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f7d9;
L50f7d0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306320u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5306326u,5306321u);r4=p;pc=t;goto out;}
L50f7d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f7d9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5306329u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5306335u,5306330u);r4=p;pc=t;goto out;}
L50f7df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f7e2:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5306338u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50f7f6;
L50f7e9:steps+=3;
r1=LD(u32,4,(24u+r4),5306345u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306349u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5306355u,5306350u);r4=p;pc=t;goto out;}
L50f7f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f7f6:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L50f7f8:steps+=8;
r1=LD(u32,4,(52u+r4),5306360u);
ST(u32,4,(0u+X->fs),r1,5306364u);
{u32 x=LD(u32,4,r4,5306371u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5306372u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5306373u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),5306374u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5306385u,5306380u);r4=p;pc=t;goto out;}
L50f811:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306388u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306400u:goto L50f820;
case 5306426u:goto L50f83a;
case 5306436u:goto L50f844;
case 5306441u:goto L50f849;
case 5306451u:goto L50f853;
case 5306459u:goto L50f85b;
case 5306470u:goto L50f866;
default:goto out_flags;}
L50f820:steps+=5;
{u32 x=LD(u32,4,(180u+r0),5306400u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(180u+r0),z,5306400u);}
r1=LD(u32,4,(180u+r0),5306407u);
r2=2u;
{u32 x=LD(u32,4,(136u+r0),5306418u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f844;
L50f83a:steps+=1;
ST(u32,4,(136u+r0),0u,5306426u);
L50f844:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50f866;
L50f849:steps+=3;
r1=LD(u32,4,(160u+r0),5306441u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f866;
L50f853:steps+=2;
{u32 x=LD(u32,4,(136u+r0),5306451u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f866;
L50f85b:steps+=4;
r0=LD(u32,4,(0u+r1),5306459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306461u);r4=p;}
r1=LD(u32,4,(132u+r0),5306462u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5306470u,5306468u);r4=p;pc=t;goto out;}
L50f866:steps+=1;
{pc=LD(u32,4,r4,5306470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306480u:goto L50f870;
case 5306489u:goto L50f879;
case 5306499u:goto L50f883;
case 5306508u:goto L50f88c;
case 5306526u:goto L50f89e;
default:goto out_flags;}
L50f870:steps+=2;
{u32 x=LD(u32,4,(180u+r1),5306480u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(180u+r1),z,5306480u);}
if(!zf)goto L50f89e;
L50f879:steps+=3;
r0=LD(u32,4,(160u+r1),5306489u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f89e;
L50f883:steps+=2;
{u32 x=LD(u32,4,(136u+r1),5306499u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f89e;
L50f88c:steps+=5;
ST(u32,4,(136u+r1),1u,5306508u);
r1=LD(u32,4,(0u+r0),5306518u);
r2=LD(u32,4,(112u+r1),5306520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306523u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5306526u,5306524u);r4=p;pc=t;goto out;}
L50f89e:steps+=1;
{pc=LD(u32,4,r4,5306526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306528u:goto L50f8a0;
case 5306587u:goto L50f8db;
case 5306593u:goto L50f8e1;
case 5306598u:goto L50f8e6;
case 5306601u:goto L50f8e9;
case 5306611u:goto L50f8f3;
case 5306627u:goto L50f903;
case 5306632u:goto L50f908;
case 5306635u:goto L50f90b;
case 5306645u:goto L50f915;
case 5306656u:goto L50f920;
case 5306660u:goto L50f924;
case 5306662u:goto L50f926;
case 5306668u:goto L50f92c;
case 5306672u:goto L50f930;
case 5306674u:goto L50f932;
case 5306697u:goto L50f949;
case 5306706u:goto L50f952;
case 5306723u:goto L50f963;
case 5306737u:goto L50f971;
default:goto out_flags;}
L50f8a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5306528u);r4=p;}
{u32 x=7062816u,p=r4-4;ST(u32,4,p,x,5306530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5306535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5306543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5306544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5306545u);r4=p;}
r0=LD(u32,4,(7721152u),5306546u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306553u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5306558u);
r0=LD(u32,4,(40u+r4),5306564u);
r7=r1;
r1=LD(u32,4,(36u+r4),5306570u);
{u32 x=LD(u32,4,(160u+r1),5306574u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f971;
L50f8db:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5306587u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50f8e6;
L50f8e1:steps+=2;
r0=LD(u32,4,(4u+r0),5306593u);
goto L50f8e9;
L50f8e6:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50f8e9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306601u);r4=p;}
r3=(20u+r4);
{u32 t=5302048u,p=r4-4;ST(u32,4,p,5306611u,5306606u);r4=p;pc=t;goto out;}
L50f8f3:steps+=4;
r6=r0;
ST(u32,4,(28u+r4),0u,5306613u);
{u32 x=LD(u32,4,(24u+r7),5306621u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50f908;
L50f903:steps+=2;
r0=LD(u32,4,(4u+r7),5306627u);
goto L50f90b;
L50f908:steps+=1;
r0=(4u+r7);
L50f90b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306635u);r4=p;}
r3=(44u+r4);
{u32 t=5302048u,p=r4-4;ST(u32,4,p,5306645u,5306640u);r4=p;pc=t;goto out;}
L50f915:steps+=4;
ST(u8,1,(28u+r4),1u,5306645u);
r1=LD(u32,4,(0u+r6),5306650u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f924;
L50f920:steps+=2;
r1=LD(u32,4,(0u+r1),5306656u);
goto L50f926;
L50f924:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L50f926:steps+=3;
r0=LD(u32,4,(0u+r0),5306662u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f930;
L50f92c:steps+=2;
r2=LD(u32,4,(0u+r0),5306668u);
goto L50f932;
L50f930:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L50f932:steps+=8;
r6=LD(u32,4,(36u+r4),5306674u);
r0=LD(u32,4,(160u+r6),5306678u);
r7=LD(u32,4,(0u+r0),5306684u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306686u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5306687u);r4=p;}
r2=LD(u32,4,(240u+r7),5306688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306694u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5306697u,5306695u);r4=p;pc=t;goto out;}
L50f949:steps+=2;
r7=(40u+r4);
{u32 t=5302352u,p=r4-4;ST(u32,4,p,5306706u,5306701u);r4=p;pc=t;goto out;}
L50f952:steps+=3;
r7=(16u+r4);
ST(u32,4,(28u+r4),4294967295u,5306710u);
{u32 t=5302352u,p=r4-4;ST(u32,4,p,5306723u,5306718u);r4=p;pc=t;goto out;}
L50f963:steps+=5;
r0=LD(u32,4,(160u+r6),5306723u);
r1=LD(u32,4,(0u+r0),5306729u);
r2=LD(u32,4,(112u+r1),5306731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306734u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5306737u,5306735u);r4=p;pc=t;goto out;}
L50f971:steps+=8;
r1=LD(u32,4,(20u+r4),5306737u);
ST(u32,4,(0u+X->fs),r1,5306741u);
{u32 x=LD(u32,4,r4,5306748u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5306749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5306750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5306751u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306755u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50f990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306768u:goto L50f990;
case 5306837u:goto L50f9d5;
case 5306843u:goto L50f9db;
case 5306848u:goto L50f9e0;
case 5306851u:goto L50f9e3;
case 5306861u:goto L50f9ed;
case 5306873u:goto L50f9f9;
case 5306875u:goto L50f9fb;
case 5306898u:goto L50fa12;
case 5306915u:goto L50fa23;
case 5306917u:goto L50fa25;
case 5306931u:goto L50fa33;
case 5306945u:goto L50fa41;
case 5306950u:goto L50fa46;
case 5306958u:goto L50fa4e;
case 5306961u:goto L50fa51;
case 5306966u:goto L50fa56;
case 5306968u:goto L50fa58;
case 5306992u:goto L50fa70;
case 5307001u:goto L50fa79;
case 5307012u:goto L50fa84;
case 5307020u:goto L50fa8c;
case 5307030u:goto L50fa96;
case 5307034u:goto L50fa9a;
case 5307038u:goto L50fa9e;
case 5307044u:goto L50faa4;
case 5307051u:goto L50faab;
case 5307058u:goto L50fab2;
case 5307064u:goto L50fab8;
case 5307067u:goto L50fabb;
case 5307073u:goto L50fac1;
case 5307076u:goto L50fac4;
default:goto out_flags;}
L50f990:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5306768u);r4=p;}
{u32 x=7074560u,p=r4-4;ST(u32,4,p,x,5306770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5306775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5306783u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5306784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5306785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5306786u);r4=p;}
r0=LD(u32,4,(7721152u),5306787u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306794u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5306799u);
r0=LD(u32,4,(44u+r4),5306805u);
r5=LD(u32,4,(40u+r4),5306809u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r3,5306817u);
{u32 x=LD(u32,4,(160u+r6),5306821u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),7361664u,5306827u);
if(zf)goto L50fa25;
L50f9d5:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5306837u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50f9e0;
L50f9db:steps+=2;
r0=LD(u32,4,(4u+r0),5306843u);
goto L50f9e3;
L50f9e0:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50f9e3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306851u);r4=p;}
r3=(44u+r4);
{u32 t=5302048u,p=r4-4;ST(u32,4,p,5306861u,5306856u);r4=p;pc=t;goto out;}
L50f9ed:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,5306863u);
r0=LD(u32,4,(0u+r0),5306867u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f9fb;
L50f9f9:steps+=1;
r1=LD(u32,4,(0u+r0),5306873u);
L50f9fb:steps+=8;
r0=LD(u32,4,(160u+r6),5306875u);
r2=LD(u32,4,(0u+r0),5306881u);
r6=(44u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5306887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306889u);r4=p;}
r0=LD(u32,4,(248u+r2),5306890u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5306898u,5306896u);r4=p;pc=t;goto out;}
L50fa12:steps+=3;
r7=(40u+r4);
ST(u32,4,(32u+r4),4294967295u,5306902u);
{u32 t=5302352u,p=r4-4;ST(u32,4,p,5306915u,5306910u);r4=p;pc=t;goto out;}
L50fa23:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L50fa25:steps+=4;
r7=LD(u32,4,(44u+r4),5306917u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306925u);r4=p;}
{u32 t=5302192u,p=r4-4;ST(u32,4,p,5306931u,5306926u);r4=p;pc=t;goto out;}
L50fa33:steps+=4;
ST(u32,4,(32u+r4),1u,5306931u);
r6=LD(u32,4,(0u+r0),5306939u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fa56;
L50fa41:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5306945u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50fa51;
L50fa46:steps+=3;
r2=LD(u32,4,(0u+r6),5306950u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5306952u);r4=p;}
{u32 t=7030672u,p=r4-4;ST(u32,4,p,5306958u,5306953u);r4=p;pc=t;goto out;}
L50fa4e:steps+=1;
ST(u32,4,(4u+r6),r0,5306958u);
L50fa51:steps+=2;
r6=LD(u32,4,(4u+r6),5306961u);
goto L50fa58;
L50fa56:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L50fa58:steps+=6;
r0=r6;
ST(u32,4,(24u+r5),15u,5306970u);
ST(u32,4,(20u+r5),r3,5306977u);
ST(u8,1,(4u+r5),((r3>>0)&255u),5306980u);
r2=(1u+r0);
r3=(0u+r3);
L50fa70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5306992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5306992u;goto out_flags;}goto L50fa70;}
L50fa79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5307004u);r4=p;}
r1=r5;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5307012u,5307007u);r4=p;pc=t;goto out;}
L50fa84:steps+=3;
r6=LD(u32,4,(20u+r4),5307012u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fac4;
L50fa8c:steps+=3;
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307023u);r4=p;}
{u32 t=LD(u32,4,(7229792u),5307024u),p=r4-4;ST(u32,4,p,5307030u,5307024u);r4=p;pc=t;goto out;}
L50fa96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50fac4;
L50fa9a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fac4;
L50fa9e:steps+=3;
r0=LD(u32,4,(0u+r6),5307038u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50faab;
L50faa4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307044u);r4=p;}
{u32 t=LD(u32,4,(7230208u),5307045u),p=r4-4;ST(u32,4,p,5307051u,5307045u);r4=p;pc=t;goto out;}
L50faab:steps+=3;
r0=LD(u32,4,(4u+r6),5307051u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fabb;
L50fab2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307058u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5307064u,5307059u);r4=p;pc=t;goto out;}
L50fab8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50fabb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5307067u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5307073u,5307068u);r4=p;pc=t;goto out;}
L50fac1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50fac4:steps+=10;
r0=r5;
r1=LD(u32,4,(24u+r4),5307078u);
ST(u32,4,(0u+X->fs),r1,5307082u);
{u32 x=LD(u32,4,r4,5307089u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5307090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5307091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5307092u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5307093u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5307097u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50fae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5307104u:goto L50fae0;
case 5307117u:goto L50faed;
case 5307131u:goto L50fafb;
case 5307140u:goto L50fb04;
case 5307147u:goto L50fb0b;
case 5307154u:goto L50fb12;
case 5307157u:goto L50fb15;
case 5307166u:goto L50fb1e;
case 5307171u:goto L50fb23;
case 5307178u:goto L50fb2a;
case 5307187u:goto L50fb33;
case 5307217u:goto L50fb51;
case 5307225u:goto L50fb59;
case 5307245u:goto L50fb6d;
case 5307254u:goto L50fb76;
case 5307267u:goto L50fb83;
case 5307276u:goto L50fb8c;
default:goto out_flags;}
L50fae0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5307105u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(216u+r6),5307108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fb2a;
L50faed:steps+=3;
r0=LD(u32,4,(7893360u),5307117u);
{u32 x=LD(u8,1,(1234u+r0),5307122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50fb15;
L50fafb:steps+=2;
{u32 x=LD(u8,1,(184u+r6),5307131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50fb12;
L50fb04:steps+=2;
r0=r6;
{u32 t=5306400u,p=r4-4;ST(u32,4,p,5307147u,5307142u);r4=p;pc=t;goto out;}
L50fb0b:steps+=1;
ST(u8,1,(184u+r6),1u,5307147u);
L50fb12:steps+=3;
{u32 x=LD(u32,4,r4,5307154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5307155u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5307156u);r4+=4;goto out;}
L50fb15:steps+=2;
{u32 x=LD(u8,1,(184u+r6),5307157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fb2a;
L50fb1e:steps+=1;
{u32 t=5306480u,p=r4-4;ST(u32,4,p,5307171u,5307166u);r4=p;pc=t;goto out;}
L50fb23:steps+=1;
ST(u8,1,(184u+r6),0u,5307171u);
L50fb2a:steps+=2;
{u32 x=LD(u32,4,(136u+r6),5307178u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50fb83;
L50fb33:steps+=8;
r0=LD(u32,4,(160u+r6),5307187u);
r2=(4u+r4);
ST(u32,4,(4u+r4),0u,5307197u);
r1=LD(u32,4,(0u+r0),5307205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5307207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307208u);r4=p;}
r0=LD(u32,4,(144u+r1),5307209u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5307217u,5307215u);r4=p;pc=t;goto out;}
L50fb51:steps+=2;
{u32 x=LD(u16,2,(4u+r4),5307217u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50fb83;
L50fb59:steps+=4;
r1=LD(u32,4,(144u+r6),5307225u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r6),2u,5307233u);
if(zf)goto L50fb83;
L50fb6d:steps+=2;
{u32 x=LD(u32,4,(180u+r6),5307245u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50fb83;
L50fb76:steps+=5;
r2=LD(u32,4,(0u+r1),5307254u);
r0=LD(u32,4,(140u+r6),5307256u);
r2=LD(u32,4,(0u+r2),5307262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307264u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5307267u,5307265u);r4=p;pc=t;goto out;}
L50fb83:steps+=2;
{u32 x=LD(u8,1,(204u+r6),5307267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5307154u;goto out_flags;}goto L50fb12;}
L50fb8c:steps+=6;
r0=LD(u32,4,(0u+r6),5307276u);
r2=LD(u32,4,(68u+r0),5307278u);
r1=r6;
{u32 x=LD(u32,4,r4,5307283u);r4+=4;r6=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50fba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5307296u:goto L50fba0;
case 5307333u:goto L50fbc5;
case 5307370u:goto L50fbea;
case 5307401u:goto L50fc09;
case 5307408u:goto L50fc10;
case 5307422u:goto L50fc1e;
case 5307472u:goto L50fc50;
case 5307484u:goto L50fc5c;
default:goto out_flags;}
L50fba0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5307296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5307305u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307308u);r4=p;}
r3=LD(u32,4,(16u+r5),5307309u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5307312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307313u);r4=p;}
r7=LD(u32,4,(20u+r5),5307314u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307317u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307318u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r5),5307321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307324u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307325u);r4=p;}
r1=r6;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,5307333u,5307328u);r4=p;pc=t;goto out;}
L50fbc5:steps+=8;
r2=LD(u32,4,(8u+r5),5307333u);
r0=LD(u32,4,(12u+r5),5307336u);
ST(u32,4,(188u+r6),r2,5307339u);
ST(u32,4,(192u+r6),r0,5307345u);
ST(u32,4,(196u+r6),r3,5307351u);
r1=r6;
ST(u32,4,(200u+r6),r7,5307359u);
{u32 t=5305600u,p=r4-4;ST(u32,4,p,5307370u,5307365u);r4=p;pc=t;goto out;}
L50fbea:steps+=9;
r0=LD(u32,4,(164u+r6),5307370u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5307380u);r4=p;}
ST(u32,4,(16u+r4),0u,5307381u);
r1=LD(u32,4,(0u+r0),5307389u);
{u32 x=7368132u,p=r4-4;ST(u32,4,p,x,5307391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307396u);r4=p;}
r0=LD(u32,4,(0u+r1),5307397u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5307401u,5307399u);r4=p;pc=t;goto out;}
L50fc09:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5307401u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fc5c;
L50fc10:steps+=6;
r2=LD(u32,4,(0u+r6),5307408u);
r2=LD(u32,4,(4u+r2),5307410u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307417u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5307422u,5307420u);r4=p;pc=t;goto out;}
L50fc1e:steps+=18;
r1=LD(u32,4,(0u+r0),5307422u);
ST(u32,4,(16u+r4),r1,5307424u);
r2=LD(u32,4,(4u+r0),5307428u);
ST(u32,4,(20u+r4),r2,5307431u);
r1=LD(u32,4,(8u+r0),5307435u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5307438u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5307440u);
r2=LD(u32,4,(12u+r0),5307444u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5307447u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(12u+r4),5307450u);
ST(u32,4,(28u+r4),r2,5307454u);
r1=LD(u32,4,(0u+r0),5307458u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5307464u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5307465u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307466u);r4=p;}
r0=LD(u32,4,(28u+r1),5307467u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5307472u,5307470u);r4=p;pc=t;goto out;}
L50fc50:steps+=5;
r0=LD(u32,4,(12u+r4),5307472u);
r1=LD(u32,4,(0u+r0),5307476u);
r2=LD(u32,4,(8u+r1),5307478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307481u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5307484u,5307482u);r4=p;pc=t;goto out;}
L50fc5c:steps+=6;
{u32 x=LD(u32,4,r4,5307484u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5307485u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5307486u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5307489u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5307490u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50fc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5307504u:goto L50fc70;
case 5307570u:goto L50fcb2;
case 5307586u:goto L50fcc2;
case 5307610u:goto L50fcda;
case 5307621u:goto L50fce5;
case 5307631u:goto L50fcef;
case 5307640u:goto L50fcf8;
case 5307664u:goto L50fd10;
case 5307681u:goto L50fd21;
case 5307685u:goto L50fd25;
case 5307712u:goto L50fd40;
case 5307722u:goto L50fd4a;
case 5307758u:goto L50fd6e;
case 5307812u:goto L50fda4;
case 5307826u:goto L50fdb2;
case 5307833u:goto L50fdb9;
case 5307867u:goto L50fddb;
case 5307879u:goto L50fde7;
case 5307883u:goto L50fdeb;
case 5307896u:goto L50fdf8;
case 5307922u:goto L50fe12;
case 5307938u:goto L50fe22;
default:goto out_flags;}
L50fc70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5307504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5307510u);r4=p;}
{u32 x=7067592u,p=r4-4;ST(u32,4,p,x,5307512u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5307517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307523u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5307531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307532u);r4=p;}
r0=LD(u32,4,(7721152u),5307533u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307540u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5307548u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(204u+r6),5307558u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fe12;
L50fcb2:steps+=4;
r1=LD(u32,4,(176u+r6),5307570u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307580u);r4=p;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5307586u,5307581u);r4=p;pc=t;goto out;}
L50fcc2:steps+=7;
ST(u32,4,(168u+r4),r3,5307586u);
r2=LD(u32,4,(0u+r6),5307593u);
r2=LD(u32,4,(280u+r2),5307595u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307605u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5307610u,5307608u);r4=p;pc=t;goto out;}
L50fcda:steps+=2;
r0=LD(u32,4,(176u+r6),5307610u);
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5307621u,5307616u);r4=p;pc=t;goto out;}
L50fce5:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5307625u);
if(!zf)goto L50fd10;
L50fcef:steps+=2;
r1=(52u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5307640u,5307635u);r4=p;pc=t;goto out;}
L50fcf8:steps+=9;
r1=LD(u32,4,(160u+r4),5307640u);
ST(u32,4,(0u+X->fs),r1,5307647u);
{u32 x=LD(u32,4,r4,5307654u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5307655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5307656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5307657u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5307660u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5307661u);r4+=8;goto out;}
L50fd10:steps+=7;
r1=(20u+r4);
ST(u32,4,(20u+r4),r3,5307668u);
r0=LD(u32,4,(0u+r7),5307672u);
r2=LD(u32,4,(68u+r0),5307674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307677u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307678u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5307681u,5307679u);r4=p;pc=t;goto out;}
L50fd21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5307631u;goto out_flags;}goto L50fcef;}
L50fd25:steps+=9;
r0=LD(u32,4,(160u+r6),5307685u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5307695u);r4=p;}
ST(u32,4,(20u+r4),r3,5307696u);
r1=LD(u32,4,(0u+r0),5307700u);
{u32 x=7243856u,p=r4-4;ST(u32,4,p,x,5307702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307707u);r4=p;}
r0=LD(u32,4,(0u+r1),5307708u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5307712u,5307710u);r4=p;pc=t;goto out;}
L50fd40:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5307712u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fdeb;
L50fd4a:steps+=12;
r1=LD(u32,4,(56u+r6),5307722u);
r2=LD(u32,4,(60u+r6),5307725u);
r0=LD(u32,4,(0u+r6),5307728u);
ST(u32,4,(44u+r4),r1,5307730u);
r1=(28u+r4);
ST(u32,4,(48u+r4),r2,5307738u);
r2=LD(u32,4,(60u+r0),5307742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307745u);r4=p;}
r1=r6;
ST(u32,4,(40u+r4),r3,5307748u);
ST(u32,4,(44u+r4),r3,5307752u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5307758u,5307756u);r4=p;pc=t;goto out;}
L50fd6e:steps+=16;
r2=LD(u32,4,(32u+r4),5307758u);
r7=LD(u32,4,(200u+r6),5307762u);
r0=LD(u32,4,(192u+r6),5307768u);
r1=LD(u32,4,(188u+r6),5307774u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307784u);r4=p;}
r7=LD(u32,4,(196u+r6),5307785u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5307791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(32u+r4),5307799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307804u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307805u);r4=p;}
{u32 t=LD(u32,4,(7229520u),5307806u),p=r4-4;ST(u32,4,p,5307812u,5307806u);r4=p;pc=t;goto out;}
L50fda4:steps+=5;
r7=r0;
r0=LD(u32,4,(20u+r4),5307814u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307819u);r4=p;}
{u32 t=LD(u32,4,(7229516u),5307820u),p=r4-4;ST(u32,4,p,5307826u,5307820u);r4=p;pc=t;goto out;}
L50fdb2:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307826u);r4=p;}
{u32 t=LD(u32,4,(7229504u),5307827u),p=r4-4;ST(u32,4,p,5307833u,5307827u);r4=p;pc=t;goto out;}
L50fdb9:steps+=18;
r0=LD(u32,4,(16u+r4),5307833u);
r1=LD(u32,4,(0u+r0),5307837u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307842u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307843u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5307848u);r4=p;}
r2=LD(u32,4,(36u+r4),5307849u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5307853u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307855u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307856u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5307857u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5307859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307861u);r4=p;}
r0=LD(u32,4,(12u+r1),5307862u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5307867u,5307865u);r4=p;pc=t;goto out;}
L50fddb:steps+=5;
r0=LD(u32,4,(16u+r4),5307867u);
r1=LD(u32,4,(0u+r0),5307871u);
r2=LD(u32,4,(8u+r1),5307873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307876u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5307879u,5307877u);r4=p;pc=t;goto out;}
L50fde7:steps+=1;
r7=LD(u32,4,(24u+r4),5307879u);
L50fdeb:steps+=6;
r1=LD(u32,4,(20u+r4),5307883u);
r0=LD(u32,4,(0u+r7),5307887u);
r2=LD(u32,4,(104u+r0),5307889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307892u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307893u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5307896u,5307894u);r4=p;pc=t;goto out;}
L50fdf8:steps+=4;
r1=(52u+r4);
ST(u8,1,(204u+r6),((r3>>0)&255u),5307900u);
ST(u32,4,(168u+r4),4294967295u,5307906u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5307922u,5307917u);r4=p;pc=t;goto out;}
L50fe12:steps+=5;
r0=LD(u32,4,(8u+r5),5307922u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307925u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307926u);r4=p;}
r3=LD(u32,4,(176u+r6),5307927u);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5307938u,5307933u);r4=p;pc=t;goto out;}
L50fe22:steps+=9;
r1=LD(u32,4,(160u+r4),5307938u);
ST(u32,4,(0u+X->fs),r1,5307945u);
{u32 x=LD(u32,4,r4,5307952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5307953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5307954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5307955u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5307958u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5307959u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50fe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5307968u:goto L50fe40;
case 5307990u:goto L50fe56;
case 5308048u:goto L50fe90;
case 5308054u:goto L50fe96;
case 5308059u:goto L50fe9b;
default:goto out_flags;}
L50fe40:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5307972u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307973u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),5307976u);
r2=LD(u32,4,(60u+r0),5307978u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307985u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5307990u,5307988u);r4=p;pc=t;goto out;}
L50fe56:steps+=20;
r6=LD(u32,4,(20u+r4),5307990u);
r3=LD(u32,4,(16u+r4),5307994u);
r0=LD(u32,4,(168u+r7),5307998u);
r1=LD(u32,4,(0u+r0),5308004u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308010u);r4=p;}
r2=LD(u32,4,(36u+r4),5308011u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(32u+r4),5308017u);
r2=((r2>>0)&65535u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=((r6>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308034u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5308035u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,5308037u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308042u);r4=p;}
r0=LD(u32,4,(36u+r1),5308043u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5308048u,5308046u);r4=p;pc=t;goto out;}
L50fe90:steps+=2;
{u32 x=LD(u8,1,(89u+r7),5308048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fe9b;
L50fe96:steps+=1;
{u32 t=5305776u,p=r4-4;ST(u32,4,p,5308059u,5308054u);r4=p;pc=t;goto out;}
L50fe9b:steps+=5;
{u32 x=LD(u32,4,r4,5308059u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5308060u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308061u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308065u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50feb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308080u:goto L50feb0;
case 5308093u:goto L50febd;
case 5308109u:goto L50fecd;
case 5308167u:goto L50ff07;
case 5308172u:goto L50ff0c;
case 5308174u:goto L50ff0e;
default:goto out_flags;}
L50feb0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),5308083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5308088u);r4=p;}
r7=r1;
if(!zf)goto L50ff0e;
L50febd:steps+=8;
r0=LD(u32,4,(0u+r7),5308093u);
r2=LD(u32,4,(60u+r0),5308095u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5308098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308099u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308104u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5308109u,5308107u);r4=p;pc=t;goto out;}
L50fecd:steps+=20;
r6=LD(u32,4,(16u+r4),5308109u);
r3=LD(u32,4,(12u+r4),5308113u);
r0=LD(u32,4,(168u+r7),5308117u);
r1=LD(u32,4,(0u+r0),5308123u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308129u);r4=p;}
r2=LD(u32,4,(32u+r4),5308130u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),5308136u);
r2=((r2>>0)&65535u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=((r6>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308153u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5308154u);r4=p;}
{u32 x=513u,p=r4-4;ST(u32,4,p,x,5308156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308161u);r4=p;}
r0=LD(u32,4,(36u+r1),5308162u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5308167u,5308165u);r4=p;pc=t;goto out;}
L50ff07:steps+=1;
{u32 t=5305776u,p=r4-4;ST(u32,4,p,5308172u,5308167u);r4=p;pc=t;goto out;}
L50ff0c:steps+=2;
{u32 x=LD(u32,4,r4,5308172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308173u);r4+=4;r3=x;}
L50ff0e:steps+=3;
{u32 x=LD(u32,4,r4,5308174u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308178u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ff20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308192u:goto L50ff20;
case 5308205u:goto L50ff2d;
case 5308221u:goto L50ff3d;
case 5308279u:goto L50ff77;
case 5308284u:goto L50ff7c;
case 5308286u:goto L50ff7e;
default:goto out_flags;}
L50ff20:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),5308195u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5308200u);r4=p;}
r7=r1;
if(!zf)goto L50ff7e;
L50ff2d:steps+=8;
r0=LD(u32,4,(0u+r7),5308205u);
r2=LD(u32,4,(60u+r0),5308207u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5308210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308211u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308216u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5308221u,5308219u);r4=p;pc=t;goto out;}
L50ff3d:steps+=20;
r6=LD(u32,4,(16u+r4),5308221u);
r3=LD(u32,4,(12u+r4),5308225u);
r0=LD(u32,4,(168u+r7),5308229u);
r1=LD(u32,4,(0u+r0),5308235u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308241u);r4=p;}
r2=LD(u32,4,(32u+r4),5308242u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),5308248u);
r2=((r2>>0)&65535u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=((r6>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308265u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5308266u);r4=p;}
{u32 x=514u,p=r4-4;ST(u32,4,p,x,5308268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308273u);r4=p;}
r0=LD(u32,4,(36u+r1),5308274u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5308279u,5308277u);r4=p;pc=t;goto out;}
L50ff77:steps+=1;
{u32 t=5305776u,p=r4-4;ST(u32,4,p,5308284u,5308279u);r4=p;pc=t;goto out;}
L50ff7c:steps+=2;
{u32 x=LD(u32,4,r4,5308284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308285u);r4+=4;r3=x;}
L50ff7e:steps+=3;
{u32 x=LD(u32,4,r4,5308286u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308290u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
