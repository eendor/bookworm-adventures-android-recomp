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
u32 a2_f4be750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4974416u:goto L4be750;
case 4974432u:goto L4be760;
case 4974436u:goto L4be764;
case 4974443u:goto L4be76b;
default:goto out_flags;}
L4be750:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4974416u);r4=p;}
r5=LD(u32,4,(8u+r4),4974417u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4974421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4974422u);r4=p;}
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
if(sf)goto L4be76b;
L4be760:steps+=2;
r1=r6;
{u32 t=r3,p=r4-4;ST(u32,4,p,4974436u,4974434u);r4=p;pc=t;goto out;}
L4be764:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf){if(steps>=X->end){pc=4974432u;goto out_flags;}goto L4be760;}
L4be76b:steps+=4;
{u32 x=LD(u32,4,r4,4974443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4974444u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4974445u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4974446u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4974464u:goto L4be780;
case 4974482u:goto L4be792;
case 4974486u:goto L4be796;
case 4974502u:goto L4be7a6;
case 4974504u:goto L4be7a8;
case 4974516u:goto L4be7b4;
case 4974518u:goto L4be7b6;
case 4974532u:goto L4be7c4;
case 4974534u:goto L4be7c6;
case 4974544u:goto L4be7d0;
case 4974548u:goto L4be7d4;
case 4974564u:goto L4be7e4;
case 4974592u:goto L4be800;
default:goto out_flags;}
L4be780:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4974464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4974466u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4974467u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r7),4974470u);
r2=LD(u32,4,(0u+r6),4974472u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,4974476u);
if(!((sf^of)|zf))goto L4be796;
L4be792:steps+=1;
ST(u32,4,(12u+r4),r2,4974482u);
L4be796:steps+=7;
r3=LD(u32,4,(8u+r6),4974486u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(8u+r7),4974491u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
if((sf^of))goto L4be7a8;
L4be7a6:steps+=1;
r5=r2;
L4be7a8:steps+=5;
r1=LD(u32,4,(4u+r7),4974504u);
r2=LD(u32,4,(4u+r6),4974507u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!((sf^of)|zf))goto L4be7b6;
L4be7b4:steps+=1;
r3=r2;
L4be7b6:steps+=6;
r6=LD(u32,4,(12u+r6),4974518u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(12u+r7),4974523u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be7c6;
L4be7c4:steps+=1;
r1=r2;
L4be7c6:steps+=4;
r2=LD(u32,4,(12u+r4),4974534u);
r6=r5;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L4be7e4;
L4be7d0:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(sf)goto L4be7e4;
L4be7d4:steps+=9;
ST(u32,4,(8u+r0),r6,4974548u);
{u32 x=LD(u32,4,r4,4974551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4974552u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,4974553u);
ST(u32,4,(0u+r0),r2,4974556u);
ST(u32,4,(12u+r0),r1,4974558u);
{u32 x=LD(u32,4,r4,4974561u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4974562u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4974563u);r4+=4;goto out;}
L4be7e4:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,4974566u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4974567u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r1,4974568u);
ST(u32,4,(4u+r0),r1,4974570u);
ST(u32,4,(8u+r0),r1,4974573u);
ST(u32,4,(12u+r0),r1,4974576u);
{u32 x=LD(u32,4,r4,4974579u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4974580u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4974581u);r4+=4;goto out;}
L4be800:steps+=4;
r0=r1;
ST(u32,4,(0u+r0),0u,4974594u);
ST(u32,4,(4u+r0),0u,4974600u);
{pc=LD(u32,4,r4,4974607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4974608u:goto L4be810;
case 4974620u:goto L4be81c;
case 4974628u:goto L4be824;
case 4974634u:goto L4be82a;
case 4974647u:goto L4be837;
case 4974661u:goto L4be845;
case 4974665u:goto L4be849;
case 4974673u:goto L4be851;
default:goto out_flags;}
L4be810:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4974608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4974609u);r4=p;}
r6=r0;
r7=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be824;
L4be81c:steps+=4;
{u32 x=LD(u32,4,r4,4974620u);r4+=4;r7=x;}
r0=2147942487u;
{u32 x=LD(u32,4,r4,4974626u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4974627u);r4+=4;goto out;}
L4be824:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),4974628u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be845;
L4be82a:steps+=5;
ST(u8,1,(0u+r2),((r1>>0)&255u),4974634u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4974628u;goto out_flags;}goto L4be824;}
L4be837:steps+=6;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,4974650u);r4+=4;r7=x;}
r0=2147942522u;
ST(u8,1,(0u+r2),0u,4974656u);
{u32 x=LD(u32,4,r4,4974659u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4974660u);r4+=4;goto out;}
L4be845:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be851;
L4be849:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2147942522u;
L4be851:steps+=4;
{u32 x=LD(u32,4,r4,4974673u);r4+=4;r7=x;}
ST(u8,1,(0u+r2),0u,4974674u);
{u32 x=LD(u32,4,r4,4974677u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4974678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4974688u:goto L4be860;
case 4974704u:goto L4be870;
case 4974708u:goto L4be874;
case 4974716u:goto L4be87c;
case 4974727u:goto L4be887;
case 4974731u:goto L4be88b;
case 4974742u:goto L4be896;
case 4974749u:goto L4be89d;
case 4974754u:goto L4be8a2;
case 4974772u:goto L4be8b4;
default:goto out_flags;}
L4be860:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4974688u);r4=p;}
r6=512u;
r1=r7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r3);
L4be870:steps+=2;
{u32 x=LD(u8,1,(0u+r1),4974704u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be887;
L4be874:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4974704u;goto out_flags;}goto L4be870;}
L4be87c:steps+=3;
r2=LD(u32,4,(8u+r4),4974716u);
r0=2147942487u;
goto L4be89d;
L4be887:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be896;
L4be88b:steps+=3;
r2=LD(u32,4,(8u+r4),4974731u);
r0=2147942487u;
goto L4be89d;
L4be896:steps+=2;
r2=512u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4be89d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4974751u);r4+=4;r6=x;}
if((sf^of))goto L4be8b4;
L4be8a2:steps+=5;
r0=LD(u32,4,(4u+r4),4974754u);
r1=512u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=4974608u,p=r4-4;ST(u32,4,p,4974772u,4974767u);r4=p;pc=t;goto out;}
L4be8b4:steps+=1;
{pc=LD(u32,4,r4,4974772u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4974784u:goto L4be8c0;
case 4974792u:goto L4be8c8;
case 4974798u:goto L4be8ce;
case 4974837u:goto L4be8f5;
case 4974844u:goto L4be8fc;
case 4974860u:goto L4be90c;
case 4974867u:goto L4be913;
case 4974877u:goto L4be91d;
case 4974888u:goto L4be928;
case 4974895u:goto L4be92f;
case 4974919u:goto L4be947;
case 4974926u:goto L4be94e;
case 4974928u:goto L4be950;
default:goto out_flags;}
L4be8c0:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4974789u);r4=p;}
if(zf)goto L4be8ce;
L4be8c8:steps+=1;
ST(u32,4,(0u+r6),0u,4974792u);
L4be8ce:steps+=8;
r0=(11u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4974802u);r4=p;}
r7=(20u+r4);
r1=(16u+r4);
ST(u32,4,(16u+r4),0u,4974811u);
ST(u32,4,(20u+r4),0u,4974819u);
ST(u8,1,(15u+r4),32u,4974827u);
{u32 t=4974944u,p=r4-4;ST(u32,4,p,4974837u,4974832u);r4=p;pc=t;goto out;}
L4be8f5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4be91d;
L4be8fc:steps+=5;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4974848u);r4=p;}
r2=(15u+r4);
r1=r7;
{u32 t=4975568u,p=r4-4;ST(u32,4,p,4974860u,4974855u);r4=p;pc=t;goto out;}
L4be90c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4be91d;
L4be913:steps+=4;
r0=2147500037u;
{u32 x=LD(u32,4,r4,4974872u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4974876u);r4+=4;goto out;}
L4be91d:steps+=3;
r2=(u32)(i32)(i8)(LD(u8,1,(11u+r4),4974877u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4974882u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,4974888u,4974883u);r4=p;pc=t;goto out;}
L4be928:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be950;
L4be92f:steps+=8;
r1=LD(u32,4,(12u+r4),4974895u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r4),4974902u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r2>>0)&255u),y=(25u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4be94e;
L4be947:steps+=2;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r1=(4294967200u+r1+(r0<<0));
L4be94e:steps+=1;
ST(u32,4,(0u+r6),r1,4974926u);
L4be950:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4974930u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4974934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4974944u:goto L4be960;
case 4974985u:goto L4be989;
case 4975029u:goto L4be9b5;
case 4975037u:goto L4be9bd;
case 4975096u:goto L4be9f8;
case 4975104u:goto L4bea00;
case 4975131u:goto L4bea1b;
case 4975139u:goto L4bea23;
case 4975161u:goto L4bea39;
case 4975169u:goto L4bea41;
case 4975180u:goto L4bea4c;
case 4975202u:goto L4bea62;
case 4975206u:goto L4bea66;
case 4975214u:goto L4bea6e;
case 4975218u:goto L4bea72;
case 4975224u:goto L4bea78;
case 4975226u:goto L4bea7a;
case 4975239u:goto L4bea87;
case 4975261u:goto L4bea9d;
case 4975265u:goto L4beaa1;
case 4975273u:goto L4beaa9;
case 4975277u:goto L4beaad;
case 4975283u:goto L4beab3;
case 4975288u:goto L4beab8;
case 4975295u:goto L4beabf;
case 4975317u:goto L4bead5;
case 4975321u:goto L4bead9;
case 4975329u:goto L4beae1;
case 4975340u:goto L4beaec;
case 4975344u:goto L4beaf0;
case 4975372u:goto L4beb0c;
case 4975376u:goto L4beb10;
case 4975383u:goto L4beb17;
case 4975388u:goto L4beb1c;
case 4975395u:goto L4beb23;
case 4975399u:goto L4beb27;
case 4975406u:goto L4beb2e;
case 4975415u:goto L4beb37;
case 4975419u:goto L4beb3b;
case 4975431u:goto L4beb47;
case 4975443u:goto L4beb53;
case 4975455u:goto L4beb5f;
case 4975457u:goto L4beb61;
case 4975473u:goto L4beb71;
case 4975485u:goto L4beb7d;
case 4975487u:goto L4beb7f;
case 4975503u:goto L4beb8f;
case 4975505u:goto L4beb91;
case 4975509u:goto L4beb95;
case 4975516u:goto L4beb9c;
case 4975522u:goto L4beba2;
case 4975554u:goto L4bebc2;
default:goto out_flags;}
L4be960:steps+=14;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4974947u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4974954u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974958u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4974959u);r4=p;}
r5=LD(u32,4,(80u+r4),4974960u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4974964u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4974967u);r4=p;}
r6=r1;
ST(u8,1,(21u+r4),((r3>>0)&255u),4974971u);
ST(u8,1,(22u+r4),((r3>>0)&255u),4974975u);
{u32 t=LD(u32,4,(7230764u),4974979u),p=r4-4;ST(u32,4,p,4974985u,4974979u);r4=p;pc=t;goto out;}
L4be989:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4974991u);r4=p;}
{u32 x=7356752u,p=r4-4;ST(u32,4,p,x,4974992u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4974997u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4974999u);r4=p;}
{u32 x=7356736u,p=r4-4;ST(u32,4,p,x,4975001u);r4=p;}
ST(u8,1,(39u+r4),!(sf^of),4975006u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4975011u);
ST(u32,4,(44u+r4),0u,4975015u);
{u32 t=LD(u32,4,(7230756u),4975023u),p=r4-4;ST(u32,4,p,4975029u,4975023u);r4=p;pc=t;goto out;}
L4be9b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4beb91;
L4be9bd:steps+=16;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4975039u);
ST(u32,4,(60u+r4),r0,4975043u);
ST(u32,4,(48u+r4),r0,4975047u);
ST(u32,4,(52u+r4),r0,4975051u);
ST(u32,4,(56u+r4),r0,4975055u);
ST(u32,4,(60u+r4),r0,4975059u);
r0=LD(u32,4,(24u+r4),4975063u);
r2=(48u+r4);
ST(u32,4,(48u+r4),16u,4975071u);
ST(u32,4,(52u+r4),111u,4975079u);
r1=LD(u32,4,(0u+r0),4975087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4975089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975090u);r4=p;}
r0=LD(u32,4,(12u+r1),4975091u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4975096u,4975094u);r4=p;pc=t;goto out;}
L4be9f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4beb7f;
L4bea00:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4975106u);
ST(u32,4,(20u+r4),r0,4975110u);
r0=LD(u32,4,(24u+r4),4975114u);
r1=LD(u32,4,(0u+r0),4975118u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4975124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975125u);r4=p;}
r0=LD(u32,4,(16u+r1),4975126u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4975131u,4975129u);r4=p;pc=t;goto out;}
L4bea1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4beb7f;
L4bea23:steps+=8;
r0=LD(u32,4,(28u+r4),4975139u);
r1=LD(u32,4,(0u+r0),4975143u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4975149u);r4=p;}
{u32 x=7356776u,p=r4-4;ST(u32,4,p,x,4975150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975155u);r4=p;}
r0=LD(u32,4,(20u+r1),4975156u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4975161u,4975159u);r4=p;pc=t;goto out;}
L4bea39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4beb61;
L4bea41:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975173u);r4=p;}
{u32 t=LD(u32,4,(7230216u),4975174u),p=r4-4;ST(u32,4,p,4975180u,4975174u);r4=p;pc=t;goto out;}
L4bea4c:steps+=8;
r0=LD(u32,4,(20u+r4),4975180u);
r2=LD(u32,4,(0u+r0),4975184u);
r2=LD(u32,4,(32u+r2),4975186u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975193u);r4=p;}
{u32 x=7356812u,p=r4-4;ST(u32,4,p,x,4975194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975199u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4975202u,4975200u);r4=p;pc=t;goto out;}
L4bea62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bea7a;
L4bea66:steps+=2;
{u32 x=LD(u16,2,(32u+r4),4975206u),y=(19u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bea7a;
L4bea6e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bea78;
L4bea72:steps+=2;
r0=LD(u32,4,(40u+r4),4975218u);
ST(u32,4,(0u+r6),r0,4975222u);
L4bea78:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L4bea7a:steps+=4;
r6=LD(u32,4,(7230212u),4975226u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975236u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4975239u,4975237u);r4=p;pc=t;goto out;}
L4bea87:steps+=8;
r0=LD(u32,4,(20u+r4),4975239u);
r2=LD(u32,4,(0u+r0),4975243u);
r2=LD(u32,4,(32u+r2),4975245u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975252u);r4=p;}
{u32 x=7356856u,p=r4-4;ST(u32,4,p,x,4975253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975258u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4975261u,4975259u);r4=p;pc=t;goto out;}
L4bea9d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4beab8;
L4beaa1:steps+=2;
{u32 x=LD(u16,2,(32u+r4),4975265u),y=(19u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4beab8;
L4beaa9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beab3;
L4beaad:steps+=2;
r0=LD(u32,4,(40u+r4),4975277u);
ST(u32,4,(0u+r7),r0,4975281u);
L4beab3:steps+=1;
ST(u8,1,(17u+r4),1u,4975283u);
L4beab8:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975292u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4975295u,4975293u);r4=p;pc=t;goto out;}
L4beabf:steps+=8;
r0=LD(u32,4,(20u+r4),4975295u);
r2=LD(u32,4,(0u+r0),4975299u);
r2=LD(u32,4,(32u+r2),4975301u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975308u);r4=p;}
{u32 x=7356900u,p=r4-4;ST(u32,4,p,x,4975309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975314u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4975317u,4975315u);r4=p;pc=t;goto out;}
L4bead5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4beb1c;
L4bead9:steps+=2;
{u32 x=LD(u16,2,(32u+r4),4975321u),y=(8u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4beb1c;
L4beae1:steps+=3;
r0=LD(u32,4,(40u+r4),4975329u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975333u);r4=p;}
{u32 t=LD(u32,4,(7230204u),4975334u),p=r4-4;ST(u32,4,p,4975340u,4975334u);r4=p;pc=t;goto out;}
L4beaec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beb1c;
L4beaf0:steps+=11;
r2=LD(u32,4,(40u+r4),4975344u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4975348u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4975350u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4975352u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975358u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4975359u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4975361u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4975362u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4975364u);r4=p;}
{u32 t=LD(u32,4,(7229764u),4975366u),p=r4-4;ST(u32,4,p,4975372u,4975366u);r4=p;pc=t;goto out;}
L4beb0c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beb17;
L4beb10:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r4),4975376u)))<<0)&255u);
ST(u8,1,(0u+r5),((r0>>0)&255u),4975380u);
L4beb17:steps+=1;
ST(u8,1,(18u+r4),1u,4975383u);
L4beb1c:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975392u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4975395u,4975393u);r4=p;pc=t;goto out;}
L4beb23:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beb37;
L4beb27:steps+=2;
{u32 x=LD(u8,1,(17u+r4),4975399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beb37;
L4beb2e:steps+=3;
{u32 x=LD(u8,1,(18u+r4),4975406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if(!zf)goto L4beb3b;
L4beb37:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),4975415u)))<<0)&255u);
L4beb3b:steps+=5;
r0=LD(u32,4,(20u+r4),4975419u);
r2=LD(u32,4,(0u+r0),4975423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975425u);r4=p;}
r0=LD(u32,4,(8u+r2),4975426u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4975431u,4975429u);r4=p;pc=t;goto out;}
L4beb47:steps+=5;
r0=LD(u32,4,(28u+r4),4975431u);
r1=LD(u32,4,(0u+r0),4975435u);
r2=LD(u32,4,(8u+r1),4975437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975440u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4975443u,4975441u);r4=p;pc=t;goto out;}
L4beb53:steps+=5;
r0=LD(u32,4,(24u+r4),4975443u);
r1=LD(u32,4,(0u+r0),4975447u);
r2=LD(u32,4,(8u+r1),4975449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975452u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4975455u,4975453u);r4=p;pc=t;goto out;}
L4beb5f:steps+=1;
goto L4beb95;
L4beb61:steps+=6;
r0=LD(u32,4,(28u+r4),4975457u);
r1=LD(u32,4,(0u+r0),4975461u);
r2=LD(u32,4,(8u+r1),4975463u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),4975466u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975470u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4975473u,4975471u);r4=p;pc=t;goto out;}
L4beb71:steps+=5;
r0=LD(u32,4,(24u+r4),4975473u);
r1=LD(u32,4,(0u+r0),4975477u);
r2=LD(u32,4,(8u+r1),4975479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975482u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4975485u,4975483u);r4=p;pc=t;goto out;}
L4beb7d:steps+=1;
goto L4beb95;
L4beb7f:steps+=6;
r0=LD(u32,4,(24u+r4),4975487u);
r1=LD(u32,4,(0u+r0),4975491u);
r2=LD(u32,4,(8u+r1),4975493u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),4975496u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975500u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4975503u,4975501u);r4=p;pc=t;goto out;}
L4beb8f:steps+=1;
goto L4beb95;
L4beb91:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),4975505u)))<<0)&255u);
L4beb95:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4975509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beba2;
L4beb9c:steps+=1;
{u32 t=LD(u32,4,(7230760u),4975516u),p=r4-4;ST(u32,4,p,4975522u,4975516u);r4=p;pc=t;goto out;}
L4beba2:steps+=11;
r1=LD(u32,4,(76u+r4),4975522u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4975528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4975529u);r4+=4;r5=x;}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(2147467259u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(2147500037u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=LD(u32,4,r4,4975546u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4975554u,4975549u);r4=p;pc=t;goto out;}
L4bebc2:steps+=2;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4975557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bebd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4975568u:goto L4bebd0;
case 4975632u:goto L4bec10;
case 4975640u:goto L4bec18;
case 4975672u:goto L4bec38;
case 4975679u:goto L4bec3f;
case 4975689u:goto L4bec49;
case 4975691u:goto L4bec4b;
case 4975695u:goto L4bec4f;
case 4975698u:goto L4bec52;
case 4975715u:goto L4bec63;
case 4975724u:goto L4bec6c;
case 4975732u:goto L4bec74;
case 4975747u:goto L4bec83;
case 4975749u:goto L4bec85;
case 4975754u:goto L4bec8a;
case 4975756u:goto L4bec8c;
case 4975764u:goto L4bec94;
case 4975770u:goto L4bec9a;
case 4975778u:goto L4beca2;
case 4975780u:goto L4beca4;
case 4975788u:goto L4becac;
case 4975791u:goto L4becaf;
case 4975798u:goto L4becb6;
case 4975810u:goto L4becc2;
case 4975817u:goto L4becc9;
case 4975819u:goto L4beccb;
case 4975827u:goto L4becd3;
case 4975829u:goto L4becd5;
case 4975833u:goto L4becd9;
case 4975839u:goto L4becdf;
case 4975843u:goto L4bece3;
case 4975849u:goto L4bece9;
case 4975853u:goto L4beced;
case 4975856u:goto L4becf0;
case 4975861u:goto L4becf5;
case 4975868u:goto L4becfc;
case 4975870u:goto L4becfe;
case 4975875u:goto L4bed03;
case 4975877u:goto L4bed05;
case 4975881u:goto L4bed09;
case 4975887u:goto L4bed0f;
case 4975891u:goto L4bed13;
case 4975897u:goto L4bed19;
case 4975901u:goto L4bed1d;
case 4975904u:goto L4bed20;
case 4975909u:goto L4bed25;
case 4975925u:goto L4bed35;
case 4975931u:goto L4bed3b;
case 4975944u:goto L4bed48;
case 4975946u:goto L4bed4a;
case 4975950u:goto L4bed4e;
case 4975953u:goto L4bed51;
case 4975970u:goto L4bed62;
case 4975979u:goto L4bed6b;
case 4975983u:goto L4bed6f;
case 4975994u:goto L4bed7a;
case 4975996u:goto L4bed7c;
case 4976005u:goto L4bed85;
case 4976007u:goto L4bed87;
case 4976015u:goto L4bed8f;
case 4976021u:goto L4bed95;
case 4976029u:goto L4bed9d;
case 4976035u:goto L4beda3;
case 4976043u:goto L4bedab;
case 4976046u:goto L4bedae;
case 4976051u:goto L4bedb3;
case 4976067u:goto L4bedc3;
case 4976073u:goto L4bedc9;
case 4976086u:goto L4bedd6;
case 4976088u:goto L4bedd8;
case 4976092u:goto L4beddc;
case 4976095u:goto L4beddf;
case 4976112u:goto L4bedf0;
case 4976121u:goto L4bedf9;
case 4976129u:goto L4bee01;
case 4976144u:goto L4bee10;
case 4976146u:goto L4bee12;
case 4976154u:goto L4bee1a;
case 4976156u:goto L4bee1c;
case 4976164u:goto L4bee24;
case 4976170u:goto L4bee2a;
case 4976178u:goto L4bee32;
case 4976184u:goto L4bee38;
case 4976192u:goto L4bee40;
case 4976195u:goto L4bee43;
case 4976202u:goto L4bee4a;
case 4976214u:goto L4bee56;
case 4976221u:goto L4bee5d;
case 4976223u:goto L4bee5f;
case 4976231u:goto L4bee67;
case 4976233u:goto L4bee69;
case 4976237u:goto L4bee6d;
case 4976243u:goto L4bee73;
case 4976247u:goto L4bee77;
case 4976253u:goto L4bee7d;
case 4976257u:goto L4bee81;
case 4976260u:goto L4bee84;
case 4976265u:goto L4bee89;
case 4976272u:goto L4bee90;
case 4976274u:goto L4bee92;
case 4976282u:goto L4bee9a;
case 4976284u:goto L4bee9c;
case 4976288u:goto L4beea0;
case 4976294u:goto L4beea6;
case 4976298u:goto L4beeaa;
case 4976304u:goto L4beeb0;
case 4976308u:goto L4beeb4;
case 4976311u:goto L4beeb7;
case 4976316u:goto L4beebc;
case 4976336u:goto L4beed0;
case 4976342u:goto L4beed6;
case 4976355u:goto L4beee3;
case 4976357u:goto L4beee5;
case 4976361u:goto L4beee9;
case 4976364u:goto L4beeec;
case 4976381u:goto L4beefd;
case 4976390u:goto L4bef06;
case 4976394u:goto L4bef0a;
case 4976405u:goto L4bef15;
case 4976407u:goto L4bef17;
case 4976418u:goto L4bef22;
case 4976420u:goto L4bef24;
case 4976428u:goto L4bef2c;
case 4976434u:goto L4bef32;
case 4976442u:goto L4bef3a;
case 4976448u:goto L4bef40;
case 4976456u:goto L4bef48;
case 4976459u:goto L4bef4b;
case 4976464u:goto L4bef50;
case 4976480u:goto L4bef60;
case 4976486u:goto L4bef66;
case 4976499u:goto L4bef73;
case 4976501u:goto L4bef75;
case 4976505u:goto L4bef79;
case 4976508u:goto L4bef7c;
case 4976525u:goto L4bef8d;
case 4976534u:goto L4bef96;
case 4976538u:goto L4bef9a;
case 4976549u:goto L4befa5;
case 4976551u:goto L4befa7;
case 4976562u:goto L4befb2;
case 4976564u:goto L4befb4;
case 4976572u:goto L4befbc;
case 4976578u:goto L4befc2;
case 4976586u:goto L4befca;
case 4976592u:goto L4befd0;
case 4976600u:goto L4befd8;
case 4976603u:goto L4befdb;
case 4976608u:goto L4befe0;
case 4976624u:goto L4beff0;
case 4976630u:goto L4beff6;
case 4976643u:goto L4bf003;
case 4976645u:goto L4bf005;
case 4976649u:goto L4bf009;
case 4976652u:goto L4bf00c;
case 4976669u:goto L4bf01d;
case 4976678u:goto L4bf026;
case 4976682u:goto L4bf02a;
case 4976693u:goto L4bf035;
case 4976695u:goto L4bf037;
case 4976706u:goto L4bf042;
case 4976708u:goto L4bf044;
case 4976716u:goto L4bf04c;
case 4976722u:goto L4bf052;
case 4976730u:goto L4bf05a;
case 4976736u:goto L4bf060;
case 4976744u:goto L4bf068;
case 4976747u:goto L4bf06b;
case 4976752u:goto L4bf070;
case 4976768u:goto L4bf080;
case 4976774u:goto L4bf086;
case 4976787u:goto L4bf093;
case 4976789u:goto L4bf095;
case 4976793u:goto L4bf099;
case 4976796u:goto L4bf09c;
case 4976813u:goto L4bf0ad;
case 4976822u:goto L4bf0b6;
case 4976826u:goto L4bf0ba;
case 4976845u:goto L4bf0cd;
case 4976853u:goto L4bf0d5;
case 4976855u:goto L4bf0d7;
case 4976863u:goto L4bf0df;
case 4976869u:goto L4bf0e5;
case 4976888u:goto L4bf0f8;
case 4976895u:goto L4bf0ff;
case 4976903u:goto L4bf107;
case 4976909u:goto L4bf10d;
case 4976917u:goto L4bf115;
case 4976923u:goto L4bf11b;
case 4976931u:goto L4bf123;
case 4976934u:goto L4bf126;
case 4976939u:goto L4bf12b;
case 4976952u:goto L4bf138;
case 4976959u:goto L4bf13f;
case 4976969u:goto L4bf149;
case 4976971u:goto L4bf14b;
case 4976975u:goto L4bf14f;
case 4976978u:goto L4bf152;
case 4976995u:goto L4bf163;
case 4977004u:goto L4bf16c;
case 4977012u:goto L4bf174;
case 4977031u:goto L4bf187;
case 4977039u:goto L4bf18f;
case 4977041u:goto L4bf191;
case 4977049u:goto L4bf199;
case 4977055u:goto L4bf19f;
case 4977074u:goto L4bf1b2;
case 4977081u:goto L4bf1b9;
case 4977089u:goto L4bf1c1;
case 4977095u:goto L4bf1c7;
case 4977103u:goto L4bf1cf;
case 4977109u:goto L4bf1d5;
case 4977117u:goto L4bf1dd;
case 4977120u:goto L4bf1e0;
case 4977127u:goto L4bf1e7;
case 4977139u:goto L4bf1f3;
case 4977145u:goto L4bf1f9;
case 4977153u:goto L4bf201;
case 4977155u:goto L4bf203;
case 4977163u:goto L4bf20b;
case 4977169u:goto L4bf211;
case 4977188u:goto L4bf224;
case 4977195u:goto L4bf22b;
case 4977207u:goto L4bf237;
case 4977211u:goto L4bf23b;
case 4977217u:goto L4bf241;
case 4977221u:goto L4bf245;
case 4977227u:goto L4bf24b;
case 4977231u:goto L4bf24f;
case 4977234u:goto L4bf252;
case 4977239u:goto L4bf257;
case 4977252u:goto L4bf264;
case 4977259u:goto L4bf26b;
case 4977269u:goto L4bf275;
case 4977271u:goto L4bf277;
case 4977275u:goto L4bf27b;
case 4977278u:goto L4bf27e;
case 4977295u:goto L4bf28f;
case 4977304u:goto L4bf298;
case 4977308u:goto L4bf29c;
case 4977319u:goto L4bf2a7;
case 4977321u:goto L4bf2a9;
case 4977332u:goto L4bf2b4;
case 4977334u:goto L4bf2b6;
case 4977342u:goto L4bf2be;
case 4977348u:goto L4bf2c4;
case 4977356u:goto L4bf2cc;
case 4977362u:goto L4bf2d2;
case 4977370u:goto L4bf2da;
case 4977373u:goto L4bf2dd;
case 4977378u:goto L4bf2e2;
case 4977394u:goto L4bf2f2;
case 4977400u:goto L4bf2f8;
case 4977413u:goto L4bf305;
case 4977415u:goto L4bf307;
case 4977419u:goto L4bf30b;
case 4977422u:goto L4bf30e;
case 4977439u:goto L4bf31f;
case 4977448u:goto L4bf328;
case 4977452u:goto L4bf32c;
case 4977471u:goto L4bf33f;
case 4977479u:goto L4bf347;
case 4977481u:goto L4bf349;
case 4977489u:goto L4bf351;
case 4977495u:goto L4bf357;
case 4977514u:goto L4bf36a;
case 4977521u:goto L4bf371;
case 4977529u:goto L4bf379;
case 4977535u:goto L4bf37f;
case 4977543u:goto L4bf387;
case 4977549u:goto L4bf38d;
case 4977557u:goto L4bf395;
case 4977560u:goto L4bf398;
case 4977565u:goto L4bf39d;
case 4977584u:goto L4bf3b0;
case 4977591u:goto L4bf3b7;
case 4977601u:goto L4bf3c1;
case 4977603u:goto L4bf3c3;
case 4977607u:goto L4bf3c7;
case 4977610u:goto L4bf3ca;
case 4977627u:goto L4bf3db;
case 4977636u:goto L4bf3e4;
case 4977640u:goto L4bf3e8;
case 4977648u:goto L4bf3f0;
case 4977656u:goto L4bf3f8;
case 4977660u:goto L4bf3fc;
case 4977668u:goto L4bf404;
case 4977674u:goto L4bf40a;
case 4977682u:goto L4bf412;
case 4977688u:goto L4bf418;
case 4977696u:goto L4bf420;
case 4977699u:goto L4bf423;
case 4977719u:goto L4bf437;
default:goto out_flags;}
L4bebd0:steps+=17;
{u32 x=r4,y=(1064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4975574u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1060u+r4),r0,4975581u);
r0=LD(u32,4,(1068u+r4),4975588u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4975595u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4975596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4975597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4975598u);r4=p;}
ST(u32,4,(28u+r4),r0,4975599u);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,4975603u);r4=p;}
r0=(564u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975615u);r4=p;}
ST(u32,4,(28u+r4),r1,4975616u);
ST(u32,4,(32u+r4),r2,4975620u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=LD(u32,4,(7229768u),4975626u),p=r4-4;ST(u32,4,p,4975632u,4975626u);r4=p;pc=t;goto out;}
L4bec10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf3fc;
L4bec18:steps+=7;
r0=(48u+r4);
r6=(560u+r4);
r1=r0;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(819u+r4),0u,4975655u);
r2=512u;
ST(u32,4,(44u+r4),r6,4975668u);
L4bec38:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),4975672u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bec4b;
L4bec3f:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),4975679u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=4975672u;goto out_flags;}goto L4bec38;}
L4bec49:steps+=1;
goto L4bec4f;
L4bec4b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bec52;
L4bec4f:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bec52:steps+=4;
{u32 x=7356948u,p=r4-4;ST(u32,4,p,x,4975698u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4975707u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4975715u,4975710u);r4=p;pc=t;goto out;}
L4bec63:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4975724u,4975719u);r4=p;pc=t;goto out;}
L4bec6c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bed25;
L4bec74:steps+=4;
r0=LD(u32,4,(36u+r4),4975732u);
{u32 x=r0,y=(262146u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4975741u);
if(!(cf|zf))goto L4bec8c;
L4bec83:steps+=1;
if(cf)goto L4becb6;
L4bec85:steps+=2;
{u32 x=r1,y=(95u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bec8c;
L4bec8a:steps+=1;
if(cf)goto L4becb6;
L4bec8c:steps+=3;
r2=LD(u32,4,(28u+r4),4975756u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bec9a;
L4bec94:steps+=1;
ST(u32,4,(0u+r2),1u,4975764u);
L4bec9a:steps+=3;
r6=LD(u32,4,(20u+r4),4975770u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beca4;
L4beca2:steps+=1;
ST(u32,4,(0u+r6),r5,4975778u);
L4beca4:steps+=3;
r7=LD(u32,4,(24u+r4),4975780u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4becaf;
L4becac:steps+=1;
ST(u8,1,(0u+r7),32u,4975788u);
L4becaf:steps+=2;
r5=1u;
goto L4becc2;
L4becb6:steps+=3;
r7=LD(u32,4,(24u+r4),4975798u);
r6=LD(u32,4,(20u+r4),4975802u);
r2=LD(u32,4,(28u+r4),4975806u);
L4becc2:steps+=2;
{u32 x=r0,y=(262147u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4becd5;
L4becc9:steps+=1;
if(cf)goto L4becf5;
L4beccb:steps+=2;
{u32 x=r1,y=(1096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4becd5;
L4becd3:steps+=1;
if(cf)goto L4becf5;
L4becd5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4becdf;
L4becd9:steps+=1;
ST(u32,4,(0u+r2),2u,4975833u);
L4becdf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bece9;
L4bece3:steps+=1;
ST(u32,4,(0u+r6),0u,4975843u);
L4bece9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4becf0;
L4beced:steps+=1;
ST(u8,1,(0u+r7),32u,4975853u);
L4becf0:steps+=1;
r5=1u;
L4becf5:steps+=2;
{u32 x=r0,y=(262148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bed05;
L4becfc:steps+=1;
if(cf)goto L4bed25;
L4becfe:steps+=2;
{u32 x=r1,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bed05;
L4bed03:steps+=1;
if(cf)goto L4bed25;
L4bed05:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bed0f;
L4bed09:steps+=1;
ST(u32,4,(0u+r2),3u,4975881u);
L4bed0f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bed19;
L4bed13:steps+=1;
ST(u32,4,(0u+r6),0u,4975891u);
L4bed19:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bed20;
L4bed1d:steps+=1;
ST(u8,1,(0u+r7),32u,4975901u);
L4bed20:steps+=1;
r5=1u;
L4bed25:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L4bed35:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4975925u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bed4a;
L4bed3b:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),4975931u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4975925u;goto out_flags;}goto L4bed35;}
L4bed48:steps+=1;
goto L4bed4e;
L4bed4a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bed51;
L4bed4e:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bed51:steps+=4;
{u32 x=7356960u,p=r4-4;ST(u32,4,p,x,4975953u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4975962u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4975970u,4975965u);r4=p;pc=t;goto out;}
L4bed62:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4975979u,4975974u);r4=p;pc=t;goto out;}
L4bed6b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bedb3;
L4bed6f:steps+=3;
r0=LD(u32,4,(36u+r4),4975983u);
{u32 x=r0,y=(262148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bed87;
L4bed7a:steps+=1;
if(cf)goto L4bedb3;
L4bed7c:steps+=3;
r0=LD(u32,4,(32u+r4),4975996u);
{u32 x=r0,y=(70u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bed87;
L4bed85:steps+=1;
if(cf)goto L4bedb3;
L4bed87:steps+=3;
r0=LD(u32,4,(28u+r4),4976007u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bed95;
L4bed8f:steps+=1;
ST(u32,4,(0u+r0),3u,4976015u);
L4bed95:steps+=3;
r0=LD(u32,4,(20u+r4),4976021u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beda3;
L4bed9d:steps+=1;
ST(u32,4,(0u+r0),0u,4976029u);
L4beda3:steps+=3;
r0=LD(u32,4,(24u+r4),4976035u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bedae;
L4bedab:steps+=1;
ST(u8,1,(0u+r0),97u,4976043u);
L4bedae:steps+=1;
r5=1u;
L4bedb3:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L4bedc3:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4976067u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bedd8;
L4bedc9:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),4976073u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4976067u;goto out_flags;}goto L4bedc3;}
L4bedd6:steps+=1;
goto L4beddc;
L4bedd8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4beddf;
L4beddc:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4beddf:steps+=4;
{u32 x=7356948u,p=r4-4;ST(u32,4,p,x,4976095u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4976104u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4976112u,4976107u);r4=p;pc=t;goto out;}
L4bedf0:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4976121u,4976116u);r4=p;pc=t;goto out;}
L4bedf9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4beebc;
L4bee01:steps+=4;
r0=LD(u32,4,(36u+r4),4976129u);
{u32 x=r0,y=(262149u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4976138u);
if(!(cf|zf))goto L4bee1c;
L4bee10:steps+=1;
if(cf)goto L4bee4a;
L4bee12:steps+=2;
{u32 x=r1,y=(155u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bee1c;
L4bee1a:steps+=1;
if(cf)goto L4bee4a;
L4bee1c:steps+=3;
r2=LD(u32,4,(28u+r4),4976156u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bee2a;
L4bee24:steps+=1;
ST(u32,4,(0u+r2),5u,4976164u);
L4bee2a:steps+=3;
r6=LD(u32,4,(20u+r4),4976170u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bee38;
L4bee32:steps+=1;
ST(u32,4,(0u+r6),0u,4976178u);
L4bee38:steps+=3;
r7=LD(u32,4,(24u+r4),4976184u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bee43;
L4bee40:steps+=1;
ST(u8,1,(0u+r7),32u,4976192u);
L4bee43:steps+=2;
r5=1u;
goto L4bee56;
L4bee4a:steps+=3;
r7=LD(u32,4,(24u+r4),4976202u);
r6=LD(u32,4,(20u+r4),4976206u);
r2=LD(u32,4,(28u+r4),4976210u);
L4bee56:steps+=2;
{u32 x=r0,y=(262150u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bee69;
L4bee5d:steps+=1;
if(cf)goto L4bee89;
L4bee5f:steps+=2;
{u32 x=r1,y=(318u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bee69;
L4bee67:steps+=1;
if(cf)goto L4bee89;
L4bee69:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bee73;
L4bee6d:steps+=1;
ST(u32,4,(0u+r2),6u,4976237u);
L4bee73:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bee7d;
L4bee77:steps+=1;
ST(u32,4,(0u+r6),0u,4976247u);
L4bee7d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bee84;
L4bee81:steps+=1;
ST(u8,1,(0u+r7),32u,4976257u);
L4bee84:steps+=1;
r5=1u;
L4bee89:steps+=2;
{u32 x=r0,y=(262150u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bee9c;
L4bee90:steps+=1;
if(cf)goto L4beebc;
L4bee92:steps+=2;
{u32 x=r1,y=(436u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bee9c;
L4bee9a:steps+=1;
if(cf)goto L4beebc;
L4bee9c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beea6;
L4beea0:steps+=1;
ST(u32,4,(0u+r2),6u,4976288u);
L4beea6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beeb0;
L4beeaa:steps+=1;
ST(u32,4,(0u+r6),1u,4976298u);
L4beeb0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beeb7;
L4beeb4:steps+=1;
ST(u8,1,(0u+r7),32u,4976308u);
L4beeb7:steps+=1;
r5=1u;
L4beebc:steps+=4;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
r4=(0u+r4);
L4beed0:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4976336u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beee5;
L4beed6:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),4976342u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4976336u;goto out_flags;}goto L4beed0;}
L4beee3:steps+=1;
goto L4beee9;
L4beee5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4beeec;
L4beee9:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4beeec:steps+=4;
{u32 x=7356976u,p=r4-4;ST(u32,4,p,x,4976364u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4976373u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4976381u,4976376u);r4=p;pc=t;goto out;}
L4beefd:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4976390u,4976385u);r4=p;pc=t;goto out;}
L4bef06:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bef50;
L4bef0a:steps+=3;
r0=LD(u32,4,(36u+r4),4976394u);
{u32 x=r0,y=(262150u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bef24;
L4bef15:steps+=1;
if(cf)goto L4bef50;
L4bef17:steps+=3;
r0=LD(u32,4,(32u+r4),4976407u);
{u32 x=r0,y=(197126u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bef24;
L4bef22:steps+=1;
if(cf)goto L4bef50;
L4bef24:steps+=3;
r0=LD(u32,4,(28u+r4),4976420u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bef32;
L4bef2c:steps+=1;
ST(u32,4,(0u+r0),6u,4976428u);
L4bef32:steps+=3;
r0=LD(u32,4,(20u+r4),4976434u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bef40;
L4bef3a:steps+=1;
ST(u32,4,(0u+r0),1u,4976442u);
L4bef40:steps+=3;
r0=LD(u32,4,(24u+r4),4976448u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bef4b;
L4bef48:steps+=1;
ST(u8,1,(0u+r0),97u,4976456u);
L4bef4b:steps+=1;
r5=1u;
L4bef50:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L4bef60:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4976480u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bef75;
L4bef66:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),4976486u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4976480u;goto out_flags;}goto L4bef60;}
L4bef73:steps+=1;
goto L4bef79;
L4bef75:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bef7c;
L4bef79:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bef7c:steps+=4;
{u32 x=7356948u,p=r4-4;ST(u32,4,p,x,4976508u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4976517u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4976525u,4976520u);r4=p;pc=t;goto out;}
L4bef8d:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4976534u,4976529u);r4=p;pc=t;goto out;}
L4bef96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4befe0;
L4bef9a:steps+=3;
r0=LD(u32,4,(36u+r4),4976538u);
{u32 x=r0,y=(262151u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4befb4;
L4befa5:steps+=1;
if(cf)goto L4befe0;
L4befa7:steps+=3;
r0=LD(u32,4,(32u+r4),4976551u);
{u32 x=r0,y=(700u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4befb4;
L4befb2:steps+=1;
if(cf)goto L4befe0;
L4befb4:steps+=3;
r0=LD(u32,4,(28u+r4),4976564u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4befc2;
L4befbc:steps+=1;
ST(u32,4,(0u+r0),7u,4976572u);
L4befc2:steps+=3;
r0=LD(u32,4,(20u+r4),4976578u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4befd0;
L4befca:steps+=1;
ST(u32,4,(0u+r0),0u,4976586u);
L4befd0:steps+=3;
r0=LD(u32,4,(24u+r4),4976592u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4befdb;
L4befd8:steps+=1;
ST(u8,1,(0u+r0),32u,4976600u);
L4befdb:steps+=1;
r5=1u;
L4befe0:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L4beff0:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4976624u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf005;
L4beff6:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),4976630u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4976624u;goto out_flags;}goto L4beff0;}
L4bf003:steps+=1;
goto L4bf009;
L4bf005:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf00c;
L4bf009:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bf00c:steps+=4;
{u32 x=7356988u,p=r4-4;ST(u32,4,p,x,4976652u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4976661u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4976669u,4976664u);r4=p;pc=t;goto out;}
L4bf01d:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4976678u,4976673u);r4=p;pc=t;goto out;}
L4bf026:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf070;
L4bf02a:steps+=3;
r0=LD(u32,4,(36u+r4),4976682u);
{u32 x=r0,y=(262151u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bf044;
L4bf035:steps+=1;
if(cf)goto L4bf070;
L4bf037:steps+=3;
r0=LD(u32,4,(32u+r4),4976695u);
{u32 x=r0,y=(716u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bf044;
L4bf042:steps+=1;
if(cf)goto L4bf070;
L4bf044:steps+=3;
r0=LD(u32,4,(28u+r4),4976708u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf052;
L4bf04c:steps+=1;
ST(u32,4,(0u+r0),7u,4976716u);
L4bf052:steps+=3;
r0=LD(u32,4,(20u+r4),4976722u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf060;
L4bf05a:steps+=1;
ST(u32,4,(0u+r0),0u,4976730u);
L4bf060:steps+=3;
r0=LD(u32,4,(24u+r4),4976736u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf06b;
L4bf068:steps+=1;
ST(u8,1,(0u+r0),97u,4976744u);
L4bf06b:steps+=1;
r5=1u;
L4bf070:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L4bf080:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4976768u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf095;
L4bf086:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),4976774u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4976768u;goto out_flags;}goto L4bf080;}
L4bf093:steps+=1;
goto L4bf099;
L4bf095:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf09c;
L4bf099:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bf09c:steps+=4;
{u32 x=7356948u,p=r4-4;ST(u32,4,p,x,4976796u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4976805u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4976813u,4976808u);r4=p;pc=t;goto out;}
L4bf0ad:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4976822u,4976817u);r4=p;pc=t;goto out;}
L4bf0b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf12b;
L4bf0ba:steps+=6;
r2=LD(u32,4,(36u+r4),4976826u);
r6=LD(u32,4,(32u+r4),4976830u);
r0=r2;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&65535u),y=(4u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf0df;
L4bf0cd:steps+=2;
{u32 x=r2,y=(262152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bf0ff;
L4bf0d5:steps+=1;
if(cf)goto L4bf0df;
L4bf0d7:steps+=2;
{u32 x=r6,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bf0ff;
L4bf0df:steps+=2;
{u32 x=((r0>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf12b;
L4bf0e5:steps+=7;
r0=327681u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4976874u);r4=p;}
r1=147980688u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4976880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4976881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4976882u);r4=p;}
{u32 t=4977920u,p=r4-4;ST(u32,4,p,4976888u,4976883u);r4=p;pc=t;goto out;}
L4bf0f8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf12b;
L4bf0ff:steps+=3;
r0=LD(u32,4,(28u+r4),4976895u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf10d;
L4bf107:steps+=1;
ST(u32,4,(0u+r0),8u,4976903u);
L4bf10d:steps+=3;
r0=LD(u32,4,(20u+r4),4976909u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf11b;
L4bf115:steps+=1;
ST(u32,4,(0u+r0),0u,4976917u);
L4bf11b:steps+=3;
r0=LD(u32,4,(24u+r4),4976923u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf126;
L4bf123:steps+=1;
ST(u8,1,(0u+r0),32u,4976931u);
L4bf126:steps+=1;
r5=1u;
L4bf12b:steps+=3;
r6=LD(u32,4,(44u+r4),4976939u);
r2=512u;
r0=(48u+r4);
L4bf138:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),4976952u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf14b;
L4bf13f:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),4976959u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=4976952u;goto out_flags;}goto L4bf138;}
L4bf149:steps+=1;
goto L4bf14f;
L4bf14b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf152;
L4bf14f:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bf152:steps+=4;
{u32 x=7357000u,p=r4-4;ST(u32,4,p,x,4976978u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4976987u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4976995u,4976990u);r4=p;pc=t;goto out;}
L4bf163:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4977004u,4976999u);r4=p;pc=t;goto out;}
L4bf16c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf257;
L4bf174:steps+=6;
r2=LD(u32,4,(36u+r4),4977012u);
r6=LD(u32,4,(32u+r4),4977016u);
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=((r7>>0)&65535u),y=(4u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf199;
L4bf187:steps+=2;
{u32 x=r2,y=(262152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bf1b9;
L4bf18f:steps+=1;
if(cf)goto L4bf199;
L4bf191:steps+=2;
{u32 x=r6,y=(66417u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bf1b9;
L4bf199:steps+=2;
{u32 x=((r7>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf1e7;
L4bf19f:steps+=7;
r0=327681u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977060u);r4=p;}
r1=170394481u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4977066u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4977067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977068u);r4=p;}
{u32 t=4977920u,p=r4-4;ST(u32,4,p,4977074u,4977069u);r4=p;pc=t;goto out;}
L4bf1b2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf1e7;
L4bf1b9:steps+=3;
r1=LD(u32,4,(28u+r4),4977081u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf1c7;
L4bf1c1:steps+=1;
ST(u32,4,(0u+r1),8u,4977089u);
L4bf1c7:steps+=3;
r0=LD(u32,4,(20u+r4),4977095u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf1d5;
L4bf1cf:steps+=1;
ST(u32,4,(0u+r0),1u,4977103u);
L4bf1d5:steps+=3;
r3=LD(u32,4,(24u+r4),4977109u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf1e0;
L4bf1dd:steps+=1;
ST(u8,1,(0u+r3),32u,4977117u);
L4bf1e0:steps+=2;
r5=1u;
goto L4bf1f3;
L4bf1e7:steps+=3;
r3=LD(u32,4,(24u+r4),4977127u);
r0=LD(u32,4,(20u+r4),4977131u);
r1=LD(u32,4,(28u+r4),4977135u);
L4bf1f3:steps+=2;
{u32 x=((r7>>0)&65535u),y=(4u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf20b;
L4bf1f9:steps+=2;
{u32 x=r2,y=(262152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bf237;
L4bf201:steps+=1;
if(cf)goto L4bf20b;
L4bf203:steps+=2;
{u32 x=r6,y=(66437u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bf237;
L4bf20b:steps+=2;
{u32 x=((r7>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf257;
L4bf211:steps+=7;
r0=327681u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977174u);r4=p;}
r1=170394501u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4977180u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4977181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977182u);r4=p;}
{u32 t=4977920u,p=r4-4;ST(u32,4,p,4977188u,4977183u);r4=p;pc=t;goto out;}
L4bf224:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf257;
L4bf22b:steps+=3;
r3=LD(u32,4,(24u+r4),4977195u);
r0=LD(u32,4,(20u+r4),4977199u);
r1=LD(u32,4,(28u+r4),4977203u);
L4bf237:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf241;
L4bf23b:steps+=1;
ST(u32,4,(0u+r1),8u,4977211u);
L4bf241:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf24b;
L4bf245:steps+=1;
ST(u32,4,(0u+r0),1u,4977221u);
L4bf24b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf252;
L4bf24f:steps+=1;
ST(u8,1,(0u+r3),97u,4977231u);
L4bf252:steps+=1;
r5=1u;
L4bf257:steps+=3;
r6=LD(u32,4,(44u+r4),4977239u);
r2=512u;
r0=(48u+r4);
L4bf264:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),4977252u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf277;
L4bf26b:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),4977259u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=4977252u;goto out_flags;}goto L4bf264;}
L4bf275:steps+=1;
goto L4bf27b;
L4bf277:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf27e;
L4bf27b:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bf27e:steps+=4;
{u32 x=7357012u,p=r4-4;ST(u32,4,p,x,4977278u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4977287u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4977295u,4977290u);r4=p;pc=t;goto out;}
L4bf28f:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4977304u,4977299u);r4=p;pc=t;goto out;}
L4bf298:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf2e2;
L4bf29c:steps+=3;
r0=LD(u32,4,(36u+r4),4977308u);
{u32 x=r0,y=(393219u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bf2b6;
L4bf2a7:steps+=1;
if(cf)goto L4bf2e2;
L4bf2a9:steps+=3;
r0=LD(u32,4,(32u+r4),4977321u);
{u32 x=r0,y=(66421u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bf2b6;
L4bf2b4:steps+=1;
if(cf)goto L4bf2e2;
L4bf2b6:steps+=3;
r0=LD(u32,4,(28u+r4),4977334u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf2c4;
L4bf2be:steps+=1;
ST(u32,4,(0u+r0),8u,4977342u);
L4bf2c4:steps+=3;
r0=LD(u32,4,(20u+r4),4977348u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf2d2;
L4bf2cc:steps+=1;
ST(u32,4,(0u+r0),1u,4977356u);
L4bf2d2:steps+=3;
r0=LD(u32,4,(24u+r4),4977362u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf2dd;
L4bf2da:steps+=1;
ST(u8,1,(0u+r0),98u,4977370u);
L4bf2dd:steps+=1;
r5=1u;
L4bf2e2:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L4bf2f2:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4977394u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf307;
L4bf2f8:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),4977400u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4977394u;goto out_flags;}goto L4bf2f2;}
L4bf305:steps+=1;
goto L4bf30b;
L4bf307:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf30e;
L4bf30b:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bf30e:steps+=4;
{u32 x=7357028u,p=r4-4;ST(u32,4,p,x,4977422u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4977431u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4977439u,4977434u);r4=p;pc=t;goto out;}
L4bf31f:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4977448u,4977443u);r4=p;pc=t;goto out;}
L4bf328:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf39d;
L4bf32c:steps+=6;
r1=LD(u32,4,(36u+r4),4977452u);
r6=LD(u32,4,(32u+r4),4977456u);
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&65535u),y=(4u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf351;
L4bf33f:steps+=2;
{u32 x=r1,y=(262153u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bf371;
L4bf347:steps+=1;
if(cf)goto L4bf351;
L4bf349:steps+=2;
{u32 x=r6,y=(134u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bf371;
L4bf351:steps+=2;
{u32 x=((r0>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf39d;
L4bf357:steps+=7;
r0=327682u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977500u);r4=p;}
r2=240976006u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4977506u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4977507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977508u);r4=p;}
{u32 t=4977920u,p=r4-4;ST(u32,4,p,4977514u,4977509u);r4=p;pc=t;goto out;}
L4bf36a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf39d;
L4bf371:steps+=3;
r0=LD(u32,4,(28u+r4),4977521u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf37f;
L4bf379:steps+=1;
ST(u32,4,(0u+r0),8u,4977529u);
L4bf37f:steps+=3;
r0=LD(u32,4,(20u+r4),4977535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf38d;
L4bf387:steps+=1;
ST(u32,4,(0u+r0),2u,4977543u);
L4bf38d:steps+=3;
r0=LD(u32,4,(24u+r4),4977549u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf398;
L4bf395:steps+=1;
ST(u8,1,(0u+r0),32u,4977557u);
L4bf398:steps+=1;
r5=1u;
L4bf39d:steps+=4;
r6=LD(u32,4,(44u+r4),4977565u);
r2=512u;
r0=(48u+r4);
r3=(0u+r3);
L4bf3b0:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),4977584u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf3c3;
L4bf3b7:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),4977591u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=4977584u;goto out_flags;}goto L4bf3b0;}
L4bf3c1:steps+=1;
goto L4bf3c7;
L4bf3c3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf3ca;
L4bf3c7:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bf3ca:steps+=4;
{u32 x=7357040u,p=r4-4;ST(u32,4,p,x,4977610u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,4977619u);
{u32 t=4974688u,p=r4-4;ST(u32,4,p,4977627u,4977622u);r4=p;pc=t;goto out;}
L4bf3db:steps+=2;
r3=(32u+r4);
{u32 t=4977728u,p=r4-4;ST(u32,4,p,4977636u,4977631u);r4=p;pc=t;goto out;}
L4bf3e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf3f8;
L4bf3e8:steps+=3;
r0=LD(u32,4,(28u+r4),4977640u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf40a;
L4bf3f0:steps+=2;
ST(u32,4,(0u+r0),9u,4977648u);
goto L4bf40a;
L4bf3f8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf423;
L4bf3fc:steps+=3;
r0=LD(u32,4,(28u+r4),4977660u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf40a;
L4bf404:steps+=1;
ST(u32,4,(0u+r0),0u,4977668u);
L4bf40a:steps+=3;
r0=LD(u32,4,(20u+r4),4977674u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf418;
L4bf412:steps+=1;
ST(u32,4,(0u+r0),0u,4977682u);
L4bf418:steps+=3;
r0=LD(u32,4,(24u+r4),4977688u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf423;
L4bf420:steps+=1;
ST(u8,1,(0u+r0),32u,4977696u);
L4bf423:steps+=8;
r1=LD(u32,4,(1076u+r4),4977699u);
{u32 x=LD(u32,4,r4,4977706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4977707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4977708u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4977709u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4977719u,4977714u);r4=p;pc=t;goto out;}
L4bf437:steps+=2;
{u32 x=r4,y=(1064u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4977725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bf440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977728u:goto L4bf440;
case 4977739u:goto L4bf44b;
case 4977747u:goto L4bf453;
case 4977759u:goto L4bf45f;
case 4977767u:goto L4bf467;
case 4977773u:goto L4bf46d;
case 4977782u:goto L4bf476;
case 4977792u:goto L4bf480;
case 4977806u:goto L4bf48e;
case 4977810u:goto L4bf492;
case 4977839u:goto L4bf4af;
case 4977843u:goto L4bf4b3;
case 4977851u:goto L4bf4bb;
case 4977868u:goto L4bf4cc;
case 4977878u:goto L4bf4d6;
case 4977884u:goto L4bf4dc;
case 4977887u:goto L4bf4df;
case 4977897u:goto L4bf4e9;
default:goto out_flags;}
L4bf440:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf4e9;
L4bf44b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf4e9;
L4bf453:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977747u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977752u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977753u);r4=p;}
{u32 t=6826544u,p=r4-4;ST(u32,4,p,4977759u,4977754u);r4=p;pc=t;goto out;}
L4bf45f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,4977761u);
if((cf|zf))goto L4bf4df;
L4bf467:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977767u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4977773u,4977768u);r4=p;pc=t;goto out;}
L4bf46d:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf480;
L4bf476:steps+=4;
r0=2147942414u;
{u32 x=LD(u32,4,r4,4977787u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4977791u);r4+=4;goto out;}
L4bf480:steps+=6;
r1=LD(u32,4,(4u+r4),4977792u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977796u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4977797u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4977798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977800u);r4=p;}
{u32 t=6826538u,p=r4-4;ST(u32,4,p,4977806u,4977801u);r4=p;pc=t;goto out;}
L4bf48e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf4d6;
L4bf492:steps+=8;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4977814u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977819u);r4=p;}
{u32 x=7357052u,p=r4-4;ST(u32,4,p,x,4977820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977825u);r4=p;}
ST(u32,4,(24u+r4),0u,4977826u);
{u32 t=6826532u,p=r4-4;ST(u32,4,p,4977839u,4977834u);r4=p;pc=t;goto out;}
L4bf4af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf4d6;
L4bf4b3:steps+=3;
r0=LD(u32,4,(8u+r4),4977843u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf4d6;
L4bf4bb:steps+=6;
r1=LD(u32,4,(8u+r0),4977851u);
r2=LD(u32,4,(12u+r0),4977854u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977857u);r4=p;}
ST(u32,4,(4u+r3),r1,4977858u);
ST(u32,4,(0u+r3),r2,4977861u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4977868u,4977863u);r4=p;pc=t;goto out;}
L4bf4cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4977873u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4977877u);r4+=4;goto out;}
L4bf4d6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977878u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4977884u,4977879u);r4=p;pc=t;goto out;}
L4bf4dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bf4df:steps+=4;
r0=2147500037u;
{u32 x=LD(u32,4,r4,4977892u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4977896u);r4+=4;goto out;}
L4bf4e9:steps+=3;
r0=2147942487u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4977905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bf500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977920u:goto L4bf500;
case 4977932u:goto L4bf50c;
case 4977938u:goto L4bf512;
case 4977940u:goto L4bf514;
case 4977944u:goto L4bf518;
case 4977956u:goto L4bf524;
default:goto out_flags;}
L4bf500:steps+=4;
r0=LD(u32,4,(8u+r4),4977920u);
r1=LD(u32,4,(16u+r4),4977924u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bf512;
L4bf50c:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4977937u);r4+=4;goto out;}
L4bf512:steps+=1;
if(!cf)goto L4bf518;
L4bf514:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4977943u);r4+=4;goto out;}
L4bf518:steps+=4;
r0=LD(u32,4,(4u+r4),4977944u);
r1=LD(u32,4,(12u+r4),4977948u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4977932u;goto out_flags;}goto L4bf50c;}
L4bf524:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4977958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bf530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977968u:goto L4bf530;
case 4978075u:goto L4bf59b;
case 4978116u:goto L4bf5c4;
case 4978123u:goto L4bf5cb;
case 4978133u:goto L4bf5d5;
case 4978136u:goto L4bf5d8;
case 4978236u:goto L4bf63c;
case 4978252u:goto L4bf64c;
case 4978263u:goto L4bf657;
case 4978265u:goto L4bf659;
case 4978267u:goto L4bf65b;
case 4978336u:goto L4bf6a0;
case 4978356u:goto L4bf6b4;
case 4978372u:goto L4bf6c4;
case 4978382u:goto L4bf6ce;
case 4978394u:goto L4bf6da;
case 4978396u:goto L4bf6dc;
case 4978404u:goto L4bf6e4;
case 4978406u:goto L4bf6e6;
case 4978408u:goto L4bf6e8;
case 4978433u:goto L4bf701;
case 4978472u:goto L4bf728;
case 4978479u:goto L4bf72f;
case 4978486u:goto L4bf736;
case 4978512u:goto L4bf750;
case 4978601u:goto L4bf7a9;
case 4978630u:goto L4bf7c6;
case 4978638u:goto L4bf7ce;
case 4978649u:goto L4bf7d9;
case 4978659u:goto L4bf7e3;
case 4978662u:goto L4bf7e6;
case 4978692u:goto L4bf804;
case 4978702u:goto L4bf80e;
case 4978705u:goto L4bf811;
default:goto out_flags;}
L4bf530:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4977968u);r4=p;}
{u32 x=7135236u,p=r4-4;ST(u32,4,p,x,4977970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4977975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977981u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4977985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4977986u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977987u);r4=p;}
r0=LD(u32,4,(7721152u),4977988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977995u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4978000u);
r0=LD(u32,4,(148u+r4),4978006u);
r5=LD(u32,4,(140u+r4),4978013u);
ST(u32,4,(32u+r4),r6,4978020u);
r3=r1;
ST(u32,4,(28u+r4),r0,4978026u);
ST(u32,4,(72u+r4),1u,4978030u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978038u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4978040u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4978049u);
ST(u32,4,(64u+r4),0u,4978057u);
ST(u8,1,(48u+r4),0u,4978065u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4978075u,4978070u);r4=p;pc=t;goto out;}
L4bf59b:steps+=15;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4978075u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4978081u);r4=p;}
r1=LD(u32,4,(144u+r4),4978082u);
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4978093u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978098u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4978099u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4978101u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4978103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4978104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978105u);r4=p;}
ST(u8,1,(108u+r4),2u,4978106u);
{u32 t=5296224u,p=r4-4;ST(u32,4,p,4978116u,4978111u);r4=p;pc=t;goto out;}
L4bf5c4:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4978116u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bf5d8;
L4bf5cb:steps+=3;
r2=LD(u32,4,(40u+r4),4978123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4978127u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4978133u,4978128u);r4=p;pc=t;goto out;}
L4bf5d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bf5d8:steps+=15;
ST(u32,4,(336u+r6),7303880u,4978136u);
r7=(336u+r6);
ST(u32,4,(0u+r6),7357060u,4978152u);
ST(u32,4,(136u+r6),7357372u,4978158u);
ST(u32,4,(0u+r7),7357404u,4978168u);
r0=15u;
ST(u32,4,(380u+r6),r0,4978179u);
ST(u32,4,(376u+r6),0u,4978185u);
ST(u8,1,(360u+r6),0u,4978195u);
r1=LD(u32,4,(144u+r4),4978202u);
ST(u8,1,(72u+r4),5u,4978209u);
{u32 x=248u,p=r4-4;ST(u32,4,p,x,4978214u);r4=p;}
ST(u32,4,(348u+r6),r1,4978219u);
ST(u32,4,(344u+r6),r0,4978225u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4978236u,4978231u);r4=p;pc=t;goto out;}
L4bf63c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4978239u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),6u,4978245u);
if(zf)goto L4bf659;
L4bf64c:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4978252u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978255u);r4=p;}
r7=r3;
{u32 t=5275216u,p=r4-4;ST(u32,4,p,4978263u,4978258u);r4=p;pc=t;goto out;}
L4bf657:steps+=1;
goto L4bf65b;
L4bf659:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bf65b:steps+=14;
ST(u8,1,(72u+r4),5u,4978267u);
ST(u32,4,(352u+r6),r0,4978272u);
ST(u8,1,(229u+r0),1u,4978278u);
r2=LD(u32,4,(352u+r6),4978285u);
ST(u32,4,(144u+r2),r3,4978291u);
r0=LD(u32,4,(352u+r6),4978297u);
ST(u32,4,(152u+r0),1u,4978303u);
r1=LD(u32,4,(352u+r6),4978313u);
r2=LD(u32,4,(0u+r1),4978319u);
r0=LD(u32,4,(28u+r4),4978321u);
r2=LD(u32,4,(132u+r2),4978325u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4978331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978333u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4978336u,4978334u);r4=p;pc=t;goto out;}
L4bf6a0:steps+=3;
{u32 x=264u,p=r4-4;ST(u32,4,p,x,4978336u);r4=p;}
ST(u32,4,(384u+r6),10u,4978341u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4978356u,4978351u);r4=p;pc=t;goto out;}
L4bf6b4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4978359u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),7u,4978365u);
if(zf)goto L4bf6e6;
L4bf6c4:steps+=3;
r1=LD(u32,4,(352u+r6),4978372u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf6dc;
L4bf6ce:steps+=3;
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978388u);r4=p;}
{u32 t=4980256u,p=r4-4;ST(u32,4,p,4978394u,4978389u);r4=p;pc=t;goto out;}
L4bf6da:steps+=1;
goto L4bf6e8;
L4bf6dc:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978398u);r4=p;}
{u32 t=4980256u,p=r4-4;ST(u32,4,p,4978404u,4978399u);r4=p;pc=t;goto out;}
L4bf6e4:steps+=1;
goto L4bf6e8;
L4bf6e6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bf6e8:steps+=7;
ST(u8,1,(72u+r4),5u,4978408u);
ST(u32,4,(340u+r6),r0,4978413u);
r2=LD(u32,4,(0u+r0),4978419u);
r1=r0;
r0=LD(u32,4,(280u+r2),4978423u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4978429u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4978433u,4978431u);r4=p;pc=t;goto out;}
L4bf701:steps+=7;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(340u+r6),4978435u);
ST(u8,1,(184u+r1),0u,4978441u);
r2=LD(u32,4,(352u+r6),4978448u);
r0=LD(u32,4,(340u+r6),4978454u);
ST(u32,4,(148u+r2),r0,4978460u);
if(zf)goto L4bf7ce;
L4bf728:steps+=2;
r1=r5;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4978479u,4978474u);r4=p;pc=t;goto out;}
L4bf72f:steps+=2;
r7=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4978486u,4978481u);r4=p;pc=t;goto out;}
L4bf736:steps+=6;
r2=LD(u32,4,(152u+r6),4978486u);
r1=LD(u32,4,(148u+r6),4978492u);
ST(u32,4,(24u+r4),r2,4978498u);
ST(u32,4,(20u+r4),r1,4978502u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r4=(0u+r4);
L4bf750:steps+=18;
r1=LD(u32,4,(20u+r4+(r2<<2)),4978512u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(192u+r1),r3,4978518u);
ST(u32,4,(196u+r1),r3,4978524u);
ST(u32,4,(200u+r1),r7,4978530u);
ST(u32,4,(204u+r1),r0,4978536u);
ST(u32,4,(208u+r1),r7,4978542u);
ST(u32,4,(212u+r1),r3,4978548u);
ST(u32,4,(216u+r1),r7,4978554u);
ST(u32,4,(220u+r1),r0,4978560u);
r3=(0u+r7+(r7<<0));
ST(u32,4,(224u+r1),r3,4978569u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(228u+r1),r3,4978577u);
ST(u32,4,(232u+r1),r7,4978583u);
ST(u32,4,(236u+r1),r0,4978589u);
{u32 x=LD(u32,4,(48u+r5),4978595u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bf7c6;
L4bf7a9:steps+=6;
r3=(0u+r7+(r7<<1));
ST(u32,4,(240u+r1),r3,4978604u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(244u+r1),r3,4978612u);
ST(u32,4,(248u+r1),r7,4978618u);
ST(u32,4,(252u+r1),r0,4978624u);
L4bf7c6:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4978512u;goto out_flags;}goto L4bf750;}
L4bf7ce:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(104u+r4),4978643u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bf7e6;
L4bf7d9:steps+=3;
r0=LD(u32,4,(84u+r4),4978649u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978653u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4978659u,4978654u);r4=p;pc=t;goto out;}
L4bf7e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bf7e6:steps+=5;
{u32 x=LD(u32,4,(132u+r4),4978662u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,4978669u);
ST(u32,4,(100u+r4),0u,4978677u);
ST(u8,1,(84u+r4),0u,4978685u);
if(cf)goto L4bf811;
L4bf804:steps+=3;
r1=LD(u32,4,(112u+r4),4978692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4978696u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4978702u,4978697u);r4=p;pc=t;goto out;}
L4bf80e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bf811:steps+=9;
r0=r6;
r1=LD(u32,4,(64u+r4),4978707u);
ST(u32,4,(0u+X->fs),r1,4978711u);
{u32 x=LD(u32,4,r4,4978718u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4978719u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4978720u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4978721u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4978725u);r4+=76;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bf830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978736u:goto L4bf830;
case 4978744u:goto L4bf838;
case 4978751u:goto L4bf83f;
case 4978757u:goto L4bf845;
case 4978760u:goto L4bf848;
default:goto out_flags;}
L4bf830:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978736u);r4=p;}
r6=r1;
{u32 t=4978768u,p=r4-4;ST(u32,4,p,4978744u,4978739u);r4=p;pc=t;goto out;}
L4bf838:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4978744u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf848;
L4bf83f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978751u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4978757u,4978752u);r4=p;pc=t;goto out;}
L4bf845:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bf848:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4978762u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4978763u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bf850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978768u:goto L4bf850;
case 4978854u:goto L4bf8a6;
case 4978862u:goto L4bf8ae;
case 4978872u:goto L4bf8b8;
case 4978880u:goto L4bf8c0;
case 4978889u:goto L4bf8c9;
case 4978901u:goto L4bf8d5;
case 4978904u:goto L4bf8d8;
case 4978946u:goto L4bf902;
default:goto out_flags;}
L4bf850:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4978768u);r4=p;}
{u32 x=7064774u,p=r4-4;ST(u32,4,p,x,4978770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4978775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978781u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978785u);r4=p;}
r0=LD(u32,4,(7721152u),4978786u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978793u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4978798u);
r6=r1;
ST(u32,4,(12u+r4),r6,4978806u);
ST(u32,4,(0u+r6),7357060u,4978810u);
ST(u32,4,(136u+r6),7357372u,4978816u);
ST(u32,4,(336u+r6),7357404u,4978826u);
ST(u32,4,(24u+r4),1u,4978836u);
r1=LD(u32,4,(340u+r6),4978844u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf8ae;
L4bf8a6:steps+=4;
r0=LD(u32,4,(0u+r1),4978854u);
r2=LD(u32,4,(0u+r0),4978856u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4978858u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4978862u,4978860u);r4=p;pc=t;goto out;}
L4bf8ae:steps+=3;
r1=LD(u32,4,(352u+r6),4978862u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf8c0;
L4bf8b8:steps+=4;
r0=LD(u32,4,(0u+r1),4978872u);
r2=LD(u32,4,(0u+r0),4978874u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4978876u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4978880u,4978878u);r4=p;pc=t;goto out;}
L4bf8c0:steps+=2;
{u32 x=LD(u32,4,(380u+r6),4978880u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bf8d8;
L4bf8c9:steps+=3;
r0=LD(u32,4,(360u+r6),4978889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978895u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4978901u,4978896u);r4=p;pc=t;goto out;}
L4bf8d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bf8d8:steps+=6;
ST(u32,4,(380u+r6),15u,4978904u);
ST(u32,4,(376u+r6),0u,4978914u);
r1=r6;
ST(u8,1,(360u+r6),0u,4978926u);
ST(u32,4,(24u+r4),4294967295u,4978933u);
{u32 t=5297600u,p=r4-4;ST(u32,4,p,4978946u,4978941u);r4=p;pc=t;goto out;}
L4bf902:steps+=6;
r1=LD(u32,4,(16u+r4),4978946u);
ST(u32,4,(0u+X->fs),r1,4978950u);
{u32 x=LD(u32,4,r4,4978957u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4978958u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4978962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bf920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978976u:goto L4bf920;
case 4978990u:goto L4bf92e;
case 4979004u:goto L4bf93c;
case 4979013u:goto L4bf945;
case 4979032u:goto L4bf958;
case 4979041u:goto L4bf961;
default:goto out_flags;}
L4bf920:steps+=6;
r0=LD(u32,4,(4u+r4),4978976u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978980u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4978981u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978982u);r4=p;}
r6=r1;
{u32 t=5298576u,p=r4-4;ST(u32,4,p,4978990u,4978985u);r4=p;pc=t;goto out;}
L4bf92e:steps+=5;
r2=LD(u32,4,(0u+r6),4978990u);
r7=r0;
r0=LD(u32,4,(304u+r2),4978994u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4979004u,4979002u);r4=p;pc=t;goto out;}
L4bf93c:steps+=2;
{u32 x=LD(u32,4,(352u+r6),4979004u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf961;
L4bf945:steps+=5;
r1=LD(u32,4,(352u+r6),4979013u);
r1=LD(u32,4,(144u+r1),4979019u);
r2=LD(u32,4,(0u+r1),4979025u);
r0=LD(u32,4,(16u+r2),4979027u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4979032u,4979030u);r4=p;pc=t;goto out;}
L4bf958:steps+=4;
r0=(50u+r7+(r0<<3));
{u32 x=LD(u32,4,r4,4979036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979037u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979038u);r4+=8;goto out;}
L4bf961:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,4979043u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979044u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979045u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bf970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979056u:goto L4bf970;
case 4979089u:goto L4bf991;
case 4979101u:goto L4bf99d;
case 4979120u:goto L4bf9b0;
case 4979195u:goto L4bf9fb;
case 4979226u:goto L4bfa1a;
case 4979242u:goto L4bfa2a;
case 4979257u:goto L4bfa39;
case 4979267u:goto L4bfa43;
case 4979272u:goto L4bfa48;
case 4979274u:goto L4bfa4a;
case 4979288u:goto L4bfa58;
case 4979297u:goto L4bfa61;
case 4979365u:goto L4bfaa5;
case 4979412u:goto L4bfad4;
case 4979419u:goto L4bfadb;
case 4979423u:goto L4bfadf;
case 4979475u:goto L4bfb13;
default:goto out_flags;}
L4bf970:steps+=15;
r0=LD(u32,4,(16u+r4),4979056u);
r2=LD(u32,4,(4u+r4),4979060u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979064u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4979065u);r4=p;}
r5=LD(u32,4,(16u+r4),4979066u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979070u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979071u);r4=p;}
r6=r1;
r1=LD(u32,4,(28u+r4),4979074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979078u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979079u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4979080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979081u);r4=p;}
r1=r6;
{u32 t=5299968u,p=r4-4;ST(u32,4,p,4979089u,4979084u);r4=p;pc=t;goto out;}
L4bf991:steps+=4;
r0=LD(u32,4,(0u+r6),4979089u);
r2=LD(u32,4,(304u+r0),4979091u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4979101u,4979099u);r4=p;pc=t;goto out;}
L4bf99d:steps+=5;
r0=LD(u32,4,(352u+r6),4979101u);
r1=LD(u32,4,(144u+r0),4979107u);
r2=LD(u32,4,(0u+r1),4979113u);
r0=LD(u32,4,(16u+r2),4979115u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4979120u,4979118u);r4=p;pc=t;goto out;}
L4bf9b0:steps+=22;
r7=LD(u32,4,(344u+r6),4979120u);
{u32 x=r7,y=(LD(u32,4,(300u+r6),4979126u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(9u+(r0<<3));
r0=LD(u32,4,(56u+r6),4979139u);
{u32 x=r7,y=(LD(u32,4,(288u+r6),4979142u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(352u+r6),4979148u);
r2=LD(u32,4,(0u+r1),4979154u);
{u32 x=r0,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r2),4979159u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979166u);r4=p;}
r0=LD(u32,4,(340u+r6),4979167u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r0),4979173u)))<<0)&255u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979180u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967284u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r6),4979189u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979192u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4979195u,4979193u);r4=p;pc=t;goto out;}
L4bf9fb:steps+=11;
r1=LD(u32,4,(340u+r6),4979195u);
r2=LD(u32,4,(56u+r6),4979201u);
r0=LD(u32,4,(0u+r1),4979204u);
r0=LD(u32,4,(324u+r0),4979206u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979212u);r4=p;}
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4979213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979215u);r4=p;}
r7=LD(u32,4,(48u+r6),4979216u);
r2=(4294967231u+r2+(r7<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979223u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4979226u,4979224u);r4=p;pc=t;goto out;}
L4bfa1a:steps+=4;
r1=LD(u32,4,(148u+r6),4979226u);
r0=LD(u32,4,(288u+r1),4979232u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bfa43;
L4bfa2a:steps+=5;
r2=r1;
r1=LD(u32,4,(172u+r2),4979244u);
r0=LD(u32,4,(0u+r1),4979250u);
r2=LD(u32,4,(16u+r0),4979252u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4979257u,4979255u);r4=p;pc=t;goto out;}
L4bfa39:steps+=3;
r7=r0;
{u32 x=r7,y=(LD(u32,4,(384u+r6),4979259u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4bfa4a;
L4bfa43:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4979272u,4979267u);r4=p;pc=t;goto out;}
L4bfa48:steps+=1;
r7=r0;
L4bfa4a:steps+=3;
r0=LD(u32,4,(148u+r6),4979274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfb13;
L4bfa58:steps+=2;
{u32 x=LD(u32,4,(152u+r6),4979288u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfadb;
L4bfa61:steps+=23;
r0=LD(u32,4,(56u+r6),4979297u);
{u32 x=r0,y=(LD(u32,4,(292u+r6),4979300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(284u+r6),4979306u);
r1=LD(u32,4,(148u+r6),4979312u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r6),4979326u);
{u32 x=r2,y=(LD(u32,4,(296u+r6),4979329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r0;
r0=LD(u32,4,(0u+r1),4979337u);
r0=LD(u32,4,(160u+r0),4979339u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(52u+r6),4979347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979350u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979353u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979354u);r4=p;}
r2=LD(u32,4,(48u+r6),4979355u);
r2=(16u+r2+(r5<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979362u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4979365u,4979363u);r4=p;pc=t;goto out;}
L4bfaa5:steps+=15;
r0=LD(u32,4,(60u+r6),4979365u);
{u32 x=r0,y=(LD(u32,4,(296u+r6),4979368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r6),4979374u);
r2=LD(u32,4,(0u+r1),4979380u);
r2=LD(u32,4,(160u+r2),4979382u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),4979390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979393u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979395u);r4=p;}
r0=LD(u32,4,(284u+r6),4979396u);
{u32 x=r0,y=(LD(u32,4,(48u+r6),4979402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(32u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979409u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4979412u,4979410u);r4=p;pc=t;goto out;}
L4bfad4:steps+=5;
{u32 x=LD(u32,4,r4,4979412u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979413u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4979414u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4979415u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4979416u);r4+=20;goto out;}
L4bfadb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfb13;
L4bfadf:steps+=18;
r3=LD(u32,4,(56u+r6),4979423u);
{u32 x=r3,y=(LD(u32,4,(292u+r6),4979426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
r0=LD(u32,4,(284u+r6),4979434u);
r2=LD(u32,4,(0u+r1),4979440u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979444u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979445u);r4=p;}
r3=LD(u32,4,(60u+r6),4979446u);
{u32 x=r3,y=(LD(u32,4,(296u+r6),4979449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(52u+r6),4979455u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(48u+r6),4979458u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(160u+r2),4979465u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979472u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4979475u,4979473u);r4=p;pc=t;goto out;}
L4bfb13:steps+=5;
{u32 x=LD(u32,4,r4,4979475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4979477u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4979478u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4979479u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bfb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979488u:goto L4bfb20;
case 4979502u:goto L4bfb2e;
case 4979518u:goto L4bfb3e;
case 4979534u:goto L4bfb4e;
case 4979550u:goto L4bfb5e;
default:goto out_flags;}
L4bfb20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979488u);r4=p;}
r6=LD(u32,4,(8u+r4),4979489u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979494u);r4=p;}
r7=r1;
{u32 t=5299776u,p=r4-4;ST(u32,4,p,4979502u,4979497u);r4=p;pc=t;goto out;}
L4bfb2e:steps+=6;
r1=LD(u32,4,(352u+r7),4979502u);
r0=LD(u32,4,(0u+r6),4979508u);
r2=LD(u32,4,(12u+r0),4979510u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979513u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4979518u,4979516u);r4=p;pc=t;goto out;}
L4bfb3e:steps+=6;
r1=LD(u32,4,(340u+r7),4979518u);
r0=LD(u32,4,(0u+r6),4979524u);
r2=LD(u32,4,(12u+r0),4979526u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979529u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4979534u,4979532u);r4=p;pc=t;goto out;}
L4bfb4e:steps+=6;
r1=LD(u32,4,(340u+r7),4979534u);
r0=LD(u32,4,(0u+r6),4979540u);
r2=LD(u32,4,(44u+r0),4979542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979545u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4979550u,4979548u);r4=p;pc=t;goto out;}
L4bfb5e:steps+=7;
r1=LD(u32,4,(352u+r7),4979550u);
r0=LD(u32,4,(0u+r1),4979556u);
{u32 x=LD(u32,4,r4,4979558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979559u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),0u,4979560u);
r2=LD(u32,4,(332u+r0),4979568u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bfb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979584u:goto L4bfb80;
case 4979598u:goto L4bfb8e;
case 4979614u:goto L4bfb9e;
case 4979630u:goto L4bfbae;
default:goto out_flags;}
L4bfb80:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979584u);r4=p;}
r6=LD(u32,4,(8u+r4),4979585u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979590u);r4=p;}
r7=r1;
{u32 t=5299840u,p=r4-4;ST(u32,4,p,4979598u,4979593u);r4=p;pc=t;goto out;}
L4bfb8e:steps+=6;
r1=LD(u32,4,(352u+r7),4979598u);
r0=LD(u32,4,(0u+r6),4979604u);
r2=LD(u32,4,(16u+r0),4979606u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979609u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4979614u,4979612u);r4=p;pc=t;goto out;}
L4bfb9e:steps+=6;
r1=LD(u32,4,(340u+r7),4979614u);
r0=LD(u32,4,(0u+r6),4979620u);
r2=LD(u32,4,(16u+r0),4979622u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979625u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4979630u,4979628u);r4=p;pc=t;goto out;}
L4bfbae:steps+=3;
{u32 x=LD(u32,4,r4,4979630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979631u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979632u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bfbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979648u:goto L4bfbc0;
default:goto out_flags;}
L4bfbc0:steps+=7;
r0=r1;
r1=LD(u32,4,(7893360u),4979650u);
r2=LD(u32,4,(0u+r1),4979656u);
r0=LD(u32,4,(212u+r0),4979658u);
r2=LD(u32,4,(216u+r2),4979664u);
ST(u32,4,(4u+r4),r0,4979670u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bfbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979680u:goto L4bfbe0;
case 4979704u:goto L4bfbf8;
case 4979712u:goto L4bfc00;
case 4979721u:goto L4bfc09;
case 4979729u:goto L4bfc11;
case 4979747u:goto L4bfc23;
case 4979749u:goto L4bfc25;
case 4979766u:goto L4bfc36;
case 4979776u:goto L4bfc40;
case 4979780u:goto L4bfc44;
case 4979807u:goto L4bfc5f;
case 4979811u:goto L4bfc63;
case 4979835u:goto L4bfc7b;
case 4979851u:goto L4bfc8b;
case 4979852u:goto L4bfc8c;
case 4979853u:goto L4bfc8d;
case 4979869u:goto L4bfc9d;
case 4979882u:goto L4bfcaa;
case 4979887u:goto L4bfcaf;
case 4979895u:goto L4bfcb7;
default:goto out_flags;}
L4bfbe0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979680u);r4=p;}
r3=r1;
r0=LD(u32,4,(180u+r3),4979683u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4979689u);r4=p;}
r5=LD(u32,4,(12u+r4),4979690u);
r1=(2000u+r0);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfc25;
L4bfbf8:steps+=2;
{u32 x=r5,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfc25;
L4bfc00:steps+=3;
{u32 x=r0,y=(3000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfc11;
L4bfc09:steps+=2;
{u32 x=r5,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bfc8d;
L4bfc11:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979729u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4979731u);r4=p;}
r1=(220u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4979747u,4979742u);r4=p;pc=t;goto out;}
L4bfc23:steps+=1;
goto L4bfc8d;
L4bfc25:steps+=5;
r0=LD(u32,4,(216u+r3),4979749u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979755u);r4=p;}
r6=LD(u32,4,(212u+r0),4979756u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bfc8c;
L4bfc36:steps+=3;
r2=LD(u32,4,(160u+r0),4979766u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bfc44;
L4bfc40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4bfc5f;
L4bfc44:steps+=9;
r1=LD(u32,4,(164u+r0),4979780u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4979793u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4979793u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bfc5f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bfc8c;
L4bfc63:steps+=5;
r0=LD(u32,4,(216u+r3),4979811u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979817u);r4=p;}
r7=LD(u32,4,(212u+r0),4979818u);
r6=(156u+r0);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,4979835u,4979830u);r4=p;pc=t;goto out;}
L4bfc7b:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4979835u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979839u);r4=p;}
r1=(220u+r3);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4979851u,4979846u);r4=p;pc=t;goto out;}
L4bfc8b:steps+=1;
{u32 x=LD(u32,4,r4,4979851u);r4+=4;r7=x;}
L4bfc8c:steps+=1;
{u32 x=LD(u32,4,r4,4979852u);r4+=4;r6=x;}
L4bfc8d:steps+=4;
r2=LD(u32,4,(180u+r3),4979853u);
{u32 x=r2,y=(2000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfcaa;
L4bfc9d:steps+=3;
{u32 x=r5,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1001u;
if(!zf)goto L4bfcaf;
L4bfcaa:steps+=1;
r0=1000u;
L4bfcaf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979887u);r4=p;}
r1=r3;
{u32 t=5300848u,p=r4-4;ST(u32,4,p,4979895u,4979890u);r4=p;pc=t;goto out;}
L4bfcb7:steps+=3;
{u32 x=LD(u32,4,r4,4979895u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4979896u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4979897u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bfcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979904u:goto L4bfcc0;
case 4979926u:goto L4bfcd6;
case 4979940u:goto L4bfce4;
case 4979960u:goto L4bfcf8;
case 4979974u:goto L4bfd06;
case 4979993u:goto L4bfd19;
case 4980021u:goto L4bfd35;
case 4980026u:goto L4bfd3a;
case 4980054u:goto L4bfd56;
case 4980063u:goto L4bfd5f;
case 4980090u:goto L4bfd7a;
default:goto out_flags;}
L4bfcc0:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979904u);r4=p;}
r7=r1;
r0=LD(u32,4,(16u+r7),4979907u);
r1=LD(u32,4,(140u+r0),4979910u);
{u32 x=r1,y=(LD(u32,4,(8u+r4),4979916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bfd7a;
L4bfcd6:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979926u);r4=p;}
r3=LD(u32,4,(16u+r4),4979927u);
{u32 x=r3,y=(LD(u32,4,(212u+r0),4979931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979937u);r4=p;}
if(zf)goto L4bfd06;
L4bfce4:steps+=6;
r1=LD(u32,4,(7893360u),4979940u);
r2=LD(u32,4,(0u+r1),4979946u);
r0=LD(u32,4,(12u+r7),4979948u);
r2=LD(u32,4,(216u+r2),4979951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979957u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4979960u,4979958u);r4=p;pc=t;goto out;}
L4bfcf8:steps+=5;
r1=LD(u32,4,(16u+r7),4979960u);
r0=LD(u32,4,(0u+r1),4979963u);
r2=LD(u32,4,(332u+r0),4979965u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979971u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4979974u,4979972u);r4=p;pc=t;goto out;}
L4bfd06:steps+=5;
r6=LD(u32,4,(16u+r7),4979974u);
r0=LD(u32,4,(160u+r6),4979977u);
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfd35;
L4bfd19:steps+=11;
r1=LD(u32,4,(8u+r6),4979993u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4980003u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980003u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bfd3a;
L4bfd35:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4980026u,4980021u);r4=p;pc=t;goto out;}
L4bfd3a:steps+=9;
r1=LD(u32,4,(4u+r6),4980026u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980029u);r4=p;}
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980043u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980045u);r4=p;}
r1=(20u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4980054u,4980049u);r4=p;pc=t;goto out;}
L4bfd56:steps+=4;
{u32 x=LD(u32,4,(24u+r4),4980054u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4980059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4980060u);r4+=4;r3=x;}
if(!zf)goto L4bfd7a;
L4bfd5f:steps+=7;
r2=LD(u32,4,(4294967276u+r7),4980063u);
r0=LD(u32,4,(4294967096u+r7),4980066u);
r0=LD(u32,4,(8u+r0),4980072u);
r1=(4294967096u+r7);
{u32 x=r2,y=(2000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980087u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4980090u,4980088u);r4=p;pc=t;goto out;}
L4bfd7a:steps+=2;
{u32 x=LD(u32,4,r4,4980090u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4980091u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bfd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980096u:goto L4bfd80;
case 4980104u:goto L4bfd88;
case 4980138u:goto L4bfdaa;
case 4980141u:goto L4bfdad;
case 4980143u:goto L4bfdaf;
case 4980177u:goto L4bfdd1;
default:goto out_flags;}
L4bfd80:steps+=3;
r0=LD(u32,4,(4u+r4),4980096u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bfdad;
L4bfd88:steps+=8;
r1=LD(u32,4,(340u+r1),4980104u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4980110u;if(X->exec(X->cpu,3,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980110u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4980116u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4980118u;if(X->exec(X->cpu,22,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980118u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),4980124u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4980133u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980133u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4980138u,4980136u);r4=p;pc=t;goto out;}
L4bfdaa:steps+=1;
{pc=LD(u32,4,r4,4980138u);r4+=8;goto out;}
L4bfdad:steps+=1;
if(!(sf^of))goto L4bfdd1;
L4bfdaf:steps+=8;
r1=LD(u32,4,(340u+r1),4980143u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4980149u;if(X->exec(X->cpu,3,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980149u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4980155u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4980157u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980157u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),4980163u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4980172u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980172u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4980177u,4980175u);r4=p;pc=t;goto out;}
L4bfdd1:steps+=1;
{pc=LD(u32,4,r4,4980177u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bfde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980192u:goto L4bfde0;
default:goto out_flags;}
L4bfde0:steps+=1;
{pc=5264176u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bfdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980208u:goto L4bfdf0;
case 4980232u:goto L4bfe08;
case 4980239u:goto L4bfe0f;
case 4980245u:goto L4bfe15;
case 4980248u:goto L4bfe18;
default:goto out_flags;}
L4bfdf0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980208u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7357420u,4980211u);
ST(u32,4,(136u+r6),7357792u,4980217u);
{u32 t=5271456u,p=r4-4;ST(u32,4,p,4980232u,4980227u);r4=p;pc=t;goto out;}
L4bfe08:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4980232u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfe18;
L4bfe0f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980239u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4980245u,4980240u);r4=p;pc=t;goto out;}
L4bfe15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bfe18:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4980250u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4980251u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bfe20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980256u:goto L4bfe20;
case 4980310u:goto L4bfe56;
case 4980346u:goto L4bfe7a;
case 4980360u:goto L4bfe88;
case 4980374u:goto L4bfe96;
case 4980384u:goto L4bfea0;
case 4980392u:goto L4bfea8;
case 4980402u:goto L4bfeb2;
case 4980410u:goto L4bfeba;
case 4980435u:goto L4bfed3;
case 4980445u:goto L4bfedd;
case 4980465u:goto L4bfef1;
case 4980472u:goto L4bfef8;
case 4980480u:goto L4bff00;
case 4980502u:goto L4bff16;
case 4980512u:goto L4bff20;
case 4980530u:goto L4bff32;
case 4980542u:goto L4bff3e;
case 4980552u:goto L4bff48;
case 4980554u:goto L4bff4a;
case 4980576u:goto L4bff60;
case 4980590u:goto L4bff6e;
case 4980604u:goto L4bff7c;
default:goto out_flags;}
L4bfe20:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980256u);r4=p;}
{u32 x=7135134u,p=r4-4;ST(u32,4,p,x,4980258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4980263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980269u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4980273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4980274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4980276u);r4=p;}
r0=LD(u32,4,(7721152u),4980277u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980284u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4980289u);
r6=r1;
r7=LD(u32,4,(44u+r4),4980297u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980301u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980302u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4980304u);r4=p;}
{u32 t=5271024u,p=r4-4;ST(u32,4,p,4980310u,4980305u);r4=p;pc=t;goto out;}
L4bfe56:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,4980312u);
r5=(136u+r7);
r0=(248u+r7);
ST(u32,4,(0u+r7),7357420u,4980328u);
ST(u32,4,(0u+r5),7357792u,4980334u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4980346u,4980341u);r4=p;pc=t;goto out;}
L4bfe7a:steps+=4;
r0=LD(u32,4,(140u+r7),4980346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980352u);r4=p;}
r1=r7;
{u32 t=5252816u,p=r4-4;ST(u32,4,p,4980360u,4980355u);r4=p;pc=t;goto out;}
L4bfe88:steps+=4;
r1=LD(u32,4,(144u+r7),4980360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980366u);r4=p;}
r1=r7;
{u32 t=5252816u,p=r4-4;ST(u32,4,p,4980374u,4980369u);r4=p;pc=t;goto out;}
L4bfe96:steps+=3;
r1=LD(u32,4,(140u+r7),4980374u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfea8;
L4bfea0:steps+=4;
r2=LD(u32,4,(0u+r1),4980384u);
r0=LD(u32,4,(0u+r2),4980386u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980388u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4980392u,4980390u);r4=p;pc=t;goto out;}
L4bfea8:steps+=3;
r1=LD(u32,4,(144u+r7),4980392u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfeba;
L4bfeb2:steps+=4;
r2=LD(u32,4,(0u+r1),4980402u);
r0=LD(u32,4,(0u+r2),4980404u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980406u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4980410u,4980408u);r4=p;pc=t;goto out;}
L4bfeba:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980410u);r4=p;}
r1=r7;
ST(u32,4,(152u+r7),1u,4980414u);
ST(u32,4,(228u+r7),r6,4980424u);
{u32 t=5263872u,p=r4-4;ST(u32,4,p,4980435u,4980430u);r4=p;pc=t;goto out;}
L4bfed3:steps+=2;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,4980435u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4980445u,4980440u);r4=p;pc=t;goto out;}
L4bfedd:steps+=7;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4980450u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),1u,4980458u);
if(zf)goto L4bff00;
L4bfef1:steps+=2;
r0=r5;
{u32 t=5270032u,p=r4-4;ST(u32,4,p,4980472u,4980467u);r4=p;pc=t;goto out;}
L4bfef8:steps+=2;
ST(u32,4,(0u+r6),7357828u,4980472u);
r1=r6;
L4bff00:steps+=6;
ST(u8,1,(36u+r4),((r3>>0)&255u),4980480u);
ST(u32,4,(140u+r7),r1,4980484u);
r2=LD(u32,4,(0u+r1),4980490u);
r0=LD(u32,4,(148u+r2),4980492u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980498u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4980502u,4980500u);r4=p;pc=t;goto out;}
L4bff16:steps+=2;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,4980502u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4980512u,4980507u);r4=p;pc=t;goto out;}
L4bff20:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4980517u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),2u,4980523u);
if(zf)goto L4bff48;
L4bff32:steps+=3;
r0=r5;
r1=1u;
{u32 t=5270032u,p=r4-4;ST(u32,4,p,4980542u,4980537u);r4=p;pc=t;goto out;}
L4bff3e:steps+=3;
ST(u32,4,(0u+r6),7357828u,4980542u);
r1=r6;
goto L4bff4a;
L4bff48:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4bff4a:steps+=6;
ST(u8,1,(36u+r4),((r3>>0)&255u),4980554u);
ST(u32,4,(144u+r7),r1,4980558u);
r2=LD(u32,4,(0u+r1),4980564u);
r0=LD(u32,4,(148u+r2),4980566u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980572u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4980576u,4980574u);r4=p;pc=t;goto out;}
L4bff60:steps+=4;
r1=LD(u32,4,(140u+r7),4980576u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980582u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4980590u,4980585u);r4=p;pc=t;goto out;}
L4bff6e:steps+=4;
r2=LD(u32,4,(144u+r7),4980590u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980596u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4980604u,4980599u);r4=p;pc=t;goto out;}
L4bff7c:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=4980604u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4980606u;if(X->exec(X->cpu,20,68040871903392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980606u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(148u+r7),((r3>>0)&255u),4980612u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4980618u;if(X->exec(X->cpu,20,68040871903400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980618u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(192u+r7),((r3>>0)&255u),4980624u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4980630u;if(X->exec(X->cpu,5,68040871903408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4980630u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(212u+r7),r3,4980636u);
ST(u32,4,(216u+r7),r3,4980642u);
ST(u32,4,(208u+r7),r3,4980648u);
ST(u8,1,(184u+r7),((r3>>0)&255u),4980654u);
r0=r7;
r1=LD(u32,4,(28u+r4),4980662u);
ST(u32,4,(0u+X->fs),r1,4980666u);
{u32 x=LD(u32,4,r4,4980673u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4980674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4980675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4980676u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4980677u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4980681u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bffd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980688u:goto L4bffd0;
case 4980721u:goto L4bfff1;
case 4980731u:goto L4bfffb;
case 4980754u:goto L4c0012;
case 4980775u:goto L4c0027;
case 4980782u:goto L4c002e;
case 4980813u:goto L4c004d;
case 4980842u:goto L4c006a;
case 4980854u:goto L4c0076;
case 4980876u:goto L4c008c;
case 4980898u:goto L4c00a2;
case 4980919u:goto L4c00b7;
case 4980926u:goto L4c00be;
case 4980954u:goto L4c00da;
case 4980981u:goto L4c00f5;
default:goto out_flags;}
L4bffd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4980688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4980697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980698u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4980699u);r4=p;}
r2=212u;
{u32 x=212u,p=r4-4;ST(u32,4,p,x,4980705u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4980721u,4980716u);r4=p;pc=t;goto out;}
L4bfff1:steps+=3;
r6=LD(u32,4,(8u+r5),4980721u);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4980731u,4980726u);r4=p;pc=t;goto out;}
L4bfffb:steps+=10;
r7=LD(u32,4,(24u+r5),4980731u);
r3=LD(u32,4,(20u+r5),4980734u);
r0=LD(u32,4,(16u+r5),4980737u);
r1=LD(u32,4,(12u+r5),4980740u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4980743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4980744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980745u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980746u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4980754u,4980749u);r4=p;pc=t;goto out;}
L4c0012:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4980759u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4980775u,4980770u);r4=p;pc=t;goto out;}
L4c0027:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4980782u,4980777u);r4=p;pc=t;goto out;}
L4c002e:steps+=12;
r1=LD(u32,4,(16u+r5),4980782u);
r2=LD(u32,4,(12u+r5),4980785u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980788u);r4=p;}
r0=(4294967294u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980793u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980800u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980801u);r4=p;}
r0=r6;
ST(u32,4,(32u+r4),r1,4980804u);
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4980813u,4980808u);r4=p;pc=t;goto out;}
L4c004d:steps+=11;
r2=LD(u32,4,(16u+r4),4980813u);
r0=(4294967294u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980820u);r4=p;}
ST(u32,4,(24u+r4),r0,4980821u);
r0=LD(u32,4,(12u+r5),4980825u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980828u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980834u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4980842u,4980837u);r4=p;pc=t;goto out;}
L4c006a:steps+=3;
r0=7894496u;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4980854u,4980849u);r4=p;pc=t;goto out;}
L4c0076:steps+=9;
r0=LD(u32,4,(16u+r5),4980854u);
r2=LD(u32,4,(12u+r5),4980857u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4980862u);r4=p;}
r1=(4294967295u+r0+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980867u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980868u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4980876u,4980871u);r4=p;pc=t;goto out;}
L4c008c:steps+=9;
r0=LD(u32,4,(16u+r5),4980876u);
r1=LD(u32,4,(12u+r5),4980879u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4980882u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980885u);r4=p;}
r2=(4294967295u+r1+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980890u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4980898u,4980893u);r4=p;pc=t;goto out;}
L4c00a2:steps+=5;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,4980903u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4980919u,4980914u);r4=p;pc=t;goto out;}
L4c00b7:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4980926u,4980921u);r4=p;pc=t;goto out;}
L4c00be:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980926u);r4=p;}
r0=(4294967294u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980931u);r4=p;}
r0=LD(u32,4,(16u+r5),4980932u);
r1=(4294967294u+r0+(r7<<0));
r0=LD(u32,4,(12u+r5),4980939u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980946u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4980954u,4980949u);r4=p;pc=t;goto out;}
L4c00da:steps+=10;
r2=LD(u32,4,(20u+r4),4980954u);
r0=LD(u32,4,(16u+r4),4980958u);
r1=LD(u32,4,(12u+r5),4980962u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980965u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4980966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980968u);r4=p;}
r2=(4294967294u+r1+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980973u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4980981u,4980976u);r4=p;pc=t;goto out;}
L4c00f5:steps+=6;
{u32 x=LD(u32,4,r4,4980981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4980982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4980983u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4980986u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4980987u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980992u:goto L4c0100;
case 4981016u:goto L4c0118;
case 4981030u:goto L4c0126;
case 4981045u:goto L4c0135;
case 4981054u:goto L4c013e;
case 4981072u:goto L4c0150;
case 4981074u:goto L4c0152;
case 4981080u:goto L4c0158;
case 4981088u:goto L4c0160;
case 4981104u:goto L4c0170;
case 4981108u:goto L4c0174;
case 4981132u:goto L4c018c;
case 4981145u:goto L4c0199;
case 4981154u:goto L4c01a2;
case 4981164u:goto L4c01ac;
case 4981171u:goto L4c01b3;
case 4981179u:goto L4c01bb;
case 4981204u:goto L4c01d4;
case 4981213u:goto L4c01dd;
case 4981222u:goto L4c01e6;
case 4981240u:goto L4c01f8;
case 4981242u:goto L4c01fa;
case 4981248u:goto L4c0200;
case 4981256u:goto L4c0208;
case 4981272u:goto L4c0218;
case 4981276u:goto L4c021c;
case 4981300u:goto L4c0234;
case 4981309u:goto L4c023d;
case 4981327u:goto L4c024f;
case 4981329u:goto L4c0251;
case 4981335u:goto L4c0257;
case 4981343u:goto L4c025f;
case 4981368u:goto L4c0278;
default:goto out_flags;}
L4c0100:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4980992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4981002u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4981005u);
r2=LD(u32,4,(348u+r0),4981007u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4981013u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4981016u,4981014u);r4=p;pc=t;goto out;}
L4c0118:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r6),4981018u);
r2=LD(u32,4,(352u+r0),4981020u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4981030u,4981028u);r4=p;pc=t;goto out;}
L4c0126:steps+=3;
{u32 x=LD(u8,1,(184u+r6),4981030u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L4c01dd;
L4c0135:steps+=2;
{u32 x=LD(u32,4,(208u+r6),4981045u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0152;
L4c013e:steps+=5;
r2=48u;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4981059u);r4=p;}
r1=r2;
r0=(20u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4981072u,4981067u);r4=p;pc=t;goto out;}
L4c0150:steps+=1;
goto L4c0158;
L4c0152:steps+=1;
r0=(248u+r6);
L4c0158:steps+=2;
r1=LD(u32,4,(8u+r5),4981080u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981088u,4981083u);r4=p;pc=t;goto out;}
L4c0160:steps+=7;
r0=LD(u32,4,(60u+r6),4981088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981091u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981092u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981093u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981095u);r4=p;}
r0=r1;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981104u,4981099u);r4=p;pc=t;goto out;}
L4c0170:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c018c;
L4c0174:steps+=11;
r0=LD(u32,4,(60u+r6),4981108u);
r1=LD(u32,4,(8u+r5),4981111u);
r2=LD(u32,4,(0u+r6),4981114u);
r2=LD(u32,4,(340u+r2),4981116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4981123u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981124u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981126u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981127u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4981132u,4981130u);r4=p;pc=t;goto out;}
L4c018c:steps+=3;
{u32 x=LD(u32,4,(208u+r6),4981132u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r4);
if(!zf)goto L4c01a2;
L4c0199:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4981145u);r4=p;}
r2=48u;
goto L4c01ac;
L4c01a2:steps+=2;
{u32 x=232u,p=r4-4;ST(u32,4,p,x,4981154u);r4=p;}
r2=232u;
L4c01ac:steps+=2;
r1=r2;
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4981171u,4981166u);r4=p;pc=t;goto out;}
L4c01b3:steps+=2;
r1=LD(u32,4,(8u+r5),4981171u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981179u,4981174u);r4=p;pc=t;goto out;}
L4c01bb:steps+=11;
r1=LD(u32,4,(56u+r6),4981179u);
r0=LD(u32,4,(60u+r6),4981182u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981185u);r4=p;}
r0=LD(u32,4,(8u+r5),4981186u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981193u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981194u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981198u);r4=p;}
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981204u,4981199u);r4=p;pc=t;goto out;}
L4c01d4:steps+=6;
{u32 x=LD(u32,4,r4,4981204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4981205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4981206u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4981209u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4981210u);r4+=8;goto out;}
L4c01dd:steps+=2;
{u32 x=LD(u32,4,(208u+r6),4981213u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c01fa;
L4c01e6:steps+=5;
r2=48u;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4981227u);r4=p;}
r1=r2;
r0=(20u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4981240u,4981235u);r4=p;pc=t;goto out;}
L4c01f8:steps+=1;
goto L4c0200;
L4c01fa:steps+=1;
r0=(248u+r6);
L4c0200:steps+=2;
r1=LD(u32,4,(8u+r5),4981248u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981256u,4981251u);r4=p;pc=t;goto out;}
L4c0208:steps+=7;
r2=LD(u32,4,(56u+r6),4981256u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981259u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981260u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981261u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981263u);r4=p;}
r0=r1;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981272u,4981267u);r4=p;pc=t;goto out;}
L4c0218:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c0234;
L4c021c:steps+=11;
r1=LD(u32,4,(56u+r6),4981276u);
r0=LD(u32,4,(0u+r6),4981279u);
r2=LD(u32,4,(8u+r5),4981281u);
r0=LD(u32,4,(340u+r0),4981284u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4981290u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981292u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981293u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981295u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4981300u,4981298u);r4=p;pc=t;goto out;}
L4c0234:steps+=2;
{u32 x=LD(u32,4,(208u+r6),4981300u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0251;
L4c023d:steps+=5;
r2=48u;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4981314u);r4=p;}
r1=r2;
r0=(20u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4981327u,4981322u);r4=p;pc=t;goto out;}
L4c024f:steps+=1;
goto L4c0257;
L4c0251:steps+=1;
r0=(248u+r6);
L4c0257:steps+=2;
r1=LD(u32,4,(8u+r5),4981335u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981343u,4981338u);r4=p;pc=t;goto out;}
L4c025f:steps+=11;
r1=LD(u32,4,(60u+r6),4981343u);
r2=LD(u32,4,(56u+r6),4981346u);
r0=LD(u32,4,(8u+r5),4981349u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981356u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981357u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981360u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981361u);r4=p;}
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981368u,4981363u);r4=p;pc=t;goto out;}
L4c0278:steps+=6;
{u32 x=LD(u32,4,r4,4981368u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4981369u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4981370u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4981373u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4981374u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4981392u:goto L4c0290;
case 4981406u:goto L4c029e;
case 4981413u:goto L4c02a5;
case 4981419u:goto L4c02ab;
case 4981422u:goto L4c02ae;
default:goto out_flags;}
L4c0290:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4981392u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7357828u,4981395u);
{u32 t=5270112u,p=r4-4;ST(u32,4,p,4981406u,4981401u);r4=p;pc=t;goto out;}
L4c029e:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4981406u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c02ae;
L4c02a5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4981413u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4981419u,4981414u);r4=p;pc=t;goto out;}
L4c02ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c02ae:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4981424u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4981425u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c02c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4981440u:goto L4c02c0;
case 4981477u:goto L4c02e5;
case 4981487u:goto L4c02ef;
case 4981504u:goto L4c0300;
case 4981509u:goto L4c0305;
case 4981514u:goto L4c030a;
case 4981519u:goto L4c030f;
case 4981545u:goto L4c0329;
case 4981552u:goto L4c0330;
case 4981575u:goto L4c0347;
case 4981580u:goto L4c034c;
case 4981601u:goto L4c0361;
case 4981608u:goto L4c0368;
case 4981628u:goto L4c037c;
case 4981648u:goto L4c0390;
case 4981660u:goto L4c039c;
case 4981682u:goto L4c03b2;
case 4981704u:goto L4c03c8;
case 4981725u:goto L4c03dd;
case 4981732u:goto L4c03e4;
case 4981757u:goto L4c03fd;
case 4981782u:goto L4c0416;
case 4981792u:goto L4c0420;
case 4981804u:goto L4c042c;
case 4981816u:goto L4c0438;
case 4981821u:goto L4c043d;
case 4981828u:goto L4c0444;
case 4981845u:goto L4c0455;
case 4981856u:goto L4c0460;
case 4981864u:goto L4c0468;
case 4981886u:goto L4c047e;
case 4981909u:goto L4c0495;
case 4981932u:goto L4c04ac;
case 4981939u:goto L4c04b3;
case 4981960u:goto L4c04c8;
case 4981969u:goto L4c04d1;
case 4981984u:goto L4c04e0;
case 4981992u:goto L4c04e8;
case 4982015u:goto L4c04ff;
case 4982037u:goto L4c0515;
case 4982059u:goto L4c052b;
case 4982066u:goto L4c0532;
case 4982087u:goto L4c0547;
default:goto out_flags;}
L4c02c0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4981440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4981450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4981451u);r4=p;}
r2=212u;
r6=r1;
{u32 x=212u,p=r4-4;ST(u32,4,p,x,4981459u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4981477u,4981472u);r4=p;pc=t;goto out;}
L4c02e5:steps+=3;
r7=LD(u32,4,(8u+r5),4981477u);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981487u,4981482u);r4=p;pc=t;goto out;}
L4c02ef:steps+=8;
r0=LD(u32,4,(60u+r6),4981487u);
r1=LD(u32,4,(56u+r6),4981490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981493u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981494u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981495u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981496u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981504u,4981499u);r4=p;pc=t;goto out;}
L4c0300:steps+=2;
{u32 x=LD(u8,1,(88u+r6),4981504u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c034c;
L4c0305:steps+=2;
{u32 x=LD(u8,1,(89u+r6),4981509u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c034c;
L4c030a:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4981514u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c034c;
L4c030f:steps+=6;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,4981524u);r4=p;}
r1=r2;
r0=(28u+r4);
r3=1u;
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4981545u,4981540u);r4=p;pc=t;goto out;}
L4c0329:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981552u,4981547u);r4=p;pc=t;goto out;}
L4c0330:steps+=10;
r2=LD(u32,4,(60u+r6),4981552u);
r0=LD(u32,4,(56u+r6),4981555u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981560u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981563u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981564u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981566u);r4=p;}
r0=r7;
{u32 t=5138288u,p=r4-4;ST(u32,4,p,4981575u,4981570u);r4=p;pc=t;goto out;}
L4c0347:steps+=1;
goto L4c0416;
L4c034c:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4981585u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4981601u,4981596u);r4=p;pc=t;goto out;}
L4c0361:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981608u,4981603u);r4=p;pc=t;goto out;}
L4c0368:steps+=8;
r1=LD(u32,4,(56u+r6),4981608u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981611u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981616u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981617u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981619u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981628u,4981623u);r4=p;pc=t;goto out;}
L4c037c:steps+=8;
r2=LD(u32,4,(60u+r6),4981628u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981634u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981635u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981637u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981639u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981648u,4981643u);r4=p;pc=t;goto out;}
L4c0390:steps+=3;
r0=7894496u;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981660u,4981655u);r4=p;pc=t;goto out;}
L4c039c:steps+=9;
r0=LD(u32,4,(56u+r6),4981660u);
r1=LD(u32,4,(60u+r6),4981663u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981668u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981672u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981673u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981682u,4981677u);r4=p;pc=t;goto out;}
L4c03b2:steps+=9;
r2=LD(u32,4,(60u+r6),4981682u);
r0=LD(u32,4,(56u+r6),4981685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981688u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981689u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981696u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981704u,4981699u);r4=p;pc=t;goto out;}
L4c03c8:steps+=5;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,4981709u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4981725u,4981720u);r4=p;pc=t;goto out;}
L4c03dd:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981732u,4981727u);r4=p;pc=t;goto out;}
L4c03e4:steps+=10;
r1=LD(u32,4,(56u+r6),4981732u);
r2=LD(u32,4,(60u+r6),4981735u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981738u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981743u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981747u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981748u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981757u,4981752u);r4=p;pc=t;goto out;}
L4c03fd:steps+=10;
r0=LD(u32,4,(60u+r6),4981757u);
r1=LD(u32,4,(56u+r6),4981760u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981766u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981767u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981769u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981774u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981782u,4981777u);r4=p;pc=t;goto out;}
L4c0416:steps+=3;
{u32 x=LD(u8,1,(86u+r6),4981782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r4);
if(!zf)goto L4c042c;
L4c0420:steps+=4;
r2=173u;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4981797u);r4=p;}
r1=(58u+r2);
goto L4c0438;
L4c042c:steps+=3;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,4981809u);r4=p;}
r1=r2;
L4c0438:steps+=1;
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4981821u,4981816u);r4=p;pc=t;goto out;}
L4c043d:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4981828u,4981823u);r4=p;pc=t;goto out;}
L4c0444:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(288u+r6),4981830u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r1);
if(zf)goto L4c04d1;
L4c0455:steps+=3;
ST(u32,4,(16u+r4),r1,4981845u);
ST(u32,4,(20u+r4),r0,4981849u);
goto L4c0468;
L4c0460:steps+=2;
r1=LD(u32,4,(16u+r4),4981856u);
r0=LD(u32,4,(20u+r4),4981860u);
L4c0468:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981864u);r4=p;}
r0=LD(u32,4,(60u+r6),4981865u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(136u+r6),4981875u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981882u);r4=p;}
if(!zf)goto L4c0495;
L4c047e:steps+=11;
r2=(4294967295u+r0+(r3<<0));
r0=LD(u32,4,(56u+r6),4981890u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981896u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981906u);r4=p;}
goto L4c04ac;
L4c0495:steps+=10;
r0=(4294967295u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981913u);r4=p;}
r0=LD(u32,4,(56u+r6),4981914u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(3u+r0+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981931u);r4=p;}
L4c04ac:steps+=2;
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4981939u,4981934u);r4=p;pc=t;goto out;}
L4c04b3:steps+=6;
r0=LD(u32,4,(20u+r4),4981939u);
{u32 x=LD(u32,4,(16u+r4),4981943u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4981943u);}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4981954u);
if((sf^of)){if(steps>=X->end){pc=4981856u;goto out_flags;}goto L4c0460;}
L4c04c8:steps+=6;
{u32 x=LD(u32,4,r4,4981960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4981961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4981962u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4981965u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4981966u);r4+=8;goto out;}
L4c04d1:steps+=3;
ST(u32,4,(20u+r4),r1,4981969u);
ST(u32,4,(16u+r4),r0,4981973u);
goto L4c04e8;
L4c04e0:steps+=2;
r1=LD(u32,4,(20u+r4),4981984u);
r0=LD(u32,4,(16u+r4),4981988u);
L4c04e8:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4981992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981994u);r4=p;}
r0=LD(u32,4,(60u+r6),4981995u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(136u+r6),4982006u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0515;
L4c04ff:steps+=11;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982019u);r4=p;}
r0=LD(u32,4,(56u+r6),4982020u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967295u+r0+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982034u);r4=p;}
goto L4c052b;
L4c0515:steps+=10;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(3u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982043u);r4=p;}
r0=LD(u32,4,(56u+r6),4982044u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967295u+r0+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982058u);r4=p;}
L4c052b:steps+=2;
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4982066u,4982061u);r4=p;pc=t;goto out;}
L4c0532:steps+=6;
r0=LD(u32,4,(16u+r4),4982066u);
{u32 x=LD(u32,4,(20u+r4),4982070u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4982070u);}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4982081u);
if((sf^of)){if(steps>=X->end){pc=4981984u;goto out_flags;}goto L4c04e0;}
L4c0547:steps+=6;
{u32 x=LD(u32,4,r4,4982087u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4982088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4982089u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4982092u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4982093u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4982096u:goto L4c0550;
default:goto out_flags;}
L4c0550:steps+=7;
r0=LD(u32,4,(16u+r4),4982096u);
r1=(0u+r0+(r0<<0));
ST(u32,4,(16u+r4),r1,4982103u);
r0=LD(u32,4,(8u+r4),4982107u);
r1=(0u+r0+(r0<<0));
ST(u32,4,(8u+r4),r1,4982114u);
{pc=6896660u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4982128u:goto L4c0570;
default:goto out_flags;}
L4c0570:steps+=7;
r0=LD(u32,4,(16u+r4),4982128u);
r1=(0u+r0+(r0<<0));
ST(u32,4,(16u+r4),r1,4982135u);
r0=LD(u32,4,(8u+r4),4982139u);
r1=(0u+r0+(r0<<0));
ST(u32,4,(8u+r4),r1,4982146u);
{pc=6896495u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4982160u:goto L4c0590;
case 4982192u:goto L4c05b0;
default:goto out_flags;}
L4c0590:steps+=12;
r0=LD(u32,4,(16u+r4),4982160u);
r2=LD(u32,4,(12u+r4),4982164u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4982168u);r4=p;}
r6=LD(u32,4,(8u+r4),4982169u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(12u+r4),4982176u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982180u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982181u);r4=p;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4982186u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4982192u,4982187u);r4=p;pc=t;goto out;}
L4c05b0:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,4982197u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4982198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c05c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4982208u:goto L4c05c0;
case 4982214u:goto L4c05c6;
case 4982222u:goto L4c05ce;
case 4982237u:goto L4c05dd;
default:goto out_flags;}
L4c05c0:steps+=3;
r2=LD(u32,4,(0u+r1),4982208u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),4982210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c05dd;
L4c05c6:steps+=3;
r1=LD(u32,4,(4u+r1),4982214u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4982217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c05dd;
L4c05ce:steps+=6;
r0=1u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4982236u);r4+=4;goto out;}
L4c05dd:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4982248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c05f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4982256u:goto L4c05f0;
case 4982281u:goto L4c0609;
case 4982293u:goto L4c0615;
case 4982299u:goto L4c061b;
default:goto out_flags;}
L4c05f0:steps+=13;
r1=LD(u32,4,(4u+r0),4982256u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4982259u);r4=p;}
r3=LD(u32,4,(0u+r0),4982260u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4982262u);r4=p;}
r6=LD(u32,4,(0u+r2),4982263u);
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4982270u);r4=p;}
r7=LD(u32,4,(4u+r2),4982271u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4982275u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4982275u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4c061b;
L4c0609:steps+=6;
r0=r3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4982287u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4982287u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4c061b;
L4c0615:steps+=5;
{u32 x=LD(u32,4,r4,4982293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4982294u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4982297u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4982298u);r4+=4;goto out;}
L4c061b:steps+=5;
{u32 x=LD(u32,4,r4,4982299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4982300u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4982306u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4982307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4982320u:goto L4c0630;
case 4982364u:goto L4c065c;
case 4982405u:goto L4c0685;
default:goto out_flags;}
L4c0630:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4982320u);r4=p;}
{u32 x=7067864u,p=r4-4;ST(u32,4,p,x,4982322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4982327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4982334u);r4=p;}
r0=LD(u32,4,(7721152u),4982335u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982342u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4982347u);
r6=LD(u32,4,(24u+r4),4982353u);
r1=r6;
{u32 t=6896889u,p=r4-4;ST(u32,4,p,4982364u,4982359u);r4=p;pc=t;goto out;}
L4c065c:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4982366u);
r1=(12u+r6);
ST(u32,4,(0u+r6),7362304u,4982373u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4982379u);r4=p;}
ST(u32,4,(20u+r1),r0,4982381u);
ST(u32,4,(24u+r1),15u,4982384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982391u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4982392u);
r0=LD(u32,4,(36u+r4),4982395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982399u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4982405u,4982400u);r4=p;pc=t;goto out;}
L4c0685:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),4982407u);
ST(u32,4,(0u+X->fs),r1,4982411u);
{u32 x=LD(u32,4,r4,4982418u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4982419u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4982423u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c06a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4982432u:goto L4c06a0;
case 4982441u:goto L4c06a9;
case 4982450u:goto L4c06b2;
case 4982453u:goto L4c06b5;
case 4982480u:goto L4c06d0;
case 4982489u:goto L4c06d9;
default:goto out_flags;}
L4c06a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4982432u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(36u+r6),4982435u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c06b5;
L4c06a9:steps+=3;
r0=LD(u32,4,(16u+r6),4982441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982444u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4982450u,4982445u);r4=p;pc=t;goto out;}
L4c06b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c06b5:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4982455u);
ST(u32,4,(32u+r6),r0,4982462u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4982465u);
r1=r6;
{u32 x=LD(u32,4,r4,4982470u);r4+=4;r6=x;}
{pc=6897096u;goto out_flags;}
L4c06d0:steps+=3;
r1=LD(u32,4,(0u+r0),4982480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982482u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4982483u),p=r4-4;ST(u32,4,p,4982489u,4982483u);r4=p;pc=t;goto out;}
L4c06d9:steps+=1;
{pc=LD(u32,4,r4,4982489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c06e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4982496u:goto L4c06e0;
case 4982542u:goto L4c070e;
case 4982562u:goto L4c0722;
case 4982578u:goto L4c0732;
case 4982589u:goto L4c073d;
case 4982600u:goto L4c0748;
case 4982629u:goto L4c0765;
case 4982895u:goto L4c086f;
case 4982911u:goto L4c087f;
case 4982917u:goto L4c0885;
case 4982919u:goto L4c0887;
case 4982921u:goto L4c0889;
case 4982950u:goto L4c08a6;
case 4982969u:goto L4c08b9;
default:goto out_flags;}
L4c06e0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4982496u);r4=p;}
{u32 x=7116217u,p=r4-4;ST(u32,4,p,x,4982498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4982503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4982510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4982511u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4982512u);r4=p;}
r0=LD(u32,4,(7721152u),4982513u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982520u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4982525u);
r7=LD(u32,4,(32u+r4),4982531u);
r0=r7;
{u32 t=5149056u,p=r4-4;ST(u32,4,p,4982542u,4982537u);r4=p;pc=t;goto out;}
L4c070e:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,4982544u);
r6=(60u+r7);
ST(u32,4,(0u+r7),7362228u,4982551u);
{u32 t=5445872u,p=r4-4;ST(u32,4,p,4982562u,4982557u);r4=p;pc=t;goto out;}
L4c0722:steps+=3;
r0=(132u+r7);
ST(u8,1,(24u+r4),1u,4982568u);
{u32 t=5494000u,p=r4-4;ST(u32,4,p,4982578u,4982573u);r4=p;pc=t;goto out;}
L4c0732:steps+=2;
r0=(148u+r7);
{u32 t=5494000u,p=r4-4;ST(u32,4,p,4982589u,4982584u);r4=p;pc=t;goto out;}
L4c073d:steps+=2;
r0=(168u+r7);
{u32 t=5494000u,p=r4-4;ST(u32,4,p,4982600u,4982595u);r4=p;pc=t;goto out;}
L4c0748:steps+=5;
ST(u32,4,(176u+r7),r3,4982600u);
ST(u32,4,(180u+r7),r3,4982606u);
ST(u32,4,(184u+r7),r3,4982612u);
ST(u32,4,(188u+r7),r3,4982618u);
{u32 t=4497760u,p=r4-4;ST(u32,4,p,4982629u,4982624u);r4=p;pc=t;goto out;}
L4c0765:steps+=52;
ST(u32,4,(3316u+r7),r0,4982629u);
ST(u8,1,(17u+r0),1u,4982635u);
r0=LD(u32,4,(3316u+r7),4982639u);
ST(u32,4,(4u+r0),r0,4982645u);
r0=LD(u32,4,(3316u+r7),4982648u);
ST(u32,4,(0u+r0),r0,4982654u);
r0=LD(u32,4,(3316u+r7),4982656u);
ST(u32,4,(8u+r0),r0,4982662u);
ST(u32,4,(3320u+r7),r3,4982665u);
ST(u32,4,(3404u+r7),15u,4982671u);
ST(u32,4,(3400u+r7),r3,4982681u);
ST(u8,1,(3384u+r7),((r3>>0)&255u),4982687u);
ST(u8,1,(24u+r4),3u,4982693u);
r0=LD(u32,4,(36u+r4),4982698u);
ST(u32,4,(44u+r7),r0,4982702u);
r0=64u;
ST(u32,4,(3332u+r7),r0,4982710u);
ST(u32,4,(3336u+r7),r0,4982716u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r7),r3,4982724u);
ST(u32,4,(104u+r7),r3,4982727u);
ST(u32,4,(100u+r7),r3,4982730u);
ST(u32,4,(3304u+r7),r3,4982733u);
ST(u32,4,(3308u+r7),r3,4982739u);
ST(u32,4,(88u+r7),r3,4982745u);
ST(u32,4,(92u+r7),r3,4982748u);
ST(u32,4,(208u+r7),r3,4982751u);
ST(u32,4,(212u+r7),r3,4982757u);
ST(u32,4,(216u+r7),r3,4982763u);
ST(u8,1,(3292u+r7),((r3>>0)&255u),4982769u);
ST(u8,1,(3324u+r7),((r3>>0)&255u),4982775u);
ST(u32,4,(204u+r7),r3,4982781u);
ST(u32,4,(3340u+r7),r3,4982787u);
ST(u32,4,(3344u+r7),r3,4982793u);
ST(u32,4,(3348u+r7),r3,4982799u);
ST(u32,4,(3352u+r7),r3,4982805u);
ST(u8,1,(84u+r7),((r3>>0)&255u),4982811u);
ST(u32,4,(3356u+r7),r3,4982814u);
ST(u8,1,(3360u+r7),((r3>>0)&255u),4982820u);
ST(u32,4,(3364u+r7),r3,4982826u);
ST(u32,4,(3368u+r7),r3,4982832u);
ST(u32,4,(3376u+r7),r3,4982838u);
ST(u32,4,(3372u+r7),r3,4982844u);
ST(u32,4,(3328u+r7),r3,4982850u);
ST(u32,4,(196u+r7),60u,4982856u);
ST(u32,4,(200u+r7),16u,4982866u);
ST(u32,4,(108u+r7),r0,4982876u);
ST(u32,4,(112u+r7),r0,4982879u);
ST(u32,4,(116u+r7),r0,4982882u);
{u32 x=88u,p=r4-4;ST(u32,4,p,x,4982885u);r4=p;}
ST(u32,4,(120u+r7),r0,4982887u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4982895u,4982890u);r4=p;pc=t;goto out;}
L4c086f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4982898u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),4u,4982904u);
if(zf)goto L4c0887;
L4c087f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982911u);r4=p;}
{u32 t=4996576u,p=r4-4;ST(u32,4,p,4982917u,4982912u);r4=p;pc=t;goto out;}
L4c0885:steps+=1;
goto L4c0889;
L4c0887:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c0889:steps+=8;
r1=LD(u32,4,(7893364u),4982921u);
r6=LD(u32,4,(7229788u),4982927u);
{u32 x=7358216u,p=r4-4;ST(u32,4,p,x,4982933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982938u);r4=p;}
ST(u32,4,(48u+r7),r0,4982939u);
ST(u8,1,(56u+r7),((r3>>0)&255u),4982942u);
ST(u32,4,(52u+r7),r3,4982945u);
{u32 t=r6,p=r4-4;ST(u32,4,p,4982950u,4982948u);r4=p;pc=t;goto out;}
L4c08a6:steps+=5;
r2=LD(u32,4,(7893364u),4982950u);
{u32 x=7358236u,p=r4-4;ST(u32,4,p,x,4982956u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982961u);r4=p;}
ST(u32,4,(7893204u),r0,4982962u);
{u32 t=r6,p=r4-4;ST(u32,4,p,4982969u,4982967u);r4=p;pc=t;goto out;}
L4c08b9:steps+=10;
ST(u32,4,(7893208u),r0,4982969u);
r0=r7;
r1=LD(u32,4,(16u+r4),4982976u);
ST(u32,4,(0u+X->fs),r1,4982980u);
{u32 x=LD(u32,4,r4,4982987u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4982988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4982989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4982990u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4982994u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c08e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983008u:goto L4c08e0;
case 4983016u:goto L4c08e8;
case 4983023u:goto L4c08ef;
case 4983029u:goto L4c08f5;
case 4983032u:goto L4c08f8;
default:goto out_flags;}
L4c08e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4983008u);r4=p;}
r6=r1;
{u32 t=4983056u,p=r4-4;ST(u32,4,p,4983016u,4983011u);r4=p;pc=t;goto out;}
L4c08e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4983016u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c08f8;
L4c08ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4983023u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4983029u,4983024u);r4=p;pc=t;goto out;}
L4c08f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c08f8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4983034u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4983035u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983040u:goto L4c0900;
default:goto out_flags;}
L4c0900:steps+=1;
{pc=5229936u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983056u:goto L4c0910;
case 4983122u:goto L4c0952;
case 4983134u:goto L4c095e;
case 4983146u:goto L4c096a;
case 4983154u:goto L4c0972;
case 4983161u:goto L4c0979;
case 4983169u:goto L4c0981;
case 4983176u:goto L4c0988;
case 4983184u:goto L4c0990;
case 4983193u:goto L4c0999;
case 4983205u:goto L4c09a5;
case 4983208u:goto L4c09a8;
case 4983251u:goto L4c09d3;
case 4983259u:goto L4c09db;
case 4983266u:goto L4c09e2;
default:goto out_flags;}
L4c0910:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4983056u);r4=p;}
{u32 x=7127758u,p=r4-4;ST(u32,4,p,x,4983058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4983063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983069u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983070u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4983071u);r4=p;}
r0=LD(u32,4,(7721152u),4983072u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983079u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4983084u);
r6=r1;
ST(u32,4,(8u+r4),r6,4983092u);
ST(u32,4,(0u+r6),7362228u,4983096u);
ST(u32,4,(20u+r4),3u,4983102u);
r0=LD(u32,4,(208u+r6),4983110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983116u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,4983122u,4983117u);r4=p;pc=t;goto out;}
L4c0952:steps+=3;
r0=LD(u32,4,(212u+r6),4983122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983128u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,4983134u,4983129u);r4=p;pc=t;goto out;}
L4c095e:steps+=3;
r0=LD(u32,4,(216u+r6),4983134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983140u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,4983146u,4983141u);r4=p;pc=t;goto out;}
L4c096a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=4990304u,p=r4-4;ST(u32,4,p,4983154u,4983149u);r4=p;pc=t;goto out;}
L4c0972:steps+=3;
r1=LD(u32,4,(48u+r6),4983154u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0981;
L4c0979:steps+=4;
r0=LD(u32,4,(0u+r1),4983161u);
r2=LD(u32,4,(0u+r0),4983163u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4983165u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4983169u,4983167u);r4=p;pc=t;goto out;}
L4c0981:steps+=3;
r1=LD(u32,4,(52u+r6),4983169u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0990;
L4c0988:steps+=4;
r0=LD(u32,4,(0u+r1),4983176u);
r2=LD(u32,4,(0u+r0),4983178u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4983180u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4983184u,4983182u);r4=p;pc=t;goto out;}
L4c0990:steps+=2;
{u32 x=LD(u32,4,(3404u+r6),4983184u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c09a8;
L4c0999:steps+=3;
r0=LD(u32,4,(3384u+r6),4983193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983199u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4983205u,4983200u);r4=p;pc=t;goto out;}
L4c09a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c09a8:steps+=6;
ST(u32,4,(3404u+r6),15u,4983208u);
ST(u32,4,(3400u+r6),0u,4983218u);
r0=(3312u+r6);
ST(u8,1,(3384u+r6),0u,4983234u);
ST(u8,1,(20u+r4),1u,4983241u);
{u32 t=5229936u,p=r4-4;ST(u32,4,p,4983251u,4983246u);r4=p;pc=t;goto out;}
L4c09d3:steps+=2;
r0=(60u+r6);
{u32 t=5445888u,p=r4-4;ST(u32,4,p,4983259u,4983254u);r4=p;pc=t;goto out;}
L4c09db:steps+=2;
r1=r6;
{u32 t=5149136u,p=r4-4;ST(u32,4,p,4983266u,4983261u);r4=p;pc=t;goto out;}
L4c09e2:steps+=6;
r1=LD(u32,4,(12u+r4),4983266u);
ST(u32,4,(0u+X->fs),r1,4983270u);
{u32 x=LD(u32,4,r4,4983277u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4983278u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4983282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983296u:goto L4c0a00;
case 4983307u:goto L4c0a0b;
case 4983314u:goto L4c0a12;
case 4983326u:goto L4c0a1e;
case 4983330u:goto L4c0a22;
case 4983342u:goto L4c0a2e;
case 4983346u:goto L4c0a32;
case 4983358u:goto L4c0a3e;
case 4983362u:goto L4c0a42;
case 4983374u:goto L4c0a4e;
case 4983378u:goto L4c0a52;
case 4983390u:goto L4c0a5e;
case 4983394u:goto L4c0a62;
case 4983406u:goto L4c0a6e;
case 4983410u:goto L4c0a72;
case 4983422u:goto L4c0a7e;
case 4983426u:goto L4c0a82;
case 4983453u:goto L4c0a9d;
default:goto out_flags;}
L4c0a00:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983296u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),r1,4983302u);
if(!(cf|zf))goto L4c0a82;
L4c0a0b:steps+=1;
{pc=LD(u32,4,(4983460u+(r0<<2)),4983307u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4c0a12:steps+=3;
{u32 x=7358256u,p=r4-4;ST(u32,4,p,x,4983314u);r4=p;}
r1=r6;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4983326u,4983321u);r4=p;pc=t;goto out;}
L4c0a1e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4983328u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4983329u);r4+=4;goto out;}
L4c0a22:steps+=3;
{u32 x=7358268u,p=r4-4;ST(u32,4,p,x,4983330u);r4=p;}
r1=r6;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4983342u,4983337u);r4=p;pc=t;goto out;}
L4c0a2e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4983344u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4983345u);r4+=4;goto out;}
L4c0a32:steps+=3;
{u32 x=7358280u,p=r4-4;ST(u32,4,p,x,4983346u);r4=p;}
r1=r6;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4983358u,4983353u);r4=p;pc=t;goto out;}
L4c0a3e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4983360u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4983361u);r4+=4;goto out;}
L4c0a42:steps+=3;
{u32 x=7358304u,p=r4-4;ST(u32,4,p,x,4983362u);r4=p;}
r1=r6;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4983374u,4983369u);r4=p;pc=t;goto out;}
L4c0a4e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4983376u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4983377u);r4+=4;goto out;}
L4c0a52:steps+=3;
{u32 x=7358324u,p=r4-4;ST(u32,4,p,x,4983378u);r4=p;}
r1=r6;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4983390u,4983385u);r4=p;pc=t;goto out;}
L4c0a5e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4983392u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4983393u);r4+=4;goto out;}
L4c0a62:steps+=3;
{u32 x=7358348u,p=r4-4;ST(u32,4,p,x,4983394u);r4=p;}
r1=r6;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4983406u,4983401u);r4=p;pc=t;goto out;}
L4c0a6e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4983408u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4983409u);r4+=4;goto out;}
L4c0a72:steps+=3;
{u32 x=7358372u,p=r4-4;ST(u32,4,p,x,4983410u);r4=p;}
r1=r6;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4983422u,4983417u);r4=p;pc=t;goto out;}
L4c0a7e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4983424u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4983425u);r4+=4;goto out;}
L4c0a82:steps+=7;
ST(u32,4,(20u+r6),r1,4983426u);
ST(u32,4,(24u+r6),15u,4983429u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4983436u);r4=p;}
ST(u8,1,(4u+r6),((r1>>0)&255u),4983438u);
{u32 x=7358400u,p=r4-4;ST(u32,4,p,x,4983441u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4983453u,4983448u);r4=p;pc=t;goto out;}
L4c0a9d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4983455u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4983456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983488u:goto L4c0ac0;
case 4983543u:goto L4c0af7;
case 4983553u:goto L4c0b01;
case 4983575u:goto L4c0b17;
case 4983579u:goto L4c0b1b;
case 4983595u:goto L4c0b2b;
case 4983619u:goto L4c0b43;
case 4983626u:goto L4c0b4a;
case 4983636u:goto L4c0b54;
case 4983639u:goto L4c0b57;
case 4983646u:goto L4c0b5e;
case 4983656u:goto L4c0b68;
case 4983659u:goto L4c0b6b;
case 4983663u:goto L4c0b6f;
case 4983665u:goto L4c0b71;
case 4983689u:goto L4c0b89;
default:goto out_flags;}
L4c0ac0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4983488u);r4=p;}
{u32 x=7097744u,p=r4-4;ST(u32,4,p,x,4983490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4983495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983501u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4983505u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4983512u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4983516u);r4=p;}
r0=LD(u32,4,(7721152u),4983517u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983524u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4983529u);
r0=LD(u32,4,(84u+r4),4983535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c0b6f;
L4c0af7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983543u);r4=p;}
r6=(40u+r4);
{u32 t=5441184u,p=r4-4;ST(u32,4,p,4983553u,4983548u);r4=p;pc=t;goto out;}
L4c0b01:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),0u,4983556u);
{u32 x=LD(u32,4,(60u+r4),4983564u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r4),4983569u);
if(!cf)goto L4c0b1b;
L4c0b17:steps+=1;
r0=(40u+r4);
L4c0b1b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983579u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4983580u);r4=p;}
{u32 x=7358416u,p=r4-4;ST(u32,4,p,x,4983581u);r4=p;}
r6=(20u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4983595u,4983590u);r4=p;pc=t;goto out;}
L4c0b2b:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4983598u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4983600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983602u);r4=p;}
r1=(3380u+r7);
ST(u8,1,(88u+r4),1u,4983609u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4983619u,4983614u);r4=p;pc=t;goto out;}
L4c0b43:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4983619u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0b57;
L4c0b4a:steps+=3;
r0=LD(u32,4,(12u+r4),4983626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983630u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4983636u,4983631u);r4=p;pc=t;goto out;}
L4c0b54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0b57:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4983639u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0b6b;
L4c0b5e:steps+=3;
r1=LD(u32,4,(40u+r4),4983646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983650u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4983656u,4983651u);r4=p;pc=t;goto out;}
L4c0b68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0b6b:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4c0b71;
L4c0b6f:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4c0b71:steps+=7;
r1=LD(u32,4,(68u+r4),4983665u);
ST(u32,4,(0u+X->fs),r1,4983669u);
{u32 x=LD(u32,4,r4,4983676u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4983677u);r4+=4;r6=x;}
r1=LD(u32,4,(56u+r4),4983678u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4983689u,4983684u);r4=p;pc=t;goto out;}
L4c0b89:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4983692u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983696u:goto L4c0b90;
default:goto out_flags;}
L4c0b90:steps+=2;
r0=LD(u32,4,(3304u+r0),4983696u);
{pc=LD(u32,4,r4,4983702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983712u:goto L4c0ba0;
case 4983780u:goto L4c0be4;
case 4983797u:goto L4c0bf5;
case 4983816u:goto L4c0c08;
case 4983822u:goto L4c0c0e;
case 4983846u:goto L4c0c26;
case 4983860u:goto L4c0c34;
case 4983868u:goto L4c0c3c;
case 4983869u:goto L4c0c3d;
case 4983875u:goto L4c0c43;
case 4983877u:goto L4c0c45;
case 4983905u:goto L4c0c61;
case 4983919u:goto L4c0c6f;
case 4984043u:goto L4c0ceb;
case 4984049u:goto L4c0cf1;
case 4984059u:goto L4c0cfb;
case 4984070u:goto L4c0d06;
case 4984087u:goto L4c0d17;
case 4984131u:goto L4c0d43;
case 4984147u:goto L4c0d53;
case 4984163u:goto L4c0d63;
case 4984170u:goto L4c0d6a;
case 4984186u:goto L4c0d7a;
case 4984195u:goto L4c0d83;
case 4984206u:goto L4c0d8e;
case 4984220u:goto L4c0d9c;
default:goto out_flags;}
L4c0ba0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4983712u);r4=p;}
{u32 x=7062539u,p=r4-4;ST(u32,4,p,x,4983714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4983719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983725u);r4=p;}
{u32 x=r4,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4983732u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4983733u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4983734u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4983735u);r4=p;}
r0=LD(u32,4,(7721152u),4983736u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983743u);r4=p;}
r0=(244u+r4);
ST(u32,4,(0u+X->fs),r0,4983751u);
r5=LD(u32,4,(260u+r4),4983757u);
r3=r1;
r7=(60u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4983769u);r4=p;}
ST(u32,4,(24u+r4),r7,4983770u);
{u32 t=LD(u32,4,(7229596u),4983774u),p=r4-4;ST(u32,4,p,4983780u,4983774u);r4=p;pc=t;goto out;}
L4c0be4:steps+=3;
ST(u32,4,(252u+r4),0u,4983780u);
{u32 x=LD(u32,4,(92u+r3),4983791u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0c61;
L4c0bf5:steps+=9;
r0=LD(u32,4,(92u+r3),4983797u);
r1=LD(u32,4,(0u+r0),4983800u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4983802u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4983808u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4983809u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983810u);r4=p;}
r0=LD(u32,4,(24u+r1),4983811u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4983816u,4983814u);r4=p;pc=t;goto out;}
L4c0c08:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c0c3c;
L4c0c0e:steps+=8;
r0=LD(u32,4,(24u+r4),4983822u);
r5=LD(u32,4,(264u+r4),4983826u);
r1=LD(u32,4,(0u+r0),4983833u);
r2=LD(u32,4,(0u+r1),4983835u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4983837u);r4=p;}
{u32 x=7358152u,p=r4-4;ST(u32,4,p,x,4983838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983843u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4983846u,4983844u);r4=p;pc=t;goto out;}
L4c0c26:steps+=6;
r6=r0;
r0=LD(u32,4,(24u+r4),4983848u);
r1=LD(u32,4,(0u+r0),4983852u);
r2=LD(u32,4,(8u+r1),4983854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983857u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4983860u,4983858u);r4=p;pc=t;goto out;}
L4c0c34:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c0d06;
L4c0c3c:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4983868u);r4=p;}
L4c0c3d:steps+=1;
{u32 t=LD(u32,4,(7229628u),4983869u),p=r4-4;ST(u32,4,p,4983875u,4983869u);r4=p;pc=t;goto out;}
L4c0c43:steps+=1;
r0=r6;
L4c0c45:steps+=9;
r1=LD(u32,4,(244u+r4),4983877u);
ST(u32,4,(0u+X->fs),r1,4983884u);
{u32 x=LD(u32,4,r4,4983891u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4983892u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4983893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4983894u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4983895u);r4+=4;r3=x;}
{u32 x=r4,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4983902u);r4+=12;goto out;}
L4c0c61:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4983905u);r4=p;}
r0=(32u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4983911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983913u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4983919u,4983914u);r4=p;pc=t;goto out;}
L4c0c6f:steps+=36;
r1=LD(u32,4,(4u+r5),4983919u);
r2=LD(u32,4,(8u+r5),4983922u);
r0=LD(u32,4,(12u+r5),4983925u);
ST(u32,4,(44u+r4),r1,4983928u);
r1=LD(u32,4,(16u+r5),4983932u);
ST(u32,4,(56u+r4),r1,4983935u);
r1=LD(u32,4,(28u+r5),4983939u);
ST(u32,4,(48u+r4),r2,4983942u);
r2=LD(u32,4,(20u+r5),4983946u);
ST(u32,4,(52u+r4),r0,4983949u);
r0=LD(u32,4,(24u+r5),4983953u);
ST(u32,4,(68u+r4),r1,4983956u);
ST(u32,4,(60u+r4),r2,4983960u);
r2=LD(u32,4,(32u+r5),4983964u);
ST(u32,4,(64u+r4),r0,4983967u);
r0=LD(u32,4,(36u+r5),4983971u);
ST(u32,4,(72u+r4),r2,4983974u);
ST(u32,4,(76u+r4),r0,4983978u);
r0=LD(u32,4,(88u+r3),4983982u);
ST(u32,4,(40u+r4),108u,4983985u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(72u+r5);
r1=8u;
r7=(100u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4984008u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 4984008u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(104u+r5),4984010u);
ST(u32,4,(132u+r4),r1,4984013u);
r1=LD(u32,4,(264u+r4),4984020u);
r2=LD(u32,4,(0u+r0),4984027u);
r2=LD(u32,4,(24u+r2),4984029u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984034u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984040u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4984043u,4984041u);r4=p;pc=t;goto out;}
L4c0ceb:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c0cfb;
L4c0cf1:steps+=3;
r0=LD(u32,4,(20u+r4),4984049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984053u);r4=p;}
{if(steps>=X->end){pc=4983869u;goto out_flags;}goto L4c0c3d;}
L4c0cfb:steps+=2;
r7=LD(u32,4,(20u+r4),4984059u);
r5=LD(u32,4,(264u+r4),4984063u);
L4c0d06:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4984070u);r4=p;}
r1=(140u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984081u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4984087u,4984082u);r4=p;pc=t;goto out;}
L4c0d17:steps+=10;
r3=LD(u32,4,(96u+r3),4984087u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(136u+r4);
ST(u32,4,(136u+r4),108u,4984100u);
ST(u32,4,(140u+r4),4096u,4984111u);
r2=LD(u32,4,(0u+r3),4984122u);
r1=LD(u32,4,(88u+r2),4984124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984127u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4984128u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4984131u,4984129u);r4=p;pc=t;goto out;}
L4c0d43:steps+=3;
r0=LD(u32,4,(228u+r4),4984131u);
{u32 x=LD(u32,4,(232u+r4),4984138u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c0d63;
L4c0d53:steps+=3;
{u32 x=r0,y=(LD(u32,4,(224u+r4),4984147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(7893215u),1u,4984154u);
if(cf)goto L4c0d6a;
L4c0d63:steps+=1;
ST(u8,1,(7893215u),0u,4984163u);
L4c0d6a:steps+=3;
r0=LD(u32,4,(220u+r4),4984170u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4983868u;goto out_flags;}goto L4c0c3c;}
L4c0d7a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4983868u;goto out_flags;}goto L4c0c3c;}
L4c0d83:steps+=5;
r0=LD(u32,4,(0u+r5),4984195u);
r2=LD(u32,4,(0u+r0),4984198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984200u);r4=p;}
r0=LD(u32,4,(8u+r2),4984201u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4984206u,4984204u);r4=p;pc=t;goto out;}
L4c0d8e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4984206u);r4=p;}
ST(u32,4,(0u+r5),0u,4984207u);
{u32 t=LD(u32,4,(7229628u),4984214u),p=r4-4;ST(u32,4,p,4984220u,4984214u);r4=p;pc=t;goto out;}
L4c0d9c:steps+=2;
r0=2289434769u;
{if(steps>=X->end){pc=4983877u;goto out_flags;}goto L4c0c45;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4984240u:goto L4c0db0;
case 4984252u:goto L4c0dbc;
case 4984266u:goto L4c0dca;
case 4984297u:goto L4c0de9;
case 4984301u:goto L4c0ded;
case 4984323u:goto L4c0e03;
case 4984339u:goto L4c0e13;
case 4984355u:goto L4c0e23;
case 4984369u:goto L4c0e31;
case 4984372u:goto L4c0e34;
default:goto out_flags;}
L4c0db0:steps+=5;
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4984243u);r4=p;}
r5=LD(u32,4,(116u+r4),4984244u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0e34;
L4c0dbc:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4984252u);r4=p;}
r0=(8u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984258u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984260u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4984266u,4984261u);r4=p;pc=t;goto out;}
L4c0dca:steps+=11;
r1=LD(u32,4,(0u+r5),4984266u);
r0=LD(u32,4,(100u+r1),4984269u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984275u);r4=p;}
{u32 x=33u,p=r4-4;ST(u32,4,p,x,4984277u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4984283u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984284u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4984286u);r4=p;}
ST(u32,4,(24u+r4),108u,4984287u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4984297u,4984295u);r4=p;pc=t;goto out;}
L4c0de9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0e34;
L4c0ded:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4984301u);r4=p;}
r3=LD(u32,4,(92u+r4),4984302u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984306u);r4=p;}
r6=LD(u32,4,(48u+r4),4984307u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4984311u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(24u+r4),4984317u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c0e23;
L4c0e03:steps+=6;
r1=LD(u32,4,(28u+r4),4984323u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984330u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984333u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4984339u,4984334u);r4=p;pc=t;goto out;}
L4c0e13:steps+=5;
{u32 x=r6,y=(LD(u32,4,(44u+r4),4984339u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(24u+r4),4984349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4984323u;goto out_flags;}goto L4c0e03;}
L4c0e23:steps+=5;
r2=LD(u32,4,(0u+r5),4984355u);
r0=LD(u32,4,(128u+r2),4984358u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984364u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4984366u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4984369u,4984367u);r4=p;pc=t;goto out;}
L4c0e31:steps+=3;
{u32 x=LD(u32,4,r4,4984369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4984370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4984371u);r4+=4;r3=x;}
L4c0e34:steps+=3;
{u32 x=LD(u32,4,r4,4984372u);r4+=4;r5=x;}
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4984376u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4984384u:goto L4c0e40;
case 4984394u:goto L4c0e4a;
case 4984406u:goto L4c0e56;
case 4984419u:goto L4c0e63;
case 4984429u:goto L4c0e6d;
case 4984436u:goto L4c0e74;
case 4984443u:goto L4c0e7b;
case 4984445u:goto L4c0e7d;
case 4984447u:goto L4c0e7f;
case 4984470u:goto L4c0e96;
case 4984485u:goto L4c0ea5;
case 4984497u:goto L4c0eb1;
case 4984509u:goto L4c0ebd;
case 4984518u:goto L4c0ec6;
case 4984522u:goto L4c0eca;
case 4984534u:goto L4c0ed6;
case 4984538u:goto L4c0eda;
case 4984547u:goto L4c0ee3;
case 4984556u:goto L4c0eec;
case 4984565u:goto L4c0ef5;
case 4984569u:goto L4c0ef9;
case 4984574u:goto L4c0efe;
default:goto out_flags;}
L4c0e40:steps+=2;
{u32 x=LD(u32,4,(52u+r6),4984384u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0efe;
L4c0e4a:steps+=3;
r0=LD(u32,4,(44u+r6),4984394u);
{u32 x=LD(u8,1,(1484u+r0),4984397u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0e63;
L4c0e56:steps+=2;
{u32 x=LD(u8,1,(1483u+r0),4984406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0efe;
L4c0e63:steps+=2;
{u32 x=192u,p=r4-4;ST(u32,4,p,x,4984419u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4984429u,4984424u);r4=p;pc=t;goto out;}
L4c0e6d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0e7d;
L4c0e74:steps+=2;
r2=r0;
{u32 t=5017344u,p=r4-4;ST(u32,4,p,4984443u,4984438u);r4=p;pc=t;goto out;}
L4c0e7b:steps+=1;
goto L4c0e7f;
L4c0e7d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c0e7f:steps+=5;
r1=LD(u32,4,(44u+r6),4984447u);
ST(u32,4,(52u+r6),r0,4984450u);
r2=LD(u32,4,(1492u+r1),4984453u);
r1=LD(u32,4,(1488u+r1),4984459u);
{u32 t=5025840u,p=r4-4;ST(u32,4,p,4984470u,4984465u);r4=p;pc=t;goto out;}
L4c0e96:steps+=4;
r2=LD(u32,4,(92u+r6),4984470u);
r1=LD(u32,4,(4u+r4),4984473u);
r0=LD(u32,4,(52u+r6),4984477u);
{u32 t=5025856u,p=r4-4;ST(u32,4,p,4984485u,4984480u);r4=p;pc=t;goto out;}
L4c0ea5:steps+=3;
r0=LD(u32,4,(44u+r6),4984485u);
{u32 x=LD(u8,1,(1483u+r0),4984488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0eca;
L4c0eb1:steps+=3;
r0=LD(u32,4,(52u+r6),4984497u);
{u32 x=LD(u32,4,(140u+r0),4984500u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0eca;
L4c0ebd:steps+=2;
{u32 x=LD(u32,4,(168u+r0),4984509u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0eca;
L4c0ec6:steps+=1;
ST(u8,1,(56u+r6),1u,4984518u);
L4c0eca:steps+=3;
r0=LD(u32,4,(52u+r6),4984522u);
{u32 x=LD(u32,4,(140u+r0),4984525u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0eda;
L4c0ed6:steps+=1;
ST(u8,1,(56u+r6),0u,4984534u);
L4c0eda:steps+=2;
{u32 x=LD(u8,1,(186u+r0),4984538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0ef9;
L4c0ee3:steps+=2;
{u32 x=LD(u32,4,(140u+r0),4984547u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0ef5;
L4c0eec:steps+=2;
{u32 x=LD(u32,4,(168u+r0),4984556u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0ef9;
L4c0ef5:steps+=1;
ST(u8,1,(56u+r6),0u,4984565u);
L4c0ef9:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4984571u);r4+=8;goto out;}
L4c0efe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4984576u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c0f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4984592u:goto L4c0f10;
case 4984658u:goto L4c0f52;
case 4984683u:goto L4c0f6b;
case 4984698u:goto L4c0f7a;
case 4984711u:goto L4c0f87;
case 4984722u:goto L4c0f92;
case 4984726u:goto L4c0f96;
case 4984737u:goto L4c0fa1;
case 4984766u:goto L4c0fbe;
case 4984788u:goto L4c0fd4;
case 4984803u:goto L4c0fe3;
case 4984807u:goto L4c0fe7;
case 4984818u:goto L4c0ff2;
case 4984847u:goto L4c100f;
case 4984863u:goto L4c101f;
case 4984867u:goto L4c1023;
case 4984878u:goto L4c102e;
case 4984882u:goto L4c1032;
case 4984894u:goto L4c103e;
case 4984907u:goto L4c104b;
case 4984922u:goto L4c105a;
case 4984970u:goto L4c108a;
case 4984980u:goto L4c1094;
case 4984990u:goto L4c109e;
case 4985017u:goto L4c10b9;
case 4985182u:goto L4c115e;
case 4985200u:goto L4c1170;
case 4985208u:goto L4c1178;
case 4985217u:goto L4c1181;
case 4985244u:goto L4c119c;
case 4985263u:goto L4c11af;
case 4985282u:goto L4c11c2;
case 4985290u:goto L4c11ca;
case 4985356u:goto L4c120c;
case 4985368u:goto L4c1218;
case 4985396u:goto L4c1234;
case 4985502u:goto L4c129e;
case 4985559u:goto L4c12d7;
case 4985571u:goto L4c12e3;
case 4985637u:goto L4c1325;
case 4985689u:goto L4c1359;
case 4985692u:goto L4c135c;
case 4985726u:goto L4c137e;
case 4985746u:goto L4c1392;
case 4985760u:goto L4c13a0;
case 4985796u:goto L4c13c4;
case 4985807u:goto L4c13cf;
case 4985831u:goto L4c13e7;
case 4985838u:goto L4c13ee;
case 4985849u:goto L4c13f9;
case 4985878u:goto L4c1416;
case 4985889u:goto L4c1421;
case 4985893u:goto L4c1425;
case 4985904u:goto L4c1430;
case 4985933u:goto L4c144d;
case 4985947u:goto L4c145b;
case 4985983u:goto L4c147f;
case 4985994u:goto L4c148a;
case 4986027u:goto L4c14ab;
case 4986038u:goto L4c14b6;
case 4986046u:goto L4c14be;
case 4986069u:goto L4c14d5;
case 4986080u:goto L4c14e0;
case 4986084u:goto L4c14e4;
case 4986095u:goto L4c14ef;
case 4986124u:goto L4c150c;
case 4986142u:goto L4c151e;
case 4986146u:goto L4c1522;
case 4986161u:goto L4c1531;
case 4986173u:goto L4c153d;
case 4986194u:goto L4c1552;
case 4986213u:goto L4c1565;
case 4986225u:goto L4c1571;
case 4986234u:goto L4c157a;
case 4986239u:goto L4c157f;
case 4986277u:goto L4c15a5;
case 4986290u:goto L4c15b2;
case 4986309u:goto L4c15c5;
case 4986313u:goto L4c15c9;
case 4986327u:goto L4c15d7;
case 4986345u:goto L4c15e9;
case 4986405u:goto L4c1625;
case 4986414u:goto L4c162e;
case 4986420u:goto L4c1634;
case 4986422u:goto L4c1636;
case 4986482u:goto L4c1672;
case 4986501u:goto L4c1685;
case 4986503u:goto L4c1687;
case 4986540u:goto L4c16ac;
case 4986546u:goto L4c16b2;
case 4986580u:goto L4c16d4;
case 4986603u:goto L4c16eb;
case 4986614u:goto L4c16f6;
case 4986618u:goto L4c16fa;
case 4986629u:goto L4c1705;
case 4986658u:goto L4c1722;
case 4986693u:goto L4c1745;
case 4986704u:goto L4c1750;
case 4986708u:goto L4c1754;
case 4986719u:goto L4c175f;
case 4986748u:goto L4c177c;
case 4986762u:goto L4c178a;
case 4986806u:goto L4c17b6;
case 4986817u:goto L4c17c1;
case 4986833u:goto L4c17d1;
case 4986844u:goto L4c17dc;
case 4986852u:goto L4c17e4;
case 4986880u:goto L4c1800;
case 4986891u:goto L4c180b;
case 4986895u:goto L4c180f;
case 4986906u:goto L4c181a;
case 4986935u:goto L4c1837;
case 4986945u:goto L4c1841;
case 4986964u:goto L4c1854;
case 4986970u:goto L4c185a;
case 4986972u:goto L4c185c;
case 4986974u:goto L4c185e;
case 4987003u:goto L4c187b;
case 4987012u:goto L4c1884;
case 4987021u:goto L4c188d;
case 4987029u:goto L4c1895;
case 4987043u:goto L4c18a3;
case 4987079u:goto L4c18c7;
case 4987090u:goto L4c18d2;
case 4987123u:goto L4c18f3;
case 4987134u:goto L4c18fe;
case 4987142u:goto L4c1906;
case 4987165u:goto L4c191d;
case 4987176u:goto L4c1928;
case 4987180u:goto L4c192c;
case 4987191u:goto L4c1937;
case 4987220u:goto L4c1954;
case 4987238u:goto L4c1966;
case 4987242u:goto L4c196a;
case 4987258u:goto L4c197a;
case 4987270u:goto L4c1986;
case 4987282u:goto L4c1992;
case 4987296u:goto L4c19a0;
case 4987331u:goto L4c19c3;
case 4987355u:goto L4c19db;
case 4987359u:goto L4c19df;
case 4987364u:goto L4c19e4;
case 4987383u:goto L4c19f7;
case 4987385u:goto L4c19f9;
case 4987392u:goto L4c1a00;
case 4987409u:goto L4c1a11;
case 4987414u:goto L4c1a16;
case 4987429u:goto L4c1a25;
case 4987458u:goto L4c1a42;
case 4987527u:goto L4c1a87;
case 4987538u:goto L4c1a92;
case 4987542u:goto L4c1a96;
case 4987553u:goto L4c1aa1;
case 4987582u:goto L4c1abe;
case 4987601u:goto L4c1ad1;
case 4987612u:goto L4c1adc;
case 4987620u:goto L4c1ae4;
case 4987630u:goto L4c1aee;
case 4987649u:goto L4c1b01;
case 4987655u:goto L4c1b07;
case 4987657u:goto L4c1b09;
case 4987659u:goto L4c1b0b;
case 4987688u:goto L4c1b28;
case 4987708u:goto L4c1b3c;
case 4987718u:goto L4c1b46;
case 4987737u:goto L4c1b59;
case 4987743u:goto L4c1b5f;
case 4987745u:goto L4c1b61;
case 4987747u:goto L4c1b63;
case 4987780u:goto L4c1b84;
case 4987800u:goto L4c1b98;
case 4987811u:goto L4c1ba3;
case 4987828u:goto L4c1bb4;
case 4987869u:goto L4c1bdd;
case 4987881u:goto L4c1be9;
case 4987886u:goto L4c1bee;
case 4987897u:goto L4c1bf9;
case 4987926u:goto L4c1c16;
case 4987968u:goto L4c1c40;
case 4987977u:goto L4c1c49;
case 4987980u:goto L4c1c4c;
case 4987989u:goto L4c1c55;
case 4987992u:goto L4c1c58;
case 4988001u:goto L4c1c61;
case 4988004u:goto L4c1c64;
case 4988009u:goto L4c1c69;
case 4988048u:goto L4c1c90;
case 4988055u:goto L4c1c97;
case 4988063u:goto L4c1c9f;
case 4988072u:goto L4c1ca8;
case 4988078u:goto L4c1cae;
case 4988086u:goto L4c1cb6;
case 4988102u:goto L4c1cc6;
case 4988108u:goto L4c1ccc;
case 4988120u:goto L4c1cd8;
case 4988136u:goto L4c1ce8;
case 4988142u:goto L4c1cee;
case 4988150u:goto L4c1cf6;
case 4988166u:goto L4c1d06;
case 4988169u:goto L4c1d09;
case 4988177u:goto L4c1d11;
case 4988193u:goto L4c1d21;
case 4988196u:goto L4c1d24;
case 4988208u:goto L4c1d30;
case 4988224u:goto L4c1d40;
case 4988227u:goto L4c1d43;
case 4988232u:goto L4c1d48;
case 4988247u:goto L4c1d57;
case 4988253u:goto L4c1d5d;
case 4988258u:goto L4c1d62;
case 4988273u:goto L4c1d71;
case 4988279u:goto L4c1d77;
case 4988288u:goto L4c1d80;
case 4988301u:goto L4c1d8d;
case 4988307u:goto L4c1d93;
case 4988315u:goto L4c1d9b;
case 4988328u:goto L4c1da8;
case 4988334u:goto L4c1dae;
case 4988342u:goto L4c1db6;
case 4988355u:goto L4c1dc3;
case 4988361u:goto L4c1dc9;
case 4988373u:goto L4c1dd5;
case 4988386u:goto L4c1de2;
case 4988392u:goto L4c1de8;
case 4988417u:goto L4c1e01;
case 4988429u:goto L4c1e0d;
case 4988444u:goto L4c1e1c;
case 4988459u:goto L4c1e2b;
case 4988535u:goto L4c1e77;
case 4988570u:goto L4c1e9a;
case 4988609u:goto L4c1ec1;
case 4988626u:goto L4c1ed2;
case 4988632u:goto L4c1ed8;
case 4988634u:goto L4c1eda;
case 4988652u:goto L4c1eec;
case 4988662u:goto L4c1ef6;
case 4988668u:goto L4c1efc;
case 4988670u:goto L4c1efe;
case 4988686u:goto L4c1f0e;
case 4988700u:goto L4c1f1c;
case 4988704u:goto L4c1f20;
case 4988710u:goto L4c1f26;
case 4988712u:goto L4c1f28;
case 4988728u:goto L4c1f38;
case 4988752u:goto L4c1f50;
case 4988959u:goto L4c201f;
case 4989074u:goto L4c2092;
case 4989089u:goto L4c20a1;
case 4989095u:goto L4c20a7;
case 4989105u:goto L4c20b1;
case 4989109u:goto L4c20b5;
case 4989129u:goto L4c20c9;
case 4989145u:goto L4c20d9;
case 4989156u:goto L4c20e4;
case 4989185u:goto L4c2101;
case 4989210u:goto L4c211a;
default:goto out_flags;}
L4c0f10:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4984592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4984598u);r4=p;}
{u32 x=7157205u,p=r4-4;ST(u32,4,p,x,4984600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4984605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984611u);r4=p;}
{u32 x=r4,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4984618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4984620u);r4=p;}
r0=LD(u32,4,(7721152u),4984621u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984628u);r4=p;}
r0=(336u+r4);
ST(u32,4,(0u+X->fs),r0,4984636u);
r7=r1;
r0=(60u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984647u);r4=p;}
ST(u32,4,(32u+r4),r0,4984648u);
{u32 t=LD(u32,4,(7229596u),4984652u),p=r4-4;ST(u32,4,p,4984658u,4984652u);r4=p;pc=t;goto out;}
L4c0f52:steps+=4;
ST(u32,4,(344u+r4),0u,4984658u);
r6=r7;
ST(u8,1,(3292u+r7),0u,4984671u);
{u32 t=4990304u,p=r4-4;ST(u32,4,p,4984683u,4984678u);r4=p;pc=t;goto out;}
L4c0f6b:steps+=4;
r0=LD(u32,4,(7893208u),4984683u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984690u);r4=p;}
if(zf)goto L4c100f;
L4c0f7a:steps+=5;
{u32 x=7358136u,p=r4-4;ST(u32,4,p,x,4984698u);r4=p;}
r6=(92u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984706u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984707u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4984711u,4984709u);r4=p;pc=t;goto out;}
L4c0f87:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984711u);r4=p;}
r3=7358236u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4984722u,4984717u);r4=p;pc=t;goto out;}
L4c0f92:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0fbe;
L4c0f96:steps+=3;
r0=LD(u32,4,(28u+r4),4984726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984730u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4984731u),p=r4-4;ST(u32,4,p,4984737u,4984731u);r4=p;pc=t;goto out;}
L4c0fa1:steps+=10;
r0=2u;
r1=LD(u32,4,(336u+r4),4984742u);
ST(u32,4,(0u+X->fs),r1,4984749u);
{u32 x=LD(u32,4,r4,4984756u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4984757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4984758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4984759u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4984762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4984763u);r4+=12;goto out;}
L4c0fbe:steps+=9;
r0=LD(u32,4,(0u+r6),4984766u);
r2=LD(u32,4,(0u+r0),4984768u);
r1=(88u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984773u);r4=p;}
{u32 x=7358120u,p=r4-4;ST(u32,4,p,x,4984774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984779u);r4=p;}
r0=LD(u32,4,(0u+r2),4984780u);
ST(u32,4,(36u+r4),r1,4984782u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4984788u,4984786u);r4=p;pc=t;goto out;}
L4c0fd4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984788u);r4=p;}
r3=7358424u;
ST(u32,4,(24u+r4),r0,4984794u);
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4984803u,4984798u);r4=p;pc=t;goto out;}
L4c0fe3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1023;
L4c0fe7:steps+=3;
r1=LD(u32,4,(28u+r4),4984807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984811u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4984812u),p=r4-4;ST(u32,4,p,4984818u,4984812u);r4=p;pc=t;goto out;}
L4c0ff2:steps+=10;
r0=2u;
r1=LD(u32,4,(336u+r4),4984823u);
ST(u32,4,(0u+X->fs),r1,4984830u);
{u32 x=LD(u32,4,r4,4984837u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4984838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4984839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4984840u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4984843u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4984844u);r4+=12;goto out;}
L4c100f:steps+=5;
r0=(88u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984850u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984851u);r4=p;}
ST(u32,4,(36u+r4),r0,4984853u);
{u32 t=LD(u32,4,(7893204u),4984857u),p=r4-4;ST(u32,4,p,4984863u,4984857u);r4=p;pc=t;goto out;}
L4c101f:steps+=1;
ST(u32,4,(20u+r4),r0,4984863u);
L4c1023:steps+=4;
r3=LD(u32,4,(8u+r5),4984867u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4984870u);r4=p;}
r6=r7;
{u32 t=4984384u,p=r4-4;ST(u32,4,p,4984878u,4984873u);r4=p;pc=t;goto out;}
L4c102e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c104b;
L4c1032:steps+=3;
r2=LD(u32,4,(52u+r7),4984882u);
{u32 x=LD(u8,1,(186u+r2),4984885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c104b;
L4c103e:steps+=4;
r1=LD(u32,4,(44u+r7),4984894u);
r0=LD(u32,4,(0u+r1),4984897u);
r2=LD(u32,4,(352u+r0),4984899u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4984907u,4984905u);r4=p;pc=t;goto out;}
L4c104b:steps+=4;
r0=(316u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984914u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4984915u);r4=p;}
{u32 t=LD(u32,4,(7230316u),4984916u),p=r4-4;ST(u32,4,p,4984922u,4984916u);r4=p;pc=t;goto out;}
L4c105a:steps+=12;
r0=LD(u32,4,(44u+r7),4984922u);
ST(u32,4,(3296u+r7),r3,4984925u);
r1=LD(u32,4,(192u+r0),4984931u);
ST(u32,4,(124u+r7),r1,4984937u);
r2=LD(u32,4,(124u+r7),4984940u);
r0=LD(u32,4,(196u+r0),4984943u);
r1=(132u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4984955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984956u);r4=p;}
r3=r0;
ST(u32,4,(128u+r7),r0,4984959u);
{u32 t=5494016u,p=r4-4;ST(u32,4,p,4984970u,4984965u);r4=p;pc=t;goto out;}
L4c108a:steps+=3;
r6=LD(u32,4,(7230276u),4984970u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4984976u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4984980u,4984978u);r4=p;pc=t;goto out;}
L4c1094:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4984980u);r4=p;}
ST(u32,4,(140u+r7),r0,4984982u);
{u32 t=r6,p=r4-4;ST(u32,4,p,4984990u,4984988u);r4=p;pc=t;goto out;}
L4c109e:steps+=7;
r2=LD(u32,4,(140u+r7),4984990u);
r1=(148u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985002u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985003u);r4=p;}
r3=r0;
ST(u32,4,(144u+r7),r0,4985006u);
{u32 t=5494016u,p=r4-4;ST(u32,4,p,4985017u,4985012u);r4=p;pc=t;goto out;}
L4c10b9:steps+=38;
r0=LD(u32,4,(128u+r7),4985017u);
r2=LD(u32,4,(132u+r7),4985023u);
r1=LD(u32,4,(124u+r7),4985029u);
ST(u32,4,(164u+r7),r0,4985032u);
r0=LD(u32,4,(136u+r7),4985038u);
ST(u32,4,(172u+r7),r0,4985044u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(168u+r7);
ST(u32,4,(0u+r6),r2,4985058u);
r2=LD(u32,4,(128u+r7),4985060u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(176u+r7),r3,4985068u);
ST(u32,4,(180u+r7),r0,4985074u);
r0=LD(u32,4,(44u+r7),4985080u);
ST(u32,4,(184u+r7),r1,4985083u);
ST(u32,4,(160u+r7),r1,4985089u);
{u32 x=r0,y=(1500u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(188u+r7),r2,4985100u);
ST(u32,4,(0u+r0),r3,4985106u);
ST(u32,4,(4u+r0),r3,4985108u);
ST(u32,4,(8u+r0),r1,4985111u);
ST(u32,4,(12u+r0),r2,4985114u);
r1=LD(u32,4,(44u+r7),4985117u);
r2=LD(u32,4,(200u+r1),4985120u);
r1=LD(u32,4,(136u+r7),4985126u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),4985132u)))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985135u);r4=p;}
r1=LD(u32,4,(124u+r7),4985136u);
ST(u32,4,(192u+r7),r2,4985139u);
r2=LD(u32,4,(132u+r7),4985145u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985151u);r4=p;}
ST(u8,1,(3300u+r7),((r0>>0)&255u),4985152u);
r0=LD(u32,4,(128u+r7),4985158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985164u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985165u);r4=p;}
{u32 x=7358456u,p=r4-4;ST(u32,4,p,x,4985166u);r4=p;}
ST(u8,1,(3360u+r7),((r3>>0)&255u),4985171u);
{u32 t=5445776u,p=r4-4;ST(u32,4,p,4985182u,4985177u);r4=p;pc=t;goto out;}
L4c115e:steps+=5;
r2=LD(u32,4,(40u+r4),4985182u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985189u);r4=p;}
r3=7358216u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4985200u,4985195u);r4=p;pc=t;goto out;}
L4c1170:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4984726u;goto out_flags;}goto L4c0f96;}
L4c1178:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4985208u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c157f;
L4c1181:steps+=7;
r0=LD(u32,4,(44u+r7),4985217u);
r1=LD(u32,4,(1524u+r0),4985220u);
r2=LD(u32,4,(1520u+r0),4985226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985232u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985233u);r4=p;}
{u32 x=7358500u,p=r4-4;ST(u32,4,p,x,4985234u);r4=p;}
{u32 t=5445776u,p=r4-4;ST(u32,4,p,4985244u,4985239u);r4=p;pc=t;goto out;}
L4c119c:steps+=4;
r3=LD(u32,4,(44u+r7),4985244u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(1516u+r3),4985250u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1359;
L4c11af:steps+=4;
{u32 x=r3,y=(1520u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r1=(132u+r7);
{u32 t=4982208u,p=r4-4;ST(u32,4,p,4985282u,4985277u);r4=p;pc=t;goto out;}
L4c11c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1359;
L4c11ca:steps+=17;
ST(u8,1,(156u+r7),1u,4985290u);
r0=LD(u32,4,(0u+r3),4985297u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(128u+r7),4985299u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4985307u;if(X->exec(X->cpu,21,66872640798724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985307u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(160u+r7),r0,4985310u);
r0=LD(u32,4,(128u+r7),4985316u);
ST(u32,4,(164u+r7),r0,4985322u);
r1=LD(u32,4,(0u+r3),4985328u);
ST(u32,4,(0u+r6),r1,4985330u);
r2=LD(u32,4,(4u+r3),4985332u);
r3=LD(u32,4,(8u+r5),4985335u);
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985345u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4985346u);r4=p;}
ST(u32,4,(4u+r6),r2,4985347u);
{u32 t=LD(u32,4,(7230308u),4985350u),p=r4-4;ST(u32,4,p,4985356u,4985350u);r4=p;pc=t;goto out;}
L4c120c:steps+=4;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4985361u);r4=p;}
{u32 t=LD(u32,4,(7230316u),4985362u),p=r4-4;ST(u32,4,p,4985368u,4985362u);r4=p;pc=t;goto out;}
L4c1218:steps+=8;
r2=LD(u32,4,(40u+r4),4985368u);
r0=LD(u32,4,(44u+r4),4985372u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985380u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4985381u);r4=p;}
ST(u32,4,(40u+r4),r2,4985382u);
ST(u32,4,(44u+r4),r0,4985386u);
{u32 t=LD(u32,4,(7230304u),4985390u),p=r4-4;ST(u32,4,p,4985396u,4985390u);r4=p;pc=t;goto out;}
L4c1234:steps+=31;
r0=LD(u32,4,(160u+r7),4985396u);
{u32 x=r0,y=(LD(u32,4,(124u+r7),4985402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),4985405u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(164u+r7),4985416u);
{u32 x=r0,y=(LD(u32,4,(128u+r7),4985422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r1,4985428u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=LD(u32,4,(36u+r4),4985437u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r7),4985445u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(164u+r7),4985453u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r0,4985461u);
r0=LD(u32,4,(228u+r4),4985465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985472u);r4=p;}
ST(u32,4,(56u+r4),r1,4985473u);
r1=LD(u32,4,(228u+r4),4985477u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4985484u);r4=p;}
ST(u32,4,(56u+r4),r2,4985486u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985490u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985495u);r4=p;}
{u32 t=LD(u32,4,(7230284u),4985496u),p=r4-4;ST(u32,4,p,4985502u,4985496u);r4=p;pc=t;goto out;}
L4c129e:steps+=23;
r0=LD(u32,4,(44u+r4),4985502u);
r1=LD(u32,4,(52u+r4),4985506u);
r2=LD(u32,4,(48u+r4),4985510u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4985516u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985518u);r4=p;}
r1=LD(u32,4,(48u+r4),4985519u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985525u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985545u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4985552u);r4=p;}
{u32 t=LD(u32,4,(7230280u),4985553u),p=r4-4;ST(u32,4,p,4985559u,4985553u);r4=p;pc=t;goto out;}
L4c12d7:steps+=3;
r1=LD(u32,4,(44u+r7),4985559u);
{u32 x=LD(u8,1,(1496u+r1),4985562u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1325;
L4c12e3:steps+=14;
r0=LD(u32,4,(160u+r7),4985571u);
r2=LD(u32,4,(0u+r6),4985577u);
r1=LD(u32,4,(164u+r7),4985579u);
ST(u32,4,(124u+r7),r0,4985585u);
ST(u32,4,(132u+r7),r2,4985588u);
r2=LD(u32,4,(4u+r6),4985594u);
ST(u32,4,(184u+r7),r0,4985597u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r7),r1,4985605u);
ST(u32,4,(136u+r7),r2,4985611u);
ST(u32,4,(188u+r7),r1,4985617u);
ST(u32,4,(176u+r7),r0,4985623u);
ST(u32,4,(180u+r7),r0,4985629u);
goto L4c135c;
L4c1325:steps+=12;
r0=LD(u32,4,(128u+r7),4985637u);
r1=LD(u32,4,(124u+r7),4985643u);
ST(u32,4,(188u+r7),r0,4985646u);
r0=LD(u32,4,(160u+r7),4985652u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(184u+r7),r1,4985665u);
ST(u32,4,(176u+r7),r0,4985671u);
ST(u32,4,(180u+r7),0u,4985677u);
goto L4c135c;
L4c1359:steps+=1;
r3=LD(u32,4,(8u+r5),4985689u);
L4c135c:steps+=10;
r1=LD(u32,4,(172u+r7),4985692u);
r2=LD(u32,4,(0u+r6),4985698u);
r0=LD(u32,4,(164u+r7),4985700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985706u);r4=p;}
r1=LD(u32,4,(160u+r7),4985707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985714u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985715u);r4=p;}
{u32 x=7358544u,p=r4-4;ST(u32,4,p,x,4985716u);r4=p;}
{u32 t=5445776u,p=r4-4;ST(u32,4,p,4985726u,4985721u);r4=p;pc=t;goto out;}
L4c137e:steps+=9;
r2=LD(u32,4,(44u+r4),4985726u);
r0=LD(u32,4,(0u+r2),4985730u);
r1=LD(u32,4,(0u+r0),4985732u);
r2=LD(u32,4,(80u+r1),4985734u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4985740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4985742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985743u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4985746u,4985744u);r4=p;pc=t;goto out;}
L4c1392:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4985746u);r4=p;}
r0=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4985752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985754u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4985760u,4985755u);r4=p;pc=t;goto out;}
L4c13a0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),4985763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),124u,4985767u);
ST(u32,4,(64u+r4),1u,4985775u);
ST(u32,4,(164u+r4),512u,4985783u);
if(zf)goto L4c13cf;
L4c13c4:steps+=1;
ST(u32,4,(164u+r4),8704u,4985796u);
L4c13cf:steps+=7;
r6=(96u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4985810u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985815u);r4=p;}
r1=r7;
ST(u32,4,(88u+r4),1u,4985818u);
{u32 t=4983712u,p=r4-4;ST(u32,4,p,4985831u,4985826u);r4=p;pc=t;goto out;}
L4c13e7:steps+=2;
{u32 x=r0,y=(2289434769u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1416;
L4c13ee:steps+=3;
r2=LD(u32,4,(28u+r4),4985838u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985842u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4985843u),p=r4-4;ST(u32,4,p,4985849u,4985843u);r4=p;pc=t;goto out;}
L4c13f9:steps+=10;
r0=6u;
r1=LD(u32,4,(336u+r4),4985854u);
ST(u32,4,(0u+X->fs),r1,4985861u);
{u32 x=LD(u32,4,r4,4985868u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4985869u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4985870u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4985871u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4985874u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4985875u);r4+=12;goto out;}
L4c1416:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985878u);r4=p;}
r3=7358588u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4985889u,4985884u);r4=p;pc=t;goto out;}
L4c1421:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c144d;
L4c1425:steps+=3;
r0=LD(u32,4,(28u+r4),4985893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985897u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4985898u),p=r4-4;ST(u32,4,p,4985904u,4985898u);r4=p;pc=t;goto out;}
L4c1430:steps+=10;
r0=3u;
r1=LD(u32,4,(336u+r4),4985909u);
ST(u32,4,(0u+X->fs),r1,4985916u);
{u32 x=LD(u32,4,r4,4985923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4985924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4985925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4985926u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4985929u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4985930u);r4+=12;goto out;}
L4c144d:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4985933u);r4=p;}
r1=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4985939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985941u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4985947u,4985942u);r4=p;pc=t;goto out;}
L4c145b:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),4985950u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),124u,4985954u);
ST(u32,4,(64u+r4),7u,4985962u);
ST(u32,4,(164u+r4),2112u,4985970u);
if(zf)goto L4c148a;
L4c147f:steps+=1;
ST(u32,4,(164u+r4),24640u,4985983u);
L4c148a:steps+=10;
r2=LD(u32,4,(124u+r7),4985994u);
r0=LD(u32,4,(128u+r7),4985997u);
r1=(104u+r7);
ST(u32,4,(72u+r4),r2,4986006u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986010u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4986015u);r4=p;}
r1=r7;
ST(u32,4,(76u+r4),r0,4986018u);
{u32 t=4983712u,p=r4-4;ST(u32,4,p,4986027u,4986022u);r4=p;pc=t;goto out;}
L4c14ab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986027u);r4=p;}
r3=7358620u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4986038u,4986033u);r4=p;pc=t;goto out;}
L4c14b6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4985893u;goto out_flags;}goto L4c1425;}
L4c14be:steps+=10;
r1=LD(u32,4,(24u+r4),4986046u);
r0=LD(u32,4,(0u+r1),4986050u);
r2=LD(u32,4,(0u+r0),4986052u);
r2=LD(u32,4,(16u+r2),4986054u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4986057u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986063u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4986064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986066u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4986069u,4986067u);r4=p;pc=t;goto out;}
L4c14d5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986069u);r4=p;}
r3=7358656u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4986080u,4986075u);r4=p;pc=t;goto out;}
L4c14e0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c150c;
L4c14e4:steps+=3;
r0=LD(u32,4,(28u+r4),4986084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986088u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4986089u),p=r4-4;ST(u32,4,p,4986095u,4986089u);r4=p;pc=t;goto out;}
L4c14ef:steps+=10;
r0=1u;
r1=LD(u32,4,(336u+r4),4986100u);
ST(u32,4,(0u+X->fs),r1,4986107u);
{u32 x=LD(u32,4,r4,4986114u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4986115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4986116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4986117u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4986120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4986121u);r4+=12;goto out;}
L4c150c:steps+=8;
r2=LD(u32,4,(8u+r5),4986124u);
r0=LD(u32,4,(20u+r4),4986127u);
r1=LD(u32,4,(0u+r0),4986131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4986133u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4986134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986136u);r4=p;}
r0=LD(u32,4,(32u+r1),4986137u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4986142u,4986140u);r4=p;pc=t;goto out;}
L4c151e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c1531;
L4c1522:steps+=7;
r0=LD(u32,4,(0u+r6),4986146u);
r2=LD(u32,4,(20u+r4),4986148u);
r1=LD(u32,4,(0u+r0),4986152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4986154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986155u);r4=p;}
r0=LD(u32,4,(112u+r1),4986156u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4986161u,4986159u);r4=p;pc=t;goto out;}
L4c1531:steps+=5;
r0=LD(u32,4,(20u+r4),4986161u);
r1=LD(u32,4,(0u+r0),4986165u);
r2=LD(u32,4,(8u+r1),4986167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986170u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4986173u,4986171u);r4=p;pc=t;goto out;}
L4c153d:steps+=5;
r1=LD(u32,4,(3296u+r7),4986173u);
r0=(300u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986186u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986187u);r4=p;}
{u32 t=LD(u32,4,(7230316u),4986188u),p=r4-4;ST(u32,4,p,4986194u,4986188u);r4=p;pc=t;goto out;}
L4c1552:steps+=4;
r0=LD(u32,4,(308u+r4),4986194u);
{u32 x=r0,y=(LD(u32,4,(124u+r7),4986201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(312u+r4),4986204u);
if(!zf)goto L4c1571;
L4c1565:steps+=2;
{u32 x=r1,y=(LD(u32,4,(128u+r7),4986213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c19a0;
L4c1571:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986226u);r4=p;}
r0=r7;
{u32 t=4989248u,p=r4-4;ST(u32,4,p,4986234u,4986229u);r4=p;pc=t;goto out;}
L4c157a:steps+=1;
goto L4c19a0;
L4c157f:steps+=10;
r2=LD(u32,4,(152u+r7),4986239u);
r0=LD(u32,4,(148u+r7),4986245u);
r1=LD(u32,4,(144u+r7),4986251u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4986257u);r4=p;}
r2=LD(u32,4,(140u+r7),4986258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986264u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986265u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4986266u);r4=p;}
{u32 x=7358680u,p=r4-4;ST(u32,4,p,x,4986267u);r4=p;}
{u32 t=5445776u,p=r4-4;ST(u32,4,p,4986277u,4986272u);r4=p;pc=t;goto out;}
L4c15a5:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),4986280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c16b2;
L4c15b2:steps+=4;
r3=(132u+r7);
r0=(148u+r7);
r1=r3;
{u32 t=4982208u,p=r4-4;ST(u32,4,p,4986309u,4986304u);r4=p;pc=t;goto out;}
L4c15c5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c15e9;
L4c15c9:steps+=3;
r0=LD(u32,4,(160u+r7),4986313u);
{u32 x=r0,y=(LD(u32,4,(140u+r7),4986319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4c15e9;
L4c15d7:steps+=3;
r1=LD(u32,4,(164u+r7),4986327u);
{u32 x=r1,y=(LD(u32,4,(144u+r7),4986333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c16b2;
L4c15e9:steps+=12;
r0=LD(u32,4,(148u+r7),4986345u);
r1=LD(u32,4,(140u+r7),4986351u);
r2=LD(u32,4,(144u+r7),4986357u);
ST(u32,4,(0u+r6),r0,4986363u);
r0=LD(u32,4,(152u+r7),4986365u);
ST(u32,4,(4u+r6),r0,4986371u);
r0=LD(u32,4,(44u+r7),4986374u);
ST(u8,1,(156u+r7),1u,4986377u);
ST(u32,4,(160u+r7),r1,4986384u);
ST(u32,4,(164u+r7),r2,4986390u);
{u32 x=LD(u8,1,(1496u+r0),4986396u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1672;
L4c1625:steps+=3;
r0=r3;
r2=r6;
{u32 t=4982256u,p=r4-4;ST(u32,4,p,4986414u,4986409u);r4=p;pc=t;goto out;}
L4c162e:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf)goto L4c1636;
L4c1634:steps+=1;
r0=r3;
L4c1636:steps+=16;
r1=LD(u32,4,(0u+r0),4986422u);
ST(u32,4,(0u+r3),r1,4986424u);
r2=LD(u32,4,(4u+r0),4986426u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(128u+r7),4986431u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4u+r3),r2,4986438u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4986442u;if(X->exec(X->cpu,21,66872640798724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4986442u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r7),r0,4986445u);
r0=LD(u32,4,(140u+r7),4986448u);
ST(u32,4,(184u+r7),r0,4986454u);
r0=LD(u32,4,(144u+r7),4986460u);
ST(u32,4,(188u+r7),r0,4986466u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(180u+r7),r0,4986474u);
goto L4c16ac;
L4c1672:steps+=7;
r0=LD(u32,4,(124u+r7),4986482u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4986489u;if(X->exec(X->cpu,21,67972152426624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4986489u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if((sf^of))goto L4c1687;
L4c1685:steps+=1;
r2=r1;
L4c1687:steps+=9;
r0=LD(u32,4,(144u+r7),4986503u);
ST(u32,4,(188u+r7),r0,4986509u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r7),r2,4986519u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(180u+r7),0u,4986530u);
L4c16ac:steps+=1;
ST(u32,4,(176u+r7),r0,4986540u);
L4c16b2:steps+=10;
r0=LD(u32,4,(172u+r7),4986546u);
r1=LD(u32,4,(0u+r6),4986552u);
r2=LD(u32,4,(164u+r7),4986554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986560u);r4=p;}
r0=LD(u32,4,(160u+r7),4986561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986567u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4986568u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986569u);r4=p;}
{u32 x=7358724u,p=r4-4;ST(u32,4,p,x,4986570u);r4=p;}
{u32 t=5445776u,p=r4-4;ST(u32,4,p,4986580u,4986575u);r4=p;pc=t;goto out;}
L4c16d4:steps+=10;
r1=LD(u32,4,(44u+r4),4986580u);
r0=LD(u32,4,(0u+r1),4986584u);
r1=LD(u32,4,(8u+r5),4986586u);
r2=LD(u32,4,(0u+r0),4986589u);
r2=LD(u32,4,(80u+r2),4986591u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4986597u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986600u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4986603u,4986601u);r4=p;pc=t;goto out;}
L4c16eb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986603u);r4=p;}
r3=7358768u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4986614u,4986609u);r4=p;pc=t;goto out;}
L4c16f6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1722;
L4c16fa:steps+=3;
r0=LD(u32,4,(28u+r4),4986618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986622u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4986623u),p=r4-4;ST(u32,4,p,4986629u,4986623u);r4=p;pc=t;goto out;}
L4c1705:steps+=10;
r0=4u;
r1=LD(u32,4,(336u+r4),4986634u);
ST(u32,4,(0u+X->fs),r1,4986641u);
{u32 x=LD(u32,4,r4,4986648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4986649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4986650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4986651u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4986654u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4986655u);r4+=12;goto out;}
L4c1722:steps+=12;
r1=LD(u32,4,(24u+r4),4986658u);
r0=LD(u32,4,(0u+r1),4986662u);
r1=LD(u32,4,(192u+r7),4986664u);
r2=LD(u32,4,(0u+r0),4986670u);
r2=LD(u32,4,(84u+r2),4986672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986675u);r4=p;}
r1=LD(u32,4,(164u+r7),4986676u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986682u);r4=p;}
r1=LD(u32,4,(160u+r7),4986683u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986690u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4986693u,4986691u);r4=p;pc=t;goto out;}
L4c1745:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986693u);r4=p;}
r3=7358800u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4986704u,4986699u);r4=p;pc=t;goto out;}
L4c1750:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c177c;
L4c1754:steps+=3;
r0=LD(u32,4,(28u+r4),4986708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986712u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4986713u),p=r4-4;ST(u32,4,p,4986719u,4986713u);r4=p;pc=t;goto out;}
L4c175f:steps+=10;
r0=5u;
r1=LD(u32,4,(336u+r4),4986724u);
ST(u32,4,(0u+X->fs),r1,4986731u);
{u32 x=LD(u32,4,r4,4986738u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4986739u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4986740u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4986741u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4986744u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4986745u);r4+=12;goto out;}
L4c177c:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4986748u);r4=p;}
r1=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4986754u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986756u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4986762u,4986757u);r4=p;pc=t;goto out;}
L4c178a:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),4986765u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),124u,4986769u);
ST(u32,4,(64u+r4),33u,4986777u);
ST(u32,4,(164u+r4),536u,4986785u);
ST(u32,4,(80u+r4),1u,4986796u);
if(zf)goto L4c17c1;
L4c17b6:steps+=1;
ST(u32,4,(164u+r4),8728u,4986806u);
L4c17c1:steps+=6;
r0=(96u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986820u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4986825u);r4=p;}
r1=r7;
{u32 t=4983712u,p=r4-4;ST(u32,4,p,4986833u,4986828u);r4=p;pc=t;goto out;}
L4c17d1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986833u);r4=p;}
r3=7358828u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4986844u,4986839u);r4=p;pc=t;goto out;}
L4c17dc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4985893u;goto out_flags;}goto L4c1425;}
L4c17e4:steps+=10;
r0=LD(u32,4,(96u+r7),4986852u);
r6=(100u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4986858u);r4=p;}
r2=(60u+r4);
ST(u32,4,(60u+r4),4u,4986863u);
r1=LD(u32,4,(0u+r0),4986871u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4986873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986874u);r4=p;}
r0=LD(u32,4,(48u+r1),4986875u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4986880u,4986878u);r4=p;pc=t;goto out;}
L4c1800:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986880u);r4=p;}
r3=7358864u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4986891u,4986886u);r4=p;pc=t;goto out;}
L4c180b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1837;
L4c180f:steps+=3;
r1=LD(u32,4,(28u+r4),4986895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986899u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4986900u),p=r4-4;ST(u32,4,p,4986906u,4986900u);r4=p;pc=t;goto out;}
L4c181a:steps+=10;
r0=3u;
r1=LD(u32,4,(336u+r4),4986911u);
ST(u32,4,(0u+X->fs),r1,4986918u);
{u32 x=LD(u32,4,r4,4986925u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4986926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4986927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4986928u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4986931u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4986932u);r4+=12;goto out;}
L4c1837:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,4986935u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4986945u,4986940u);r4=p;pc=t;goto out;}
L4c1841:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,4986948u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(344u+r4),1u,4986954u);
if(zf)goto L4c185c;
L4c1854:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986964u);r4=p;}
{u32 t=5026048u,p=r4-4;ST(u32,4,p,4986970u,4986965u);r4=p;pc=t;goto out;}
L4c185a:steps+=1;
goto L4c185e;
L4c185c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c185e:steps+=8;
ST(u8,1,(344u+r4),0u,4986974u);
r1=LD(u32,4,(0u+r6),4986982u);
ST(u32,4,(3308u+r7),r0,4986984u);
r2=LD(u32,4,(0u+r0),4986990u);
r2=LD(u32,4,(196u+r2),4986992u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4986998u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4987003u,4987001u);r4=p;pc=t;goto out;}
L4c187b:steps+=2;
{u32 x=LD(u8,1,(156u+r7),4987003u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1895;
L4c1884:steps+=3;
r0=LD(u32,4,(96u+r7),4987012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987015u);r4=p;}
{u32 t=4984240u,p=r4-4;ST(u32,4,p,4987021u,4987016u);r4=p;pc=t;goto out;}
L4c188d:steps+=3;
r1=LD(u32,4,(0u+r6),4987021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987023u);r4=p;}
{u32 t=4984240u,p=r4-4;ST(u32,4,p,4987029u,4987024u);r4=p;pc=t;goto out;}
L4c1895:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4987029u);r4=p;}
r2=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4987037u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4987043u,4987038u);r4=p;pc=t;goto out;}
L4c18a3:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),4987046u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),124u,4987050u);
ST(u32,4,(64u+r4),7u,4987058u);
ST(u32,4,(164u+r4),2112u,4987066u);
if(zf)goto L4c18d2;
L4c18c7:steps+=1;
ST(u32,4,(164u+r4),24640u,4987079u);
L4c18d2:steps+=10;
r0=LD(u32,4,(124u+r7),4987090u);
r1=LD(u32,4,(128u+r7),4987093u);
r2=(104u+r7);
ST(u32,4,(72u+r4),r0,4987102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4987106u);r4=p;}
r0=(64u+r4);
ST(u32,4,(72u+r4),r1,4987111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987115u);r4=p;}
r1=r7;
{u32 t=4983712u,p=r4-4;ST(u32,4,p,4987123u,4987118u);r4=p;pc=t;goto out;}
L4c18f3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987123u);r4=p;}
r3=7358884u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4987134u,4987129u);r4=p;pc=t;goto out;}
L4c18fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4986895u;goto out_flags;}goto L4c180f;}
L4c1906:steps+=10;
r2=LD(u32,4,(24u+r4),4987142u);
r0=LD(u32,4,(0u+r2),4987146u);
r1=LD(u32,4,(0u+r0),4987148u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987150u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4987156u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987159u);r4=p;}
r0=LD(u32,4,(16u+r1),4987160u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4987165u,4987163u);r4=p;pc=t;goto out;}
L4c191d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987165u);r4=p;}
r3=7358924u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4987176u,4987171u);r4=p;pc=t;goto out;}
L4c1928:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1954;
L4c192c:steps+=3;
r1=LD(u32,4,(28u+r4),4987180u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987184u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4987185u),p=r4-4;ST(u32,4,p,4987191u,4987185u);r4=p;pc=t;goto out;}
L4c1937:steps+=10;
r0=1u;
r1=LD(u32,4,(336u+r4),4987196u);
ST(u32,4,(0u+X->fs),r1,4987203u);
{u32 x=LD(u32,4,r4,4987210u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4987211u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4987212u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4987213u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4987216u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4987217u);r4+=12;goto out;}
L4c1954:steps+=8;
r1=LD(u32,4,(8u+r5),4987220u);
r0=LD(u32,4,(20u+r4),4987223u);
r2=LD(u32,4,(0u+r0),4987227u);
r2=LD(u32,4,(32u+r2),4987229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987232u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987235u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4987238u,4987236u);r4=p;pc=t;goto out;}
L4c1966:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c197a;
L4c196a:steps+=7;
r0=LD(u32,4,(96u+r7),4987242u);
r2=LD(u32,4,(20u+r4),4987245u);
r1=LD(u32,4,(0u+r0),4987249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4987251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987252u);r4=p;}
r0=LD(u32,4,(112u+r1),4987253u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4987258u,4987256u);r4=p;pc=t;goto out;}
L4c197a:steps+=5;
r0=LD(u32,4,(20u+r4),4987258u);
r1=LD(u32,4,(0u+r0),4987262u);
r2=LD(u32,4,(8u+r1),4987264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987267u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4987270u,4987268u);r4=p;pc=t;goto out;}
L4c1986:steps+=3;
r0=LD(u32,4,(44u+r7),4987270u);
{u32 x=LD(u8,1,(873u+r0),4987273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c19a0;
L4c1992:steps+=6;
r1=LD(u32,4,(24u+r4),4987282u);
r0=LD(u32,4,(0u+r1),4987286u);
r2=LD(u32,4,(0u+r0),4987288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987290u);r4=p;}
r0=LD(u32,4,(40u+r2),4987291u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4987296u,4987294u);r4=p;pc=t;goto out;}
L4c19a0:steps+=10;
r1=LD(u32,4,(136u+r7),4987296u);
r2=LD(u32,4,(132u+r7),4987302u);
r0=LD(u32,4,(128u+r7),4987308u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987314u);r4=p;}
r1=LD(u32,4,(124u+r7),4987315u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4987318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987320u);r4=p;}
{u32 x=7358952u,p=r4-4;ST(u32,4,p,x,4987321u);r4=p;}
{u32 t=5445776u,p=r4-4;ST(u32,4,p,4987331u,4987326u);r4=p;pc=t;goto out;}
L4c19c3:steps+=9;
r2=LD(u32,4,(44u+r4),4987331u);
r0=LD(u32,4,(0u+r2),4987335u);
r1=LD(u32,4,(0u+r0),4987337u);
r2=LD(u32,4,(60u+r1),4987339u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(196u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4987351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987352u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4987355u,4987353u);r4=p;pc=t;goto out;}
L4c19db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c19e4;
L4c19df:steps+=2;
{u32 x=LD(u32,4,(0u+r3),4987359u),y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c19f7;
L4c19e4:steps+=5;
r0=LD(u32,4,(44u+r7),4987364u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(1465u+r0),((r1>>0)&255u),4987369u);
ST(u32,4,(0u+r3),60u,4987375u);
goto L4c19f9;
L4c19f7:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L4c19f9:steps+=3;
r0=LD(u32,4,(0u+r3),4987385u);
{u32 x=r0,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c1a11;
L4c1a00:steps+=4;
r2=LD(u32,4,(44u+r7),4987392u);
ST(u8,1,(1465u+r2),((r1>>0)&255u),4987395u);
ST(u32,4,(0u+r3),60u,4987401u);
goto L4c1a25;
L4c1a11:steps+=2;
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c1a25;
L4c1a16:steps+=3;
r0=LD(u32,4,(44u+r7),4987414u);
ST(u8,1,(1465u+r0),((r1>>0)&255u),4987417u);
ST(u32,4,(0u+r3),100u,4987423u);
L4c1a25:steps+=9;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1000u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4987436u;if(X->exec(X->cpu,1,66872640798720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4987436u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4987438u);r4=p;}
r1=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987444u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987446u);r4=p;}
ST(u32,4,(200u+r7),r0,4987447u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4987458u,4987453u);r4=p;pc=t;goto out;}
L4c1a42:steps+=14;
r2=LD(u32,4,(3332u+r7),4987458u);
r0=LD(u32,4,(3336u+r7),4987464u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(3364u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4987479u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987484u);r4=p;}
r1=r7;
ST(u32,4,(68u+r4),124u,4987487u);
ST(u32,4,(72u+r4),7u,4987495u);
ST(u32,4,(172u+r4),2112u,4987503u);
ST(u32,4,(80u+r4),r2,4987514u);
ST(u32,4,(76u+r4),r0,4987518u);
{u32 t=4983712u,p=r4-4;ST(u32,4,p,4987527u,4987522u);r4=p;pc=t;goto out;}
L4c1a87:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987527u);r4=p;}
r3=7358996u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4987538u,4987533u);r4=p;pc=t;goto out;}
L4c1a92:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1abe;
L4c1a96:steps+=3;
r2=LD(u32,4,(28u+r4),4987542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4987546u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4987547u),p=r4-4;ST(u32,4,p,4987553u,4987547u);r4=p;pc=t;goto out;}
L4c1aa1:steps+=10;
r0=3u;
r1=LD(u32,4,(336u+r4),4987558u);
ST(u32,4,(0u+X->fs),r1,4987565u);
{u32 x=LD(u32,4,r4,4987572u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4987573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4987574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4987575u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4987578u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4987579u);r4+=12;goto out;}
L4c1abe:steps+=6;
r0=(3368u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987588u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987593u);r4=p;}
r1=r7;
{u32 t=4983712u,p=r4-4;ST(u32,4,p,4987601u,4987596u);r4=p;pc=t;goto out;}
L4c1ad1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987601u);r4=p;}
r3=7359024u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4987612u,4987607u);r4=p;pc=t;goto out;}
L4c1adc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4986895u;goto out_flags;}goto L4c180f;}
L4c1ae4:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,4987620u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4987630u,4987625u);r4=p;pc=t;goto out;}
L4c1aee:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,4987633u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(344u+r4),2u,4987639u);
if(zf)goto L4c1b09;
L4c1b01:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987649u);r4=p;}
{u32 t=5026048u,p=r4-4;ST(u32,4,p,4987655u,4987650u);r4=p;pc=t;goto out;}
L4c1b07:steps+=1;
goto L4c1b0b;
L4c1b09:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c1b0b:steps+=8;
ST(u8,1,(344u+r4),0u,4987659u);
r1=LD(u32,4,(0u+r6),4987667u);
ST(u32,4,(3372u+r7),r0,4987669u);
r2=LD(u32,4,(0u+r0),4987675u);
r2=LD(u32,4,(196u+r2),4987677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987683u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4987688u,4987686u);r4=p;pc=t;goto out;}
L4c1b28:steps+=6;
r1=LD(u32,4,(3372u+r7),4987688u);
r0=LD(u32,4,(0u+r1),4987694u);
r2=LD(u32,4,(128u+r0),4987696u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987702u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987704u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4987708u,4987706u);r4=p;pc=t;goto out;}
L4c1b3c:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,4987708u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4987718u,4987713u);r4=p;pc=t;goto out;}
L4c1b46:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,4987721u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(344u+r4),3u,4987727u);
if(zf)goto L4c1b61;
L4c1b59:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987737u);r4=p;}
{u32 t=5026048u,p=r4-4;ST(u32,4,p,4987743u,4987738u);r4=p;pc=t;goto out;}
L4c1b5f:steps+=1;
goto L4c1b63;
L4c1b61:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c1b63:steps+=8;
ST(u8,1,(344u+r4),0u,4987747u);
r1=LD(u32,4,(3368u+r7),4987755u);
ST(u32,4,(3376u+r7),r0,4987761u);
r2=LD(u32,4,(0u+r0),4987767u);
r2=LD(u32,4,(196u+r2),4987769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987775u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4987780u,4987778u);r4=p;pc=t;goto out;}
L4c1b84:steps+=6;
r1=LD(u32,4,(3376u+r7),4987780u);
r0=LD(u32,4,(0u+r1),4987786u);
r2=LD(u32,4,(128u+r0),4987788u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987794u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987796u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4987800u,4987798u);r4=p;pc=t;goto out;}
L4c1b98:steps+=3;
r6=LD(u32,4,(96u+r7),4987800u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2092;
L4c1ba3:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4987811u);r4=p;}
r0=(192u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4987820u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987822u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4987828u,4987823u);r4=p;pc=t;goto out;}
L4c1bb4:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(188u+r4);
ST(u32,4,(188u+r4),108u,4987838u);
ST(u32,4,(192u+r4),4102u,4987849u);
r1=LD(u32,4,(0u+r6),4987860u);
r0=LD(u32,4,(88u+r1),4987862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4987865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4987866u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4987869u,4987867u);r4=p;pc=t;goto out;}
L4c1bdd:steps+=3;
r0=LD(u32,4,(272u+r4),4987869u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1c16;
L4c1be9:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1c16;
L4c1bee:steps+=3;
r1=LD(u32,4,(28u+r4),4987886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4987890u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4987891u),p=r4-4;ST(u32,4,p,4987897u,4987891u);r4=p;pc=t;goto out;}
L4c1bf9:steps+=10;
r0=6u;
r1=LD(u32,4,(336u+r4),4987902u);
ST(u32,4,(0u+X->fs),r1,4987909u);
{u32 x=LD(u32,4,r4,4987916u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4987917u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4987918u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4987919u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4987922u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4987923u);r4+=12;goto out;}
L4c1c16:steps+=9;
r3=LD(u32,4,(276u+r4),4987926u);
r6=LD(u32,4,(280u+r4),4987933u);
ST(u32,4,(4u+r7),r0,4987940u);
r0=LD(u32,4,(284u+r4),4987943u);
ST(u32,4,(8u+r7),r3,4987950u);
ST(u32,4,(12u+r7),r6,4987953u);
ST(u32,4,(16u+r7),r0,4987956u);
r1=32u;
r4=(0u+r4);
L4c1c40:steps+=4;
r2=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1c4c;
L4c1c49:steps+=1;
ST(u32,4,(32u+r7),r1,4987977u);
L4c1c4c:steps+=4;
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1c58;
L4c1c55:steps+=1;
ST(u32,4,(36u+r7),r1,4987989u);
L4c1c58:steps+=4;
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1c64;
L4c1c61:steps+=1;
ST(u32,4,(40u+r7),r1,4988001u);
L4c1c64:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=4987968u;goto out_flags;}goto L4c1c40;}
L4c1c69:steps+=10;
r1=LD(u32,4,(40u+r7),4988009u);
r6=LD(u32,4,(36u+r7),4988012u);
r2=LD(u32,4,(32u+r7),4988015u);
r0=2u;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r1,4988027u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),8u,4988033u);
goto L4c1c97;
L4c1c90:steps+=1;
r3=LD(u32,4,(276u+r4),4988048u);
L4c1c97:steps+=3;
r1=(4294967294u+r2);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1cae;
L4c1c9f:steps+=4;
r1=(4294967294u+r2);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1cae;
L4c1ca8:steps+=2;
r1=(4294967295u+r0);
ST(u32,4,(20u+r7),r1,4988075u);
L4c1cae:steps+=3;
r1=(4294967294u+r6);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1ccc;
L4c1cb6:steps+=5;
r3=LD(u32,4,(280u+r4),4988086u);
r1=(4294967294u+r6);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1ccc;
L4c1cc6:steps+=2;
r1=(4294967295u+r0);
ST(u32,4,(24u+r7),r1,4988105u);
L4c1ccc:steps+=4;
r1=LD(u32,4,(24u+r4),4988108u);
r3=(4294967294u+r1);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1cee;
L4c1cd8:steps+=5;
r3=LD(u32,4,(284u+r4),4988120u);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1cee;
L4c1ce8:steps+=2;
r1=(4294967295u+r0);
ST(u32,4,(28u+r7),r1,4988139u);
L4c1cee:steps+=3;
r1=(4294967295u+r2);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1d09;
L4c1cf6:steps+=5;
r3=LD(u32,4,(276u+r4),4988150u);
r1=(4294967295u+r2);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1d09;
L4c1d06:steps+=1;
ST(u32,4,(20u+r7),r0,4988166u);
L4c1d09:steps+=3;
r1=(4294967295u+r6);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1d24;
L4c1d11:steps+=5;
r3=LD(u32,4,(280u+r4),4988177u);
r1=(4294967295u+r6);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1d24;
L4c1d21:steps+=1;
ST(u32,4,(24u+r7),r0,4988193u);
L4c1d24:steps+=4;
r1=LD(u32,4,(24u+r4),4988196u);
r3=(4294967295u+r1);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1d43;
L4c1d30:steps+=5;
r3=LD(u32,4,(284u+r4),4988208u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1d43;
L4c1d40:steps+=1;
ST(u32,4,(28u+r7),r0,4988224u);
L4c1d43:steps+=2;
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1d5d;
L4c1d48:steps+=5;
r3=LD(u32,4,(276u+r4),4988232u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1d5d;
L4c1d57:steps+=2;
r1=(1u+r0);
ST(u32,4,(20u+r7),r1,4988250u);
L4c1d5d:steps+=2;
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1d77;
L4c1d62:steps+=5;
r3=LD(u32,4,(280u+r4),4988258u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1d77;
L4c1d71:steps+=2;
r1=(1u+r0);
ST(u32,4,(24u+r7),r1,4988276u);
L4c1d77:steps+=3;
r1=LD(u32,4,(24u+r4),4988279u);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1d93;
L4c1d80:steps+=4;
r3=LD(u32,4,(284u+r4),4988288u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1d93;
L4c1d8d:steps+=2;
r1=(1u+r0);
ST(u32,4,(28u+r7),r1,4988304u);
L4c1d93:steps+=3;
r1=(1u+r2);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1dae;
L4c1d9b:steps+=4;
r3=LD(u32,4,(276u+r4),4988315u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1dae;
L4c1da8:steps+=2;
r1=(2u+r0);
ST(u32,4,(20u+r7),r1,4988331u);
L4c1dae:steps+=3;
r1=(1u+r6);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1dc9;
L4c1db6:steps+=4;
r3=LD(u32,4,(280u+r4),4988342u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1dc9;
L4c1dc3:steps+=2;
r1=(2u+r0);
ST(u32,4,(24u+r7),r1,4988358u);
L4c1dc9:steps+=4;
r1=LD(u32,4,(24u+r4),4988361u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c1de8;
L4c1dd5:steps+=4;
r3=LD(u32,4,(284u+r4),4988373u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1de8;
L4c1de2:steps+=2;
r1=(2u+r0);
ST(u32,4,(28u+r7),r1,4988389u);
L4c1de8:steps+=6;
{u32 x=LD(u32,4,(24u+r4),4988392u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4988392u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),4988406u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4988406u);}
if(!zf){if(steps>=X->end){pc=4988048u;goto out_flags;}goto L4c1c90;}
L4c1e01:steps+=3;
r2=LD(u32,4,(208u+r7),4988417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4988423u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,4988429u,4988424u);r4=p;pc=t;goto out;}
L4c1e0d:steps+=4;
r0=LD(u32,4,(212u+r7),4988429u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4988438u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,4988444u,4988439u);r4=p;pc=t;goto out;}
L4c1e1c:steps+=4;
r1=LD(u32,4,(216u+r7),4988444u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4988453u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,4988459u,4988454u);r4=p;pc=t;goto out;}
L4c1e2b:steps+=24;
r1=LD(u32,4,(20u+r7),4988459u);
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(24u+r7),4988469u);
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(28u+r7),4988479u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4988500u);
r0=(1u+r6+(r6<<0));
ST(u32,4,(20u+r4),r0,4988508u);
r2=4u;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4988520u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988520u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4988529u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,4988535u,4988530u);r4=p;pc=t;goto out;}
L4c1e77:steps+=11;
ST(u32,4,(208u+r7),r0,4988535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1u+r3+(r3<<0));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988555u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988555u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4988564u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,4988570u,4988565u);r4=p;pc=t;goto out;}
L4c1e9a:steps+=12;
ST(u32,4,(212u+r7),r0,4988570u);
r0=LD(u32,4,(28u+r4),4988576u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(1u+r0+(r0<<0));
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988594u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988594u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4988603u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,4988609u,4988604u);r4=p;pc=t;goto out;}
L4c1ec1:steps+=5;
ST(u32,4,(216u+r7),r0,4988609u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),4988620u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c1eec;
L4c1ed2:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L4c1eda;
L4c1ed8:steps+=1;
r1=r6;
L4c1eda:steps+=5;
r2=LD(u32,4,(208u+r7),4988634u);
ST(u32,4,(0u+r2+(r0<<2)),r1,4988640u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),4988646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4988626u;goto out_flags;}goto L4c1ed2;}
L4c1eec:steps+=4;
r2=(1u+r3+(r3<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c1f0e;
L4c1ef6:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L4c1efe;
L4c1efc:steps+=1;
r1=r3;
L4c1efe:steps+=5;
r6=LD(u32,4,(212u+r7),4988670u);
ST(u32,4,(0u+r6+(r0<<2)),r1,4988676u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4988662u;goto out_flags;}goto L4c1ef6;}
L4c1f0e:steps+=5;
r6=LD(u32,4,(24u+r4),4988686u);
r2=(1u+r6+(r6<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c1f38;
L4c1f1c:steps+=1;
r4=(0u+r4);
L4c1f20:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L4c1f28;
L4c1f26:steps+=1;
r1=r6;
L4c1f28:steps+=5;
r3=LD(u32,4,(216u+r7),4988712u);
ST(u32,4,(0u+r3+(r0<<2)),r1,4988718u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4988704u;goto out_flags;}goto L4c1f20;}
L4c1f38:steps+=4;
r6=2u;
r1=(1244u+r7);
ST(u32,4,(20u+r4),64u,4988739u);
goto L4c1f50;
L4c1f50:steps+=64;
r0=LD(u32,4,(8u+r7),4988752u);
r3=(4294967294u+r6);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988768u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988768u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8u+r7),4988773u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294966272u+r1),r2,4988776u);
r0=LD(u32,4,(12u+r7),4988782u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988795u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988795u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r7),4988800u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2155905153u;
ST(u32,4,(0u+r1),r2,4988808u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r7),4988810u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4988814u;if(X->exec(X->cpu,0,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988814u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r7),4988819u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(4294967295u+r6);
ST(u32,4,(1024u+r1),r2,4988825u);
r0=LD(u32,4,(8u+r7),4988831u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988844u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988844u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8u+r7),4988849u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294966276u+r1),r2,4988852u);
r0=LD(u32,4,(12u+r7),4988858u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988871u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988871u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r7),4988876u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2155905153u;
ST(u32,4,(4u+r1),r2,4988884u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r7),4988887u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4988891u;if(X->exec(X->cpu,0,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988891u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r7),4988896u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2155905153u;
ST(u32,4,(1028u+r1),r2,4988904u);
r3=LD(u32,4,(8u+r7),4988910u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4988918u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988918u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294966280u+r1),r2,4988925u);
r3=LD(u32,4,(12u+r7),4988931u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988944u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988944u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r1),r2,4988951u);
r3=LD(u32,4,(16u+r7),4988954u);
r2=r3;
L4c201f:steps+=33;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988967u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988967u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(1032u+r1),r2,4988974u);
r0=LD(u32,4,(8u+r7),4988980u);
r3=(1u+r6);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988996u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988996u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8u+r7),4989001u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294966284u+r1),r2,4989004u);
r0=LD(u32,4,(12u+r7),4989010u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4989023u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4989023u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r7),4989028u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2155905153u;
ST(u32,4,(12u+r1),r2,4989036u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r7),4989039u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4989043u;if(X->exec(X->cpu,0,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4989043u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r7),4989048u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(1020u+r1),r2,4989054u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),4989063u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4989063u);}
if(!zf){if(steps>=X->end){pc=4988752u;goto out_flags;}goto L4c1f50;}
L4c2092:steps+=4;
r0=LD(u8,1,(3324u+r7),4989074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989081u);r4=p;}
r1=r7;
{u32 t=4989632u,p=r4-4;ST(u32,4,p,4989089u,4989084u);r4=p;pc=t;goto out;}
L4c20a1:steps+=2;
{u32 x=LD(u8,1,(56u+r7),4989089u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2101;
L4c20a7:steps+=3;
r0=LD(u32,4,(48u+r7),4989095u);
r3=r7;
{u32 t=4998096u,p=r4-4;ST(u32,4,p,4989105u,4989100u);r4=p;pc=t;goto out;}
L4c20b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2101;
L4c20b5:steps+=5;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4989109u);r4=p;}
{u32 x=r7,y=(3380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7359052u,p=r4-4;ST(u32,4,p,x,4989117u);r4=p;}
r1=r7;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4989129u,4989124u);r4=p;pc=t;goto out;}
L4c20c9:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4989129u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4989131u);r4=p;}
{u32 x=7741204u,p=r4-4;ST(u32,4,p,x,4989133u);r4=p;}
r1=r7;
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4989145u,4989140u);r4=p;pc=t;goto out;}
L4c20d9:steps+=3;
r1=LD(u32,4,(28u+r4),4989145u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4989149u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4989150u),p=r4-4;ST(u32,4,p,4989156u,4989150u);r4=p;pc=t;goto out;}
L4c20e4:steps+=10;
r0=7u;
r1=LD(u32,4,(336u+r4),4989161u);
ST(u32,4,(0u+X->fs),r1,4989168u);
{u32 x=LD(u32,4,r4,4989175u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4989176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4989177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4989178u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4989181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4989182u);r4+=12;goto out;}
L4c2101:steps+=5;
r2=LD(u32,4,(28u+r4),4989185u);
{u32 x=LD(u32,4,(3328u+r7),4989189u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3328u+r7),z,4989189u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4989196u);r4=p;}
ST(u8,1,(3292u+r7),1u,4989197u);
{u32 t=LD(u32,4,(7229628u),4989204u),p=r4-4;ST(u32,4,p,4989210u,4989204u);r4=p;pc=t;goto out;}
L4c211a:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(336u+r4),4989212u);
ST(u32,4,(0u+X->fs),r1,4989219u);
{u32 x=LD(u32,4,r4,4989226u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4989227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4989228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4989229u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4989232u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4989233u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c2140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4989248u:goto L4c2140;
case 4989268u:goto L4c2154;
case 4989274u:goto L4c215a;
case 4989282u:goto L4c2162;
case 4989288u:goto L4c2168;
case 4989296u:goto L4c2170;
case 4989308u:goto L4c217c;
case 4989320u:goto L4c2188;
case 4989339u:goto L4c219b;
case 4989353u:goto L4c21a9;
case 4989389u:goto L4c21cd;
case 4989400u:goto L4c21d8;
case 4989421u:goto L4c21ed;
case 4989428u:goto L4c21f4;
case 4989433u:goto L4c21f9;
case 4989476u:goto L4c2224;
case 4989499u:goto L4c223b;
case 4989503u:goto L4c223f;
case 4989520u:goto L4c2250;
case 4989559u:goto L4c2277;
case 4989570u:goto L4c2282;
case 4989574u:goto L4c2286;
case 4989616u:goto L4c22b0;
default:goto out_flags;}
L4c2140:steps+=8;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4989254u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4989255u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4989256u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4989257u);r4=p;}
r7=r0;
r6=(108u+r7);
r3=4u;
L4c2154:steps+=3;
r0=LD(u32,4,(0u+r6),4989268u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2168;
L4c215a:steps+=4;
r1=LD(u32,4,(0u+r0),4989274u);
r2=LD(u32,4,(8u+r1),4989276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989279u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4989282u,4989280u);r4=p;pc=t;goto out;}
L4c2162:steps+=1;
ST(u32,4,(0u+r6),0u,4989282u);
L4c2168:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=4989268u;goto out_flags;}goto L4c2154;}
L4c2170:steps+=2;
{u32 x=LD(u8,1,(3300u+r7),4989296u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2286;
L4c217c:steps+=3;
r5=LD(u32,4,(124u+r7),4989308u);
{u32 x=r5,y=(LD(u32,4,(156u+r4),4989311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c219b;
L4c2188:steps+=3;
r0=LD(u32,4,(128u+r7),4989320u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),4989326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2286;
L4c219b:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4989339u);r4=p;}
r1=(28u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4989345u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4989347u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4989353u,4989348u);r4=p;pc=t;goto out;}
L4c21a9:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),4989356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),124u,4989360u);
ST(u32,4,(28u+r4),7u,4989368u);
ST(u32,4,(128u+r4),2112u,4989376u);
if(zf)goto L4c21d8;
L4c21cd:steps+=1;
ST(u32,4,(128u+r4),24640u,4989389u);
L4c21d8:steps+=6;
r0=LD(u32,4,(160u+r4),4989400u);
r6=LD(u32,4,(128u+r7),4989407u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c2250;
L4c21ed:steps+=2;
r0=(108u+r7);
ST(u32,4,(16u+r4),r0,4989424u);
L4c21f4:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c2250;
L4c21f9:steps+=18;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=r0;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),4989447u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4989455u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989460u);r4=p;}
r1=r7;
ST(u32,4,(44u+r4),r5,4989463u);
ST(u32,4,(40u+r4),r6,4989467u);
{u32 t=4983712u,p=r4-4;ST(u32,4,p,4989476u,4989471u);r4=p;pc=t;goto out;}
L4c2224:steps+=6;
{u32 x=LD(u32,4,(16u+r4),4989476u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4989476u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4989484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989488u);r4=p;}
r3=7358620u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4989499u,4989494u);r4=p;pc=t;goto out;}
L4c223b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c22b0;
L4c223f:steps+=5;
r0=LD(u32,4,(160u+r4),4989503u);
r3=LD(u32,4,(20u+r4),4989510u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4989428u;goto out_flags;}goto L4c21f4;}
L4c2250:steps+=10;
r1=LD(u32,4,(156u+r4),4989520u);
r2=LD(u32,4,(160u+r4),4989527u);
r3=(108u+r7+(r3<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4989538u);r4=p;}
r0=(28u+r4);
ST(u32,4,(40u+r4),r1,4989543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989547u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),r2,4989550u);
{u32 t=4983712u,p=r4-4;ST(u32,4,p,4989559u,4989554u);r4=p;pc=t;goto out;}
L4c2277:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989559u);r4=p;}
r3=7358620u;
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4989570u,4989565u);r4=p;pc=t;goto out;}
L4c2282:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c22b0;
L4c2286:steps+=8;
r2=LD(u32,4,(160u+r4),4989574u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(176u+r7),r0,4989585u);
ST(u32,4,(180u+r7),r1,4989591u);
r1=LD(u32,4,(156u+r4),4989597u);
ST(u32,4,(184u+r7),r1,4989604u);
ST(u32,4,(188u+r7),r2,4989610u);
L4c22b0:steps+=6;
{u32 x=LD(u32,4,r4,4989616u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4989617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4989618u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4989619u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4989626u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c22c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4989632u:goto L4c22c0;
case 4989693u:goto L4c22fd;
case 4989726u:goto L4c231e;
case 4989740u:goto L4c232c;
case 4989800u:goto L4c2368;
case 4989804u:goto L4c236c;
case 4989811u:goto L4c2373;
case 4989827u:goto L4c2383;
case 4989835u:goto L4c238b;
case 4989845u:goto L4c2395;
case 4989864u:goto L4c23a8;
case 4989870u:goto L4c23ae;
case 4989872u:goto L4c23b0;
case 4989874u:goto L4c23b2;
case 4989892u:goto L4c23c4;
case 4989896u:goto L4c23c8;
case 4989899u:goto L4c23cb;
case 4989912u:goto L4c23d8;
case 4989962u:goto L4c240a;
case 4989969u:goto L4c2411;
default:goto out_flags;}
L4c22c0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4989632u);r4=p;}
{u32 x=7116121u,p=r4-4;ST(u32,4,p,x,4989634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4989639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989645u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4989652u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4989653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4989654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4989655u);r4=p;}
r0=LD(u32,4,(7721152u),4989656u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989663u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,4989671u);
r7=r1;
r5=(60u+r7);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4989682u);r4=p;}
ST(u32,4,(32u+r4),r5,4989683u);
{u32 t=LD(u32,4,(7229596u),4989687u),p=r4-4;ST(u32,4,p,4989693u,4989687u);r4=p;pc=t;goto out;}
L4c22fd:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(180u+r4),4989693u)))<<0)&255u);
ST(u32,4,(172u+r4),0u,4989700u);
{u32 x=LD(u32,4,(100u+r7),4989711u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(100u+r7);
ST(u8,1,(3324u+r7),((r0>>0)&255u),4989718u);
if(!zf)goto L4c2373;
L4c231e:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4989726u);r4=p;}
r1=(36u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4989732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4989734u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4989740u,4989735u);r4=p;pc=t;goto out;}
L4c232c:steps+=13;
r2=LD(u32,4,(124u+r7),4989740u);
r0=LD(u32,4,(128u+r7),4989743u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4989752u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4989757u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),124u,4989760u);
ST(u32,4,(44u+r4),7u,4989768u);
ST(u32,4,(144u+r4),16384u,4989776u);
ST(u32,4,(52u+r4),r2,4989787u);
ST(u32,4,(48u+r4),r0,4989791u);
{u32 t=4983712u,p=r4-4;ST(u32,4,p,4989800u,4989795u);r4=p;pc=t;goto out;}
L4c2368:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c2373;
L4c236c:steps+=1;
ST(u8,1,(3324u+r7),0u,4989804u);
L4c2373:steps+=4;
r1=LD(u32,4,(3304u+r7),4989811u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(3324u+r7),4989819u)))<<0)&255u);
if(zf)goto L4c238b;
L4c2383:steps+=4;
r2=LD(u32,4,(0u+r1),4989827u);
r0=LD(u32,4,(0u+r2),4989829u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4989831u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4989835u,4989833u);r4=p;pc=t;goto out;}
L4c238b:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,4989835u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4989845u,4989840u);r4=p;pc=t;goto out;}
L4c2395:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4989848u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(172u+r4),1u,4989854u);
if(zf)goto L4c23b0;
L4c23a8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989864u);r4=p;}
{u32 t=5026048u,p=r4-4;ST(u32,4,p,4989870u,4989865u);r4=p;pc=t;goto out;}
L4c23ae:steps+=1;
goto L4c23b2;
L4c23b0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c23b2:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(172u+r4),0u,4989876u);
ST(u32,4,(3304u+r7),r0,4989884u);
if(zf)goto L4c23c8;
L4c23c4:steps+=2;
r1=LD(u32,4,(0u+r6),4989892u);
goto L4c23cb;
L4c23c8:steps+=1;
r1=LD(u32,4,(104u+r7),4989896u);
L4c23cb:steps+=5;
r2=LD(u32,4,(0u+r0),4989899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4989901u);r4=p;}
r1=r0;
r0=LD(u32,4,(196u+r2),4989904u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4989912u,4989910u);r4=p;pc=t;goto out;}
L4c23d8:steps+=12;
r1=LD(u32,4,(3304u+r7),4989912u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(3324u+r7),4989918u)))<<0)&255u);
ST(u8,1,(117u+r1),((r2>>0)&255u),4989924u);
r0=LD(u32,4,(3304u+r7),4989927u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(3324u+r7),4989933u)))<<0)&255u);
ST(u8,1,(118u+r0),((r1>>0)&255u),4989939u);
r1=LD(u32,4,(3304u+r7),4989942u);
r2=LD(u32,4,(0u+r1),4989948u);
r0=LD(u32,4,(128u+r2),4989950u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4989956u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4989958u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4989962u,4989960u);r4=p;pc=t;goto out;}
L4c240a:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4989962u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4989963u),p=r4-4;ST(u32,4,p,4989969u,4989963u);r4=p;pc=t;goto out;}
L4c2411:steps+=9;
r1=LD(u32,4,(164u+r4),4989969u);
ST(u32,4,(0u+X->fs),r1,4989976u);
{u32 x=LD(u32,4,r4,4989983u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4989984u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4989985u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4989986u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4989987u);r4+=4;r3=x;}
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4989994u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c2430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4990000u:goto L4c2430;
case 4990054u:goto L4c2466;
case 4990083u:goto L4c2483;
case 4990090u:goto L4c248a;
default:goto out_flags;}
L4c2430:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990000u);r4=p;}
{u32 x=7097688u,p=r4-4;ST(u32,4,p,x,4990002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4990007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990013u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990017u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990019u);r4=p;}
r0=LD(u32,4,(7721152u),4990020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990027u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4990032u);
r7=r1;
r6=(60u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990043u);r4=p;}
ST(u32,4,(20u+r4),r6,4990044u);
{u32 t=LD(u32,4,(7229596u),4990048u),p=r4-4;ST(u32,4,p,4990054u,4990048u);r4=p;pc=t;goto out;}
L4c2466:steps+=7;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990058u);r4=p;}
{u32 x=r7,y=(3312u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990065u);r4=p;}
r3=(28u+r4);
ST(u32,4,(48u+r4),0u,4990070u);
{u32 t=5223984u,p=r4-4;ST(u32,4,p,4990083u,4990078u);r4=p;pc=t;goto out;}
L4c2483:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990083u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4990084u),p=r4-4;ST(u32,4,p,4990090u,4990084u);r4=p;pc=t;goto out;}
L4c248a:steps+=8;
r1=LD(u32,4,(32u+r4),4990090u);
ST(u32,4,(0u+X->fs),r1,4990094u);
{u32 x=LD(u32,4,r4,4990101u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4990102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4990103u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4990104u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4990108u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c24a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4990112u:goto L4c24a0;
case 4990172u:goto L4c24dc;
case 4990198u:goto L4c24f6;
case 4990213u:goto L4c2505;
case 4990217u:goto L4c2509;
case 4990222u:goto L4c250e;
case 4990232u:goto L4c2518;
case 4990245u:goto L4c2525;
case 4990252u:goto L4c252c;
default:goto out_flags;}
L4c24a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4990112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990118u);r4=p;}
{u32 x=7097640u,p=r4-4;ST(u32,4,p,x,4990120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4990125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990131u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990137u);r4=p;}
r0=LD(u32,4,(7721152u),4990138u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990145u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4990150u);
r6=r1;
r7=(60u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990161u);r4=p;}
ST(u32,4,(20u+r4),r7,4990162u);
{u32 t=LD(u32,4,(7229596u),4990166u),p=r4-4;ST(u32,4,p,4990172u,4990166u);r4=p;pc=t;goto out;}
L4c24dc:steps+=5;
{u32 x=r6,y=(3312u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(20u+r4);
ST(u32,4,(48u+r4),0u,4990185u);
{u32 t=4490848u,p=r4-4;ST(u32,4,p,4990198u,4990193u);r4=p;pc=t;goto out;}
L4c24f6:steps+=5;
r3=LD(u32,4,(20u+r4),4990198u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4990204u);
ST(u32,4,(32u+r4),r0,4990207u);
if(zf)goto L4c2509;
L4c2505:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c250e;
L4c2509:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4990222u,4990217u);r4=p;pc=t;goto out;}
L4c250e:steps+=3;
r0=LD(u32,4,(24u+r4),4990222u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4990226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2525;
L4c2518:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990233u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990239u);r4=p;}
{u32 t=5224208u,p=r4-4;ST(u32,4,p,4990245u,4990240u);r4=p;pc=t;goto out;}
L4c2525:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990245u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4990246u),p=r4-4;ST(u32,4,p,4990252u,4990246u);r4=p;pc=t;goto out;}
L4c252c:steps+=9;
r1=LD(u32,4,(40u+r4),4990252u);
ST(u32,4,(0u+X->fs),r1,4990256u);
{u32 x=LD(u32,4,r4,4990263u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4990264u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4990265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4990266u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4990269u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4990270u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c2550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4990288u:goto L4c2550;
case 4990299u:goto L4c255b;
default:goto out_flags;}
L4c2550:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990288u);r4=p;}
r2=LD(u32,4,(48u+r1),4990289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990292u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4990293u);r4=p;}
{u32 t=5011536u,p=r4-4;ST(u32,4,p,4990299u,4990294u);r4=p;pc=t;goto out;}
L4c255b:steps+=2;
{u32 x=LD(u32,4,r4,4990299u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4990300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c2560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4990304u:goto L4c2560;
case 4990354u:goto L4c2592;
case 4990375u:goto L4c25a7;
case 4990385u:goto L4c25b1;
case 4990393u:goto L4c25b9;
case 4990399u:goto L4c25bf;
case 4990409u:goto L4c25c9;
case 4990417u:goto L4c25d1;
case 4990423u:goto L4c25d7;
case 4990433u:goto L4c25e1;
case 4990441u:goto L4c25e9;
case 4990447u:goto L4c25ef;
case 4990457u:goto L4c25f9;
case 4990465u:goto L4c2601;
case 4990471u:goto L4c2607;
case 4990480u:goto L4c2610;
case 4990486u:goto L4c2616;
case 4990494u:goto L4c261e;
case 4990496u:goto L4c2620;
case 4990504u:goto L4c2628;
case 4990514u:goto L4c2632;
case 4990522u:goto L4c263a;
case 4990528u:goto L4c2640;
case 4990538u:goto L4c264a;
case 4990546u:goto L4c2652;
case 4990559u:goto L4c265f;
case 4990567u:goto L4c2667;
case 4990570u:goto L4c266a;
case 4990577u:goto L4c2671;
case 4990585u:goto L4c2679;
case 4990588u:goto L4c267c;
case 4990595u:goto L4c2683;
case 4990603u:goto L4c268b;
case 4990606u:goto L4c268e;
case 4990613u:goto L4c2695;
case 4990630u:goto L4c26a6;
case 4990641u:goto L4c26b1;
case 4990644u:goto L4c26b4;
case 4990651u:goto L4c26bb;
case 4990659u:goto L4c26c3;
case 4990662u:goto L4c26c6;
case 4990673u:goto L4c26d1;
default:goto out_flags;}
L4c2560:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990304u);r4=p;}
{u32 x=7064712u,p=r4-4;ST(u32,4,p,x,4990306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4990311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990317u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990318u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990319u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4990320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990321u);r4=p;}
r0=LD(u32,4,(7721152u),4990322u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990329u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4990334u);
r0=(60u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990343u);r4=p;}
ST(u32,4,(20u+r4),r0,4990344u);
{u32 t=LD(u32,4,(7229596u),4990348u),p=r4-4;ST(u32,4,p,4990354u,4990348u);r4=p;pc=t;goto out;}
L4c2592:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4990356u);
r0=LD(u32,4,(48u+r6),4990360u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990363u);r4=p;}
ST(u8,1,(3292u+r6),((r3>>0)&255u),4990364u);
{u32 t=5011696u,p=r4-4;ST(u32,4,p,4990375u,4990370u);r4=p;pc=t;goto out;}
L4c25a7:steps+=3;
r1=LD(u32,4,(3372u+r6),4990375u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c25bf;
L4c25b1:steps+=4;
r2=LD(u32,4,(0u+r1),4990385u);
r0=LD(u32,4,(0u+r2),4990387u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4990389u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4990393u,4990391u);r4=p;pc=t;goto out;}
L4c25b9:steps+=1;
ST(u32,4,(3372u+r6),r3,4990393u);
L4c25bf:steps+=3;
r1=LD(u32,4,(3376u+r6),4990399u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c25d7;
L4c25c9:steps+=4;
r2=LD(u32,4,(0u+r1),4990409u);
r0=LD(u32,4,(0u+r2),4990411u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4990413u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4990417u,4990415u);r4=p;pc=t;goto out;}
L4c25d1:steps+=1;
ST(u32,4,(3376u+r6),r3,4990417u);
L4c25d7:steps+=3;
r0=LD(u32,4,(3364u+r6),4990423u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c25ef;
L4c25e1:steps+=4;
r1=LD(u32,4,(0u+r0),4990433u);
r2=LD(u32,4,(8u+r1),4990435u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990438u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990441u,4990439u);r4=p;pc=t;goto out;}
L4c25e9:steps+=1;
ST(u32,4,(3364u+r6),r3,4990441u);
L4c25ef:steps+=3;
r0=LD(u32,4,(3368u+r6),4990447u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2607;
L4c25f9:steps+=4;
r1=LD(u32,4,(0u+r0),4990457u);
r2=LD(u32,4,(8u+r1),4990459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990462u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990465u,4990463u);r4=p;pc=t;goto out;}
L4c2601:steps+=1;
ST(u32,4,(3368u+r6),r3,4990465u);
L4c2607:steps+=3;
r7=(108u+r6);
r5=4u;

L4c2610:steps+=3;
r0=LD(u32,4,(0u+r7),4990480u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2620;
L4c2616:steps+=4;
r1=LD(u32,4,(0u+r0),4990486u);
r2=LD(u32,4,(8u+r1),4990488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990491u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990494u,4990492u);r4=p;pc=t;goto out;}
L4c261e:steps+=1;
ST(u32,4,(0u+r7),r3,4990494u);
L4c2620:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=4990480u;goto out_flags;}goto L4c2610;}
L4c2628:steps+=3;
r1=LD(u32,4,(3304u+r6),4990504u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2640;
L4c2632:steps+=4;
r0=LD(u32,4,(0u+r1),4990514u);
r2=LD(u32,4,(0u+r0),4990516u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4990518u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990522u,4990520u);r4=p;pc=t;goto out;}
L4c263a:steps+=1;
ST(u32,4,(3304u+r6),r3,4990522u);
L4c2640:steps+=3;
r1=LD(u32,4,(3308u+r6),4990528u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2652;
L4c264a:steps+=4;
r0=LD(u32,4,(0u+r1),4990538u);
r2=LD(u32,4,(0u+r0),4990540u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4990542u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990546u,4990544u);r4=p;pc=t;goto out;}
L4c2652:steps+=4;
r0=LD(u32,4,(104u+r6),4990546u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(3308u+r6),r3,4990551u);
if(zf)goto L4c266a;
L4c265f:steps+=4;
r1=LD(u32,4,(0u+r0),4990559u);
r2=LD(u32,4,(8u+r1),4990561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990564u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990567u,4990565u);r4=p;pc=t;goto out;}
L4c2667:steps+=1;
ST(u32,4,(104u+r6),r3,4990567u);
L4c266a:steps+=3;
r0=LD(u32,4,(100u+r6),4990570u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c267c;
L4c2671:steps+=4;
r1=LD(u32,4,(0u+r0),4990577u);
r2=LD(u32,4,(8u+r1),4990579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990582u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990585u,4990583u);r4=p;pc=t;goto out;}
L4c2679:steps+=1;
ST(u32,4,(100u+r6),r3,4990585u);
L4c267c:steps+=3;
r0=LD(u32,4,(96u+r6),4990588u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c268e;
L4c2683:steps+=4;
r1=LD(u32,4,(0u+r0),4990595u);
r2=LD(u32,4,(8u+r1),4990597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990600u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990603u,4990601u);r4=p;pc=t;goto out;}
L4c268b:steps+=1;
ST(u32,4,(96u+r6),r3,4990603u);
L4c268e:steps+=3;
r0=LD(u32,4,(88u+r6),4990606u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c26b4;
L4c2695:steps+=7;
r2=LD(u32,4,(3296u+r6),4990613u);
r1=LD(u32,4,(0u+r0),4990619u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4990621u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4990623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990624u);r4=p;}
r0=LD(u32,4,(80u+r1),4990625u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4990630u,4990628u);r4=p;pc=t;goto out;}
L4c26a6:steps+=5;
r0=LD(u32,4,(88u+r6),4990630u);
r1=LD(u32,4,(0u+r0),4990633u);
r2=LD(u32,4,(8u+r1),4990635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990638u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990641u,4990639u);r4=p;pc=t;goto out;}
L4c26b1:steps+=1;
ST(u32,4,(88u+r6),r3,4990641u);
L4c26b4:steps+=3;
r0=LD(u32,4,(92u+r6),4990644u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c26c6;
L4c26bb:steps+=4;
r1=LD(u32,4,(0u+r0),4990651u);
r2=LD(u32,4,(8u+r1),4990653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990656u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4990659u,4990657u);r4=p;pc=t;goto out;}
L4c26c3:steps+=1;
ST(u32,4,(92u+r6),r3,4990659u);
L4c26c6:steps+=3;
r0=LD(u32,4,(16u+r4),4990662u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990666u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4990667u),p=r4-4;ST(u32,4,p,4990673u,4990667u);r4=p;pc=t;goto out;}
L4c26d1:steps+=8;
r1=LD(u32,4,(20u+r4),4990673u);
ST(u32,4,(0u+X->fs),r1,4990677u);
{u32 x=LD(u32,4,r4,4990684u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4990685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4990686u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4990687u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4990691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c26f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4990704u:goto L4c26f0;
case 4990772u:goto L4c2734;
case 4990792u:goto L4c2748;
case 4990809u:goto L4c2759;
case 4990833u:goto L4c2771;
case 4990842u:goto L4c277a;
case 4990850u:goto L4c2782;
case 4990857u:goto L4c2789;
case 4990881u:goto L4c27a1;
case 4990889u:goto L4c27a9;
case 4990893u:goto L4c27ad;
case 4990902u:goto L4c27b6;
case 4990959u:goto L4c27ef;
case 4991028u:goto L4c2834;
case 4991041u:goto L4c2841;
case 4991052u:goto L4c284c;
case 4991080u:goto L4c2868;
case 4991101u:goto L4c287d;
case 4991142u:goto L4c28a6;
case 4991157u:goto L4c28b5;
case 4991169u:goto L4c28c1;
case 4991177u:goto L4c28c9;
case 4991193u:goto L4c28d9;
case 4991212u:goto L4c28ec;
case 4991250u:goto L4c2912;
case 4991259u:goto L4c291b;
case 4991264u:goto L4c2920;
case 4991270u:goto L4c2926;
case 4991302u:goto L4c2946;
case 4991354u:goto L4c297a;
case 4991396u:goto L4c29a4;
case 4991449u:goto L4c29d9;
case 4991483u:goto L4c29fb;
case 4991520u:goto L4c2a20;
case 4991536u:goto L4c2a30;
case 4991549u:goto L4c2a3d;
case 4991562u:goto L4c2a4a;
case 4991614u:goto L4c2a7e;
case 4991618u:goto L4c2a82;
case 4991634u:goto L4c2a92;
case 4991638u:goto L4c2a96;
case 4991652u:goto L4c2aa4;
case 4991658u:goto L4c2aaa;
case 4991662u:goto L4c2aae;
case 4991669u:goto L4c2ab5;
case 4991673u:goto L4c2ab9;
case 4991679u:goto L4c2abf;
case 4991690u:goto L4c2aca;
case 4991697u:goto L4c2ad1;
case 4991712u:goto L4c2ae0;
case 4991739u:goto L4c2afb;
case 4991751u:goto L4c2b07;
case 4991766u:goto L4c2b16;
case 4991778u:goto L4c2b22;
case 4991796u:goto L4c2b34;
case 4991920u:goto L4c2bb0;
case 4991928u:goto L4c2bb8;
case 4991944u:goto L4c2bc8;
case 4991948u:goto L4c2bcc;
case 4991958u:goto L4c2bd6;
case 4991968u:goto L4c2be0;
case 4992068u:goto L4c2c44;
case 4992080u:goto L4c2c50;
case 4992089u:goto L4c2c59;
case 4992103u:goto L4c2c67;
case 4992140u:goto L4c2c8c;
case 4992178u:goto L4c2cb2;
case 4992180u:goto L4c2cb4;
case 4992191u:goto L4c2cbf;
case 4992207u:goto L4c2ccf;
case 4992220u:goto L4c2cdc;
case 4992229u:goto L4c2ce5;
case 4992267u:goto L4c2d0b;
case 4992271u:goto L4c2d0f;
case 4992286u:goto L4c2d1e;
case 4992298u:goto L4c2d2a;
case 4992308u:goto L4c2d34;
case 4992317u:goto L4c2d3d;
case 4992379u:goto L4c2d7b;
case 4992405u:goto L4c2d95;
case 4992409u:goto L4c2d99;
case 4992413u:goto L4c2d9d;
case 4992439u:goto L4c2db7;
case 4992476u:goto L4c2ddc;
case 4992491u:goto L4c2deb;
case 4992506u:goto L4c2dfa;
case 4992515u:goto L4c2e03;
case 4992553u:goto L4c2e29;
case 4992559u:goto L4c2e2f;
case 4992568u:goto L4c2e38;
case 4992575u:goto L4c2e3f;
case 4992584u:goto L4c2e48;
default:goto out_flags;}
L4c26f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4990704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990710u);r4=p;}
{u32 x=7116059u,p=r4-4;ST(u32,4,p,x,4990712u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4990717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990723u);r4=p;}
{u32 x=r4,y=(352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990732u);r4=p;}
r0=LD(u32,4,(7721152u),4990733u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990740u);r4=p;}
r0=(368u+r4);
ST(u32,4,(0u+X->fs),r0,4990748u);
r3=r1;
r7=r2;
r6=(60u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990761u);r4=p;}
ST(u32,4,(64u+r4),r6,4990762u);
{u32 t=LD(u32,4,(7229596u),4990766u),p=r4-4;ST(u32,4,p,4990772u,4990766u);r4=p;pc=t;goto out;}
L4c2734:steps+=3;
ST(u32,4,(376u+r4),0u,4990772u);
{u32 x=LD(u8,1,(3292u+r7),4990783u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2782;
L4c2748:steps+=5;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4990792u);r4=p;}
r0=(152u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4990801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990803u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4990809u,4990804u);r4=p;pc=t;goto out;}
L4c2759:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),4990812u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),100u,4990816u);
ST(u8,1,(84u+r7),1u,4990827u);
if(zf)goto L4c27a9;
L4c2771:steps+=2;
{u32 x=LD(u32,4,(7741224u),4990833u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c27a1;
L4c277a:steps+=2;
ST(u8,1,(84u+r7),0u,4990842u);
ST(u8,1,(56u+r7),0u,4990846u);
L4c2782:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990850u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4990851u),p=r4-4;ST(u32,4,p,4990857u,4990851u);r4=p;pc=t;goto out;}
L4c2789:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(368u+r4),4990859u);
ST(u32,4,(0u+X->fs),r1,4990866u);
{u32 x=LD(u32,4,r4,4990873u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4990874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4990875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4990876u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4990879u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4990880u);r4+=4;goto out;}
L4c27a1:steps+=2;
r6=LD(u32,4,(48u+r7),4990881u);
{u32 t=5015344u,p=r4-4;ST(u32,4,p,4990889u,4990884u);r4=p;pc=t;goto out;}
L4c27a9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c27ef;
L4c27ad:steps+=2;
{u32 x=LD(u8,1,(156u+r7),4990893u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c27ef;
L4c27b6:steps+=18;
r1=LD(u32,4,(4u+r3),4990902u);
r6=LD(u32,4,(12u+r3),4990905u);
r0=LD(u32,4,(0u+r3),4990908u);
r2=LD(u32,4,(8u+r3),4990910u);
ST(u32,4,(52u+r4),r6,4990913u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r1,4990923u);
r1=LD(u32,4,(52u+r4),4990927u);
ST(u32,4,(16u+r4),r0,4990931u);
ST(u32,4,(24u+r4),r2,4990935u);
ST(u32,4,(28u+r4),r6,4990939u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r0,4990945u);
ST(u32,4,(40u+r4),r3,4990949u);
ST(u32,4,(44u+r4),r2,4990953u);
goto L4c2834;
L4c27ef:steps+=17;
r2=LD(u32,4,(176u+r7),4990959u);
r0=LD(u32,4,(184u+r7),4990965u);
r3=LD(u32,4,(180u+r7),4990971u);
r1=LD(u32,4,(188u+r7),4990977u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r2,4990987u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r0,4990993u);
r0=LD(u32,4,(124u+r7),4990997u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r1,4991002u);
r1=LD(u32,4,(128u+r7),4991006u);
ST(u32,4,(20u+r4),r3,4991012u);
ST(u32,4,(36u+r4),r2,4991016u);
ST(u32,4,(40u+r4),r6,4991020u);
ST(u32,4,(44u+r4),r0,4991024u);
L4c2834:steps+=3;
{u32 x=LD(u8,1,(156u+r7),4991028u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,4991035u);
if(zf)goto L4c284c;
L4c2841:steps+=1;
ST(u32,4,(152u+r4),1u,4991041u);
L4c284c:steps+=8;
r0=LD(u32,4,(3296u+r7),4991052u);
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991062u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991065u);r4=p;}
ST(u32,4,(92u+r4),r3,4991066u);
ST(u32,4,(96u+r4),r3,4991070u);
{u32 t=LD(u32,4,(7230304u),4991074u),p=r4-4;ST(u32,4,p,4991080u,4991074u);r4=p;pc=t;goto out;}
L4c2868:steps+=7;
r1=LD(u32,4,(88u+r4),4991080u);
r2=LD(u32,4,(84u+r4),4991084u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991089u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991094u);r4=p;}
{u32 t=LD(u32,4,(7230288u),4991095u),p=r4-4;ST(u32,4,p,4991101u,4991095u);r4=p;pc=t;goto out;}
L4c287d:steps+=12;
r0=LD(u32,4,(104u+r7),4991101u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991104u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4991105u);r4=p;}
r2=(260u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991114u);r4=p;}
ST(u32,4,(264u+r4),r3,4991115u);
ST(u32,4,(264u+r4),108u,4991122u);
r1=LD(u32,4,(0u+r0),4991133u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991136u);r4=p;}
r0=LD(u32,4,(100u+r1),4991137u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4991142u,4991140u);r4=p;pc=t;goto out;}
L4c28a6:steps+=6;
r0=LD(u32,4,(104u+r7),4991142u);
r1=LD(u32,4,(0u+r0),4991145u);
r2=LD(u32,4,(128u+r1),4991147u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991154u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4991157u,4991155u);r4=p;pc=t;goto out;}
L4c28b5:steps+=2;
{u32 x=LD(u8,1,(3300u+r7),4991157u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2cbf;
L4c28c1:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4991169u);r4=p;}
{u32 t=LD(u32,4,(7230276u),4991171u),p=r4-4;ST(u32,4,p,4991177u,4991171u);r4=p;pc=t;goto out;}
L4c28c9:steps+=3;
{u32 x=LD(u8,1,(3324u+r7),4991177u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,4991183u);
if(!zf)goto L4c2c44;
L4c28d9:steps+=5;
{u32 x=LD(u32,4,(108u+r7),4991193u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r7),4991196u);
ST(u32,4,(32u+r4),r0,4991199u);
r0=(108u+r7);
if(zf)goto L4c29fb;
L4c28ec:steps+=10;
r1=LD(u32,4,(16u+r4),4991212u);
r2=LD(u32,4,(20u+r4),4991216u);
ST(u32,4,(64u+r4),r1,4991220u);
r1=LD(u32,4,(24u+r4),4991224u);
ST(u32,4,(68u+r4),r2,4991228u);
r2=LD(u32,4,(28u+r4),4991232u);
r6=r0;
r0=LD(u32,4,(44u+r4),4991238u);
ST(u32,4,(72u+r4),r1,4991242u);
ST(u32,4,(76u+r4),r2,4991246u);
L4c2912:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4991250u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c29d9;
L4c291b:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2946;
L4c2920:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4991264u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2946;
L4c2926:steps+=13;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),4991275u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4991288u);
ST(u32,4,(24u+r4),r1,4991292u);
ST(u32,4,(28u+r4),r0,4991296u);
goto L4c297a;
L4c2946:steps+=11;
r1=LD(u32,4,(176u+r7),4991302u);
r0=LD(u32,4,(184u+r7),4991308u);
r2=LD(u32,4,(180u+r7),4991314u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(188u+r7),4991322u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(176u+r7),4991330u);
ST(u32,4,(16u+r4),r2,4991336u);
r2=LD(u32,4,(180u+r7),4991340u);
ST(u32,4,(24u+r4),r0,4991346u);
ST(u32,4,(28u+r4),r1,4991350u);
L4c297a:steps+=15;
r0=LD(u32,4,(0u+r6),4991354u);
ST(u32,4,(20u+r4),r2,4991356u);
r1=LD(u32,4,(0u+r0),4991360u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991369u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4991370u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991379u);r4=p;}
r2=LD(u32,4,(44u+r4),4991380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991384u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991390u);r4=p;}
r0=LD(u32,4,(20u+r1),4991391u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4991396u,4991394u);r4=p;pc=t;goto out;}
L4c29a4:steps+=14;
r1=LD(u32,4,(0u+r6),4991396u);
r0=LD(u32,4,(20u+r4),4991398u);
r2=LD(u32,4,(16u+r4),4991402u);
ST(u32,4,(32u+r4),r1,4991406u);
r1=LD(u32,4,(28u+r4),4991410u);
ST(u32,4,(40u+r4),r0,4991414u);
r0=LD(u32,4,(24u+r4),4991418u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,4991431u);
ST(u32,4,(44u+r4),r0,4991435u);
ST(u32,4,(48u+r4),r1,4991439u);
if((sf^of)){if(steps>=X->end){pc=4991250u;goto out_flags;}goto L4c2912;}
L4c29d9:steps+=9;
r2=LD(u32,4,(64u+r4),4991449u);
r0=LD(u32,4,(68u+r4),4991453u);
r1=LD(u32,4,(72u+r4),4991457u);
ST(u32,4,(16u+r4),r2,4991461u);
r2=LD(u32,4,(76u+r4),4991465u);
ST(u32,4,(20u+r4),r0,4991469u);
ST(u32,4,(24u+r4),r1,4991473u);
ST(u32,4,(28u+r4),r2,4991477u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c29fb:steps+=9;
r2=LD(u32,4,(32u+r4),4991483u);
r0=LD(u32,4,(3340u+r7),4991487u);
r1=LD(u32,4,(3344u+r7),4991493u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991499u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991500u);r4=p;}
r6=r7;
ST(u32,4,(3348u+r7),r0,4991503u);
ST(u32,4,(3352u+r7),r1,4991509u);
{u32 t=4992896u,p=r4-4;ST(u32,4,p,4991520u,4991515u);r4=p;pc=t;goto out;}
L4c2a20:steps+=3;
r0=LD(u32,4,(44u+r7),4991520u);
{u32 x=LD(u8,1,(1480u+r0),4991523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2ae0;
L4c2a30:steps+=2;
{u32 x=LD(u8,1,(1481u+r0),4991536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2ae0;
L4c2a3d:steps+=2;
{u32 x=LD(u32,4,(204u+r7),4991549u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c2ad1;
L4c2a4a:steps+=14;
r0=LD(u32,4,(196u+r0),4991562u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(20u+r4),4991573u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(0u+r0+(r6<<0));
ST(u32,4,(52u+r4),r1,4991582u);
r1=LD(u32,4,(128u+r7),4991586u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r1,4991594u);
ST(u32,4,(56u+r4),2147483647u,4991598u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=LD(u32,4,(7229568u),4991608u),p=r4-4;ST(u32,4,p,4991614u,4991608u);r4=p;pc=t;goto out;}
L4c2a7e:steps+=1;
ST(u32,4,(80u+r4),r0,4991614u);
L4c2a82:steps+=7;
r0=LD(u32,4,(88u+r7),4991618u);
r2=LD(u32,4,(0u+r0),4991621u);
r2=LD(u32,4,(64u+r2),4991623u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991631u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4991634u,4991632u);r4=p;pc=t;goto out;}
L4c2a92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2aae;
L4c2a96:steps+=5;
r1=LD(u32,4,(52u+r4),4991638u);
r0=LD(u32,4,(56u+r4),4991642u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c2ab5;
L4c2aa4:steps+=2;
{u32 x=r0,y=(LD(u32,4,(112u+r4),4991652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c2ab5;
L4c2aaa:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4c2ab9;
L4c2aae:steps+=2;
{u32 x=r0,y=(2289435161u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2aca;
L4c2ab5:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2b34;
L4c2ab9:steps+=1;
{u32 t=LD(u32,4,(7229568u),4991673u),p=r4-4;ST(u32,4,p,4991679u,4991673u);r4=p;pc=t;goto out;}
L4c2abf:steps+=3;
{u32 x=r0,y=(LD(u32,4,(80u+r4),4991679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4991618u;goto out_flags;}goto L4c2a82;}
L4c2aca:steps+=1;
{u32 x=LD(u32,4,(204u+r7),4991690u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r7),z,4991690u);}
L4c2ad1:steps+=7;
r0=LD(u32,4,(88u+r7),4991697u);
r1=LD(u32,4,(0u+r0),4991700u);
r2=LD(u32,4,(88u+r1),4991702u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4991705u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4991707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991709u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4991712u,4991710u);r4=p;pc=t;goto out;}
L4c2ae0:steps+=8;
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991719u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4991720u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991729u);r4=p;}
r2=LD(u32,4,(44u+r4),4991730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991734u);r4=p;}
r2=(32u+r4);
L4c2afb:steps+=6;
r0=LD(u32,4,(96u+r7),4991739u);
r1=LD(u32,4,(0u+r0),4991742u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991745u);r4=p;}
r0=LD(u32,4,(20u+r1),4991746u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4991751u,4991749u);r4=p;pc=t;goto out;}
L4c2b07:steps+=3;
{u32 x=LD(u8,1,(3360u+r7),4991751u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L4c2cb4;
L4c2b16:steps+=4;
r1=LD(u32,4,(32u+r4),4991766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991770u);r4=p;}
r6=r7;
{u32 t=4992608u,p=r4-4;ST(u32,4,p,4991778u,4991773u);r4=p;pc=t;goto out;}
L4c2b22:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991778u);r4=p;}
ST(u8,1,(3360u+r7),1u,4991779u);
r3=7359068u;
goto L4c2e2f;
L4c2b34:steps+=30;
r2=LD(u32,4,(16u+r4),4991796u);
r0=LD(u32,4,(20u+r4),4991800u);
r1=LD(u32,4,(24u+r4),4991804u);
r3=LD(u32,4,(32u+r4),4991808u);
ST(u32,4,(132u+r4),r2,4991812u);
r2=LD(u32,4,(52u+r4),4991819u);
ST(u32,4,(144u+r4),r2,4991823u);
r2=LD(u32,4,(44u+r4),4991830u);
ST(u32,4,(72u+r4),r2,4991834u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991845u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4991846u);r4=p;}
ST(u32,4,(144u+r4),r0,4991851u);
r0=LD(u32,4,(44u+r4),4991858u);
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991866u);r4=p;}
ST(u32,4,(152u+r4),r1,4991867u);
r1=LD(u32,4,(52u+r4),4991874u);
ST(u32,4,(76u+r4),r0,4991878u);
r0=LD(u32,4,(96u+r7),4991882u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991885u);r4=p;}
r2=(148u+r4);
ST(u32,4,(204u+r7),0u,4991893u);
ST(u32,4,(84u+r4),r1,4991903u);
ST(u32,4,(92u+r4),r6,4991907u);
r1=LD(u32,4,(0u+r0),4991911u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991914u);r4=p;}
r0=LD(u32,4,(20u+r1),4991915u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4991920u,4991918u);r4=p;pc=t;goto out;}
L4c2bb0:steps+=2;
r1=LD(u32,4,(56u+r4),4991920u);
ST(u32,4,(80u+r4),r1,4991924u);
L4c2bb8:steps+=7;
r0=LD(u32,4,(88u+r7),4991928u);
r2=LD(u32,4,(0u+r0),4991931u);
r2=LD(u32,4,(64u+r2),4991933u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991941u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4991944u,4991942u);r4=p;pc=t;goto out;}
L4c2bc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4991928u;goto out_flags;}goto L4c2bb8;}
L4c2bcc:steps+=3;
r0=LD(u32,4,(56u+r4),4991948u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),4991952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2be0;
L4c2bd6:steps+=4;
r1=LD(u32,4,(108u+r4),4991958u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4991928u;goto out_flags;}goto L4c2bb8;}
L4c2be0:steps+=23;
r2=LD(u32,4,(16u+r4),4991968u);
r0=LD(u32,4,(52u+r4),4991972u);
r1=LD(u32,4,(24u+r4),4991976u);
ST(u32,4,(92u+r4),r2,4991980u);
r2=LD(u32,4,(28u+r4),4991984u);
ST(u32,4,(104u+r4),r2,4991988u);
r2=LD(u32,4,(48u+r4),4991992u);
ST(u32,4,(128u+r4),r2,4991996u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992010u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4992011u);r4=p;}
r2=(124u+r4);
ST(u32,4,(104u+r4),r0,4992020u);
r0=LD(u32,4,(44u+r4),4992024u);
ST(u32,4,(108u+r4),r1,4992028u);
r1=LD(u32,4,(52u+r4),4992032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992036u);r4=p;}
ST(u32,4,(128u+r4),r0,4992037u);
ST(u32,4,(132u+r4),r6,4992044u);
ST(u32,4,(136u+r4),r1,4992051u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4992058u);r4=p;}
r2=(108u+r4);
{if(steps>=X->end){pc=4991739u;goto out_flags;}goto L4c2afb;}
L4c2c44:steps+=3;
r0=LD(u32,4,(44u+r7),4992068u);
{u32 x=LD(u8,1,(1480u+r0),4992071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2c67;
L4c2c50:steps+=2;
{u32 x=LD(u8,1,(1481u+r0),4992080u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2c67;
L4c2c59:steps+=7;
r0=LD(u32,4,(88u+r7),4992089u);
r2=LD(u32,4,(0u+r0),4992092u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4992094u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4992095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992097u);r4=p;}
r0=LD(u32,4,(88u+r2),4992098u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4992103u,4992101u);r4=p;pc=t;goto out;}
L4c2c67:steps+=9;
r0=LD(u32,4,(100u+r7),4992103u);
r1=LD(u32,4,(3340u+r7),4992106u);
r2=LD(u32,4,(3344u+r7),4992112u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4992118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992120u);r4=p;}
r6=r7;
ST(u32,4,(3348u+r7),r1,4992123u);
ST(u32,4,(3352u+r7),r2,4992129u);
{u32 t=4992896u,p=r4-4;ST(u32,4,p,4992140u,4992135u);r4=p;pc=t;goto out;}
L4c2c8c:steps+=14;
r0=LD(u32,4,(96u+r7),4992140u);
r1=LD(u32,4,(0u+r0),4992143u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992152u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4992153u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992162u);r4=p;}
r2=LD(u32,4,(100u+r7),4992163u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992166u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992171u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992172u);r4=p;}
r0=LD(u32,4,(20u+r1),4992173u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4992178u,4992176u);r4=p;pc=t;goto out;}
L4c2cb2:steps+=1;
r3=r0;
L4c2cb4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4992180u);r4=p;}
r3=7359068u;
goto L4c2e2f;
L4c2cbf:steps+=3;
r0=LD(u32,4,(44u+r7),4992191u);
{u32 x=LD(u8,1,(872u+r0),4992194u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2e03;
L4c2ccf:steps+=2;
{u32 x=LD(u8,1,(873u+r0),4992207u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2e03;
L4c2cdc:steps+=2;
{u32 x=LD(u8,1,(3324u+r7),4992220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2d2a;
L4c2ce5:steps+=14;
r0=LD(u32,4,(100u+r7),4992229u);
r2=LD(u32,4,(0u+r0),4992232u);
r2=LD(u32,4,(20u+r2),4992234u);
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992244u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4992245u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992254u);r4=p;}
r1=LD(u32,4,(104u+r7),4992255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992258u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992264u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4992267u,4992265u);r4=p;pc=t;goto out;}
L4c2d0b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c2d2a;
L4c2d0f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992271u);r4=p;}
r3=7359084u;
ST(u8,1,(84u+r7),0u,4992277u);
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4992286u,4992281u);r4=p;pc=t;goto out;}
L4c2d1e:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4992288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992292u);r4=p;}
goto L4c2e3f;
L4c2d2a:steps+=2;
{u32 x=LD(u8,1,(56u+r7),4992298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2db7;
L4c2d34:steps+=2;
{u32 x=LD(u8,1,(156u+r7),4992308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2db7;
L4c2d3d:steps+=15;
r2=LD(u32,4,(16u+r4),4992317u);
r0=LD(u32,4,(160u+r7),4992321u);
r1=LD(u32,4,(164u+r7),4992327u);
ST(u32,4,(92u+r4),r3,4992333u);
ST(u32,4,(96u+r4),r3,4992337u);
r3=LD(u32,4,(24u+r4),4992341u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r2,4992349u);
ST(u32,4,(104u+r4),r1,4992353u);
ST(u32,4,(64u+r4),r3,4992357u);
ST(u32,4,(68u+r4),0u,4992361u);
ST(u32,4,(72u+r4),r0,4992369u);
ST(u32,4,(76u+r4),r1,4992373u);
if(((sf^of)|zf))goto L4c2d99;
L4c2d7b:steps+=7;
r1=LD(u32,4,(3308u+r7),4992379u);
r2=LD(u32,4,(0u+r1),4992385u);
r2=LD(u32,4,(148u+r2),4992387u);
{u32 x=7894496u,p=r4-4;ST(u32,4,p,x,4992393u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992402u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4992405u,4992403u);r4=p;pc=t;goto out;}
L4c2d95:steps+=1;
r0=LD(u32,4,(72u+r4),4992405u);
L4c2d99:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c2db7;
L4c2d9d:steps+=7;
r1=LD(u32,4,(3308u+r7),4992413u);
r0=LD(u32,4,(0u+r1),4992419u);
r0=LD(u32,4,(148u+r0),4992421u);
{u32 x=7894496u,p=r4-4;ST(u32,4,p,x,4992427u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992436u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4992439u,4992437u);r4=p;pc=t;goto out;}
L4c2db7:steps+=9;
r0=LD(u32,4,(100u+r7),4992439u);
r1=LD(u32,4,(3340u+r7),4992442u);
r2=LD(u32,4,(3344u+r7),4992448u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4992454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992456u);r4=p;}
r6=r7;
ST(u32,4,(3348u+r7),r1,4992459u);
ST(u32,4,(3352u+r7),r2,4992465u);
{u32 t=4992896u,p=r4-4;ST(u32,4,p,4992476u,4992471u);r4=p;pc=t;goto out;}
L4c2ddc:steps+=7;
r0=LD(u32,4,(96u+r7),4992476u);
r1=LD(u32,4,(0u+r0),4992479u);
r2=LD(u32,4,(44u+r1),4992481u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4992484u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4992486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992488u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4992491u,4992489u);r4=p;pc=t;goto out;}
L4c2deb:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992491u);r4=p;}
r3=7359112u;
ST(u8,1,(84u+r7),0u,4992497u);
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4992506u,4992501u);r4=p;pc=t;goto out;}
L4c2dfa:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4992508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992512u);r4=p;}
goto L4c2e3f;
L4c2e03:steps+=14;
r0=LD(u32,4,(96u+r7),4992515u);
r1=LD(u32,4,(0u+r0),4992518u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992527u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4992528u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992537u);r4=p;}
r2=LD(u32,4,(104u+r7),4992538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992541u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992547u);r4=p;}
r0=LD(u32,4,(20u+r1),4992548u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4992553u,4992551u);r4=p;pc=t;goto out;}
L4c2e29:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992553u);r4=p;}
r3=7359140u;
L4c2e2f:steps+=2;
ST(u8,1,(84u+r7),0u,4992559u);
{u32 t=4983488u,p=r4-4;ST(u32,4,p,4992568u,4992563u);r4=p;pc=t;goto out;}
L4c2e38:steps+=3;
r1=LD(u32,4,(60u+r4),4992568u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992574u);r4=p;}
L4c2e3f:steps+=2;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=LD(u32,4,(7229628u),4992578u),p=r4-4;ST(u32,4,p,4992584u,4992578u);r4=p;pc=t;goto out;}
L4c2e48:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(368u+r4),4992586u);
ST(u32,4,(0u+X->fs),r1,4992593u);
{u32 x=LD(u32,4,r4,4992600u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4992601u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4992602u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4992603u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4992606u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4992607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
