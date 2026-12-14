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
u32 a1_f46b2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4633248u:goto L46b2a0;
case 4633320u:goto L46b2e8;
case 4633342u:goto L46b2fe;
case 4633365u:goto L46b315;
case 4633423u:goto L46b34f;
default:goto out_flags;}
L46b2a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4633248u);r4=p;}
{u32 x=7835416u,p=r4-4;ST(u32,4,p,x,4633250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4633255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633261u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4633265u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633272u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4633277u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4633283u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4633285u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4633294u);
ST(u32,4,(32u+r4),0u,4633302u);
ST(u8,1,(16u+r4),0u,4633310u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4633320u,4633315u);r4=p;pc=t;goto out;}
L46b2e8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633324u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4633329u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4633342u,4633337u);r4=p;pc=t;goto out;}
L46b2fe:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4633342u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4633351u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4633352u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4633365u,4633360u);r4=p;pc=t;goto out;}
L46b315:steps+=1;
X->fpc=4633365u;X->fault=2;goto fault;
L46b34f:steps+=1;
{pc=4650672u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4633440u:goto L46b360;
default:goto out_flags;}
L46b360:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,4633445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4633456u:goto L46b370;
case 4633471u:goto L46b37f;
default:goto out_flags;}
L46b370:steps+=5;
r0=LD(u32,4,(4u+r4),4633456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633460u);r4=p;}
r0=LD(u32,4,(8u+r4),4633461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4633465u);r4=p;}
{u32 t=4658560u,p=r4-4;ST(u32,4,p,4633471u,4633466u);r4=p;pc=t;goto out;}
L46b37f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4633474u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4633488u:goto L46b390;
case 4633550u:goto L46b3ce;
case 4633564u:goto L46b3dc;
case 4633568u:goto L46b3e0;
case 4633576u:goto L46b3e8;
case 4633580u:goto L46b3ec;
case 4633584u:goto L46b3f0;
case 4633592u:goto L46b3f8;
case 4633604u:goto L46b404;
case 4633609u:goto L46b409;
case 4633613u:goto L46b40d;
case 4633617u:goto L46b411;
case 4633625u:goto L46b419;
case 4633636u:goto L46b424;
case 4633651u:goto L46b433;
case 4633655u:goto L46b437;
case 4633657u:goto L46b439;
case 4633661u:goto L46b43d;
case 4633665u:goto L46b441;
case 4633673u:goto L46b449;
case 4633680u:goto L46b450;
case 4633684u:goto L46b454;
case 4633688u:goto L46b458;
case 4633696u:goto L46b460;
case 4633699u:goto L46b463;
case 4633703u:goto L46b467;
case 4633710u:goto L46b46e;
case 4633718u:goto L46b476;
case 4633725u:goto L46b47d;
case 4633728u:goto L46b480;
case 4633760u:goto L46b4a0;
case 4633794u:goto L46b4c2;
case 4633828u:goto L46b4e4;
case 4633838u:goto L46b4ee;
case 4633842u:goto L46b4f2;
case 4633850u:goto L46b4fa;
case 4633857u:goto L46b501;
case 4633870u:goto L46b50e;
case 4633879u:goto L46b517;
case 4633882u:goto L46b51a;
case 4633909u:goto L46b535;
case 4633921u:goto L46b541;
case 4633927u:goto L46b547;
case 4633939u:goto L46b553;
case 4633958u:goto L46b566;
case 4633967u:goto L46b56f;
case 4633997u:goto L46b58d;
case 4634020u:goto L46b5a4;
case 4634041u:goto L46b5b9;
case 4634050u:goto L46b5c2;
case 4634064u:goto L46b5d0;
case 4634077u:goto L46b5dd;
case 4634083u:goto L46b5e3;
case 4634091u:goto L46b5eb;
case 4634094u:goto L46b5ee;
case 4634104u:goto L46b5f8;
case 4634113u:goto L46b601;
case 4634116u:goto L46b604;
case 4634139u:goto L46b61b;
case 4634148u:goto L46b624;
case 4634151u:goto L46b627;
case 4634175u:goto L46b63f;
default:goto out_flags;}
L46b390:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4633488u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4633491u);r4=p;}
{u32 x=7835368u,p=r4-4;ST(u32,4,p,x,4633493u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4633498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633504u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4633508u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4633515u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4633518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4633519u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4633520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633521u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4633525u);
ST(u32,4,(4294967280u+r5),r4,4633531u);
r0=(4294967208u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633541u);r4=p;}
ST(u32,4,(4294967204u+r5),r3,4633542u);
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4633550u,4633545u);r4=p;pc=t;goto out;}
L46b3ce:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4633550u);
r0=LD(u32,4,(4u+r3),4633557u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b3e0;
L46b3dc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46b3e8;
L46b3e0:steps+=3;
r6=LD(u32,4,(12u+r3),4633568u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L46b3e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b3f0;
L46b3ec:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46b3f8;
L46b3f0:steps+=3;
r1=LD(u32,4,(8u+r3),4633584u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46b3f8:steps+=4;
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b409;
L46b404:steps+=1;
{u32 t=4634192u,p=r4-4;ST(u32,4,p,4633609u,4633604u);r4=p;pc=t;goto out;}
L46b409:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b411;
L46b40d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46b419;
L46b411:steps+=3;
r1=LD(u32,4,(8u+r3),4633617u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46b419:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b553;
L46b424:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b437;
L46b433:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46b439;
L46b437:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46b439:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b441;
L46b43d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46b449;
L46b441:steps+=3;
r1=LD(u32,4,(8u+r3),4633665u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46b449:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b463;
L46b450:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b458;
L46b454:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46b460;
L46b458:steps+=3;
r1=LD(u32,4,(8u+r3),4633688u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46b460:steps+=1;
r6=(1u+r1);
L46b463:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46b476;
L46b467:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633703u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4633710u,4633705u);r4=p;pc=t;goto out;}
L46b46e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967200u+r5),r0,4633713u);
goto L46b480;
L46b476:steps+=2;
r1=r6;
{u32 t=4650912u,p=r4-4;ST(u32,4,p,4633725u,4633720u);r4=p;pc=t;goto out;}
L46b47d:steps+=1;
ST(u32,4,(4294967200u+r5),r0,4633725u);
L46b480:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4633728u);
r1=LD(u32,4,(4u+r3),4633732u);
ST(u8,1,(4294967204u+r5),0u,4633735u);
r2=LD(u32,4,(4294967204u+r5),4633739u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4633742u);r4=p;}
r2=LD(u32,4,(4294967204u+r5),4633743u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4633746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633747u);r4=p;}
ST(u32,4,(4294967196u+r5),r0,4633748u);
r0=LD(u32,4,(12u+r5),4633751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633754u);r4=p;}
{u32 t=4679072u,p=r4-4;ST(u32,4,p,4633760u,4633755u);r4=p;pc=t;goto out;}
L46b4a0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4633763u);
r1=LD(u32,4,(4294967204u+r5),4633767u);
r2=LD(u32,4,(4294967204u+r5),4633770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4633773u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4633776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4633777u);r4=p;}
r1=(4294967208u+r5);
r2=1u;
ST(u32,4,(4294967196u+r5),r7,4633786u);
{u32 t=4655824u,p=r4-4;ST(u32,4,p,4633794u,4633789u);r4=p;pc=t;goto out;}
L46b4c2:steps+=13;
r0=LD(u32,4,(8u+r3),4633794u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4633800u);
r1=LD(u32,4,(4294967204u+r5),4633804u);
r2=LD(u32,4,(4294967204u+r5),4633807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4633810u);r4=p;}
r1=LD(u32,4,(12u+r5),4633811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4633814u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4633818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633819u);r4=p;}
ST(u32,4,(4294967196u+r5),r7,4633820u);
{u32 t=4679072u,p=r4-4;ST(u32,4,p,4633828u,4633823u);r4=p;pc=t;goto out;}
L46b4e4:steps+=4;
r0=LD(u32,4,(4u+r3),4633828u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b4f2;
L46b4ee:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L46b4fa;
L46b4f2:steps+=3;
r7=LD(u32,4,(8u+r3),4633842u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L46b4fa:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b51a;
L46b501:steps+=5;
r1=LD(u32,4,(4294967204u+r5),4633857u);
r2=LD(u32,4,(8u+r3),4633860u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4633863u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4633864u);r4=p;}
{u32 t=4658560u,p=r4-4;ST(u32,4,p,4633870u,4633865u);r4=p;pc=t;goto out;}
L46b50e:steps+=3;
r0=LD(u32,4,(4u+r3),4633870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633873u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4633879u,4633874u);r4=p;pc=t;goto out;}
L46b517:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46b51a:steps+=9;
r0=LD(u32,4,(4294967200u+r5),4633882u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4633895u);
ST(u32,4,(8u+r3),r7,4633898u);
ST(u32,4,(4u+r3),r0,4633901u);
goto L46b5ee;
L46b535:steps+=4;
r6=LD(u32,4,(4294967200u+r5),4633909u);
r1=LD(u32,4,(4294967196u+r5),4633912u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4633915u);r4=p;}
{u32 t=4633456u,p=r4-4;ST(u32,4,p,4633921u,4633916u);r4=p;pc=t;goto out;}
L46b541:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4633921u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4633927u,4633922u);r4=p;pc=t;goto out;}
L46b547:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633930u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633932u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4633939u,4633934u);r4=p;pc=t;goto out;}
L46b553:steps+=8;
r7=LD(u32,4,(8u+r3),4633939u);
r6=LD(u32,4,(12u+r5),4633942u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4633955u);r4=p;}
if(!cf)goto L46b5c2;
L46b566:steps+=3;
r2=(64u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4633961u);r4=p;}
{u32 t=4650784u,p=r4-4;ST(u32,4,p,4633967u,4633962u);r4=p;pc=t;goto out;}
L46b56f:steps+=10;
ST(u8,1,(4294967292u+r5),3u,4633967u);
r7=LD(u32,4,(8u+r3),4633971u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967208u+r5);
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4633989u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4622656u,p=r4-4;ST(u32,4,p,4633997u,4633992u);r4=p;pc=t;goto out;}
L46b58d:steps+=7;
r0=LD(u32,4,(12u+r5),4633997u);
ST(u32,4,(4294967292u+r5),0u,4634000u);
{u32 x=LD(u32,4,(8u+r3),4634007u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4634007u);}
r3=LD(u32,4,(8u+r3),4634011u);
{u32 x=r3,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4634017u);r4=p;}
goto L46b5e3;
L46b5a4:steps+=7;
r1=LD(u32,4,(4294967204u+r5),4634020u);
r2=LD(u32,4,(12u+r5),4634023u);
r1=LD(u32,4,(8u+r1),4634026u);
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4634035u);r4=p;}
{u32 t=4633456u,p=r4-4;ST(u32,4,p,4634041u,4634036u);r4=p;pc=t;goto out;}
L46b5b9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4634041u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4634043u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4634050u,4634045u);r4=p;pc=t;goto out;}
L46b5c2:steps+=5;
r0=(4294967232u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634053u);r4=p;}
r2=r7;
ST(u32,4,(4294967204u+r5),r0,4634056u);
{u32 t=4650784u,p=r4-4;ST(u32,4,p,4634064u,4634059u);r4=p;pc=t;goto out;}
L46b5d0:steps+=4;
ST(u32,4,(8u+r3),r0,4634064u);
r0=LD(u32,4,(4294967204u+r5),4634067u);
r1=r6;
{u32 t=4650848u,p=r4-4;ST(u32,4,p,4634077u,4634072u);r4=p;pc=t;goto out;}
L46b5dd:steps+=3;
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634080u);r4=p;}
r0=r6;
L46b5e3:steps+=2;
r7=(4294967208u+r5);
{u32 t=4658720u,p=r4-4;ST(u32,4,p,4634091u,4634086u);r4=p;pc=t;goto out;}
L46b5eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46b5ee:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967260u+r5),4634099u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46b604;
L46b5f8:steps+=3;
r1=LD(u32,4,(4294967240u+r5),4634104u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4634107u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4634113u,4634108u);r4=p;pc=t;goto out;}
L46b601:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46b604:steps+=5;
{u32 x=LD(u32,4,(4294967232u+r5),4634116u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),15u,4634119u);
ST(u32,4,(4294967256u+r5),0u,4634126u);
ST(u8,1,(4294967240u+r5),0u,4634133u);
if(cf)goto L46b627;
L46b61b:steps+=3;
r2=LD(u32,4,(4294967212u+r5),4634139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4634142u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4634148u,4634143u);r4=p;pc=t;goto out;}
L46b624:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46b627:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4634151u);
ST(u32,4,(0u+X->fs),r1,4634154u);
{u32 x=LD(u32,4,r4,4634161u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4634162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4634163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4634164u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4634165u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4634175u,4634170u);r4=p;pc=t;goto out;}
L46b63f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4634177u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4634178u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634192u:goto L46b650;
case 4634264u:goto L46b698;
case 4634286u:goto L46b6ae;
case 4634309u:goto L46b6c5;
case 4634367u:goto L46b6ff;
default:goto out_flags;}
L46b650:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4634192u);r4=p;}
{u32 x=7835320u,p=r4-4;ST(u32,4,p,x,4634194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4634199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634205u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4634209u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634216u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4634221u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4634227u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4634229u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4634238u);
ST(u32,4,(32u+r4),0u,4634246u);
ST(u8,1,(16u+r4),0u,4634254u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4634264u,4634259u);r4=p;pc=t;goto out;}
L46b698:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634268u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4634273u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4634286u,4634281u);r4=p;pc=t;goto out;}
L46b6ae:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4634286u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4634295u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4634296u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4634309u,4634304u);r4=p;pc=t;goto out;}
L46b6c5:steps+=1;
X->fpc=4634309u;X->fault=2;goto fault;
L46b6ff:steps+=1;
{pc=4650912u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634384u:goto L46b710;
default:goto out_flags;}
L46b710:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4634387u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634400u:goto L46b720;
default:goto out_flags;}
L46b720:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4634403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634416u:goto L46b730;
default:goto out_flags;}
L46b730:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4634419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634432u:goto L46b740;
default:goto out_flags;}
L46b740:steps+=2;
r0=153391689u;
{pc=LD(u32,4,r4,4634437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634448u:goto L46b750;
case 4634467u:goto L46b763;
case 4634471u:goto L46b767;
case 4634476u:goto L46b76c;
case 4634484u:goto L46b774;
case 4634495u:goto L46b77f;
case 4634499u:goto L46b783;
case 4634504u:goto L46b788;
case 4634510u:goto L46b78e;
case 4634524u:goto L46b79c;
case 4634576u:goto L46b7d0;
case 4634580u:goto L46b7d4;
case 4634586u:goto L46b7da;
case 4634591u:goto L46b7df;
case 4634597u:goto L46b7e5;
case 4634606u:goto L46b7ee;
case 4634619u:goto L46b7fb;
case 4634629u:goto L46b805;
default:goto out_flags;}
L46b750:steps+=9;
r0=LD(u32,4,(4u+r7),4634448u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4634454u);r4=p;}
r3=LD(u32,4,(24u+r4),4634455u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4634461u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4634462u);r4=p;}
r6=LD(u32,4,(0u+r0),4634463u);
if(zf)goto L46b767;
L46b763:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b76c;
L46b767:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4634476u,4634471u);r4=p;pc=t;goto out;}
L46b76c:steps+=3;
r5=LD(u32,4,(36u+r4),4634476u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b7d0;
L46b774:steps+=4;
r0=LD(u32,4,(40u+r4),4634484u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4634490u);
if(zf)goto L46b783;
L46b77f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b788;
L46b783:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4634504u,4634499u);r4=p;pc=t;goto out;}
L46b788:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4634504u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b7d0;
L46b78e:steps+=5;
r1=LD(u32,4,(4u+r7),4634510u);
r2=LD(u32,4,(4u+r1),4634513u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4634516u);r4=p;}
r1=r7;
{u32 t=4646512u,p=r4-4;ST(u32,4,p,4634524u,4634519u);r4=p;pc=t;goto out;}
L46b79c:steps+=17;
r0=LD(u32,4,(4u+r7),4634524u);
ST(u32,4,(4u+r0),r0,4634527u);
r0=LD(u32,4,(4u+r7),4634530u);
ST(u32,4,(8u+r7),0u,4634533u);
ST(u32,4,(0u+r0),r0,4634540u);
r0=LD(u32,4,(4u+r7),4634542u);
ST(u32,4,(8u+r0),r0,4634545u);
r0=LD(u32,4,(4u+r7),4634548u);
r1=LD(u32,4,(0u+r0),4634551u);
r0=LD(u32,4,(28u+r4),4634553u);
ST(u32,4,(4u+r0),r1,4634557u);
ST(u32,4,(0u+r0),r7,4634560u);
{u32 x=LD(u32,4,r4,4634562u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4634563u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4634564u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4634568u);r4+=24;goto out;}
L46b7d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b7da;
L46b7d4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4634580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b7df;
L46b7da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4634591u,4634586u);r4=p;pc=t;goto out;}
L46b7df:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4634591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46b805;
L46b7e5:steps+=2;
r6=(32u+r4);
{u32 t=4647568u,p=r4-4;ST(u32,4,p,4634606u,4634601u);r4=p;pc=t;goto out;}
L46b7ee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4634606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4634607u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4634612u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4634613u);r4=p;}
{u32 t=4643232u,p=r4-4;ST(u32,4,p,4634619u,4634614u);r4=p;pc=t;goto out;}
L46b7fb:steps+=3;
r5=LD(u32,4,(36u+r4),4634619u);
r3=LD(u32,4,(32u+r4),4634623u);
{if(steps>=X->end){pc=4634576u;goto out_flags;}goto L46b7d0;}
L46b805:steps+=8;
r0=LD(u32,4,(28u+r4),4634629u);
{u32 x=LD(u32,4,r4,4634633u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4634634u);
{u32 x=LD(u32,4,r4,4634637u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4634638u);
{u32 x=LD(u32,4,r4,4634640u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4634644u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634704u:goto L46b850;
case 4634720u:goto L46b860;
case 4634724u:goto L46b864;
case 4634736u:goto L46b870;
case 4634740u:goto L46b874;
case 4634742u:goto L46b876;
case 4634755u:goto L46b883;
case 4634759u:goto L46b887;
case 4634764u:goto L46b88c;
case 4634768u:goto L46b890;
case 4634774u:goto L46b896;
case 4634777u:goto L46b899;
default:goto out_flags;}
L46b850:steps+=7;
r0=LD(u32,4,(4u+r0),4634704u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4634707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4634708u);r4=p;}
r6=LD(u32,4,(4u+r0),4634709u);
{u32 x=LD(u8,1,(41u+r6),4634712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L46b899;
L46b860:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4634720u);r4=p;}
r3=(4u+r7);
L46b864:steps+=4;
{u32 x=LD(u32,4,(24u+r7),4634724u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4634728u);
r1=(12u+r6);
if(cf)goto L46b874;
L46b870:steps+=2;
r0=LD(u32,4,(0u+r3),4634736u);
goto L46b876;
L46b874:steps+=1;
r0=r3;
L46b876:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4634742u);r4=p;}
r2=LD(u32,4,(20u+r1),4634743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634746u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4634747u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4634748u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4634755u,4634750u);r4=p;pc=t;goto out;}
L46b883:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46b88c;
L46b887:steps+=2;
r6=LD(u32,4,(8u+r6),4634759u);
goto L46b890;
L46b88c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),4634766u);
L46b890:steps+=2;
{u32 x=LD(u8,1,(41u+r6),4634768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4634724u;goto out_flags;}goto L46b864;}
L46b896:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,4634776u);r4+=4;r3=x;}
L46b899:steps+=3;
{u32 x=LD(u32,4,r4,4634777u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4634778u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4634779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634784u:goto L46b8a0;
default:goto out_flags;}
L46b8a0:steps+=2;
r0=LD(u32,4,(4u+r0),4634784u);
{pc=LD(u32,4,r4,4634787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634800u:goto L46b8b0;
case 4634816u:goto L46b8c0;
case 4634819u:goto L46b8c3;
case 4634837u:goto L46b8d5;
case 4634848u:goto L46b8e0;
case 4634855u:goto L46b8e7;
case 4634865u:goto L46b8f1;
default:goto out_flags;}
L46b8b0:steps+=6;
r0=LD(u32,4,(8u+r1),4634800u);
r2=LD(u32,4,(0u+r0),4634803u);
ST(u32,4,(8u+r1),r2,4634805u);
r2=LD(u32,4,(0u+r0),4634808u);
{u32 x=LD(u8,1,(41u+r2),4634810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b8c3;
L46b8c0:steps+=1;
ST(u32,4,(4u+r2),r1,4634816u);
L46b8c3:steps+=6;
r2=LD(u32,4,(4u+r1),4634819u);
ST(u32,4,(4u+r0),r2,4634822u);
r2=LD(u32,4,(4u+r4),4634825u);
r2=LD(u32,4,(4u+r2),4634829u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4634832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b8e0;
L46b8d5:steps+=4;
ST(u32,4,(4u+r2),r0,4634837u);
ST(u32,4,(0u+r0),r1,4634840u);
ST(u32,4,(4u+r1),r0,4634842u);
{pc=LD(u32,4,r4,4634845u);r4+=8;goto out;}
L46b8e0:steps+=3;
r2=LD(u32,4,(4u+r1),4634848u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4634851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b8f1;
L46b8e7:steps+=4;
ST(u32,4,(0u+r2),r0,4634855u);
ST(u32,4,(0u+r0),r1,4634857u);
ST(u32,4,(4u+r1),r0,4634859u);
{pc=LD(u32,4,r4,4634862u);r4+=8;goto out;}
L46b8f1:steps+=4;
ST(u32,4,(8u+r2),r0,4634865u);
ST(u32,4,(0u+r0),r1,4634868u);
ST(u32,4,(4u+r1),r0,4634870u);
{pc=LD(u32,4,r4,4634873u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634880u:goto L46b900;
default:goto out_flags;}
L46b900:steps+=3;
r0=LD(u32,4,(4u+r0),4634880u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4634886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634896u:goto L46b910;
case 4634912u:goto L46b920;
case 4634915u:goto L46b923;
case 4634933u:goto L46b935;
case 4634945u:goto L46b941;
case 4634953u:goto L46b949;
case 4634965u:goto L46b955;
default:goto out_flags;}
L46b910:steps+=6;
r0=LD(u32,4,(0u+r1),4634896u);
r2=LD(u32,4,(8u+r0),4634898u);
ST(u32,4,(0u+r1),r2,4634901u);
r2=LD(u32,4,(8u+r0),4634903u);
{u32 x=LD(u8,1,(41u+r2),4634906u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b923;
L46b920:steps+=1;
ST(u32,4,(4u+r2),r1,4634912u);
L46b923:steps+=6;
r2=LD(u32,4,(4u+r1),4634915u);
ST(u32,4,(4u+r0),r2,4634918u);
r2=LD(u32,4,(4u+r4),4634921u);
r2=LD(u32,4,(4u+r2),4634925u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4634928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b941;
L46b935:steps+=4;
ST(u32,4,(4u+r2),r0,4634933u);
ST(u32,4,(8u+r0),r1,4634936u);
ST(u32,4,(4u+r1),r0,4634939u);
{pc=LD(u32,4,r4,4634942u);r4+=8;goto out;}
L46b941:steps+=3;
r2=LD(u32,4,(4u+r1),4634945u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4634948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b955;
L46b949:steps+=4;
ST(u32,4,(8u+r2),r0,4634953u);
ST(u32,4,(8u+r0),r1,4634956u);
ST(u32,4,(4u+r1),r0,4634959u);
{pc=LD(u32,4,r4,4634962u);r4+=8;goto out;}
L46b955:steps+=4;
ST(u32,4,(0u+r2),r0,4634965u);
ST(u32,4,(8u+r0),r1,4634967u);
ST(u32,4,(4u+r1),r0,4634970u);
{pc=LD(u32,4,r4,4634973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46b960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4634976u:goto L46b960;
case 4635029u:goto L46b995;
case 4635053u:goto L46b9ad;
case 4635098u:goto L46b9da;
case 4635104u:goto L46b9e0;
case 4635126u:goto L46b9f6;
case 4635135u:goto L46b9ff;
case 4635147u:goto L46ba0b;
case 4635218u:goto L46ba52;
default:goto out_flags;}
L46b960:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4634976u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4634979u);r4=p;}
{u32 x=7796929u,p=r4-4;ST(u32,4,p,x,4634981u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4634986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4634992u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4634996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4634997u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4634998u);r4=p;}
r0=LD(u32,4,(8474856u),4634999u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635006u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4635010u);
ST(u32,4,(4294967280u+r5),r4,4635016u);
r1=1u;
{u32 t=4652048u,p=r4-4;ST(u32,4,p,4635029u,4635024u);r4=p;pc=t;goto out;}
L46b995:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4635033u);
ST(u32,4,(4294967276u+r5),r6,4635036u);
ST(u32,4,(4294967272u+r5),r6,4635039u);
ST(u32,4,(4294967268u+r5),r6,4635042u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4635047u);
if(zf)goto L46b9e0;
L46b9ad:steps+=15;
r0=LD(u32,4,(8u+r5),4635053u);
r1=LD(u32,4,(12u+r5),4635056u);
r2=LD(u32,4,(16u+r5),4635059u);
ST(u32,4,(0u+r6),r0,4635062u);
r0=LD(u32,4,(20u+r5),4635064u);
ST(u32,4,(4u+r6),r1,4635067u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4635070u);r4=p;}
r1=(12u+r6);
ST(u32,4,(8u+r6),r2,4635075u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4635078u);r4=p;}
ST(u32,4,(24u+r1),15u,4635079u);
ST(u32,4,(20u+r1),r3,4635086u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635089u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4635090u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4635098u,4635093u);r4=p;pc=t;goto out;}
L46b9da:steps+=2;
ST(u8,1,(40u+r6),((r3>>0)&255u),4635098u);
ST(u8,1,(41u+r6),((r3>>0)&255u),4635101u);
L46b9e0:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4635106u);
ST(u32,4,(0u+X->fs),r1,4635109u);
{u32 x=LD(u32,4,r4,4635116u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4635117u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4635118u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4635119u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4635122u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4635123u);r4+=20;goto out;}
L46b9f6:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4635126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4635129u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4635135u,4635130u);r4=p;pc=t;goto out;}
L46b9ff:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4635140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4635141u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4635147u,4635142u);r4=p;pc=t;goto out;}
L46ba0b:steps+=1;
X->fpc=4635147u;X->fault=2;goto fault;
L46ba52:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4635220u);
{pc=LD(u32,4,r4,4635222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ba70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4635248u:goto L46ba70;
case 4635267u:goto L46ba83;
case 4635272u:goto L46ba88;
case 4635282u:goto L46ba92;
case 4635287u:goto L46ba97;
case 4635292u:goto L46ba9c;
case 4635322u:goto L46baba;
case 4635327u:goto L46babf;
case 4635364u:goto L46bae4;
case 4635369u:goto L46bae9;
default:goto out_flags;}
L46ba70:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4635248u);r4=p;}
r3=LD(u32,4,(4u+r0),4635249u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4635252u);r4=p;}
r5=LD(u32,4,(12u+r4),4635253u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4635257u);r4=p;}
r6=LD(u32,4,(0u+r0),4635258u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4635262u);r4=p;}
r7=r1;
if(!zf)goto L46ba88;
L46ba83:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4635272u,4635267u);r4=p;pc=t;goto out;}
L46ba88:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4635277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46ba97;
L46ba92:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4635282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ba9c;
L46ba97:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4635292u,4635287u);r4=p;pc=t;goto out;}
L46ba9c:steps+=8;
ST(u32,4,(4u+r5),r7,4635292u);
{u32 x=LD(u32,4,r4,4635295u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4635296u);
{u32 x=LD(u32,4,r4,4635299u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4635302u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4635303u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4635304u);r4+=8;goto out;}
L46baba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4635327u,4635322u);r4=p;pc=t;goto out;}
L46babf:steps+=4;
r0=LD(u32,4,(4u+r7),4635327u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4635330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4635336u);r4+=4;goto out;}
L46bae4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4635369u,4635364u);r4=p;pc=t;goto out;}
L46bae9:steps+=4;
ST(u32,4,(0u+r7),r6,4635369u);
ST(u32,4,(4u+r7),r3,4635371u);
r0=r7;
{pc=LD(u32,4,r4,4635376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46bb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4635392u:goto L46bb00;
default:goto out_flags;}
L46bb00:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,4635397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4635440u:goto L46bb30;
case 4635521u:goto L46bb81;
case 4635543u:goto L46bb97;
case 4635547u:goto L46bb9b;
case 4635571u:goto L46bbb3;
case 4635575u:goto L46bbb7;
case 4635579u:goto L46bbbb;
case 4635601u:goto L46bbd1;
case 4635613u:goto L46bbdd;
case 4635618u:goto L46bbe2;
case 4635622u:goto L46bbe6;
case 4635626u:goto L46bbea;
case 4635648u:goto L46bc00;
case 4635659u:goto L46bc0b;
case 4635674u:goto L46bc1a;
case 4635681u:goto L46bc21;
case 4635686u:goto L46bc26;
case 4635690u:goto L46bc2a;
case 4635694u:goto L46bc2e;
case 4635716u:goto L46bc44;
case 4635723u:goto L46bc4b;
case 4635730u:goto L46bc52;
case 4635738u:goto L46bc5a;
case 4635742u:goto L46bc5e;
case 4635748u:goto L46bc64;
case 4635756u:goto L46bc6c;
case 4635763u:goto L46bc73;
case 4635766u:goto L46bc76;
case 4635799u:goto L46bc97;
case 4635833u:goto L46bcb9;
case 4635865u:goto L46bcd9;
case 4635875u:goto L46bce3;
case 4635879u:goto L46bce7;
case 4635901u:goto L46bcfd;
case 4635905u:goto L46bd01;
case 4635919u:goto L46bd0f;
case 4635931u:goto L46bd1b;
case 4635934u:goto L46bd1e;
case 4635967u:goto L46bd3f;
case 4635984u:goto L46bd50;
case 4635993u:goto L46bd59;
case 4636005u:goto L46bd65;
case 4636038u:goto L46bd86;
case 4636047u:goto L46bd8f;
case 4636091u:goto L46bdbb;
case 4636113u:goto L46bdd1;
case 4636137u:goto L46bde9;
case 4636149u:goto L46bdf5;
case 4636160u:goto L46be00;
case 4636173u:goto L46be0d;
case 4636181u:goto L46be15;
case 4636189u:goto L46be1d;
case 4636195u:goto L46be23;
case 4636204u:goto L46be2c;
case 4636207u:goto L46be2f;
case 4636231u:goto L46be47;
default:goto out_flags;}
L46bb30:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4635440u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4635443u);r4=p;}
{u32 x=7835272u,p=r4-4;ST(u32,4,p,x,4635445u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4635450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635456u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4635460u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4635467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4635470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4635471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4635472u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635473u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4635477u);
ST(u32,4,(4294967280u+r5),r4,4635483u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4635486u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4635494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4635495u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967236u+r5),r3,4635499u);
ST(u32,4,(4294967264u+r5),15u,4635502u);
ST(u32,4,(4294967260u+r5),r7,4635509u);
ST(u8,1,(4294967244u+r5),0u,4635512u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4635521u,4635516u);r4=p;pc=t;goto out;}
L46bb81:steps+=8;
r0=LD(u32,4,(28u+r6),4635521u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4635524u)))<<0)&255u);
ST(u32,4,(4294967268u+r5),r0,4635527u);
ST(u8,1,(4294967272u+r5),((r1>>0)&255u),4635530u);
ST(u32,4,(4294967292u+r5),r7,4635533u);
r1=LD(u32,4,(4u+r3),4635536u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46bb9b;
L46bb97:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46bbb3;
L46bb9b:steps+=9;
r2=LD(u32,4,(12u+r3),4635547u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4635557u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4635557u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L46bbb3:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46bbbb;
L46bbb7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46bbd1;
L46bbbb:steps+=8;
r2=LD(u32,4,(8u+r3),4635579u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4635589u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4635589u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46bbd1:steps+=4;
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46bbe2;
L46bbdd:steps+=1;
{u32 t=4636240u,p=r4-4;ST(u32,4,p,4635618u,4635613u);r4=p;pc=t;goto out;}
L46bbe2:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46bbea;
L46bbe6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46bc00;
L46bbea:steps+=8;
r2=LD(u32,4,(8u+r3),4635626u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4635636u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4635636u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46bc00:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46bd65;
L46bc0b:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46bc21;
L46bc1a:steps+=3;
ST(u32,4,(4294967232u+r5),r7,4635674u);
r6=r7;
goto L46bc26;
L46bc21:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967232u+r5),r6,4635683u);
L46bc26:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46bc2e;
L46bc2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46bc44;
L46bc2e:steps+=8;
r2=LD(u32,4,(8u+r3),4635694u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4635704u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4635704u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46bc44:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46bc5a;
L46bc4b:steps+=2;
r1=r3;
{u32 t=4623616u,p=r4-4;ST(u32,4,p,4635730u,4635725u);r4=p;pc=t;goto out;}
L46bc52:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967232u+r5),r0,4635733u);
r6=r0;
L46bc5a:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46bc6c;
L46bc5e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4635742u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4635748u,4635743u);r4=p;pc=t;goto out;}
L46bc64:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967228u+r5),r0,4635751u);
goto L46bc76;
L46bc6c:steps+=2;
r1=r6;
{u32 t=4651184u,p=r4-4;ST(u32,4,p,4635763u,4635758u);r4=p;pc=t;goto out;}
L46bc73:steps+=1;
ST(u32,4,(4294967228u+r5),r0,4635763u);
L46bc76:steps+=12;
r7=LD(u32,4,(12u+r5),4635766u);
ST(u8,1,(4294967292u+r5),1u,4635769u);
r2=LD(u32,4,(4u+r3),4635773u);
ST(u8,1,(4294967236u+r5),0u,4635776u);
r1=LD(u32,4,(4294967236u+r5),4635780u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4635783u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),4635784u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4635787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635788u);r4=p;}
r1=r7;
ST(u32,4,(4294967224u+r5),r0,4635791u);
{u32 t=4679232u,p=r4-4;ST(u32,4,p,4635799u,4635794u);r4=p;pc=t;goto out;}
L46bc97:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967236u+r5),0u,4635804u);
r2=LD(u32,4,(4294967236u+r5),4635808u);
r0=LD(u32,4,(4294967236u+r5),4635811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4635814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635815u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4635816u);r4=p;}
r1=(4294967240u+r5);
r2=1u;
ST(u32,4,(4294967224u+r5),r6,4635825u);
{u32 t=4656000u,p=r4-4;ST(u32,4,p,4635833u,4635828u);r4=p;pc=t;goto out;}
L46bcb9:steps+=12;
r1=LD(u32,4,(8u+r3),4635833u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967236u+r5),0u,4635839u);
r2=LD(u32,4,(4294967236u+r5),4635843u);
r0=LD(u32,4,(4294967236u+r5),4635846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4635849u);r4=p;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4635854u);r4=p;}
r2=r7;
ST(u32,4,(4294967224u+r5),r6,4635857u);
{u32 t=4679232u,p=r4-4;ST(u32,4,p,4635865u,4635860u);r4=p;pc=t;goto out;}
L46bcd9:steps+=4;
r1=LD(u32,4,(4u+r3),4635865u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46bce7;
L46bce3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46bcfd;
L46bce7:steps+=8;
r2=LD(u32,4,(8u+r3),4635879u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4635889u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4635889u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46bcfd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46bd1e;
L46bd01:steps+=5;
r2=LD(u32,4,(4294967236u+r5),4635905u);
r7=LD(u32,4,(8u+r3),4635908u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4635911u);r4=p;}
r0=r1;
{u32 t=4658880u,p=r4-4;ST(u32,4,p,4635919u,4635914u);r4=p;pc=t;goto out;}
L46bd0f:steps+=4;
r0=LD(u32,4,(4u+r3),4635919u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635925u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4635931u,4635926u);r4=p;pc=t;goto out;}
L46bd1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46bd1e:steps+=10;
r0=LD(u32,4,(4294967232u+r5),4635934u);
r1=(0u+r0+(r0<<3));
r0=LD(u32,4,(4294967228u+r5),4635940u);
r2=(0u+r0+(r1<<2));
r1=(9u+r6+(r6<<3));
ST(u32,4,(12u+r3),r2,4635950u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r3),r2,4635956u);
ST(u32,4,(4u+r3),r0,4635959u);
goto L46be1d;
L46bd3f:steps+=6;
r0=LD(u32,4,(4294967236u+r5),4635967u);
r6=LD(u32,4,(4294967228u+r5),4635970u);
r7=LD(u32,4,(4294967224u+r5),4635973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4635976u);r4=p;}
r0=r6;
{u32 t=4658880u,p=r4-4;ST(u32,4,p,4635984u,4635979u);r4=p;pc=t;goto out;}
L46bd50:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4635987u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4635993u,4635988u);r4=p;pc=t;goto out;}
L46bd59:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4635996u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4635998u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4636005u,4636000u);r4=p;pc=t;goto out;}
L46bd65:steps+=13;
r7=LD(u32,4,(8u+r3),4636005u);
r6=LD(u32,4,(12u+r5),4636008u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4636020u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4636020u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4636035u);r4=p;}
if(!cf)goto L46bdf5;
L46bd86:steps+=3;
r2=(36u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4636041u);r4=p;}
{u32 t=4651040u,p=r4-4;ST(u32,4,p,4636047u,4636042u);r4=p;pc=t;goto out;}
L46bd8f:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4636047u);
r7=LD(u32,4,(8u+r3),4636051u);
r2=(4294967240u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4636061u);r4=p;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4636067u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4636067u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4623968u,p=r4-4;ST(u32,4,p,4636091u,4636086u);r4=p;pc=t;goto out;}
L46bdbb:steps+=6;
r0=LD(u32,4,(12u+r5),4636091u);
ST(u32,4,(4294967292u+r5),0u,4636094u);
{u32 x=LD(u32,4,(8u+r3),4636101u),y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4636101u);}
r3=LD(u32,4,(8u+r3),4636105u);
{u32 x=r3,y=(4294967260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L46be15;
L46bdd1:steps+=8;
r2=LD(u32,4,(4294967236u+r5),4636113u);
r1=LD(u32,4,(4294967236u+r5),4636116u);
r7=LD(u32,4,(8u+r2),4636119u);
r0=LD(u32,4,(12u+r5),4636122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4636125u);r4=p;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4658880u,p=r4-4;ST(u32,4,p,4636137u,4636132u);r4=p;pc=t;goto out;}
L46bde9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636140u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4636142u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4636149u,4636144u);r4=p;pc=t;goto out;}
L46bdf5:steps+=4;
r0=(4294967260u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636152u);r4=p;}
r2=r7;
{u32 t=4651040u,p=r4-4;ST(u32,4,p,4636160u,4636155u);r4=p;pc=t;goto out;}
L46be00:steps+=5;
ST(u32,4,(8u+r3),r0,4636160u);
r0=(4294967260u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4636167u);r4=p;}
{u32 t=4651136u,p=r4-4;ST(u32,4,p,4636173u,4636168u);r4=p;pc=t;goto out;}
L46be0d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(36u+r6);
r0=r6;
L46be15:steps+=2;
r7=(4294967240u+r5);
{u32 t=4651088u,p=r4-4;ST(u32,4,p,4636189u,4636184u);r4=p;pc=t;goto out;}
L46be1d:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),4636189u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46be2f;
L46be23:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4636195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4636204u,4636199u);r4=p;pc=t;goto out;}
L46be2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46be2f:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4636207u);
ST(u32,4,(0u+X->fs),r1,4636210u);
{u32 x=LD(u32,4,r4,4636217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4636218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4636219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4636220u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4636221u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4636231u,4636226u);r4=p;pc=t;goto out;}
L46be47:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4636233u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4636234u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46be50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4636240u:goto L46be50;
case 4636312u:goto L46be98;
case 4636334u:goto L46beae;
case 4636357u:goto L46bec5;
case 4636415u:goto L46beff;
default:goto out_flags;}
L46be50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4636240u);r4=p;}
{u32 x=7835224u,p=r4-4;ST(u32,4,p,x,4636242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4636247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636253u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4636257u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636264u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4636269u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4636275u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4636277u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4636286u);
ST(u32,4,(32u+r4),0u,4636294u);
ST(u8,1,(16u+r4),0u,4636302u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4636312u,4636307u);r4=p;pc=t;goto out;}
L46be98:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636316u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4636321u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4636334u,4636329u);r4=p;pc=t;goto out;}
L46beae:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4636334u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4636343u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4636344u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4636357u,4636352u);r4=p;pc=t;goto out;}
L46bec5:steps+=1;
X->fpc=4636357u;X->fault=2;goto fault;
L46beff:steps+=1;
{pc=4651184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46bf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4636432u:goto L46bf10;
case 4636448u:goto L46bf20;
case 4636453u:goto L46bf25;
case 4636464u:goto L46bf30;
case 4636469u:goto L46bf35;
case 4636474u:goto L46bf3a;
case 4636506u:goto L46bf5a;
case 4636511u:goto L46bf5f;
case 4636564u:goto L46bf94;
case 4636569u:goto L46bf99;
default:goto out_flags;}
L46bf10:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4636432u);r4=p;}
r5=LD(u32,4,(8u+r4),4636433u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4636437u);r4=p;}
r6=LD(u32,4,(0u+r0),4636438u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4636442u);r4=p;}
r7=LD(u32,4,(4u+r0),4636443u);
if(!zf)goto L46bf25;
L46bf20:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4636453u,4636448u);r4=p;pc=t;goto out;}
L46bf25:steps+=4;
r0=(0u+r3+(r3<<3));
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4636459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46bf35;
L46bf30:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4636464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46bf3a;
L46bf35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4636474u,4636469u);r4=p;pc=t;goto out;}
L46bf3a:steps+=7;
ST(u32,4,(4u+r5),r7,4636474u);
{u32 x=LD(u32,4,r4,4636477u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4636478u);
{u32 x=LD(u32,4,r4,4636481u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4636484u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4636485u);r4+=8;goto out;}
L46bf5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4636511u,4636506u);r4=p;pc=t;goto out;}
L46bf5f:steps+=9;
r1=LD(u32,4,(4u+r7),4636511u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4636514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4636522u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4636522u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4636534u);r4+=4;goto out;}
L46bf94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4636569u,4636564u);r4=p;pc=t;goto out;}
L46bf99:steps+=4;
ST(u32,4,(0u+r7),r6,4636569u);
ST(u32,4,(4u+r7),r3,4636571u);
r0=r7;
{pc=LD(u32,4,r4,4636576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46bfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4636592u:goto L46bfb0;
default:goto out_flags;}
L46bfb0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4636597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46bfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4636640u:goto L46bfe0;
case 4636721u:goto L46c031;
case 4636749u:goto L46c04d;
case 4636753u:goto L46c051;
case 4636777u:goto L46c069;
case 4636781u:goto L46c06d;
case 4636785u:goto L46c071;
case 4636807u:goto L46c087;
case 4636819u:goto L46c093;
case 4636824u:goto L46c098;
case 4636828u:goto L46c09c;
case 4636832u:goto L46c0a0;
case 4636854u:goto L46c0b6;
case 4636865u:goto L46c0c1;
case 4636880u:goto L46c0d0;
case 4636887u:goto L46c0d7;
case 4636892u:goto L46c0dc;
case 4636896u:goto L46c0e0;
case 4636900u:goto L46c0e4;
case 4636922u:goto L46c0fa;
case 4636929u:goto L46c101;
case 4636936u:goto L46c108;
case 4636944u:goto L46c110;
case 4636948u:goto L46c114;
case 4636954u:goto L46c11a;
case 4636962u:goto L46c122;
case 4636969u:goto L46c129;
case 4636972u:goto L46c12c;
case 4637005u:goto L46c14d;
case 4637039u:goto L46c16f;
case 4637071u:goto L46c18f;
case 4637081u:goto L46c199;
case 4637085u:goto L46c19d;
case 4637107u:goto L46c1b3;
case 4637111u:goto L46c1b7;
case 4637125u:goto L46c1c5;
case 4637137u:goto L46c1d1;
case 4637140u:goto L46c1d4;
case 4637173u:goto L46c1f5;
case 4637190u:goto L46c206;
case 4637199u:goto L46c20f;
case 4637211u:goto L46c21b;
case 4637244u:goto L46c23c;
case 4637253u:goto L46c245;
case 4637297u:goto L46c271;
case 4637319u:goto L46c287;
case 4637343u:goto L46c29f;
case 4637355u:goto L46c2ab;
case 4637366u:goto L46c2b6;
case 4637379u:goto L46c2c3;
case 4637387u:goto L46c2cb;
case 4637395u:goto L46c2d3;
case 4637401u:goto L46c2d9;
case 4637410u:goto L46c2e2;
case 4637413u:goto L46c2e5;
case 4637437u:goto L46c2fd;
default:goto out_flags;}
L46bfe0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4636640u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4636643u);r4=p;}
{u32 x=7835176u,p=r4-4;ST(u32,4,p,x,4636645u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4636650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636656u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4636660u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4636667u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4636670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4636671u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4636672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636673u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4636677u);
ST(u32,4,(4294967280u+r5),r4,4636683u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4636686u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4636694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4636695u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4636699u);
ST(u32,4,(4294967260u+r5),15u,4636702u);
ST(u32,4,(4294967256u+r5),r7,4636709u);
ST(u8,1,(4294967240u+r5),0u,4636712u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4636721u,4636716u);r4=p;pc=t;goto out;}
L46c031:steps+=10;
r0=LD(u32,4,(28u+r6),4636721u);
r1=LD(u32,4,(32u+r6),4636724u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4636727u)))<<0)&255u);
ST(u32,4,(4294967264u+r5),r0,4636730u);
ST(u32,4,(4294967268u+r5),r1,4636733u);
ST(u8,1,(4294967272u+r5),((r2>>0)&255u),4636736u);
ST(u32,4,(4294967292u+r5),r7,4636739u);
r1=LD(u32,4,(4u+r3),4636742u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c051;
L46c04d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46c069;
L46c051:steps+=9;
r2=LD(u32,4,(12u+r3),4636753u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4636763u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4636763u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L46c069:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c071;
L46c06d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46c087;
L46c071:steps+=8;
r2=LD(u32,4,(8u+r3),4636785u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4636795u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4636795u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46c087:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c098;
L46c093:steps+=1;
{u32 t=4637456u,p=r4-4;ST(u32,4,p,4636824u,4636819u);r4=p;pc=t;goto out;}
L46c098:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c0a0;
L46c09c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46c0b6;
L46c0a0:steps+=8;
r2=LD(u32,4,(8u+r3),4636832u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4636842u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4636842u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46c0b6:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c21b;
L46c0c1:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c0d7;
L46c0d0:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4636880u);
r6=r7;
goto L46c0dc;
L46c0d7:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4636889u);
L46c0dc:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c0e4;
L46c0e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46c0fa;
L46c0e4:steps+=8;
r2=LD(u32,4,(8u+r3),4636900u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4636910u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4636910u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46c0fa:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c110;
L46c101:steps+=2;
r1=r3;
{u32 t=4624128u,p=r4-4;ST(u32,4,p,4636936u,4636931u);r4=p;pc=t;goto out;}
L46c108:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4636939u);
r6=r0;
L46c110:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46c122;
L46c114:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4636948u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4636954u,4636949u);r4=p;pc=t;goto out;}
L46c11a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r0,4636957u);
goto L46c12c;
L46c122:steps+=2;
r1=r6;
{u32 t=4651408u,p=r4-4;ST(u32,4,p,4636969u,4636964u);r4=p;pc=t;goto out;}
L46c129:steps+=1;
ST(u32,4,(4294967224u+r5),r0,4636969u);
L46c12c:steps+=12;
r7=LD(u32,4,(12u+r5),4636972u);
ST(u8,1,(4294967292u+r5),1u,4636975u);
r2=LD(u32,4,(4u+r3),4636979u);
ST(u8,1,(4294967232u+r5),0u,4636982u);
r1=LD(u32,4,(4294967232u+r5),4636986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4636989u);r4=p;}
r1=LD(u32,4,(4294967232u+r5),4636990u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4636993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4636994u);r4=p;}
r1=r7;
ST(u32,4,(4294967220u+r5),r0,4636997u);
{u32 t=4679376u,p=r4-4;ST(u32,4,p,4637005u,4637000u);r4=p;pc=t;goto out;}
L46c14d:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4637010u);
r2=LD(u32,4,(4294967232u+r5),4637014u);
r0=LD(u32,4,(4294967232u+r5),4637017u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4637020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637021u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4637022u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967220u+r5),r6,4637031u);
{u32 t=4656160u,p=r4-4;ST(u32,4,p,4637039u,4637034u);r4=p;pc=t;goto out;}
L46c16f:steps+=12;
r1=LD(u32,4,(8u+r3),4637039u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4637045u);
r2=LD(u32,4,(4294967232u+r5),4637049u);
r0=LD(u32,4,(4294967232u+r5),4637052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4637055u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637059u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4637060u);r4=p;}
r2=r7;
ST(u32,4,(4294967220u+r5),r6,4637063u);
{u32 t=4679376u,p=r4-4;ST(u32,4,p,4637071u,4637066u);r4=p;pc=t;goto out;}
L46c18f:steps+=4;
r1=LD(u32,4,(4u+r3),4637071u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c19d;
L46c199:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46c1b3;
L46c19d:steps+=8;
r2=LD(u32,4,(8u+r3),4637085u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4637095u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4637095u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46c1b3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c1d4;
L46c1b7:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4637111u);
r7=LD(u32,4,(8u+r3),4637114u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4637117u);r4=p;}
r0=r1;
{u32 t=4659120u,p=r4-4;ST(u32,4,p,4637125u,4637120u);r4=p;pc=t;goto out;}
L46c1c5:steps+=4;
r0=LD(u32,4,(4u+r3),4637125u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637131u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4637137u,4637132u);r4=p;pc=t;goto out;}
L46c1d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46c1d4:steps+=10;
r0=LD(u32,4,(4294967228u+r5),4637140u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(4294967224u+r5),4637146u);
r2=(0u+r0+(r1<<3));
r1=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r2,4637156u);
r2=(0u+r0+(r1<<3));
ST(u32,4,(8u+r3),r2,4637162u);
ST(u32,4,(4u+r3),r0,4637165u);
goto L46c2d3;
L46c1f5:steps+=6;
r0=LD(u32,4,(4294967232u+r5),4637173u);
r6=LD(u32,4,(4294967224u+r5),4637176u);
r7=LD(u32,4,(4294967220u+r5),4637179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637182u);r4=p;}
r0=r6;
{u32 t=4659120u,p=r4-4;ST(u32,4,p,4637190u,4637185u);r4=p;pc=t;goto out;}
L46c206:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4637193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4637199u,4637194u);r4=p;pc=t;goto out;}
L46c20f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637202u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637204u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4637211u,4637206u);r4=p;pc=t;goto out;}
L46c21b:steps+=13;
r7=LD(u32,4,(8u+r3),4637211u);
r6=LD(u32,4,(12u+r5),4637214u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4637226u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4637226u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4637241u);r4=p;}
if(!cf)goto L46c2ab;
L46c23c:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4637247u);r4=p;}
{u32 t=4651296u,p=r4-4;ST(u32,4,p,4637253u,4637248u);r4=p;pc=t;goto out;}
L46c245:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4637253u);
r7=LD(u32,4,(8u+r3),4637257u);
r2=(4294967236u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4637267u);r4=p;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4637273u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4637273u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4624480u,p=r4-4;ST(u32,4,p,4637297u,4637292u);r4=p;pc=t;goto out;}
L46c271:steps+=6;
r0=LD(u32,4,(12u+r5),4637297u);
ST(u32,4,(4294967292u+r5),0u,4637300u);
{u32 x=LD(u32,4,(8u+r3),4637307u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4637307u);}
r3=LD(u32,4,(8u+r3),4637311u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L46c2cb;
L46c287:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4637319u);
r1=LD(u32,4,(4294967232u+r5),4637322u);
r7=LD(u32,4,(8u+r2),4637325u);
r0=LD(u32,4,(12u+r5),4637328u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4637331u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4659120u,p=r4-4;ST(u32,4,p,4637343u,4637338u);r4=p;pc=t;goto out;}
L46c29f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4637348u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4637355u,4637350u);r4=p;pc=t;goto out;}
L46c2ab:steps+=4;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637358u);r4=p;}
r2=r7;
{u32 t=4651296u,p=r4-4;ST(u32,4,p,4637366u,4637361u);r4=p;pc=t;goto out;}
L46c2b6:steps+=5;
ST(u32,4,(8u+r3),r0,4637366u);
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637372u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4637373u);r4=p;}
{u32 t=4651360u,p=r4-4;ST(u32,4,p,4637379u,4637374u);r4=p;pc=t;goto out;}
L46c2c3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L46c2cb:steps+=2;
r7=(4294967236u+r5);
{u32 t=4659232u,p=r4-4;ST(u32,4,p,4637395u,4637390u);r4=p;pc=t;goto out;}
L46c2d3:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4637395u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46c2e5;
L46c2d9:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4637401u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637404u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4637410u,4637405u);r4=p;pc=t;goto out;}
L46c2e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46c2e5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4637413u);
ST(u32,4,(0u+X->fs),r1,4637416u);
{u32 x=LD(u32,4,r4,4637423u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4637424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4637425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4637426u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4637427u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4637437u,4637432u);r4=p;pc=t;goto out;}
L46c2fd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4637439u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4637440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46c310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4637456u:goto L46c310;
case 4637528u:goto L46c358;
case 4637550u:goto L46c36e;
case 4637573u:goto L46c385;
case 4637631u:goto L46c3bf;
default:goto out_flags;}
L46c310:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4637456u);r4=p;}
{u32 x=7835128u,p=r4-4;ST(u32,4,p,x,4637458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4637463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637469u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4637473u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637480u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4637485u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4637491u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4637493u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4637502u);
ST(u32,4,(32u+r4),0u,4637510u);
ST(u8,1,(16u+r4),0u,4637518u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4637528u,4637523u);r4=p;pc=t;goto out;}
L46c358:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637532u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4637537u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4637550u,4637545u);r4=p;pc=t;goto out;}
L46c36e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4637550u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4637559u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4637560u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4637573u,4637568u);r4=p;pc=t;goto out;}
L46c385:steps+=1;
X->fpc=4637573u;X->fault=2;goto fault;
L46c3bf:steps+=1;
{pc=4651408u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46c3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4637648u:goto L46c3d0;
case 4637664u:goto L46c3e0;
case 4637669u:goto L46c3e5;
case 4637680u:goto L46c3f0;
case 4637685u:goto L46c3f5;
case 4637690u:goto L46c3fa;
case 4637722u:goto L46c41a;
case 4637727u:goto L46c41f;
case 4637780u:goto L46c454;
case 4637785u:goto L46c459;
default:goto out_flags;}
L46c3d0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4637648u);r4=p;}
r5=LD(u32,4,(8u+r4),4637649u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4637653u);r4=p;}
r6=LD(u32,4,(0u+r0),4637654u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4637658u);r4=p;}
r7=LD(u32,4,(4u+r0),4637659u);
if(!zf)goto L46c3e5;
L46c3e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4637669u,4637664u);r4=p;pc=t;goto out;}
L46c3e5:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4637675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46c3f5;
L46c3f0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4637680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c3fa;
L46c3f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4637690u,4637685u);r4=p;pc=t;goto out;}
L46c3fa:steps+=7;
ST(u32,4,(4u+r5),r7,4637690u);
{u32 x=LD(u32,4,r4,4637693u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4637694u);
{u32 x=LD(u32,4,r4,4637697u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4637700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4637701u);r4+=8;goto out;}
L46c41a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4637727u,4637722u);r4=p;pc=t;goto out;}
L46c41f:steps+=9;
r1=LD(u32,4,(4u+r7),4637727u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4637730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4637738u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4637738u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4637750u);r4+=4;goto out;}
L46c454:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4637785u,4637780u);r4=p;pc=t;goto out;}
L46c459:steps+=4;
ST(u32,4,(0u+r7),r6,4637785u);
ST(u32,4,(4u+r7),r3,4637787u);
r0=r7;
{pc=LD(u32,4,r4,4637792u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46c470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4637808u:goto L46c470;
default:goto out_flags;}
L46c470:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4637813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46c4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4637856u:goto L46c4a0;
case 4637937u:goto L46c4f1;
case 4637965u:goto L46c50d;
case 4637969u:goto L46c511;
case 4637993u:goto L46c529;
case 4637997u:goto L46c52d;
case 4638001u:goto L46c531;
case 4638023u:goto L46c547;
case 4638035u:goto L46c553;
case 4638040u:goto L46c558;
case 4638044u:goto L46c55c;
case 4638048u:goto L46c560;
case 4638070u:goto L46c576;
case 4638081u:goto L46c581;
case 4638096u:goto L46c590;
case 4638103u:goto L46c597;
case 4638108u:goto L46c59c;
case 4638112u:goto L46c5a0;
case 4638116u:goto L46c5a4;
case 4638138u:goto L46c5ba;
case 4638145u:goto L46c5c1;
case 4638152u:goto L46c5c8;
case 4638160u:goto L46c5d0;
case 4638164u:goto L46c5d4;
case 4638170u:goto L46c5da;
case 4638178u:goto L46c5e2;
case 4638185u:goto L46c5e9;
case 4638188u:goto L46c5ec;
case 4638221u:goto L46c60d;
case 4638255u:goto L46c62f;
case 4638287u:goto L46c64f;
case 4638297u:goto L46c659;
case 4638301u:goto L46c65d;
case 4638323u:goto L46c673;
case 4638327u:goto L46c677;
case 4638341u:goto L46c685;
case 4638353u:goto L46c691;
case 4638356u:goto L46c694;
case 4638389u:goto L46c6b5;
case 4638406u:goto L46c6c6;
case 4638415u:goto L46c6cf;
case 4638427u:goto L46c6db;
case 4638460u:goto L46c6fc;
case 4638469u:goto L46c705;
case 4638513u:goto L46c731;
case 4638535u:goto L46c747;
case 4638559u:goto L46c75f;
case 4638571u:goto L46c76b;
case 4638582u:goto L46c776;
case 4638595u:goto L46c783;
case 4638603u:goto L46c78b;
case 4638611u:goto L46c793;
case 4638617u:goto L46c799;
case 4638626u:goto L46c7a2;
case 4638629u:goto L46c7a5;
case 4638653u:goto L46c7bd;
default:goto out_flags;}
L46c4a0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4637856u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4637859u);r4=p;}
{u32 x=7835080u,p=r4-4;ST(u32,4,p,x,4637861u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4637866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637872u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4637876u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4637883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4637886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4637887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4637888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4637889u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4637893u);
ST(u32,4,(4294967280u+r5),r4,4637899u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4637902u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4637910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4637911u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4637915u);
ST(u32,4,(4294967260u+r5),15u,4637918u);
ST(u32,4,(4294967256u+r5),r7,4637925u);
ST(u8,1,(4294967240u+r5),0u,4637928u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4637937u,4637932u);r4=p;pc=t;goto out;}
L46c4f1:steps+=10;
r0=LD(u32,4,(28u+r6),4637937u);
r1=LD(u32,4,(32u+r6),4637940u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4637943u)))<<0)&255u);
ST(u32,4,(4294967264u+r5),r0,4637946u);
ST(u32,4,(4294967268u+r5),r1,4637949u);
ST(u8,1,(4294967272u+r5),((r2>>0)&255u),4637952u);
ST(u32,4,(4294967292u+r5),r7,4637955u);
r1=LD(u32,4,(4u+r3),4637958u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c511;
L46c50d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46c529;
L46c511:steps+=9;
r2=LD(u32,4,(12u+r3),4637969u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4637979u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4637979u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L46c529:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c531;
L46c52d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46c547;
L46c531:steps+=8;
r2=LD(u32,4,(8u+r3),4638001u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4638011u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4638011u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46c547:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c558;
L46c553:steps+=1;
{u32 t=4638672u,p=r4-4;ST(u32,4,p,4638040u,4638035u);r4=p;pc=t;goto out;}
L46c558:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c560;
L46c55c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46c576;
L46c560:steps+=8;
r2=LD(u32,4,(8u+r3),4638048u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4638058u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4638058u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46c576:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c6db;
L46c581:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c597;
L46c590:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4638096u);
r6=r7;
goto L46c59c;
L46c597:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4638105u);
L46c59c:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c5a4;
L46c5a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46c5ba;
L46c5a4:steps+=8;
r2=LD(u32,4,(8u+r3),4638116u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4638126u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4638126u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46c5ba:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c5d0;
L46c5c1:steps+=2;
r1=r3;
{u32 t=4624640u,p=r4-4;ST(u32,4,p,4638152u,4638147u);r4=p;pc=t;goto out;}
L46c5c8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4638155u);
r6=r0;
L46c5d0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46c5e2;
L46c5d4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4638164u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4638170u,4638165u);r4=p;pc=t;goto out;}
L46c5da:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r0,4638173u);
goto L46c5ec;
L46c5e2:steps+=2;
r1=r6;
{u32 t=4651648u,p=r4-4;ST(u32,4,p,4638185u,4638180u);r4=p;pc=t;goto out;}
L46c5e9:steps+=1;
ST(u32,4,(4294967224u+r5),r0,4638185u);
L46c5ec:steps+=12;
r7=LD(u32,4,(12u+r5),4638188u);
ST(u8,1,(4294967292u+r5),1u,4638191u);
r2=LD(u32,4,(4u+r3),4638195u);
ST(u8,1,(4294967232u+r5),0u,4638198u);
r1=LD(u32,4,(4294967232u+r5),4638202u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4638205u);r4=p;}
r1=LD(u32,4,(4294967232u+r5),4638206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4638209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638210u);r4=p;}
r1=r7;
ST(u32,4,(4294967220u+r5),r0,4638213u);
{u32 t=4679520u,p=r4-4;ST(u32,4,p,4638221u,4638216u);r4=p;pc=t;goto out;}
L46c60d:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4638226u);
r2=LD(u32,4,(4294967232u+r5),4638230u);
r0=LD(u32,4,(4294967232u+r5),4638233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4638236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4638238u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967220u+r5),r6,4638247u);
{u32 t=4656320u,p=r4-4;ST(u32,4,p,4638255u,4638250u);r4=p;pc=t;goto out;}
L46c62f:steps+=12;
r1=LD(u32,4,(8u+r3),4638255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4638261u);
r2=LD(u32,4,(4294967232u+r5),4638265u);
r0=LD(u32,4,(4294967232u+r5),4638268u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4638271u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4638276u);r4=p;}
r2=r7;
ST(u32,4,(4294967220u+r5),r6,4638279u);
{u32 t=4679520u,p=r4-4;ST(u32,4,p,4638287u,4638282u);r4=p;pc=t;goto out;}
L46c64f:steps+=4;
r1=LD(u32,4,(4u+r3),4638287u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c65d;
L46c659:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46c673;
L46c65d:steps+=8;
r2=LD(u32,4,(8u+r3),4638301u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4638311u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4638311u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46c673:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46c694;
L46c677:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4638327u);
r7=LD(u32,4,(8u+r3),4638330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4638333u);r4=p;}
r0=r1;
{u32 t=4659360u,p=r4-4;ST(u32,4,p,4638341u,4638336u);r4=p;pc=t;goto out;}
L46c685:steps+=4;
r0=LD(u32,4,(4u+r3),4638341u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638347u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4638353u,4638348u);r4=p;pc=t;goto out;}
L46c691:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46c694:steps+=10;
r0=LD(u32,4,(4294967228u+r5),4638356u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(4294967224u+r5),4638362u);
r2=(0u+r0+(r1<<3));
r1=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r2,4638372u);
r2=(0u+r0+(r1<<3));
ST(u32,4,(8u+r3),r2,4638378u);
ST(u32,4,(4u+r3),r0,4638381u);
goto L46c793;
L46c6b5:steps+=6;
r0=LD(u32,4,(4294967232u+r5),4638389u);
r6=LD(u32,4,(4294967224u+r5),4638392u);
r7=LD(u32,4,(4294967220u+r5),4638395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638398u);r4=p;}
r0=r6;
{u32 t=4659360u,p=r4-4;ST(u32,4,p,4638406u,4638401u);r4=p;pc=t;goto out;}
L46c6c6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4638409u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4638415u,4638410u);r4=p;pc=t;goto out;}
L46c6cf:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638418u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638420u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4638427u,4638422u);r4=p;pc=t;goto out;}
L46c6db:steps+=13;
r7=LD(u32,4,(8u+r3),4638427u);
r6=LD(u32,4,(12u+r5),4638430u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4638442u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4638442u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4638457u);r4=p;}
if(!cf)goto L46c76b;
L46c6fc:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4638463u);r4=p;}
{u32 t=4651536u,p=r4-4;ST(u32,4,p,4638469u,4638464u);r4=p;pc=t;goto out;}
L46c705:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4638469u);
r7=LD(u32,4,(8u+r3),4638473u);
r2=(4294967236u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4638483u);r4=p;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4638489u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4638489u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4624992u,p=r4-4;ST(u32,4,p,4638513u,4638508u);r4=p;pc=t;goto out;}
L46c731:steps+=6;
r0=LD(u32,4,(12u+r5),4638513u);
ST(u32,4,(4294967292u+r5),0u,4638516u);
{u32 x=LD(u32,4,(8u+r3),4638523u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4638523u);}
r3=LD(u32,4,(8u+r3),4638527u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L46c78b;
L46c747:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4638535u);
r1=LD(u32,4,(4294967232u+r5),4638538u);
r7=LD(u32,4,(8u+r2),4638541u);
r0=LD(u32,4,(12u+r5),4638544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4638547u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4659360u,p=r4-4;ST(u32,4,p,4638559u,4638554u);r4=p;pc=t;goto out;}
L46c75f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638562u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4638564u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4638571u,4638566u);r4=p;pc=t;goto out;}
L46c76b:steps+=4;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638574u);r4=p;}
r2=r7;
{u32 t=4651536u,p=r4-4;ST(u32,4,p,4638582u,4638577u);r4=p;pc=t;goto out;}
L46c776:steps+=5;
ST(u32,4,(8u+r3),r0,4638582u);
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638588u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4638589u);r4=p;}
{u32 t=4651600u,p=r4-4;ST(u32,4,p,4638595u,4638590u);r4=p;pc=t;goto out;}
L46c783:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L46c78b:steps+=2;
r7=(4294967236u+r5);
{u32 t=4659472u,p=r4-4;ST(u32,4,p,4638611u,4638606u);r4=p;pc=t;goto out;}
L46c793:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4638611u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46c7a5;
L46c799:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4638617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638620u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4638626u,4638621u);r4=p;pc=t;goto out;}
L46c7a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46c7a5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4638629u);
ST(u32,4,(0u+X->fs),r1,4638632u);
{u32 x=LD(u32,4,r4,4638639u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4638640u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4638641u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4638642u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4638643u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4638653u,4638648u);r4=p;pc=t;goto out;}
L46c7bd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4638655u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4638656u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46c7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4638672u:goto L46c7d0;
case 4638744u:goto L46c818;
case 4638766u:goto L46c82e;
case 4638789u:goto L46c845;
case 4638847u:goto L46c87f;
default:goto out_flags;}
L46c7d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4638672u);r4=p;}
{u32 x=7835032u,p=r4-4;ST(u32,4,p,x,4638674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4638679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638685u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4638689u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638696u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4638701u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4638707u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4638709u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4638718u);
ST(u32,4,(32u+r4),0u,4638726u);
ST(u8,1,(16u+r4),0u,4638734u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4638744u,4638739u);r4=p;pc=t;goto out;}
L46c818:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4638748u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4638753u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4638766u,4638761u);r4=p;pc=t;goto out;}
L46c82e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4638766u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4638775u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4638776u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4638789u,4638784u);r4=p;pc=t;goto out;}
L46c845:steps+=1;
X->fpc=4638789u;X->fault=2;goto fault;
L46c87f:steps+=1;
{pc=4651648u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46c890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4638864u:goto L46c890;
case 4638880u:goto L46c8a0;
case 4638885u:goto L46c8a5;
case 4638896u:goto L46c8b0;
case 4638901u:goto L46c8b5;
case 4638906u:goto L46c8ba;
case 4638938u:goto L46c8da;
case 4638943u:goto L46c8df;
case 4638996u:goto L46c914;
case 4639001u:goto L46c919;
default:goto out_flags;}
L46c890:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4638864u);r4=p;}
r5=LD(u32,4,(8u+r4),4638865u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4638869u);r4=p;}
r6=LD(u32,4,(0u+r0),4638870u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4638874u);r4=p;}
r7=LD(u32,4,(4u+r0),4638875u);
if(!zf)goto L46c8a5;
L46c8a0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4638885u,4638880u);r4=p;pc=t;goto out;}
L46c8a5:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4638891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46c8b5;
L46c8b0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4638896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46c8ba;
L46c8b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4638906u,4638901u);r4=p;pc=t;goto out;}
L46c8ba:steps+=7;
ST(u32,4,(4u+r5),r7,4638906u);
{u32 x=LD(u32,4,r4,4638909u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4638910u);
{u32 x=LD(u32,4,r4,4638913u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4638916u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4638917u);r4+=8;goto out;}
L46c8da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4638943u,4638938u);r4=p;pc=t;goto out;}
L46c8df:steps+=9;
r1=LD(u32,4,(4u+r7),4638943u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4638946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4638954u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4638954u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4638966u);r4+=4;goto out;}
L46c914:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4639001u,4638996u);r4=p;pc=t;goto out;}
L46c919:steps+=4;
ST(u32,4,(0u+r7),r6,4639001u);
ST(u32,4,(4u+r7),r3,4639003u);
r0=r7;
{pc=LD(u32,4,r4,4639008u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46c930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4639024u:goto L46c930;
default:goto out_flags;}
L46c930:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4639029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46c960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4639072u:goto L46c960;
case 4639153u:goto L46c9b1;
case 4639181u:goto L46c9cd;
case 4639185u:goto L46c9d1;
case 4639209u:goto L46c9e9;
case 4639213u:goto L46c9ed;
case 4639217u:goto L46c9f1;
case 4639239u:goto L46ca07;
case 4639251u:goto L46ca13;
case 4639256u:goto L46ca18;
case 4639260u:goto L46ca1c;
case 4639264u:goto L46ca20;
case 4639286u:goto L46ca36;
case 4639297u:goto L46ca41;
case 4639312u:goto L46ca50;
case 4639319u:goto L46ca57;
case 4639324u:goto L46ca5c;
case 4639328u:goto L46ca60;
case 4639332u:goto L46ca64;
case 4639354u:goto L46ca7a;
case 4639361u:goto L46ca81;
case 4639368u:goto L46ca88;
case 4639376u:goto L46ca90;
case 4639380u:goto L46ca94;
case 4639386u:goto L46ca9a;
case 4639394u:goto L46caa2;
case 4639401u:goto L46caa9;
case 4639404u:goto L46caac;
case 4639437u:goto L46cacd;
case 4639471u:goto L46caef;
case 4639503u:goto L46cb0f;
case 4639513u:goto L46cb19;
case 4639517u:goto L46cb1d;
case 4639539u:goto L46cb33;
case 4639543u:goto L46cb37;
case 4639557u:goto L46cb45;
case 4639569u:goto L46cb51;
case 4639572u:goto L46cb54;
case 4639605u:goto L46cb75;
case 4639622u:goto L46cb86;
case 4639631u:goto L46cb8f;
case 4639643u:goto L46cb9b;
case 4639676u:goto L46cbbc;
case 4639685u:goto L46cbc5;
case 4639729u:goto L46cbf1;
case 4639751u:goto L46cc07;
case 4639775u:goto L46cc1f;
case 4639787u:goto L46cc2b;
case 4639798u:goto L46cc36;
case 4639811u:goto L46cc43;
case 4639819u:goto L46cc4b;
case 4639827u:goto L46cc53;
case 4639833u:goto L46cc59;
case 4639842u:goto L46cc62;
case 4639845u:goto L46cc65;
case 4639869u:goto L46cc7d;
default:goto out_flags;}
L46c960:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4639072u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4639075u);r4=p;}
{u32 x=7834984u,p=r4-4;ST(u32,4,p,x,4639077u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4639082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639088u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4639092u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4639099u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4639102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639103u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4639104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639105u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4639109u);
ST(u32,4,(4294967280u+r5),r4,4639115u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4639118u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4639126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639127u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4639131u);
ST(u32,4,(4294967260u+r5),15u,4639134u);
ST(u32,4,(4294967256u+r5),r7,4639141u);
ST(u8,1,(4294967240u+r5),0u,4639144u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4639153u,4639148u);r4=p;pc=t;goto out;}
L46c9b1:steps+=10;
r0=LD(u32,4,(28u+r6),4639153u);
r1=LD(u32,4,(32u+r6),4639156u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4639159u)))<<0)&255u);
ST(u32,4,(4294967264u+r5),r0,4639162u);
ST(u32,4,(4294967268u+r5),r1,4639165u);
ST(u8,1,(4294967272u+r5),((r2>>0)&255u),4639168u);
ST(u32,4,(4294967292u+r5),r7,4639171u);
r1=LD(u32,4,(4u+r3),4639174u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c9d1;
L46c9cd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46c9e9;
L46c9d1:steps+=9;
r2=LD(u32,4,(12u+r3),4639185u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4639195u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4639195u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L46c9e9:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46c9f1;
L46c9ed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46ca07;
L46c9f1:steps+=8;
r2=LD(u32,4,(8u+r3),4639217u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4639227u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4639227u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46ca07:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ca18;
L46ca13:steps+=1;
{u32 t=4639888u,p=r4-4;ST(u32,4,p,4639256u,4639251u);r4=p;pc=t;goto out;}
L46ca18:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ca20;
L46ca1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46ca36;
L46ca20:steps+=8;
r2=LD(u32,4,(8u+r3),4639264u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4639274u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4639274u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46ca36:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46cb9b;
L46ca41:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ca57;
L46ca50:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4639312u);
r6=r7;
goto L46ca5c;
L46ca57:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4639321u);
L46ca5c:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ca64;
L46ca60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46ca7a;
L46ca64:steps+=8;
r2=LD(u32,4,(8u+r3),4639332u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4639342u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4639342u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46ca7a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ca90;
L46ca81:steps+=2;
r1=r3;
{u32 t=4625152u,p=r4-4;ST(u32,4,p,4639368u,4639363u);r4=p;pc=t;goto out;}
L46ca88:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4639371u);
r6=r0;
L46ca90:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46caa2;
L46ca94:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4639380u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4639386u,4639381u);r4=p;pc=t;goto out;}
L46ca9a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r0,4639389u);
goto L46caac;
L46caa2:steps+=2;
r1=r6;
{u32 t=4651888u,p=r4-4;ST(u32,4,p,4639401u,4639396u);r4=p;pc=t;goto out;}
L46caa9:steps+=1;
ST(u32,4,(4294967224u+r5),r0,4639401u);
L46caac:steps+=12;
r7=LD(u32,4,(12u+r5),4639404u);
ST(u8,1,(4294967292u+r5),1u,4639407u);
r2=LD(u32,4,(4u+r3),4639411u);
ST(u8,1,(4294967232u+r5),0u,4639414u);
r1=LD(u32,4,(4294967232u+r5),4639418u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4639421u);r4=p;}
r1=LD(u32,4,(4294967232u+r5),4639422u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4639425u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639426u);r4=p;}
r1=r7;
ST(u32,4,(4294967220u+r5),r0,4639429u);
{u32 t=4679664u,p=r4-4;ST(u32,4,p,4639437u,4639432u);r4=p;pc=t;goto out;}
L46cacd:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4639442u);
r2=LD(u32,4,(4294967232u+r5),4639446u);
r0=LD(u32,4,(4294967232u+r5),4639449u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639454u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967220u+r5),r6,4639463u);
{u32 t=4656480u,p=r4-4;ST(u32,4,p,4639471u,4639466u);r4=p;pc=t;goto out;}
L46caef:steps+=12;
r1=LD(u32,4,(8u+r3),4639471u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4639477u);
r2=LD(u32,4,(4294967232u+r5),4639481u);
r0=LD(u32,4,(4294967232u+r5),4639484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639487u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639491u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639492u);r4=p;}
r2=r7;
ST(u32,4,(4294967220u+r5),r6,4639495u);
{u32 t=4679664u,p=r4-4;ST(u32,4,p,4639503u,4639498u);r4=p;pc=t;goto out;}
L46cb0f:steps+=4;
r1=LD(u32,4,(4u+r3),4639503u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46cb1d;
L46cb19:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46cb33;
L46cb1d:steps+=8;
r2=LD(u32,4,(8u+r3),4639517u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4639527u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4639527u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46cb33:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46cb54;
L46cb37:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4639543u);
r7=LD(u32,4,(8u+r3),4639546u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639549u);r4=p;}
r0=r1;
{u32 t=4659600u,p=r4-4;ST(u32,4,p,4639557u,4639552u);r4=p;pc=t;goto out;}
L46cb45:steps+=4;
r0=LD(u32,4,(4u+r3),4639557u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639563u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4639569u,4639564u);r4=p;pc=t;goto out;}
L46cb51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46cb54:steps+=10;
r0=LD(u32,4,(4294967228u+r5),4639572u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(4294967224u+r5),4639578u);
r2=(0u+r0+(r1<<3));
r1=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r2,4639588u);
r2=(0u+r0+(r1<<3));
ST(u32,4,(8u+r3),r2,4639594u);
ST(u32,4,(4u+r3),r0,4639597u);
goto L46cc53;
L46cb75:steps+=6;
r0=LD(u32,4,(4294967232u+r5),4639605u);
r6=LD(u32,4,(4294967224u+r5),4639608u);
r7=LD(u32,4,(4294967220u+r5),4639611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639614u);r4=p;}
r0=r6;
{u32 t=4659600u,p=r4-4;ST(u32,4,p,4639622u,4639617u);r4=p;pc=t;goto out;}
L46cb86:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4639631u,4639626u);r4=p;pc=t;goto out;}
L46cb8f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4639634u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4639636u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4639643u,4639638u);r4=p;pc=t;goto out;}
L46cb9b:steps+=13;
r7=LD(u32,4,(8u+r3),4639643u);
r6=LD(u32,4,(12u+r5),4639646u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4639658u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4639658u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4639673u);r4=p;}
if(!cf)goto L46cc2b;
L46cbbc:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639679u);r4=p;}
{u32 t=4651776u,p=r4-4;ST(u32,4,p,4639685u,4639680u);r4=p;pc=t;goto out;}
L46cbc5:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4639685u);
r7=LD(u32,4,(8u+r3),4639689u);
r2=(4294967236u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4639699u);r4=p;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4639705u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4639705u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4625504u,p=r4-4;ST(u32,4,p,4639729u,4639724u);r4=p;pc=t;goto out;}
L46cbf1:steps+=6;
r0=LD(u32,4,(12u+r5),4639729u);
ST(u32,4,(4294967292u+r5),0u,4639732u);
{u32 x=LD(u32,4,(8u+r3),4639739u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4639739u);}
r3=LD(u32,4,(8u+r3),4639743u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L46cc4b;
L46cc07:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4639751u);
r1=LD(u32,4,(4294967232u+r5),4639754u);
r7=LD(u32,4,(8u+r2),4639757u);
r0=LD(u32,4,(12u+r5),4639760u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4639763u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4659600u,p=r4-4;ST(u32,4,p,4639775u,4639770u);r4=p;pc=t;goto out;}
L46cc1f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4639778u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4639780u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4639787u,4639782u);r4=p;pc=t;goto out;}
L46cc2b:steps+=4;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639790u);r4=p;}
r2=r7;
{u32 t=4651776u,p=r4-4;ST(u32,4,p,4639798u,4639793u);r4=p;pc=t;goto out;}
L46cc36:steps+=5;
ST(u32,4,(8u+r3),r0,4639798u);
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4639805u);r4=p;}
{u32 t=4651840u,p=r4-4;ST(u32,4,p,4639811u,4639806u);r4=p;pc=t;goto out;}
L46cc43:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L46cc4b:steps+=2;
r7=(4294967236u+r5);
{u32 t=4659712u,p=r4-4;ST(u32,4,p,4639827u,4639822u);r4=p;pc=t;goto out;}
L46cc53:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4639827u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46cc65;
L46cc59:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4639833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4639842u,4639837u);r4=p;pc=t;goto out;}
L46cc62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46cc65:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4639845u);
ST(u32,4,(0u+X->fs),r1,4639848u);
{u32 x=LD(u32,4,r4,4639855u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4639856u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4639857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4639858u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4639859u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4639869u,4639864u);r4=p;pc=t;goto out;}
L46cc7d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4639871u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4639872u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46cc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4639888u:goto L46cc90;
case 4639960u:goto L46ccd8;
case 4639982u:goto L46ccee;
case 4640005u:goto L46cd05;
case 4640063u:goto L46cd3f;
default:goto out_flags;}
L46cc90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4639888u);r4=p;}
{u32 x=7834936u,p=r4-4;ST(u32,4,p,x,4639890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4639895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639901u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4639905u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639912u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4639917u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4639923u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4639925u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4639934u);
ST(u32,4,(32u+r4),0u,4639942u);
ST(u8,1,(16u+r4),0u,4639950u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4639960u,4639955u);r4=p;pc=t;goto out;}
L46ccd8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4639964u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4639969u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4639982u,4639977u);r4=p;pc=t;goto out;}
L46ccee:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4639982u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4639991u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4639992u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4640005u,4640000u);r4=p;pc=t;goto out;}
L46cd05:steps+=1;
X->fpc=4640005u;X->fault=2;goto fault;
L46cd3f:steps+=1;
{pc=4651888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46cd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4640080u:goto L46cd50;
case 4640096u:goto L46cd60;
case 4640101u:goto L46cd65;
case 4640112u:goto L46cd70;
case 4640117u:goto L46cd75;
case 4640122u:goto L46cd7a;
case 4640154u:goto L46cd9a;
case 4640159u:goto L46cd9f;
case 4640212u:goto L46cdd4;
case 4640217u:goto L46cdd9;
case 4640260u:goto L46ce04;
case 4640265u:goto L46ce09;
default:goto out_flags;}
L46cd50:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4640080u);r4=p;}
r5=LD(u32,4,(8u+r4),4640081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4640085u);r4=p;}
r6=LD(u32,4,(0u+r0),4640086u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4640090u);r4=p;}
r7=LD(u32,4,(4u+r0),4640091u);
if(!zf)goto L46cd65;
L46cd60:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640101u,4640096u);r4=p;pc=t;goto out;}
L46cd65:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4640107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46cd75;
L46cd70:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4640112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46cd7a;
L46cd75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640122u,4640117u);r4=p;pc=t;goto out;}
L46cd7a:steps+=7;
ST(u32,4,(4u+r5),r7,4640122u);
{u32 x=LD(u32,4,r4,4640125u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4640126u);
{u32 x=LD(u32,4,r4,4640129u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4640132u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4640133u);r4+=8;goto out;}
L46cd9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640159u,4640154u);r4=p;pc=t;goto out;}
L46cd9f:steps+=9;
r1=LD(u32,4,(4u+r7),4640159u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4640162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4640170u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640170u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4640182u);r4+=4;goto out;}
L46cdd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640217u,4640212u);r4=p;pc=t;goto out;}
L46cdd9:steps+=4;
ST(u32,4,(0u+r7),r6,4640217u);
ST(u32,4,(4u+r7),r3,4640219u);
r0=r7;
{pc=LD(u32,4,r4,4640224u);r4+=4;goto out;}
L46ce04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640265u,4640260u);r4=p;pc=t;goto out;}
L46ce09:steps+=4;
ST(u32,4,(0u+r7),r6,4640265u);
ST(u32,4,(4u+r7),r3,4640267u);
r0=r7;
{pc=LD(u32,4,r4,4640272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ce20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4640288u:goto L46ce20;
case 4640304u:goto L46ce30;
case 4640309u:goto L46ce35;
case 4640324u:goto L46ce44;
case 4640329u:goto L46ce49;
case 4640334u:goto L46ce4e;
case 4640362u:goto L46ce6a;
case 4640367u:goto L46ce6f;
case 4640410u:goto L46ce9a;
case 4640415u:goto L46ce9f;
case 4640452u:goto L46cec4;
case 4640457u:goto L46cec9;
default:goto out_flags;}
L46ce20:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4640288u);r4=p;}
r5=LD(u32,4,(8u+r4),4640289u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4640293u);r4=p;}
r6=LD(u32,4,(0u+r0),4640294u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4640298u);r4=p;}
r7=LD(u32,4,(4u+r0),4640299u);
if(!zf)goto L46ce35;
L46ce30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640309u,4640304u);r4=p;pc=t;goto out;}
L46ce35:steps+=6;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4640319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46ce49;
L46ce44:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4640324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ce4e;
L46ce49:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640334u,4640329u);r4=p;pc=t;goto out;}
L46ce4e:steps+=7;
ST(u32,4,(4u+r5),r7,4640334u);
{u32 x=LD(u32,4,r4,4640337u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4640338u);
{u32 x=LD(u32,4,r4,4640341u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4640344u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4640345u);r4+=8;goto out;}
L46ce6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640367u,4640362u);r4=p;pc=t;goto out;}
L46ce6f:steps+=10;
r1=LD(u32,4,(4u+r7),4640367u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4640370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4640378u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640378u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4640392u);r4+=4;goto out;}
L46ce9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640415u,4640410u);r4=p;pc=t;goto out;}
L46ce9f:steps+=6;
r0=LD(u32,4,(4u+r7),4640415u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4640420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4640428u);r4+=4;goto out;}
L46cec4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640457u,4640452u);r4=p;pc=t;goto out;}
L46cec9:steps+=4;
ST(u32,4,(0u+r7),r6,4640457u);
ST(u32,4,(4u+r7),r3,4640459u);
r0=r7;
{pc=LD(u32,4,r4,4640464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46cee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4640480u:goto L46cee0;
case 4640496u:goto L46cef0;
case 4640501u:goto L46cef5;
case 4640512u:goto L46cf00;
case 4640517u:goto L46cf05;
case 4640522u:goto L46cf0a;
case 4640554u:goto L46cf2a;
case 4640559u:goto L46cf2f;
case 4640602u:goto L46cf5a;
case 4640607u:goto L46cf5f;
case 4640644u:goto L46cf84;
case 4640649u:goto L46cf89;
default:goto out_flags;}
L46cee0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4640480u);r4=p;}
r5=LD(u32,4,(8u+r4),4640481u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4640485u);r4=p;}
r6=LD(u32,4,(0u+r0),4640486u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4640490u);r4=p;}
r7=LD(u32,4,(4u+r0),4640491u);
if(!zf)goto L46cef5;
L46cef0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640501u,4640496u);r4=p;pc=t;goto out;}
L46cef5:steps+=4;
r0=(0u+r3+(r3<<3));
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4640507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46cf05;
L46cf00:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4640512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46cf0a;
L46cf05:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640522u,4640517u);r4=p;pc=t;goto out;}
L46cf0a:steps+=7;
ST(u32,4,(4u+r5),r7,4640522u);
{u32 x=LD(u32,4,r4,4640525u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4640526u);
{u32 x=LD(u32,4,r4,4640529u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4640532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4640533u);r4+=8;goto out;}
L46cf2a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640559u,4640554u);r4=p;pc=t;goto out;}
L46cf2f:steps+=9;
r1=LD(u32,4,(4u+r7),4640559u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4640562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4640570u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640570u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4640582u);r4+=4;goto out;}
L46cf5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640607u,4640602u);r4=p;pc=t;goto out;}
L46cf5f:steps+=6;
r0=LD(u32,4,(4u+r7),4640607u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4640612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4640620u);r4+=4;goto out;}
L46cf84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640649u,4640644u);r4=p;pc=t;goto out;}
L46cf89:steps+=4;
ST(u32,4,(0u+r7),r6,4640649u);
ST(u32,4,(4u+r7),r3,4640651u);
r0=r7;
{pc=LD(u32,4,r4,4640656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46cfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4640672u:goto L46cfa0;
case 4640688u:goto L46cfb0;
case 4640693u:goto L46cfb5;
case 4640706u:goto L46cfc2;
case 4640711u:goto L46cfc7;
case 4640716u:goto L46cfcc;
case 4640746u:goto L46cfea;
case 4640751u:goto L46cfef;
case 4640794u:goto L46d01a;
case 4640799u:goto L46d01f;
case 4640836u:goto L46d044;
case 4640841u:goto L46d049;
default:goto out_flags;}
L46cfa0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4640672u);r4=p;}
r5=LD(u32,4,(8u+r4),4640673u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4640677u);r4=p;}
r6=LD(u32,4,(0u+r0),4640678u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4640682u);r4=p;}
r7=LD(u32,4,(4u+r0),4640683u);
if(!zf)goto L46cfb5;
L46cfb0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640693u,4640688u);r4=p;pc=t;goto out;}
L46cfb5:steps+=5;
r0=(0u+r3+(r3<<1));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4640701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46cfc7;
L46cfc2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4640706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46cfcc;
L46cfc7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640716u,4640711u);r4=p;pc=t;goto out;}
L46cfcc:steps+=7;
ST(u32,4,(4u+r5),r7,4640716u);
{u32 x=LD(u32,4,r4,4640719u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4640720u);
{u32 x=LD(u32,4,r4,4640723u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4640726u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4640727u);r4+=8;goto out;}
L46cfea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640751u,4640746u);r4=p;pc=t;goto out;}
L46cfef:steps+=9;
r1=LD(u32,4,(4u+r7),4640751u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4640754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4640762u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640762u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4640774u);r4+=4;goto out;}
L46d01a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640799u,4640794u);r4=p;pc=t;goto out;}
L46d01f:steps+=6;
r0=LD(u32,4,(4u+r7),4640799u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4640804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4640812u);r4+=4;goto out;}
L46d044:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640841u,4640836u);r4=p;pc=t;goto out;}
L46d049:steps+=4;
ST(u32,4,(0u+r7),r6,4640841u);
ST(u32,4,(4u+r7),r3,4640843u);
r0=r7;
{pc=LD(u32,4,r4,4640848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4640864u:goto L46d060;
case 4640883u:goto L46d073;
case 4640888u:goto L46d078;
case 4640898u:goto L46d082;
case 4640903u:goto L46d087;
case 4640908u:goto L46d08c;
case 4640938u:goto L46d0aa;
case 4640943u:goto L46d0af;
case 4640986u:goto L46d0da;
case 4640991u:goto L46d0df;
case 4641028u:goto L46d104;
case 4641033u:goto L46d109;
default:goto out_flags;}
L46d060:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4640864u);r4=p;}
r3=LD(u32,4,(4u+r0),4640865u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4640868u);r4=p;}
r5=LD(u32,4,(12u+r4),4640869u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4640873u);r4=p;}
r6=LD(u32,4,(0u+r0),4640874u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4640878u);r4=p;}
r7=r1;
if(!zf)goto L46d078;
L46d073:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640888u,4640883u);r4=p;pc=t;goto out;}
L46d078:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4640893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46d087;
L46d082:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4640898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46d08c;
L46d087:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640908u,4640903u);r4=p;pc=t;goto out;}
L46d08c:steps+=8;
ST(u32,4,(4u+r5),r7,4640908u);
{u32 x=LD(u32,4,r4,4640911u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4640912u);
{u32 x=LD(u32,4,r4,4640915u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4640918u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4640919u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4640920u);r4+=8;goto out;}
L46d0aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640943u,4640938u);r4=p;pc=t;goto out;}
L46d0af:steps+=9;
r1=LD(u32,4,(4u+r7),4640943u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4640946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4640954u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4640954u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4640966u);r4+=4;goto out;}
L46d0da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4640991u,4640986u);r4=p;pc=t;goto out;}
L46d0df:steps+=6;
r0=LD(u32,4,(4u+r7),4640991u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4640996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4641004u);r4+=4;goto out;}
L46d104:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641033u,4641028u);r4=p;pc=t;goto out;}
L46d109:steps+=4;
ST(u32,4,(0u+r7),r6,4641033u);
ST(u32,4,(4u+r7),r3,4641035u);
r0=r7;
{pc=LD(u32,4,r4,4641040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4641056u:goto L46d120;
case 4641075u:goto L46d133;
case 4641080u:goto L46d138;
case 4641090u:goto L46d142;
case 4641095u:goto L46d147;
case 4641100u:goto L46d14c;
case 4641130u:goto L46d16a;
case 4641135u:goto L46d16f;
case 4641162u:goto L46d18a;
case 4641167u:goto L46d18f;
case 4641204u:goto L46d1b4;
case 4641209u:goto L46d1b9;
default:goto out_flags;}
L46d120:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641056u);r4=p;}
r3=LD(u32,4,(4u+r0),4641057u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4641060u);r4=p;}
r5=LD(u32,4,(12u+r4),4641061u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4641065u);r4=p;}
r6=LD(u32,4,(0u+r0),4641066u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4641070u);r4=p;}
r7=r1;
if(!zf)goto L46d138;
L46d133:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641080u,4641075u);r4=p;pc=t;goto out;}
L46d138:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4641085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46d147;
L46d142:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4641090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46d14c;
L46d147:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641100u,4641095u);r4=p;pc=t;goto out;}
L46d14c:steps+=8;
ST(u32,4,(4u+r5),r7,4641100u);
{u32 x=LD(u32,4,r4,4641103u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4641104u);
{u32 x=LD(u32,4,r4,4641107u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4641110u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4641111u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4641112u);r4+=8;goto out;}
L46d16a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641135u,4641130u);r4=p;pc=t;goto out;}
L46d16f:steps+=4;
r0=LD(u32,4,(4u+r7),4641135u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4641138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4641144u);r4+=4;goto out;}
L46d18a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641167u,4641162u);r4=p;pc=t;goto out;}
L46d18f:steps+=6;
r0=LD(u32,4,(4u+r7),4641167u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4641172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4641180u);r4+=4;goto out;}
L46d1b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641209u,4641204u);r4=p;pc=t;goto out;}
L46d1b9:steps+=4;
ST(u32,4,(0u+r7),r6,4641209u);
ST(u32,4,(4u+r7),r3,4641211u);
r0=r7;
{pc=LD(u32,4,r4,4641216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4641232u:goto L46d1d0;
case 4641251u:goto L46d1e3;
case 4641256u:goto L46d1e8;
case 4641266u:goto L46d1f2;
case 4641271u:goto L46d1f7;
case 4641276u:goto L46d1fc;
case 4641306u:goto L46d21a;
case 4641311u:goto L46d21f;
case 4641348u:goto L46d244;
case 4641353u:goto L46d249;
case 4641392u:goto L46d270;
case 4641404u:goto L46d27c;
case 4641409u:goto L46d281;
case 4641414u:goto L46d286;
case 4641450u:goto L46d2aa;
case 4641455u:goto L46d2af;
case 4641492u:goto L46d2d4;
case 4641497u:goto L46d2d9;
default:goto out_flags;}
L46d1d0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641232u);r4=p;}
r3=LD(u32,4,(4u+r0),4641233u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4641236u);r4=p;}
r5=LD(u32,4,(12u+r4),4641237u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4641241u);r4=p;}
r6=LD(u32,4,(0u+r0),4641242u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4641246u);r4=p;}
r7=r1;
if(!zf)goto L46d1e8;
L46d1e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641256u,4641251u);r4=p;pc=t;goto out;}
L46d1e8:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4641261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46d1f7;
L46d1f2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4641266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46d1fc;
L46d1f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641276u,4641271u);r4=p;pc=t;goto out;}
L46d1fc:steps+=8;
ST(u32,4,(4u+r5),r7,4641276u);
{u32 x=LD(u32,4,r4,4641279u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4641280u);
{u32 x=LD(u32,4,r4,4641283u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4641286u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4641287u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4641288u);r4+=8;goto out;}
L46d21a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641311u,4641306u);r4=p;pc=t;goto out;}
L46d21f:steps+=4;
r0=LD(u32,4,(4u+r7),4641311u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4641314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4641320u);r4+=4;goto out;}
L46d244:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641353u,4641348u);r4=p;pc=t;goto out;}
L46d249:steps+=4;
ST(u32,4,(0u+r7),r6,4641353u);
ST(u32,4,(4u+r7),r3,4641355u);
r0=r7;
{pc=LD(u32,4,r4,4641360u);r4+=4;goto out;}
L46d270:steps+=4;
r0=LD(u32,4,(12u+r4),4641392u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4641399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46d281;
L46d27c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4641404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46d286;
L46d281:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641414u,4641409u);r4=p;pc=t;goto out;}
L46d286:steps+=6;
ST(u32,4,(4u+r3),r7,4641414u);
{u32 x=LD(u32,4,r4,4641417u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4641418u);
r0=r3;
{u32 x=LD(u32,4,r4,4641422u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4641423u);r4+=8;goto out;}
L46d2aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641455u,4641450u);r4=p;pc=t;goto out;}
L46d2af:steps+=4;
r0=LD(u32,4,(4u+r7),4641455u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4641458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4641464u);r4+=4;goto out;}
L46d2d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641497u,4641492u);r4=p;pc=t;goto out;}
L46d2d9:steps+=4;
ST(u32,4,(0u+r7),r6,4641497u);
ST(u32,4,(4u+r7),r3,4641499u);
r0=r7;
{pc=LD(u32,4,r4,4641504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4641520u:goto L46d2f0;
case 4641539u:goto L46d303;
case 4641544u:goto L46d308;
case 4641554u:goto L46d312;
case 4641559u:goto L46d317;
case 4641564u:goto L46d31c;
case 4641594u:goto L46d33a;
case 4641599u:goto L46d33f;
default:goto out_flags;}
L46d2f0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641520u);r4=p;}
r3=LD(u32,4,(4u+r0),4641521u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4641524u);r4=p;}
r5=LD(u32,4,(12u+r4),4641525u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4641529u);r4=p;}
r6=LD(u32,4,(0u+r0),4641530u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4641534u);r4=p;}
r7=r1;
if(!zf)goto L46d308;
L46d303:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641544u,4641539u);r4=p;pc=t;goto out;}
L46d308:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4641549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46d317;
L46d312:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4641554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46d31c;
L46d317:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641564u,4641559u);r4=p;pc=t;goto out;}
L46d31c:steps+=8;
ST(u32,4,(4u+r5),r7,4641564u);
{u32 x=LD(u32,4,r4,4641567u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4641568u);
{u32 x=LD(u32,4,r4,4641571u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4641574u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4641575u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4641576u);r4+=8;goto out;}
L46d33a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4641599u,4641594u);r4=p;pc=t;goto out;}
L46d33f:steps+=9;
r1=LD(u32,4,(4u+r7),4641599u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4641602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4641610u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4641610u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4641622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4641632u:goto L46d360;
case 4641696u:goto L46d3a0;
case 4641728u:goto L46d3c0;
default:goto out_flags;}
L46d360:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4641632u);r4=p;}
{u32 x=7796872u,p=r4-4;ST(u32,4,p,x,4641634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4641639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641646u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4641647u);r4=p;}
r0=LD(u32,4,(8474856u),4641648u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641655u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4641660u);
r6=LD(u32,4,(28u+r4),4641666u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4641672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641674u);r4=p;}
ST(u32,4,(24u+r6),15u,4641675u);
ST(u32,4,(20u+r6),r3,4641682u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4641685u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4641688u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4641696u,4641691u);r4=p;pc=t;goto out;}
L46d3a0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4641696u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4641701u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641705u);r4=p;}
r0=(28u+r7);
ST(u32,4,(24u+r1),15u,4641709u);
ST(u32,4,(20u+r1),r3,4641716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641719u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4641720u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4641728u,4641723u);r4=p;pc=t;goto out;}
L46d3c0:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(56u+r7),4641728u)))<<0)&255u);
ST(u8,1,(56u+r6),((r1>>0)&255u),4641731u);
r0=r6;
r1=LD(u32,4,(12u+r4),4641736u);
ST(u32,4,(0u+X->fs),r1,4641740u);
{u32 x=LD(u32,4,r4,4641747u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4641748u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4641749u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4641753u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4641808u:goto L46d410;
case 4641872u:goto L46d450;
case 4641904u:goto L46d470;
case 4641937u:goto L46d491;
default:goto out_flags;}
L46d410:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4641808u);r4=p;}
{u32 x=7796835u,p=r4-4;ST(u32,4,p,x,4641810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4641815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641821u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641822u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4641823u);r4=p;}
r0=LD(u32,4,(8474856u),4641824u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641831u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4641836u);
r6=LD(u32,4,(28u+r4),4641842u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4641848u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641850u);r4=p;}
ST(u32,4,(24u+r6),15u,4641851u);
ST(u32,4,(20u+r6),r3,4641858u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4641861u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4641864u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4641872u,4641867u);r4=p;pc=t;goto out;}
L46d450:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4641872u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4641877u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641881u);r4=p;}
r0=(28u+r7);
ST(u32,4,(24u+r1),15u,4641885u);
ST(u32,4,(20u+r1),r3,4641892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641895u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4641896u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4641904u,4641899u);r4=p;pc=t;goto out;}
L46d470:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4641904u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4641909u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641914u);r4=p;}
r2=(56u+r7);
ST(u32,4,(24u+r1),15u,4641918u);
ST(u32,4,(20u+r1),r3,4641925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4641928u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4641929u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4641937u,4641932u);r4=p;pc=t;goto out;}
L46d491:steps+=14;
r0=LD(u32,4,(84u+r7),4641937u);
ST(u32,4,(84u+r6),r0,4641940u);
r1=LD(u32,4,(88u+r7),4641943u);
ST(u32,4,(88u+r6),r1,4641946u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(92u+r7),4641949u)))<<0)&255u);
ST(u8,1,(92u+r6),((r2>>0)&255u),4641952u);
r0=r6;
r1=LD(u32,4,(12u+r4),4641957u);
ST(u32,4,(0u+X->fs),r1,4641961u);
{u32 x=LD(u32,4,r4,4641968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4641969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4641970u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4641974u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4641984u:goto L46d4c0;
case 4642048u:goto L46d500;
case 4642080u:goto L46d520;
case 4642113u:goto L46d541;
default:goto out_flags;}
L46d4c0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4641984u);r4=p;}
{u32 x=7796787u,p=r4-4;ST(u32,4,p,x,4641986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4641991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4641997u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4641998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4641999u);r4=p;}
r0=LD(u32,4,(8474856u),4642000u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642007u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4642012u);
r6=LD(u32,4,(28u+r4),4642018u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642024u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642026u);r4=p;}
ST(u32,4,(24u+r6),15u,4642027u);
ST(u32,4,(20u+r6),r3,4642034u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4642037u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4642040u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642048u,4642043u);r4=p;pc=t;goto out;}
L46d500:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642048u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4642053u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642057u);r4=p;}
r0=(28u+r7);
ST(u32,4,(24u+r1),15u,4642061u);
ST(u32,4,(20u+r1),r3,4642068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642071u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4642072u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642080u,4642075u);r4=p;pc=t;goto out;}
L46d520:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642080u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4642085u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642090u);r4=p;}
r2=(56u+r7);
ST(u32,4,(24u+r1),15u,4642094u);
ST(u32,4,(20u+r1),r3,4642101u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4642104u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4642105u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642113u,4642108u);r4=p;pc=t;goto out;}
L46d541:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r7),4642113u)))<<0)&255u);
ST(u8,1,(84u+r6),((r0>>0)&255u),4642116u);
r0=r6;
r1=LD(u32,4,(12u+r4),4642121u);
ST(u32,4,(0u+X->fs),r1,4642125u);
{u32 x=LD(u32,4,r4,4642132u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4642133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4642134u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4642138u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642144u:goto L46d560;
case 4642208u:goto L46d5a0;
case 4642240u:goto L46d5c0;
default:goto out_flags;}
L46d560:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642144u);r4=p;}
{u32 x=7796728u,p=r4-4;ST(u32,4,p,x,4642146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4642151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642158u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4642159u);r4=p;}
r0=LD(u32,4,(8474856u),4642160u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642167u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4642172u);
r6=LD(u32,4,(28u+r4),4642178u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642186u);r4=p;}
ST(u32,4,(24u+r6),15u,4642187u);
ST(u32,4,(20u+r6),r3,4642194u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4642197u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4642200u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642208u,4642203u);r4=p;pc=t;goto out;}
L46d5a0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642208u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4642213u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642217u);r4=p;}
r0=(28u+r7);
ST(u32,4,(24u+r1),15u,4642221u);
ST(u32,4,(20u+r1),r3,4642228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642231u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4642232u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642240u,4642235u);r4=p;pc=t;goto out;}
L46d5c0:steps+=12;
r1=LD(u32,4,(56u+r7),4642240u);
ST(u32,4,(56u+r6),r1,4642243u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r7),4642246u)))<<0)&255u);
ST(u8,1,(60u+r6),((r2>>0)&255u),4642249u);
r0=r6;
r1=LD(u32,4,(12u+r4),4642254u);
ST(u32,4,(0u+X->fs),r1,4642258u);
{u32 x=LD(u32,4,r4,4642265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4642266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4642267u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4642271u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642288u:goto L46d5f0;
case 4642352u:goto L46d630;
case 4642384u:goto L46d650;
case 4642417u:goto L46d671;
default:goto out_flags;}
L46d5f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642288u);r4=p;}
{u32 x=7796691u,p=r4-4;ST(u32,4,p,x,4642290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4642295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642302u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4642303u);r4=p;}
r0=LD(u32,4,(8474856u),4642304u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642311u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4642316u);
r6=LD(u32,4,(28u+r4),4642322u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642328u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642330u);r4=p;}
ST(u32,4,(24u+r6),15u,4642331u);
ST(u32,4,(20u+r6),r3,4642338u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4642341u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4642344u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642352u,4642347u);r4=p;pc=t;goto out;}
L46d630:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642352u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4642357u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642361u);r4=p;}
r0=(28u+r7);
ST(u32,4,(24u+r1),15u,4642365u);
ST(u32,4,(20u+r1),r3,4642372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642375u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4642376u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642384u,4642379u);r4=p;pc=t;goto out;}
L46d650:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642384u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4642389u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642394u);r4=p;}
r2=(56u+r7);
ST(u32,4,(24u+r1),15u,4642398u);
ST(u32,4,(20u+r1),r3,4642405u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4642408u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4642409u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642417u,4642412u);r4=p;pc=t;goto out;}
L46d671:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r7),4642417u)))<<0)&255u);
ST(u8,1,(84u+r6),((r0>>0)&255u),4642420u);
r0=r6;
r1=LD(u32,4,(12u+r4),4642425u);
ST(u32,4,(0u+X->fs),r1,4642429u);
{u32 x=LD(u32,4,r4,4642436u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4642437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4642438u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4642442u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642448u:goto L46d690;
case 4642512u:goto L46d6d0;
case 4642544u:goto L46d6f0;
default:goto out_flags;}
L46d690:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642448u);r4=p;}
{u32 x=7796632u,p=r4-4;ST(u32,4,p,x,4642450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4642455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4642463u);r4=p;}
r0=LD(u32,4,(8474856u),4642464u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642471u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4642476u);
r6=LD(u32,4,(28u+r4),4642482u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642490u);r4=p;}
ST(u32,4,(24u+r6),15u,4642491u);
ST(u32,4,(20u+r6),r3,4642498u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4642501u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4642504u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642512u,4642507u);r4=p;pc=t;goto out;}
L46d6d0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642512u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4642517u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4642521u);r4=p;}
r0=(28u+r7);
ST(u32,4,(24u+r1),15u,4642525u);
ST(u32,4,(20u+r1),r3,4642532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4642535u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4642536u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4642544u,4642539u);r4=p;pc=t;goto out;}
L46d6f0:steps+=12;
r1=LD(u32,4,(56u+r7),4642544u);
ST(u32,4,(56u+r6),r1,4642547u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r7),4642550u)))<<0)&255u);
ST(u8,1,(60u+r6),((r2>>0)&255u),4642553u);
r0=r6;
r1=LD(u32,4,(12u+r4),4642558u);
ST(u32,4,(0u+X->fs),r1,4642562u);
{u32 x=LD(u32,4,r4,4642569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4642570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4642571u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4642575u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642592u:goto L46d720;
default:goto out_flags;}
L46d720:steps+=2;
ST(u32,4,(0u+r0),0u,4642592u);
{pc=LD(u32,4,r4,4642598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642608u:goto L46d730;
default:goto out_flags;}
L46d730:steps+=2;
ST(u32,4,(0u+r0),0u,4642608u);
{pc=LD(u32,4,r4,4642614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642672u:goto L46d770;
default:goto out_flags;}
L46d770:steps+=2;
ST(u32,4,(0u+r0),0u,4642672u);
{pc=LD(u32,4,r4,4642678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642736u:goto L46d7b0;
default:goto out_flags;}
L46d7b0:steps+=2;
ST(u32,4,(0u+r0),0u,4642736u);
{pc=LD(u32,4,r4,4642742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642800u:goto L46d7f0;
default:goto out_flags;}
L46d7f0:steps+=2;
ST(u32,4,(0u+r0),0u,4642800u);
{pc=LD(u32,4,r4,4642806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642864u:goto L46d830;
default:goto out_flags;}
L46d830:steps+=2;
ST(u32,4,(0u+r0),0u,4642864u);
{pc=LD(u32,4,r4,4642870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642880u:goto L46d840;
default:goto out_flags;}
L46d840:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,4642885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642896u:goto L46d850;
default:goto out_flags;}
L46d850:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,4642901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642912u:goto L46d860;
default:goto out_flags;}
L46d860:steps+=2;
r0=44739242u;
{pc=LD(u32,4,r4,4642917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642928u:goto L46d870;
default:goto out_flags;}
L46d870:steps+=2;
r0=48806446u;
{pc=LD(u32,4,r4,4642933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642944u:goto L46d880;
default:goto out_flags;}
L46d880:steps+=2;
r0=268435455u;
{pc=LD(u32,4,r4,4642949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642960u:goto L46d890;
default:goto out_flags;}
L46d890:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,4642965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642976u:goto L46d8a0;
default:goto out_flags;}
L46d8a0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4642981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4642992u:goto L46d8b0;
case 4643049u:goto L46d8e9;
case 4643053u:goto L46d8ed;
case 4643075u:goto L46d903;
case 4643088u:goto L46d910;
case 4643093u:goto L46d915;
case 4643097u:goto L46d919;
case 4643108u:goto L46d924;
case 4643113u:goto L46d929;
case 4643124u:goto L46d934;
case 4643129u:goto L46d939;
case 4643132u:goto L46d93c;
case 4643154u:goto L46d952;
case 4643160u:goto L46d958;
case 4643182u:goto L46d96e;
case 4643190u:goto L46d976;
case 4643199u:goto L46d97f;
default:goto out_flags;}
L46d8b0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4642992u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4642995u);r4=p;}
{u32 x=7852192u,p=r4-4;ST(u32,4,p,x,4642997u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4643002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643008u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4643012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4643013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4643014u);r4=p;}
r0=LD(u32,4,(8474856u),4643015u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643022u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4643026u);
ST(u32,4,(4294967280u+r5),r4,4643032u);
r6=r1;
r7=LD(u32,4,(8u+r5),4643037u);
r0=LD(u32,4,(4u+r6),4643040u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46d8ed;
L46d8e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46d903;
L46d8ed:steps+=8;
r1=LD(u32,4,(8u+r6),4643053u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4643063u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4643063u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46d903:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r3,4643077u);
ST(u32,4,(8u+r7),r3,4643080u);
ST(u32,4,(12u+r7),r3,4643083u);
if(zf)goto L46d958;
L46d910:steps+=1;
{u32 t=4622080u,p=r4-4;ST(u32,4,p,4643093u,4643088u);r4=p;pc=t;goto out;}
L46d915:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46d958;
L46d919:steps+=4;
ST(u32,4,(4294967292u+r5),r3,4643097u);
r3=LD(u32,4,(8u+r6),4643100u);
{u32 x=LD(u32,4,(4u+r6),4643103u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46d929;
L46d924:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4643113u,4643108u);r4=p;pc=t;goto out;}
L46d929:steps+=4;
r1=LD(u32,4,(4u+r6),4643113u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),4643116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,4643119u);
if((cf|zf))goto L46d93c;
L46d934:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4643129u,4643124u);r4=p;pc=t;goto out;}
L46d939:steps+=1;
r1=LD(u32,4,(4294967276u+r5),4643129u);
L46d93c:steps+=9;
r0=LD(u32,4,(4u+r7),4643132u);
ST(u8,1,(4294967276u+r5),0u,4643135u);
r2=LD(u32,4,(4294967276u+r5),4643139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643142u);r4=p;}
r2=LD(u32,4,(8u+r5),4643143u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643147u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4643148u);r4=p;}
{u32 t=4667584u,p=r4-4;ST(u32,4,p,4643154u,4643149u);r4=p;pc=t;goto out;}
L46d952:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4643157u);
L46d958:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4643162u);
ST(u32,4,(0u+X->fs),r1,4643165u);
{u32 x=LD(u32,4,r4,4643172u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4643173u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4643174u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4643175u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4643178u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4643179u);r4+=8;goto out;}
L46d96e:steps+=2;
r3=LD(u32,4,(8u+r5),4643182u);
{u32 t=4622160u,p=r4-4;ST(u32,4,p,4643190u,4643185u);r4=p;pc=t;goto out;}
L46d976:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4643190u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4643192u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4643199u,4643194u);r4=p;pc=t;goto out;}
L46d97f:steps+=1;
X->fpc=4643199u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4643200u:goto L46d980;
default:goto out_flags;}
L46d980:steps+=2;
r0=48806446u;
{pc=LD(u32,4,r4,4643205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4643216u:goto L46d990;
default:goto out_flags;}
L46d990:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,4643221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46d9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4643232u:goto L46d9a0;
case 4643281u:goto L46d9d1;
case 4643316u:goto L46d9f4;
case 4643334u:goto L46da06;
case 4643357u:goto L46da1d;
case 4643368u:goto L46da28;
case 4643377u:goto L46da31;
case 4643382u:goto L46da36;
case 4643391u:goto L46da3f;
case 4643395u:goto L46da43;
case 4643406u:goto L46da4e;
case 4643415u:goto L46da57;
case 4643418u:goto L46da5a;
case 4643430u:goto L46da66;
case 4643435u:goto L46da6b;
case 4643439u:goto L46da6f;
case 4643443u:goto L46da73;
case 4643446u:goto L46da76;
case 4643453u:goto L46da7d;
case 4643459u:goto L46da83;
case 4643463u:goto L46da87;
case 4643470u:goto L46da8e;
case 4643474u:goto L46da92;
case 4643476u:goto L46da94;
case 4643484u:goto L46da9c;
case 4643490u:goto L46daa2;
case 4643497u:goto L46daa9;
case 4643504u:goto L46dab0;
case 4643513u:goto L46dab9;
case 4643526u:goto L46dac6;
case 4643530u:goto L46daca;
case 4643539u:goto L46dad3;
case 4643542u:goto L46dad6;
case 4643556u:goto L46dae4;
case 4643568u:goto L46daf0;
case 4643573u:goto L46daf5;
case 4643580u:goto L46dafc;
case 4643584u:goto L46db00;
case 4643587u:goto L46db03;
case 4643609u:goto L46db19;
case 4643620u:goto L46db24;
case 4643632u:goto L46db30;
case 4643641u:goto L46db39;
case 4643647u:goto L46db3f;
case 4643656u:goto L46db48;
case 4643671u:goto L46db57;
case 4643678u:goto L46db5e;
case 4643684u:goto L46db64;
case 4643691u:goto L46db6b;
case 4643699u:goto L46db73;
case 4643707u:goto L46db7b;
case 4643722u:goto L46db8a;
case 4643729u:goto L46db91;
case 4643752u:goto L46dba8;
case 4643754u:goto L46dbaa;
case 4643760u:goto L46dbb0;
case 4643775u:goto L46dbbf;
case 4643781u:goto L46dbc5;
case 4643787u:goto L46dbcb;
case 4643795u:goto L46dbd3;
case 4643802u:goto L46dbda;
case 4643806u:goto L46dbde;
case 4643823u:goto L46dbef;
case 4643825u:goto L46dbf1;
case 4643832u:goto L46dbf8;
case 4643848u:goto L46dc08;
case 4643854u:goto L46dc0e;
case 4643876u:goto L46dc24;
case 4643879u:goto L46dc27;
case 4643885u:goto L46dc2d;
case 4643894u:goto L46dc36;
case 4643897u:goto L46dc39;
case 4643921u:goto L46dc51;
case 4643935u:goto L46dc5f;
case 4643941u:goto L46dc65;
default:goto out_flags;}
L46d9a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4643232u);r4=p;}
{u32 x=7834888u,p=r4-4;ST(u32,4,p,x,4643234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4643239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643245u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4643249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4643250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4643251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4643252u);r4=p;}
r0=LD(u32,4,(8474856u),4643253u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643260u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4643265u);
r0=LD(u32,4,(116u+r4),4643271u);
{u32 x=LD(u8,1,(41u+r0),4643275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46da1d;
L46d9d1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4643281u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4643285u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4643294u);
ST(u32,4,(48u+r4),r6,4643302u);
ST(u8,1,(32u+r4),0u,4643306u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4643316u,4643311u);r4=p;pc=t;goto out;}
L46d9f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4643320u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4643325u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4643334u,4643329u);r4=p;pc=t;goto out;}
L46da06:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4643334u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4643343u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4643344u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4643357u,4643352u);r4=p;pc=t;goto out;}
L46da1d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4647568u,p=r4-4;ST(u32,4,p,4643368u,4643363u);r4=p;pc=t;goto out;}
L46da28:steps+=3;
r0=LD(u32,4,(0u+r5),4643368u);
{u32 x=LD(u8,1,(41u+r0),4643371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46da36;
L46da31:steps+=2;
r7=LD(u32,4,(8u+r5),4643377u);
goto L46da4e;
L46da36:steps+=3;
r2=LD(u32,4,(8u+r5),4643382u);
{u32 x=LD(u8,1,(41u+r2),4643385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46da43;
L46da3f:steps+=2;
r7=r0;
goto L46da4e;
L46da43:steps+=4;
r1=LD(u32,4,(116u+r4),4643395u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4643401u);
if(!zf)goto L46dab9;
L46da4e:steps+=3;
{u32 x=LD(u8,1,(41u+r7),4643406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4643410u);
if(!zf)goto L46da5a;
L46da57:steps+=1;
ST(u32,4,(4u+r7),r6,4643415u);
L46da5a:steps+=4;
r2=LD(u32,4,(104u+r4),4643418u);
r0=LD(u32,4,(4u+r2),4643422u);
{u32 x=LD(u32,4,(4u+r0),4643425u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46da6b;
L46da66:steps+=2;
ST(u32,4,(4u+r0),r7,4643430u);
goto L46da76;
L46da6b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4643435u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46da73;
L46da6f:steps+=2;
ST(u32,4,(0u+r6),r7,4643439u);
goto L46da76;
L46da73:steps+=1;
ST(u32,4,(8u+r6),r7,4643443u);
L46da76:steps+=3;
r3=LD(u32,4,(4u+r2),4643446u);
{u32 x=LD(u32,4,(0u+r3),4643449u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46da94;
L46da7d:steps+=2;
{u32 x=LD(u8,1,(41u+r7),4643453u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46da87;
L46da83:steps+=2;
r0=r6;
goto L46da92;
L46da87:steps+=2;
r0=r7;
{u32 t=4646640u,p=r4-4;ST(u32,4,p,4643470u,4643465u);r4=p;pc=t;goto out;}
L46da8e:steps+=1;
r2=LD(u32,4,(104u+r4),4643470u);
L46da92:steps+=1;
ST(u32,4,(0u+r3),r0,4643474u);
L46da94:steps+=3;
r3=LD(u32,4,(4u+r2),4643476u);
{u32 x=LD(u32,4,(8u+r3),4643479u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46db19;
L46da9c:steps+=2;
{u32 x=LD(u8,1,(41u+r7),4643484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46daa9;
L46daa2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4643492u);
goto L46db19;
L46daa9:steps+=2;
r0=r7;
{u32 t=4646608u,p=r4-4;ST(u32,4,p,4643504u,4643499u);r4=p;pc=t;goto out;}
L46dab0:steps+=3;
r2=LD(u32,4,(104u+r4),4643504u);
ST(u32,4,(8u+r3),r0,4643508u);
goto L46db19;
L46dab9:steps+=5;
ST(u32,4,(4u+r0),r1,4643513u);
r0=LD(u32,4,(0u+r5),4643516u);
ST(u32,4,(0u+r1),r0,4643519u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4643521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46daca;
L46dac6:steps+=2;
r6=r1;
goto L46dae4;
L46daca:steps+=3;
{u32 x=LD(u8,1,(41u+r7),4643530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4643534u);
if(!zf)goto L46dad6;
L46dad3:steps+=1;
ST(u32,4,(4u+r7),r6,4643539u);
L46dad6:steps+=5;
ST(u32,4,(0u+r6),r7,4643542u);
r2=LD(u32,4,(8u+r5),4643544u);
ST(u32,4,(8u+r1),r2,4643547u);
r0=LD(u32,4,(8u+r5),4643550u);
ST(u32,4,(4u+r0),r1,4643553u);
L46dae4:steps+=4;
r2=LD(u32,4,(104u+r4),4643556u);
r0=LD(u32,4,(4u+r2),4643560u);
{u32 x=LD(u32,4,(4u+r0),4643563u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46daf5;
L46daf0:steps+=2;
ST(u32,4,(4u+r0),r1,4643568u);
goto L46db03;
L46daf5:steps+=3;
r0=LD(u32,4,(4u+r5),4643573u);
{u32 x=LD(u32,4,(0u+r0),4643576u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46db00;
L46dafc:steps+=2;
ST(u32,4,(0u+r0),r1,4643580u);
goto L46db03;
L46db00:steps+=1;
ST(u32,4,(8u+r0),r1,4643584u);
L46db03:steps+=7;
r0=LD(u32,4,(4u+r5),4643587u);
ST(u32,4,(4u+r1),r0,4643590u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(40u+r5),4643593u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r1),4643596u)))<<0)&255u);
ST(u8,1,(40u+r1),((r2>>0)&255u),4643599u);
r2=LD(u32,4,(104u+r4),4643602u);
ST(u8,1,(40u+r5),((r0>>0)&255u),4643606u);
L46db19:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(40u+r5),4643611u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dc27;
L46db24:steps+=3;
r0=LD(u32,4,(4u+r2),4643620u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4643623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46dc24;
L46db30:steps+=2;
{u32 x=LD(u8,1,(40u+r7),4643632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dc24;
L46db39:steps+=3;
r1=LD(u32,4,(0u+r6),4643641u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dbaa;
L46db3f:steps+=3;
r1=LD(u32,4,(8u+r6),4643647u);
{u32 x=LD(u8,1,(40u+r1),4643650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46db5e;
L46db48:steps+=5;
ST(u8,1,(40u+r1),((r3>>0)&255u),4643656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643659u);r4=p;}
r1=r6;
ST(u8,1,(40u+r6),0u,4643662u);
{u32 t=4634800u,p=r4-4;ST(u32,4,p,4643671u,4643666u);r4=p;pc=t;goto out;}
L46db57:steps+=2;
r1=LD(u32,4,(8u+r6),4643671u);
r2=LD(u32,4,(104u+r4),4643674u);
L46db5e:steps+=2;
{u32 x=LD(u8,1,(41u+r1),4643678u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dbde;
L46db64:steps+=3;
r0=LD(u32,4,(0u+r1),4643684u);
{u32 x=LD(u8,1,(40u+r0),4643686u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46db73;
L46db6b:steps+=3;
r0=LD(u32,4,(8u+r1),4643691u);
{u32 x=LD(u8,1,(40u+r0),4643694u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46dbda;
L46db73:steps+=3;
r0=LD(u32,4,(8u+r1),4643699u);
{u32 x=LD(u8,1,(40u+r0),4643702u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46db91;
L46db7b:steps+=5;
r0=LD(u32,4,(0u+r1),4643707u);
ST(u8,1,(40u+r0),((r3>>0)&255u),4643709u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643712u);r4=p;}
ST(u8,1,(40u+r1),0u,4643713u);
{u32 t=4634896u,p=r4-4;ST(u32,4,p,4643722u,4643717u);r4=p;pc=t;goto out;}
L46db8a:steps+=2;
r1=LD(u32,4,(8u+r6),4643722u);
r2=LD(u32,4,(104u+r4),4643725u);
L46db91:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),4643729u)))<<0)&255u);
ST(u8,1,(40u+r1),((r0>>0)&255u),4643732u);
ST(u8,1,(40u+r6),((r3>>0)&255u),4643735u);
r1=LD(u32,4,(8u+r1),4643738u);
ST(u8,1,(40u+r1),((r3>>0)&255u),4643741u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643744u);r4=p;}
r1=r6;
{u32 t=4634800u,p=r4-4;ST(u32,4,p,4643752u,4643747u);r4=p;pc=t;goto out;}
L46dba8:steps+=1;
goto L46dc24;
L46dbaa:steps+=2;
{u32 x=LD(u8,1,(40u+r1),4643754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dbc5;
L46dbb0:steps+=5;
ST(u8,1,(40u+r1),((r3>>0)&255u),4643760u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643763u);r4=p;}
r1=r6;
ST(u8,1,(40u+r6),0u,4643766u);
{u32 t=4634896u,p=r4-4;ST(u32,4,p,4643775u,4643770u);r4=p;pc=t;goto out;}
L46dbbf:steps+=2;
r1=LD(u32,4,(0u+r6),4643775u);
r2=LD(u32,4,(104u+r4),4643777u);
L46dbc5:steps+=2;
{u32 x=LD(u8,1,(41u+r1),4643781u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dbde;
L46dbcb:steps+=3;
r0=LD(u32,4,(8u+r1),4643787u);
{u32 x=LD(u8,1,(40u+r0),4643790u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dbf1;
L46dbd3:steps+=3;
r0=LD(u32,4,(0u+r1),4643795u);
{u32 x=LD(u8,1,(40u+r0),4643797u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dbf1;
L46dbda:steps+=1;
ST(u8,1,(40u+r1),0u,4643802u);
L46dbde:steps+=5;
r1=LD(u32,4,(4u+r2),4643806u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4643811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4643814u);
if(!zf){if(steps>=X->end){pc=4643632u;goto out_flags;}goto L46db30;}
L46dbef:steps+=1;
goto L46dc24;
L46dbf1:steps+=3;
r0=LD(u32,4,(0u+r1),4643825u);
{u32 x=LD(u8,1,(40u+r0),4643827u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dc0e;
L46dbf8:steps+=5;
r0=LD(u32,4,(8u+r1),4643832u);
ST(u8,1,(40u+r0),((r3>>0)&255u),4643835u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643838u);r4=p;}
ST(u8,1,(40u+r1),0u,4643839u);
{u32 t=4634800u,p=r4-4;ST(u32,4,p,4643848u,4643843u);r4=p;pc=t;goto out;}
L46dc08:steps+=2;
r1=LD(u32,4,(0u+r6),4643848u);
r2=LD(u32,4,(104u+r4),4643850u);
L46dc0e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),4643854u)))<<0)&255u);
ST(u8,1,(40u+r1),((r0>>0)&255u),4643857u);
ST(u8,1,(40u+r6),((r3>>0)&255u),4643860u);
r1=LD(u32,4,(0u+r1),4643863u);
ST(u8,1,(40u+r1),((r3>>0)&255u),4643865u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643868u);r4=p;}
r1=r6;
{u32 t=4634896u,p=r4-4;ST(u32,4,p,4643876u,4643871u);r4=p;pc=t;goto out;}
L46dc24:steps+=1;
ST(u8,1,(40u+r7),((r3>>0)&255u),4643876u);
L46dc27:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4643879u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46dc39;
L46dc2d:steps+=3;
r2=LD(u32,4,(16u+r5),4643885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4643888u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4643894u,4643889u);r4=p;pc=t;goto out;}
L46dc36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46dc39:steps+=5;
ST(u32,4,(36u+r5),15u,4643897u);
ST(u32,4,(32u+r5),0u,4643904u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4643911u);r4=p;}
ST(u8,1,(16u+r5),0u,4643912u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4643921u,4643916u);r4=p;pc=t;goto out;}
L46dc51:steps+=5;
r1=LD(u32,4,(108u+r4),4643921u);
r0=LD(u32,4,(8u+r1),4643925u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46dc65;
L46dc5f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4643938u);
L46dc65:steps+=14;
r0=LD(u32,4,(108u+r4),4643941u);
r1=LD(u32,4,(112u+r4),4643945u);
r2=LD(u32,4,(116u+r4),4643949u);
ST(u32,4,(0u+r0),r1,4643953u);
ST(u32,4,(4u+r0),r2,4643955u);
r1=LD(u32,4,(88u+r4),4643958u);
ST(u32,4,(0u+X->fs),r1,4643962u);
{u32 x=LD(u32,4,r4,4643969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4643970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4643971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4643972u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4643973u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4643977u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46dcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644032u:goto L46dcc0;
case 4644042u:goto L46dcca;
case 4644046u:goto L46dcce;
case 4644052u:goto L46dcd4;
case 4644059u:goto L46dcdb;
case 4644065u:goto L46dce1;
case 4644072u:goto L46dce8;
case 4644078u:goto L46dcee;
default:goto out_flags;}
L46dcc0:steps+=2;
r1=1u;
{u32 t=4652048u,p=r4-4;ST(u32,4,p,4644042u,4644037u);r4=p;pc=t;goto out;}
L46dcca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46dcd4;
L46dcce:steps+=1;
ST(u32,4,(0u+r0),0u,4644046u);
L46dcd4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46dce1;
L46dcdb:steps+=1;
ST(u32,4,(0u+r1),0u,4644059u);
L46dce1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46dcee;
L46dce8:steps+=1;
ST(u32,4,(0u+r1),0u,4644072u);
L46dcee:steps+=3;
ST(u8,1,(40u+r0),1u,4644078u);
ST(u8,1,(41u+r0),0u,4644082u);
{pc=LD(u32,4,r4,4644086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46dd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644112u:goto L46dd10;
case 4644170u:goto L46dd4a;
case 4644175u:goto L46dd4f;
default:goto out_flags;}
L46dd10:steps+=2;
r1=1u;
{pc=4652048u;goto out_flags;}
L46dd4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644175u,4644170u);r4=p;pc=t;goto out;}
L46dd4f:steps+=6;
r0=LD(u32,4,(4u+r7),4644175u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4644180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4644188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46dd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644192u:goto L46dd60;
case 4644197u:goto L46dd65;
case 4644202u:goto L46dd6a;
case 4644211u:goto L46dd73;
case 4644223u:goto L46dd7f;
case 4644228u:goto L46dd84;
case 4644236u:goto L46dd8c;
case 4644245u:goto L46dd95;
case 4644256u:goto L46dda0;
case 4644260u:goto L46dda4;
case 4644269u:goto L46ddad;
case 4644272u:goto L46ddb0;
case 4644279u:goto L46ddb7;
case 4644293u:goto L46ddc5;
case 4644302u:goto L46ddce;
case 4644307u:goto L46ddd3;
case 4644310u:goto L46ddd6;
case 4644333u:goto L46dded;
case 4644348u:goto L46ddfc;
case 4644353u:goto L46de01;
case 4644358u:goto L46de06;
case 4644378u:goto L46de1a;
case 4644383u:goto L46de1f;
default:goto out_flags;}
L46dd60:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4644192u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dd6a;
L46dd65:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644202u,4644197u);r4=p;pc=t;goto out;}
L46dd6a:steps+=3;
r0=LD(u32,4,(4u+r6),4644202u);
{u32 x=LD(u8,1,(41u+r0),4644205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46dd84;
L46dd73:steps+=4;
r0=LD(u32,4,(8u+r0),4644211u);
ST(u32,4,(4u+r6),r0,4644214u);
{u32 x=LD(u8,1,(41u+r0),4644217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ddd6;
L46dd7f:steps+=1;
{pc=7556434u;goto out_flags;}
L46dd84:steps+=3;
r1=LD(u32,4,(0u+r0),4644228u);
{u32 x=LD(u8,1,(41u+r1),4644230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dda4;
L46dd8c:steps+=3;
r0=LD(u32,4,(8u+r1),4644236u);
{u32 x=LD(u8,1,(41u+r0),4644239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46dda0;
L46dd95:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4644247u);
{u32 x=LD(u8,1,(41u+r0),4644250u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4644245u;goto out_flags;}goto L46dd95;}
L46dda0:steps+=2;
ST(u32,4,(4u+r6),r1,4644256u);
{pc=LD(u32,4,r4,4644259u);r4+=4;goto out;}
L46dda4:steps+=3;
r0=LD(u32,4,(4u+r0),4644260u);
{u32 x=LD(u8,1,(41u+r0),4644263u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ddc5;
L46ddad:steps+=1;
r1=(0u+r1);
L46ddb0:steps+=3;
r1=LD(u32,4,(4u+r6),4644272u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4644275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ddc5;
L46ddb7:steps+=5;
ST(u32,4,(4u+r6),r0,4644279u);
r2=r0;
r0=LD(u32,4,(4u+r2),4644284u);
{u32 x=LD(u8,1,(41u+r0),4644287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4644272u;goto out_flags;}goto L46ddb0;}
L46ddc5:steps+=3;
r1=LD(u32,4,(4u+r6),4644293u);
{u32 x=LD(u8,1,(41u+r1),4644296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ddd3;
L46ddce:steps+=1;
{pc=7556434u;goto out_flags;}
L46ddd3:steps+=1;
ST(u32,4,(4u+r6),r0,4644307u);
L46ddd6:steps+=1;
{pc=LD(u32,4,r4,4644310u);r4+=4;goto out;}
L46dded:steps+=6;
r0=LD(u32,4,(4u+r6),4644333u);
r1=LD(u32,4,(0u+r6),4644336u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4644343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46de01;
L46ddfc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4644348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46de06;
L46de01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644358u,4644353u);r4=p;pc=t;goto out;}
L46de06:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4644358u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4644358u);}
r0=r6;
{u32 x=LD(u32,4,r4,4644363u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4644364u);r4+=4;goto out;}
L46de1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644383u,4644378u);r4=p;pc=t;goto out;}
L46de1f:steps+=4;
r0=LD(u32,4,(4u+r7),4644383u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4644386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4644392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46de30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644400u:goto L46de30;
case 4644429u:goto L46de4d;
case 4644448u:goto L46de60;
case 4644453u:goto L46de65;
case 4644458u:goto L46de6a;
case 4644490u:goto L46de8a;
case 4644495u:goto L46de8f;
default:goto out_flags;}
L46de30:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,4644405u);r4+=4;goto out;}
L46de4d:steps+=8;
r0=LD(u32,4,(4u+r7),4644429u);
r1=LD(u32,4,(0u+r7),4644432u);
r6=(0u+r6+(r6<<3));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4644443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46de65;
L46de60:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4644448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46de6a;
L46de65:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644458u,4644453u);r4=p;pc=t;goto out;}
L46de6a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4644458u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4644458u);}
r0=r7;
{u32 x=LD(u32,4,r4,4644463u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4644464u);r4+=4;goto out;}
L46de8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644495u,4644490u);r4=p;pc=t;goto out;}
L46de8f:steps+=9;
r1=LD(u32,4,(4u+r7),4644495u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4644498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4644506u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4644506u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4644518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46deb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644528u:goto L46deb0;
case 4644557u:goto L46decd;
case 4644578u:goto L46dee2;
case 4644583u:goto L46dee7;
case 4644588u:goto L46deec;
case 4644618u:goto L46df0a;
case 4644623u:goto L46df0f;
default:goto out_flags;}
L46deb0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4644533u);r4+=4;goto out;}
L46decd:steps+=9;
r0=LD(u32,4,(4u+r7),4644557u);
r1=LD(u32,4,(0u+r7),4644560u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4644573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46dee7;
L46dee2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4644578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46deec;
L46dee7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644588u,4644583u);r4=p;pc=t;goto out;}
L46deec:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4644588u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4644588u);}
r0=r7;
{u32 x=LD(u32,4,r4,4644593u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4644594u);r4+=4;goto out;}
L46df0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644623u,4644618u);r4=p;pc=t;goto out;}
L46df0f:steps+=9;
r1=LD(u32,4,(4u+r7),4644623u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4644626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4644634u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4644634u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4644646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46df30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644656u:goto L46df30;
case 4644685u:goto L46df4d;
case 4644706u:goto L46df62;
case 4644711u:goto L46df67;
case 4644716u:goto L46df6c;
case 4644746u:goto L46df8a;
case 4644751u:goto L46df8f;
default:goto out_flags;}
L46df30:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4644661u);r4+=4;goto out;}
L46df4d:steps+=9;
r0=LD(u32,4,(4u+r7),4644685u);
r1=LD(u32,4,(0u+r7),4644688u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4644701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46df67;
L46df62:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4644706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46df6c;
L46df67:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644716u,4644711u);r4=p;pc=t;goto out;}
L46df6c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4644716u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4644716u);}
r0=r7;
{u32 x=LD(u32,4,r4,4644721u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4644722u);r4+=4;goto out;}
L46df8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644751u,4644746u);r4=p;pc=t;goto out;}
L46df8f:steps+=9;
r1=LD(u32,4,(4u+r7),4644751u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4644754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4644762u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4644762u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4644774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46dfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4644784u:goto L46dfb0;
case 4644813u:goto L46dfcd;
case 4644834u:goto L46dfe2;
case 4644839u:goto L46dfe7;
case 4644844u:goto L46dfec;
case 4644874u:goto L46e00a;
case 4644879u:goto L46e00f;
case 4644922u:goto L46e03a;
case 4644946u:goto L46e052;
case 4644951u:goto L46e057;
case 4644956u:goto L46e05c;
case 4644996u:goto L46e084;
case 4645001u:goto L46e089;
case 4645034u:goto L46e0aa;
case 4645039u:goto L46e0af;
case 4645082u:goto L46e0da;
case 4645087u:goto L46e0df;
case 4645117u:goto L46e0fd;
case 4645136u:goto L46e110;
case 4645141u:goto L46e115;
case 4645146u:goto L46e11a;
case 4645188u:goto L46e144;
case 4645193u:goto L46e149;
case 4645226u:goto L46e16a;
case 4645231u:goto L46e16f;
case 4645274u:goto L46e19a;
case 4645279u:goto L46e19f;
case 4645309u:goto L46e1bd;
case 4645327u:goto L46e1cf;
case 4645332u:goto L46e1d4;
case 4645337u:goto L46e1d9;
case 4645364u:goto L46e1f4;
case 4645369u:goto L46e1f9;
case 4645402u:goto L46e21a;
case 4645407u:goto L46e21f;
case 4645450u:goto L46e24a;
case 4645455u:goto L46e24f;
case 4645482u:goto L46e26a;
case 4645502u:goto L46e27e;
case 4645507u:goto L46e283;
case 4645512u:goto L46e288;
case 4645556u:goto L46e2b4;
case 4645561u:goto L46e2b9;
case 4645594u:goto L46e2da;
case 4645599u:goto L46e2df;
case 4645642u:goto L46e30a;
case 4645647u:goto L46e30f;
case 4645677u:goto L46e32d;
case 4645692u:goto L46e33c;
case 4645697u:goto L46e341;
case 4645702u:goto L46e346;
case 4645732u:goto L46e364;
case 4645737u:goto L46e369;
case 4645770u:goto L46e38a;
case 4645775u:goto L46e38f;
case 4645802u:goto L46e3aa;
case 4645807u:goto L46e3af;
case 4645837u:goto L46e3cd;
case 4645852u:goto L46e3dc;
case 4645857u:goto L46e3e1;
case 4645862u:goto L46e3e6;
case 4645892u:goto L46e404;
case 4645897u:goto L46e409;
case 4645930u:goto L46e42a;
case 4645935u:goto L46e42f;
case 4645962u:goto L46e44a;
case 4645983u:goto L46e45f;
case 4645988u:goto L46e464;
case 4645993u:goto L46e469;
case 4646036u:goto L46e494;
case 4646041u:goto L46e499;
case 4646074u:goto L46e4ba;
case 4646079u:goto L46e4bf;
case 4646106u:goto L46e4da;
case 4646126u:goto L46e4ee;
case 4646131u:goto L46e4f3;
case 4646136u:goto L46e4f8;
case 4646180u:goto L46e524;
case 4646185u:goto L46e529;
case 4646218u:goto L46e54a;
case 4646223u:goto L46e54f;
default:goto out_flags;}
L46dfb0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4644789u);r4+=4;goto out;}
L46dfcd:steps+=9;
r0=LD(u32,4,(4u+r7),4644813u);
r1=LD(u32,4,(0u+r7),4644816u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4644829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46dfe7;
L46dfe2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4644834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46dfec;
L46dfe7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644844u,4644839u);r4=p;pc=t;goto out;}
L46dfec:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4644844u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4644844u);}
r0=r7;
{u32 x=LD(u32,4,r4,4644849u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4644850u);r4+=4;goto out;}
L46e00a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644879u,4644874u);r4=p;pc=t;goto out;}
L46e00f:steps+=9;
r1=LD(u32,4,(4u+r7),4644879u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4644882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4644890u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4644890u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4644902u);r4+=4;goto out;}
L46e03a:steps+=11;
r0=LD(u32,4,(4u+r7),4644922u);
r1=LD(u32,4,(0u+r7),4644925u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4644927u);r4=p;}
r6=r3;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4644941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e057;
L46e052:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4644946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e05c;
L46e057:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4644956u,4644951u);r4=p;pc=t;goto out;}
L46e05c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4644956u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4644956u);}
r0=r7;
{u32 x=LD(u32,4,r4,4644961u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4644962u);r4+=4;goto out;}
L46e084:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645001u,4644996u);r4=p;pc=t;goto out;}
L46e089:steps+=4;
ST(u32,4,(0u+r7),r6,4645001u);
ST(u32,4,(4u+r7),r3,4645003u);
r0=r7;
{pc=LD(u32,4,r4,4645008u);r4+=4;goto out;}
L46e0aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645039u,4645034u);r4=p;pc=t;goto out;}
L46e0af:steps+=10;
r1=LD(u32,4,(4u+r7),4645039u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4645042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4645050u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4645050u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4645064u);r4+=4;goto out;}
L46e0da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645087u,4645082u);r4=p;pc=t;goto out;}
L46e0df:steps+=6;
r0=LD(u32,4,(4u+r7),4645087u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4645092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4645100u);r4+=4;goto out;}
L46e0fd:steps+=8;
r0=LD(u32,4,(4u+r7),4645117u);
r1=LD(u32,4,(0u+r7),4645120u);
r6=(0u+r6+(r6<<3));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4645131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e115;
L46e110:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4645136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e11a;
L46e115:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645146u,4645141u);r4=p;pc=t;goto out;}
L46e11a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4645146u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4645146u);}
r0=r7;
{u32 x=LD(u32,4,r4,4645151u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4645152u);r4+=4;goto out;}
L46e144:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645193u,4645188u);r4=p;pc=t;goto out;}
L46e149:steps+=4;
ST(u32,4,(0u+r7),r6,4645193u);
ST(u32,4,(4u+r7),r3,4645195u);
r0=r7;
{pc=LD(u32,4,r4,4645200u);r4+=4;goto out;}
L46e16a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645231u,4645226u);r4=p;pc=t;goto out;}
L46e16f:steps+=9;
r1=LD(u32,4,(4u+r7),4645231u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4645234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4645242u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4645242u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4645254u);r4+=4;goto out;}
L46e19a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645279u,4645274u);r4=p;pc=t;goto out;}
L46e19f:steps+=6;
r0=LD(u32,4,(4u+r7),4645279u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4645284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4645292u);r4+=4;goto out;}
L46e1bd:steps+=7;
r0=LD(u32,4,(4u+r7),4645309u);
r1=LD(u32,4,(0u+r7),4645312u);
r6=(0u+r6+(r6<<1));
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4645322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e1d4;
L46e1cf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4645327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e1d9;
L46e1d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645337u,4645332u);r4=p;pc=t;goto out;}
L46e1d9:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4645337u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4645337u);}
r0=r7;
{u32 x=LD(u32,4,r4,4645342u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4645343u);r4+=4;goto out;}
L46e1f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645369u,4645364u);r4=p;pc=t;goto out;}
L46e1f9:steps+=4;
ST(u32,4,(0u+r7),r6,4645369u);
ST(u32,4,(4u+r7),r3,4645371u);
r0=r7;
{pc=LD(u32,4,r4,4645376u);r4+=4;goto out;}
L46e21a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645407u,4645402u);r4=p;pc=t;goto out;}
L46e21f:steps+=9;
r1=LD(u32,4,(4u+r7),4645407u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4645410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4645418u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4645418u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4645430u);r4+=4;goto out;}
L46e24a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645455u,4645450u);r4=p;pc=t;goto out;}
L46e24f:steps+=6;
r0=LD(u32,4,(4u+r7),4645455u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4645460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4645468u);r4+=4;goto out;}
L46e26a:steps+=8;
r0=LD(u32,4,(4u+r7),4645482u);
r1=LD(u32,4,(0u+r7),4645485u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4645487u);r4=p;}
r6=LD(u32,4,(8u+r4),4645488u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4645497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e283;
L46e27e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4645502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e288;
L46e283:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645512u,4645507u);r4=p;pc=t;goto out;}
L46e288:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4645512u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4645512u);}
r0=r7;
{u32 x=LD(u32,4,r4,4645517u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4645518u);r4+=8;goto out;}
L46e2b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645561u,4645556u);r4=p;pc=t;goto out;}
L46e2b9:steps+=4;
ST(u32,4,(0u+r7),r6,4645561u);
ST(u32,4,(4u+r7),r3,4645563u);
r0=r7;
{pc=LD(u32,4,r4,4645568u);r4+=4;goto out;}
L46e2da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645599u,4645594u);r4=p;pc=t;goto out;}
L46e2df:steps+=9;
r1=LD(u32,4,(4u+r7),4645599u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4645602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4645610u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4645610u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4645622u);r4+=4;goto out;}
L46e30a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645647u,4645642u);r4=p;pc=t;goto out;}
L46e30f:steps+=6;
r0=LD(u32,4,(4u+r7),4645647u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4645652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4645660u);r4+=4;goto out;}
L46e32d:steps+=6;
r0=LD(u32,4,(4u+r6),4645677u);
r1=LD(u32,4,(0u+r6),4645680u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4645687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e341;
L46e33c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4645692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e346;
L46e341:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645702u,4645697u);r4=p;pc=t;goto out;}
L46e346:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4645702u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4645702u);}
r0=r6;
{u32 x=LD(u32,4,r4,4645707u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4645708u);r4+=4;goto out;}
L46e364:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645737u,4645732u);r4=p;pc=t;goto out;}
L46e369:steps+=4;
ST(u32,4,(0u+r7),r6,4645737u);
ST(u32,4,(4u+r7),r3,4645739u);
r0=r7;
{pc=LD(u32,4,r4,4645744u);r4+=4;goto out;}
L46e38a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645775u,4645770u);r4=p;pc=t;goto out;}
L46e38f:steps+=4;
r0=LD(u32,4,(4u+r7),4645775u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4645778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4645784u);r4+=4;goto out;}
L46e3aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645807u,4645802u);r4=p;pc=t;goto out;}
L46e3af:steps+=6;
r0=LD(u32,4,(4u+r7),4645807u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4645812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4645820u);r4+=4;goto out;}
L46e3cd:steps+=6;
r0=LD(u32,4,(4u+r6),4645837u);
r1=LD(u32,4,(0u+r6),4645840u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4645847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e3e1;
L46e3dc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4645852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e3e6;
L46e3e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645862u,4645857u);r4=p;pc=t;goto out;}
L46e3e6:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4645862u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4645862u);}
r0=r6;
{u32 x=LD(u32,4,r4,4645867u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4645868u);r4+=4;goto out;}
L46e404:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645897u,4645892u);r4=p;pc=t;goto out;}
L46e409:steps+=4;
ST(u32,4,(0u+r7),r6,4645897u);
ST(u32,4,(4u+r7),r3,4645899u);
r0=r7;
{pc=LD(u32,4,r4,4645904u);r4+=4;goto out;}
L46e42a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645935u,4645930u);r4=p;pc=t;goto out;}
L46e42f:steps+=4;
r0=LD(u32,4,(4u+r7),4645935u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4645938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4645944u);r4+=4;goto out;}
L46e44a:steps+=9;
r0=LD(u32,4,(4u+r6),4645962u);
r1=LD(u32,4,(0u+r6),4645965u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4645967u);r4=p;}
r7=LD(u32,4,(8u+r4),4645968u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4645978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e464;
L46e45f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4645983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e469;
L46e464:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4645993u,4645988u);r4=p;pc=t;goto out;}
L46e469:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4645993u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4645993u);}
r0=r6;
{u32 x=LD(u32,4,r4,4645998u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4645999u);r4+=8;goto out;}
L46e494:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646041u,4646036u);r4=p;pc=t;goto out;}
L46e499:steps+=4;
ST(u32,4,(0u+r7),r6,4646041u);
ST(u32,4,(4u+r7),r3,4646043u);
r0=r7;
{pc=LD(u32,4,r4,4646048u);r4+=4;goto out;}
L46e4ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646079u,4646074u);r4=p;pc=t;goto out;}
L46e4bf:steps+=4;
r0=LD(u32,4,(4u+r7),4646079u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4646082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4646088u);r4+=4;goto out;}
L46e4da:steps+=8;
r0=LD(u32,4,(4u+r7),4646106u);
r1=LD(u32,4,(0u+r7),4646109u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4646111u);r4=p;}
r6=LD(u32,4,(8u+r4),4646112u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4646121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e4f3;
L46e4ee:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4646126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e4f8;
L46e4f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646136u,4646131u);r4=p;pc=t;goto out;}
L46e4f8:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4646136u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4646136u);}
r0=r7;
{u32 x=LD(u32,4,r4,4646141u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4646142u);r4+=8;goto out;}
L46e524:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646185u,4646180u);r4=p;pc=t;goto out;}
L46e529:steps+=4;
ST(u32,4,(0u+r7),r6,4646185u);
ST(u32,4,(4u+r7),r3,4646187u);
r0=r7;
{pc=LD(u32,4,r4,4646192u);r4+=4;goto out;}
L46e54a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646223u,4646218u);r4=p;pc=t;goto out;}
L46e54f:steps+=9;
r1=LD(u32,4,(4u+r7),4646223u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4646226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4646234u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4646234u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4646246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646256u:goto L46e570;
case 4646296u:goto L46e598;
default:goto out_flags;}
L46e570:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4646256u);r4=p;}
ST(u32,4,(0u+r6),r0,4646257u);
r0=LD(u32,4,(8u+r4),4646259u);
ST(u32,4,(4u+r6),r1,4646263u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4646268u);r4=p;}
r1=(12u+r6);
ST(u32,4,(8u+r6),r2,4646273u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4646276u);r4=p;}
ST(u32,4,(24u+r1),15u,4646277u);
ST(u32,4,(20u+r1),r3,4646284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4646287u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4646288u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4646296u,4646291u);r4=p;pc=t;goto out;}
L46e598:steps+=5;
ST(u8,1,(40u+r6),((r3>>0)&255u),4646296u);
ST(u8,1,(41u+r6),((r3>>0)&255u),4646299u);
r0=r6;
{u32 x=LD(u32,4,r4,4646304u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4646305u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646320u:goto L46e5b0;
default:goto out_flags;}
L46e5b0:steps+=2;
ST(u32,4,(0u+r0),0u,4646320u);
{pc=LD(u32,4,r4,4646326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646336u:goto L46e5c0;
default:goto out_flags;}
L46e5c0:steps+=2;
ST(u32,4,(0u+r0),0u,4646336u);
{pc=LD(u32,4,r4,4646342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646352u:goto L46e5d0;
default:goto out_flags;}
L46e5d0:steps+=2;
ST(u32,4,(0u+r0),0u,4646352u);
{pc=LD(u32,4,r4,4646358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646368u:goto L46e5e0;
default:goto out_flags;}
L46e5e0:steps+=2;
ST(u32,4,(0u+r0),0u,4646368u);
{pc=LD(u32,4,r4,4646374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646384u:goto L46e5f0;
default:goto out_flags;}
L46e5f0:steps+=2;
ST(u32,4,(0u+r0),0u,4646384u);
{pc=LD(u32,4,r4,4646390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646400u:goto L46e600;
default:goto out_flags;}
L46e600:steps+=2;
ST(u32,4,(0u+r0),0u,4646400u);
{pc=LD(u32,4,r4,4646406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646416u:goto L46e610;
default:goto out_flags;}
L46e610:steps+=2;
ST(u32,4,(0u+r0),0u,4646416u);
{pc=LD(u32,4,r4,4646422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646432u:goto L46e620;
default:goto out_flags;}
L46e620:steps+=2;
ST(u32,4,(0u+r0),0u,4646432u);
{pc=LD(u32,4,r4,4646438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646448u:goto L46e630;
case 4646463u:goto L46e63f;
case 4646468u:goto L46e644;
default:goto out_flags;}
L46e630:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4646448u);r4=p;}
r3=LD(u32,4,(4u+r7),4646449u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4646452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4646455u);
if((cf|zf))goto L46e644;
L46e63f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646468u,4646463u);r4=p;pc=t;goto out;}
L46e644:steps+=5;
ST(u32,4,(4u+r6),r3,4646468u);
ST(u32,4,(0u+r6),r7,4646471u);
r0=r6;
{u32 x=LD(u32,4,r4,4646475u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4646476u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646480u:goto L46e650;
case 4646495u:goto L46e65f;
case 4646500u:goto L46e664;
default:goto out_flags;}
L46e650:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4646480u);r4=p;}
r3=LD(u32,4,(8u+r7),4646481u);
{u32 x=LD(u32,4,(4u+r7),4646484u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4646487u);
if((cf|zf))goto L46e664;
L46e65f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646500u,4646495u);r4=p;pc=t;goto out;}
L46e664:steps+=5;
ST(u32,4,(4u+r6),r3,4646500u);
ST(u32,4,(0u+r6),r7,4646503u);
r0=r6;
{u32 x=LD(u32,4,r4,4646507u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4646508u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646512u:goto L46e670;
case 4646531u:goto L46e683;
case 4646542u:goto L46e68e;
case 4646550u:goto L46e696;
case 4646559u:goto L46e69f;
case 4646562u:goto L46e6a2;
case 4646581u:goto L46e6b5;
case 4646591u:goto L46e6bf;
default:goto out_flags;}
L46e670:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4646512u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4646513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4646514u);r4=p;}
r6=LD(u32,4,(16u+r4),4646515u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(41u+r6),4646521u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4646524u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L46e6bf;
L46e683:steps+=4;
r0=LD(u32,4,(8u+r7),4646531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4646534u);r4=p;}
r1=r5;
{u32 t=4646512u,p=r4-4;ST(u32,4,p,4646542u,4646537u);r4=p;pc=t;goto out;}
L46e68e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4646542u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4646546u);
if(cf)goto L46e6a2;
L46e696:steps+=3;
r1=LD(u32,4,(16u+r6),4646550u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4646553u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4646559u,4646554u);r4=p;pc=t;goto out;}
L46e69f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46e6a2:steps+=5;
ST(u32,4,(36u+r6),15u,4646562u);
ST(u32,4,(32u+r6),r3,4646569u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4646572u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4646573u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4646581u,4646576u);r4=p;pc=t;goto out;}
L46e6b5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(41u+r7),4646584u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4646531u;goto out_flags;}goto L46e683;}
L46e6bf:steps+=5;
{u32 x=LD(u32,4,r4,4646591u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4646592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4646593u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4646594u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4646595u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646608u:goto L46e6d0;
case 4646617u:goto L46e6d9;
case 4646624u:goto L46e6e0;
case 4646635u:goto L46e6eb;
default:goto out_flags;}
L46e6d0:steps+=3;
r1=LD(u32,4,(8u+r0),4646608u);
{u32 x=LD(u8,1,(41u+r1),4646611u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e6eb;
L46e6d9:steps+=1;
r4=(0u+r4);
L46e6e0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4646626u);
{u32 x=LD(u8,1,(41u+r1),4646629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4646624u;goto out_flags;}goto L46e6e0;}
L46e6eb:steps+=1;
{pc=LD(u32,4,r4,4646635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46e6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4646640u:goto L46e6f0;
case 4646648u:goto L46e6f8;
case 4646658u:goto L46e702;
case 4646706u:goto L46e732;
case 4646744u:goto L46e758;
case 4646781u:goto L46e77d;
case 4646796u:goto L46e78c;
case 4646801u:goto L46e791;
case 4646806u:goto L46e796;
case 4646829u:goto L46e7ad;
case 4646848u:goto L46e7c0;
case 4646853u:goto L46e7c5;
case 4646858u:goto L46e7ca;
case 4646893u:goto L46e7ed;
case 4646914u:goto L46e802;
case 4646919u:goto L46e807;
case 4646924u:goto L46e80c;
case 4646957u:goto L46e82d;
case 4646978u:goto L46e842;
case 4646983u:goto L46e847;
case 4646988u:goto L46e84c;
case 4647021u:goto L46e86d;
case 4647042u:goto L46e882;
case 4647047u:goto L46e887;
case 4647052u:goto L46e88c;
case 4647082u:goto L46e8aa;
case 4647106u:goto L46e8c2;
case 4647111u:goto L46e8c7;
case 4647116u:goto L46e8cc;
case 4647149u:goto L46e8ed;
case 4647168u:goto L46e900;
case 4647173u:goto L46e905;
case 4647178u:goto L46e90a;
case 4647213u:goto L46e92d;
case 4647231u:goto L46e93f;
case 4647236u:goto L46e944;
case 4647241u:goto L46e949;
case 4647258u:goto L46e95a;
case 4647278u:goto L46e96e;
case 4647283u:goto L46e973;
case 4647288u:goto L46e978;
case 4647325u:goto L46e99d;
case 4647340u:goto L46e9ac;
case 4647345u:goto L46e9b1;
case 4647350u:goto L46e9b6;
case 4647373u:goto L46e9cd;
case 4647388u:goto L46e9dc;
case 4647393u:goto L46e9e1;
case 4647398u:goto L46e9e6;
case 4647418u:goto L46e9fa;
case 4647439u:goto L46ea0f;
case 4647444u:goto L46ea14;
case 4647449u:goto L46ea19;
case 4647482u:goto L46ea3a;
case 4647502u:goto L46ea4e;
case 4647507u:goto L46ea53;
case 4647512u:goto L46ea58;
default:goto out_flags;}
L46e6f0:steps+=3;
r1=LD(u32,4,(0u+r0),4646640u);
{u32 x=LD(u8,1,(41u+r1),4646642u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46e702;
L46e6f8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4646650u);
{u32 x=LD(u8,1,(41u+r1),4646652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4646648u;goto out_flags;}goto L46e6f8;}
L46e702:steps+=1;
{pc=LD(u32,4,r4,4646658u);r4+=4;goto out;}
L46e732:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4646708u);
ST(u32,4,(32u+r6),r0,4646715u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4646718u);
{pc=LD(u32,4,r4,4646721u);r4+=4;goto out;}
L46e758:steps+=1;
{pc=LD(u32,4,r4,4646744u);r4+=4;goto out;}
L46e77d:steps+=6;
r0=LD(u32,4,(4u+r6),4646781u);
r1=LD(u32,4,(0u+r6),4646784u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4646791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e791;
L46e78c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4646796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e796;
L46e791:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646806u,4646801u);r4=p;pc=t;goto out;}
L46e796:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4646806u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4646806u);}
r0=r6;
{u32 x=LD(u32,4,r4,4646811u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4646812u);r4+=4;goto out;}
L46e7ad:steps+=8;
r0=LD(u32,4,(4u+r7),4646829u);
r1=LD(u32,4,(0u+r7),4646832u);
r6=(0u+r6+(r6<<3));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4646843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e7c5;
L46e7c0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4646848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e7ca;
L46e7c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646858u,4646853u);r4=p;pc=t;goto out;}
L46e7ca:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4646858u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4646858u);}
r0=r7;
{u32 x=LD(u32,4,r4,4646863u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4646864u);r4+=4;goto out;}
L46e7ed:steps+=9;
r0=LD(u32,4,(4u+r7),4646893u);
r1=LD(u32,4,(0u+r7),4646896u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4646909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e807;
L46e802:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4646914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e80c;
L46e807:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646924u,4646919u);r4=p;pc=t;goto out;}
L46e80c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4646924u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4646924u);}
r0=r7;
{u32 x=LD(u32,4,r4,4646929u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4646930u);r4+=4;goto out;}
L46e82d:steps+=9;
r0=LD(u32,4,(4u+r7),4646957u);
r1=LD(u32,4,(0u+r7),4646960u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4646973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e847;
L46e842:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4646978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e84c;
L46e847:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4646988u,4646983u);r4=p;pc=t;goto out;}
L46e84c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4646988u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4646988u);}
r0=r7;
{u32 x=LD(u32,4,r4,4646993u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4646994u);r4+=4;goto out;}
L46e86d:steps+=9;
r0=LD(u32,4,(4u+r7),4647021u);
r1=LD(u32,4,(0u+r7),4647024u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4647037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e887;
L46e882:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4647042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e88c;
L46e887:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647052u,4647047u);r4=p;pc=t;goto out;}
L46e88c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4647052u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4647052u);}
r0=r7;
{u32 x=LD(u32,4,r4,4647057u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4647058u);r4+=4;goto out;}
L46e8aa:steps+=11;
r0=LD(u32,4,(4u+r7),4647082u);
r1=LD(u32,4,(0u+r7),4647085u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4647087u);r4=p;}
r6=r3;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4647101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e8c7;
L46e8c2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4647106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e8cc;
L46e8c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647116u,4647111u);r4=p;pc=t;goto out;}
L46e8cc:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4647116u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4647116u);}
r0=r7;
{u32 x=LD(u32,4,r4,4647121u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4647122u);r4+=4;goto out;}
L46e8ed:steps+=8;
r0=LD(u32,4,(4u+r7),4647149u);
r1=LD(u32,4,(0u+r7),4647152u);
r6=(0u+r6+(r6<<3));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4647163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e905;
L46e900:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4647168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e90a;
L46e905:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647178u,4647173u);r4=p;pc=t;goto out;}
L46e90a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4647178u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4647178u);}
r0=r7;
{u32 x=LD(u32,4,r4,4647183u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4647184u);r4+=4;goto out;}
L46e92d:steps+=7;
r0=LD(u32,4,(4u+r7),4647213u);
r1=LD(u32,4,(0u+r7),4647216u);
r6=(0u+r6+(r6<<1));
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4647226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e944;
L46e93f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4647231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e949;
L46e944:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647241u,4647236u);r4=p;pc=t;goto out;}
L46e949:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4647241u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4647241u);}
r0=r7;
{u32 x=LD(u32,4,r4,4647246u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4647247u);r4+=4;goto out;}
L46e95a:steps+=8;
r0=LD(u32,4,(4u+r7),4647258u);
r1=LD(u32,4,(0u+r7),4647261u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4647263u);r4=p;}
r6=LD(u32,4,(8u+r4),4647264u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4647273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e973;
L46e96e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4647278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e978;
L46e973:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647288u,4647283u);r4=p;pc=t;goto out;}
L46e978:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4647288u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4647288u);}
r0=r7;
{u32 x=LD(u32,4,r4,4647293u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4647294u);r4+=8;goto out;}
L46e99d:steps+=6;
r0=LD(u32,4,(4u+r6),4647325u);
r1=LD(u32,4,(0u+r6),4647328u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4647335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e9b1;
L46e9ac:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4647340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e9b6;
L46e9b1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647350u,4647345u);r4=p;pc=t;goto out;}
L46e9b6:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4647350u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4647350u);}
r0=r6;
{u32 x=LD(u32,4,r4,4647355u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4647356u);r4+=4;goto out;}
L46e9cd:steps+=6;
r0=LD(u32,4,(4u+r6),4647373u);
r1=LD(u32,4,(0u+r6),4647376u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4647383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46e9e1;
L46e9dc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4647388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46e9e6;
L46e9e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647398u,4647393u);r4=p;pc=t;goto out;}
L46e9e6:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4647398u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4647398u);}
r0=r6;
{u32 x=LD(u32,4,r4,4647403u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4647404u);r4+=4;goto out;}
L46e9fa:steps+=9;
r0=LD(u32,4,(4u+r6),4647418u);
r1=LD(u32,4,(0u+r6),4647421u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4647423u);r4=p;}
r7=LD(u32,4,(8u+r4),4647424u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4647434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46ea14;
L46ea0f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4647439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ea19;
L46ea14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647449u,4647444u);r4=p;pc=t;goto out;}
L46ea19:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4647449u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4647449u);}
r0=r6;
{u32 x=LD(u32,4,r4,4647454u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4647455u);r4+=8;goto out;}
L46ea3a:steps+=8;
r0=LD(u32,4,(4u+r7),4647482u);
r1=LD(u32,4,(0u+r7),4647485u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4647487u);r4=p;}
r6=LD(u32,4,(8u+r4),4647488u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4647497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46ea53;
L46ea4e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4647502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ea58;
L46ea53:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647512u,4647507u);r4=p;pc=t;goto out;}
L46ea58:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4647512u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4647512u);}
r0=r7;
{u32 x=LD(u32,4,r4,4647517u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4647518u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ea90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4647568u:goto L46ea90;
case 4647573u:goto L46ea95;
case 4647578u:goto L46ea9a;
case 4647587u:goto L46eaa3;
case 4647592u:goto L46eaa8;
case 4647601u:goto L46eab1;
case 4647609u:goto L46eab9;
case 4647616u:goto L46eac0;
case 4647626u:goto L46eaca;
case 4647630u:goto L46eace;
case 4647639u:goto L46ead7;
case 4647647u:goto L46eadf;
case 4647661u:goto L46eaed;
default:goto out_flags;}
L46ea90:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4647568u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ea9a;
L46ea95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647578u,4647573u);r4=p;pc=t;goto out;}
L46ea9a:steps+=3;
r0=LD(u32,4,(4u+r6),4647578u);
{u32 x=LD(u8,1,(41u+r0),4647581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46eaa8;
L46eaa3:steps+=1;
{pc=7556434u;goto out_flags;}
L46eaa8:steps+=3;
r1=LD(u32,4,(8u+r0),4647592u);
{u32 x=LD(u8,1,(41u+r1),4647595u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46eace;
L46eab1:steps+=3;
r0=LD(u32,4,(0u+r1),4647601u);
{u32 x=LD(u8,1,(41u+r0),4647603u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46eaca;
L46eab9:steps+=1;
r4=(0u+r4);
L46eac0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4647618u);
{u32 x=LD(u8,1,(41u+r0),4647620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4647616u;goto out_flags;}goto L46eac0;}
L46eaca:steps+=2;
ST(u32,4,(4u+r6),r1,4647626u);
{pc=LD(u32,4,r4,4647629u);r4+=4;goto out;}
L46eace:steps+=3;
r0=LD(u32,4,(4u+r0),4647630u);
{u32 x=LD(u8,1,(41u+r0),4647633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46eaed;
L46ead7:steps+=3;
r1=LD(u32,4,(4u+r6),4647639u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4647642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46eaed;
L46eadf:steps+=5;
ST(u32,4,(4u+r6),r0,4647647u);
r2=r0;
r0=LD(u32,4,(4u+r2),4647652u);
{u32 x=LD(u8,1,(41u+r0),4647655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4647639u;goto out_flags;}goto L46ead7;}
L46eaed:steps+=2;
ST(u32,4,(4u+r6),r0,4647661u);
{pc=LD(u32,4,r4,4647664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46eb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4647680u:goto L46eb00;
default:goto out_flags;}
L46eb00:steps+=6;
r1=LD(u32,4,(4u+r4),4647680u);
ST(u32,4,(4u+r0),r1,4647684u);
r1=LD(u32,4,(8u+r4),4647687u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4647693u);
{pc=LD(u32,4,r4,4647695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46eb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4647696u:goto L46eb10;
case 4647705u:goto L46eb19;
case 4647711u:goto L46eb1f;
case 4647716u:goto L46eb24;
case 4647744u:goto L46eb40;
default:goto out_flags;}
L46eb10:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4647696u);r4=p;}
r0=LD(u32,4,(16u+r4),4647697u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46eb1f;
L46eb19:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r4),4647705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46eb24;
L46eb1f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647716u,4647711u);r4=p;pc=t;goto out;}
L46eb24:steps+=10;
r0=LD(u32,4,(20u+r4),4647716u);
r1=LD(u32,4,(12u+r4),4647720u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=4581040u,p=r4-4;ST(u32,4,p,x,4647728u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4647736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4647737u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4647738u);r4=p;}
{u32 t=4652352u,p=r4-4;ST(u32,4,p,4647744u,4647739u);r4=p;pc=t;goto out;}
L46eb40:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4647747u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4647748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46eb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4647760u:goto L46eb50;
case 4647771u:goto L46eb5b;
case 4647777u:goto L46eb61;
case 4647782u:goto L46eb66;
case 4647824u:goto L46eb90;
default:goto out_flags;}
L46eb50:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4647760u);r4=p;}
r0=LD(u32,4,(16u+r4),4647761u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4647767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4647768u);r4=p;}
if(zf)goto L46eb61;
L46eb5b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4647771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46eb66;
L46eb61:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647782u,4647777u);r4=p;pc=t;goto out;}
L46eb66:steps+=15;
r6=LD(u32,4,(28u+r4),4647782u);
r7=LD(u32,4,(20u+r4),4647786u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4647799u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4647799u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4581136u,p=r4-4;ST(u32,4,p,x,4647809u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4647816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4647817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4647818u);r4=p;}
{u32 t=4652608u,p=r4-4;ST(u32,4,p,4647824u,4647819u);r4=p;pc=t;goto out;}
L46eb90:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4647827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4647828u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4647829u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4647830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46eba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4647840u:goto L46eba0;
case 4647851u:goto L46ebab;
case 4647857u:goto L46ebb1;
case 4647862u:goto L46ebb6;
case 4647904u:goto L46ebe0;
default:goto out_flags;}
L46eba0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4647840u);r4=p;}
r0=LD(u32,4,(16u+r4),4647841u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4647847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4647848u);r4=p;}
if(zf)goto L46ebb1;
L46ebab:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4647851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ebb6;
L46ebb1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4647862u,4647857u);r4=p;pc=t;goto out;}
L46ebb6:steps+=15;
r6=LD(u32,4,(28u+r4),4647862u);
r7=LD(u32,4,(20u+r4),4647866u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4647879u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4647879u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4581344u,p=r4-4;ST(u32,4,p,x,4647889u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4647896u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4647897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4647898u);r4=p;}
{u32 t=4652960u,p=r4-4;ST(u32,4,p,4647904u,4647899u);r4=p;pc=t;goto out;}
L46ebe0:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4647907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4647908u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4647909u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4647910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ec30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4647984u:goto L46ec30;
case 4647995u:goto L46ec3b;
case 4648001u:goto L46ec41;
case 4648006u:goto L46ec46;
case 4648048u:goto L46ec70;
default:goto out_flags;}
L46ec30:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4647984u);r4=p;}
r0=LD(u32,4,(16u+r4),4647985u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4647991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4647992u);r4=p;}
if(zf)goto L46ec41;
L46ec3b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4647995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ec46;
L46ec41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4648006u,4648001u);r4=p;pc=t;goto out;}
L46ec46:steps+=15;
r6=LD(u32,4,(28u+r4),4648006u);
r7=LD(u32,4,(20u+r4),4648010u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4648023u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4648023u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4581232u,p=r4-4;ST(u32,4,p,x,4648033u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648040u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4648041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4648042u);r4=p;}
{u32 t=4653312u,p=r4-4;ST(u32,4,p,4648048u,4648043u);r4=p;pc=t;goto out;}
L46ec70:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4648051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4648052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4648053u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4648054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ec80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648064u:goto L46ec80;
case 4648075u:goto L46ec8b;
case 4648081u:goto L46ec91;
case 4648086u:goto L46ec96;
case 4648128u:goto L46ecc0;
default:goto out_flags;}
L46ec80:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648064u);r4=p;}
r0=LD(u32,4,(16u+r4),4648065u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4648071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4648072u);r4=p;}
if(zf)goto L46ec91;
L46ec8b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4648075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ec96;
L46ec91:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4648086u,4648081u);r4=p;pc=t;goto out;}
L46ec96:steps+=15;
r6=LD(u32,4,(28u+r4),4648086u);
r7=LD(u32,4,(20u+r4),4648090u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4648103u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4648103u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4581456u,p=r4-4;ST(u32,4,p,x,4648113u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4648121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4648122u);r4=p;}
{u32 t=4653664u,p=r4-4;ST(u32,4,p,4648128u,4648123u);r4=p;pc=t;goto out;}
L46ecc0:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4648131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4648132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4648133u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4648134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ecd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648144u:goto L46ecd0;
case 4648172u:goto L46ecec;
default:goto out_flags;}
L46ecd0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648144u);r4=p;}
r1=LD(u32,4,(8u+r4),4648145u);
r2=LD(u32,4,(8u+r4),4648149u);
ST(u8,1,(0u+r4),0u,4648153u);
r0=LD(u32,4,(0u+r4),4648157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648160u);r4=p;}
r0=LD(u32,4,(12u+r4),4648161u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648166u);r4=p;}
{u32 t=4654048u,p=r4-4;ST(u32,4,p,4648172u,4648167u);r4=p;pc=t;goto out;}
L46ecec:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648175u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ecf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648176u:goto L46ecf0;
case 4648203u:goto L46ed0b;
default:goto out_flags;}
L46ecf0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648176u);r4=p;}
ST(u8,1,(0u+r4),0u,4648177u);
r0=LD(u32,4,(0u+r4),4648181u);
r1=LD(u32,4,(0u+r4),4648184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648188u);r4=p;}
r1=LD(u32,4,(20u+r4),4648189u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648193u);r4=p;}
r2=LD(u32,4,(20u+r4),4648194u);
{u32 t=4654128u,p=r4-4;ST(u32,4,p,4648203u,4648198u);r4=p;pc=t;goto out;}
L46ed0b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ed10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648208u:goto L46ed10;
case 4648248u:goto L46ed38;
default:goto out_flags;}
L46ed10:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4648211u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4648216u);
r1=LD(u32,4,(8u+r4),4648220u);
r2=LD(u32,4,(8u+r4),4648224u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4648228u);
r0=LD(u32,4,(4u+r4),4648232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648236u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648237u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648238u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4665248u,p=r4-4;ST(u32,4,p,4648248u,4648243u);r4=p;pc=t;goto out;}
L46ed38:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4648255u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4648255u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
r0=(0u+r6+(r0<<2));
{u32 x=LD(u32,4,r4,4648276u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ed60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648288u:goto L46ed60;
case 4648315u:goto L46ed7b;
default:goto out_flags;}
L46ed60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648288u);r4=p;}
ST(u8,1,(0u+r4),0u,4648289u);
r0=LD(u32,4,(0u+r4),4648293u);
r1=LD(u32,4,(0u+r4),4648296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648300u);r4=p;}
r1=LD(u32,4,(20u+r4),4648301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648305u);r4=p;}
r2=LD(u32,4,(20u+r4),4648306u);
{u32 t=4654416u,p=r4-4;ST(u32,4,p,4648315u,4648310u);r4=p;pc=t;goto out;}
L46ed7b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ed80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648320u:goto L46ed80;
case 4648360u:goto L46eda8;
default:goto out_flags;}
L46ed80:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4648323u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4648328u);
r1=LD(u32,4,(8u+r4),4648332u);
r2=LD(u32,4,(8u+r4),4648336u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4648340u);
r0=LD(u32,4,(4u+r4),4648344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648349u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648350u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4665328u,p=r4-4;ST(u32,4,p,4648360u,4648355u);r4=p;pc=t;goto out;}
L46eda8:steps+=14;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4648367u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4648367u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4648390u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648394u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46edd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648400u:goto L46edd0;
case 4648427u:goto L46edeb;
default:goto out_flags;}
L46edd0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648400u);r4=p;}
ST(u8,1,(0u+r4),0u,4648401u);
r0=LD(u32,4,(0u+r4),4648405u);
r1=LD(u32,4,(0u+r4),4648408u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648412u);r4=p;}
r1=LD(u32,4,(20u+r4),4648413u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648417u);r4=p;}
r2=LD(u32,4,(20u+r4),4648418u);
{u32 t=4654688u,p=r4-4;ST(u32,4,p,4648427u,4648422u);r4=p;pc=t;goto out;}
L46edeb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46edf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648432u:goto L46edf0;
case 4648472u:goto L46ee18;
default:goto out_flags;}
L46edf0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4648435u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4648440u);
r1=LD(u32,4,(8u+r4),4648444u);
r2=LD(u32,4,(8u+r4),4648448u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4648452u);
r0=LD(u32,4,(4u+r4),4648456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648460u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648461u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648462u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4665440u,p=r4-4;ST(u32,4,p,4648472u,4648467u);r4=p;pc=t;goto out;}
L46ee18:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4648479u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4648479u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4648499u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ee40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648512u:goto L46ee40;
case 4648539u:goto L46ee5b;
default:goto out_flags;}
L46ee40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648512u);r4=p;}
ST(u8,1,(0u+r4),0u,4648513u);
r0=LD(u32,4,(0u+r4),4648517u);
r1=LD(u32,4,(0u+r4),4648520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648523u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648524u);r4=p;}
r1=LD(u32,4,(20u+r4),4648525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648529u);r4=p;}
r2=LD(u32,4,(20u+r4),4648530u);
{u32 t=4654976u,p=r4-4;ST(u32,4,p,4648539u,4648534u);r4=p;pc=t;goto out;}
L46ee5b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ee60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648544u:goto L46ee60;
case 4648577u:goto L46ee81;
default:goto out_flags;}
L46ee60:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648544u);r4=p;}
r1=LD(u32,4,(8u+r4),4648545u);
r2=LD(u32,4,(8u+r4),4648549u);
ST(u8,1,(0u+r4),0u,4648553u);
r0=LD(u32,4,(0u+r4),4648557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648560u);r4=p;}
r0=LD(u32,4,(16u+r4),4648561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648565u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648567u);r4=p;}
r0=LD(u32,4,(24u+r4),4648568u);
{u32 t=4655184u,p=r4-4;ST(u32,4,p,4648577u,4648572u);r4=p;pc=t;goto out;}
L46ee81:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ee90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648592u:goto L46ee90;
case 4648620u:goto L46eeac;
default:goto out_flags;}
L46ee90:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648592u);r4=p;}
ST(u8,1,(0u+r4),0u,4648593u);
r0=LD(u32,4,(0u+r4),4648597u);
r1=LD(u32,4,(0u+r4),4648600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648603u);r4=p;}
r0=LD(u32,4,(12u+r4),4648604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648608u);r4=p;}
r1=LD(u32,4,(20u+r4),4648609u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648614u);r4=p;}
{u32 t=4655248u,p=r4-4;ST(u32,4,p,4648620u,4648615u);r4=p;pc=t;goto out;}
L46eeac:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46eeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648624u:goto L46eeb0;
case 4648651u:goto L46eecb;
case 4648661u:goto L46eed5;
case 4648675u:goto L46eee3;
case 4648676u:goto L46eee4;
default:goto out_flags;}
L46eeb0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648624u);r4=p;}
ST(u8,1,(0u+r4),0u,4648625u);
r0=LD(u32,4,(0u+r4),4648629u);
r1=LD(u32,4,(0u+r4),4648632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648636u);r4=p;}
r1=LD(u32,4,(20u+r4),4648637u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648641u);r4=p;}
r2=LD(u32,4,(20u+r4),4648642u);
{u32 t=4655424u,p=r4-4;ST(u32,4,p,4648651u,4648646u);r4=p;pc=t;goto out;}
L46eecb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648654u);r4+=4;goto out;}
L46eed5:steps+=6;
r6=LD(u32,4,(0u+r2),4648661u);
ST(u32,4,(0u+r1),r6,4648663u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4648661u;goto out_flags;}goto L46eed5;}
L46eee3:steps+=1;
{u32 x=LD(u32,4,r4,4648675u);r4+=4;r6=x;}
L46eee4:steps+=1;
{pc=LD(u32,4,r4,4648676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46eef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648688u:goto L46eef0;
case 4648715u:goto L46ef0b;
default:goto out_flags;}
L46eef0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648688u);r4=p;}
ST(u8,1,(0u+r4),0u,4648689u);
r0=LD(u32,4,(0u+r4),4648693u);
r1=LD(u32,4,(0u+r4),4648696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648700u);r4=p;}
r1=LD(u32,4,(20u+r4),4648701u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648705u);r4=p;}
r2=LD(u32,4,(20u+r4),4648706u);
{u32 t=4655648u,p=r4-4;ST(u32,4,p,4648715u,4648710u);r4=p;pc=t;goto out;}
L46ef0b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ef10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648720u:goto L46ef10;
case 4648747u:goto L46ef2b;
default:goto out_flags;}
L46ef10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648720u);r4=p;}
ST(u8,1,(0u+r4),0u,4648721u);
r0=LD(u32,4,(0u+r4),4648725u);
r1=LD(u32,4,(0u+r4),4648728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648732u);r4=p;}
r1=LD(u32,4,(20u+r4),4648733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648737u);r4=p;}
r2=LD(u32,4,(20u+r4),4648738u);
{u32 t=4655824u,p=r4-4;ST(u32,4,p,4648747u,4648742u);r4=p;pc=t;goto out;}
L46ef2b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ef30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648752u:goto L46ef30;
case 4648779u:goto L46ef4b;
default:goto out_flags;}
L46ef30:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648752u);r4=p;}
ST(u8,1,(0u+r4),0u,4648753u);
r0=LD(u32,4,(0u+r4),4648757u);
r1=LD(u32,4,(0u+r4),4648760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648764u);r4=p;}
r1=LD(u32,4,(20u+r4),4648765u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648769u);r4=p;}
r2=LD(u32,4,(20u+r4),4648770u);
{u32 t=4656000u,p=r4-4;ST(u32,4,p,4648779u,4648774u);r4=p;pc=t;goto out;}
L46ef4b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ef50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648784u:goto L46ef50;
case 4648811u:goto L46ef6b;
default:goto out_flags;}
L46ef50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648784u);r4=p;}
ST(u8,1,(0u+r4),0u,4648785u);
r0=LD(u32,4,(0u+r4),4648789u);
r1=LD(u32,4,(0u+r4),4648792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648796u);r4=p;}
r1=LD(u32,4,(20u+r4),4648797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648801u);r4=p;}
r2=LD(u32,4,(20u+r4),4648802u);
{u32 t=4656160u,p=r4-4;ST(u32,4,p,4648811u,4648806u);r4=p;pc=t;goto out;}
L46ef6b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ef70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648816u:goto L46ef70;
case 4648843u:goto L46ef8b;
default:goto out_flags;}
L46ef70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648816u);r4=p;}
ST(u8,1,(0u+r4),0u,4648817u);
r0=LD(u32,4,(0u+r4),4648821u);
r1=LD(u32,4,(0u+r4),4648824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648828u);r4=p;}
r1=LD(u32,4,(20u+r4),4648829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648833u);r4=p;}
r2=LD(u32,4,(20u+r4),4648834u);
{u32 t=4656320u,p=r4-4;ST(u32,4,p,4648843u,4648838u);r4=p;pc=t;goto out;}
L46ef8b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ef90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648848u:goto L46ef90;
case 4648875u:goto L46efab;
default:goto out_flags;}
L46ef90:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648848u);r4=p;}
ST(u8,1,(0u+r4),0u,4648849u);
r0=LD(u32,4,(0u+r4),4648853u);
r1=LD(u32,4,(0u+r4),4648856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648860u);r4=p;}
r1=LD(u32,4,(20u+r4),4648861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648865u);r4=p;}
r2=LD(u32,4,(20u+r4),4648866u);
{u32 t=4656480u,p=r4-4;ST(u32,4,p,4648875u,4648870u);r4=p;pc=t;goto out;}
L46efab:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46efd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648912u:goto L46efd0;
case 4648941u:goto L46efed;
default:goto out_flags;}
L46efd0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648912u);r4=p;}
r1=LD(u32,4,(12u+r4),4648913u);
ST(u8,1,(0u+r4),0u,4648917u);
r0=LD(u32,4,(0u+r4),4648921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648924u);r4=p;}
r0=LD(u32,4,(16u+r4),4648925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648929u);r4=p;}
r1=LD(u32,4,(16u+r4),4648930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4648934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648935u);r4=p;}
{u32 t=4678096u,p=r4-4;ST(u32,4,p,4648941u,4648936u);r4=p;pc=t;goto out;}
L46efed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4648944u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4648976u:goto L46f010;
case 4649008u:goto L46f030;
default:goto out_flags;}
L46f010:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648976u);r4=p;}
r1=LD(u32,4,(12u+r4),4648977u);
r2=LD(u32,4,(12u+r4),4648981u);
ST(u8,1,(0u+r4),0u,4648985u);
r0=LD(u32,4,(0u+r4),4648989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4648992u);r4=p;}
r0=LD(u32,4,(16u+r4),4648993u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4648997u);r4=p;}
r1=LD(u32,4,(16u+r4),4648998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649002u);r4=p;}
{u32 t=4665680u,p=r4-4;ST(u32,4,p,4649008u,4649003u);r4=p;pc=t;goto out;}
L46f030:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649024u:goto L46f040;
case 4649039u:goto L46f04f;
case 4649060u:goto L46f064;
case 4649083u:goto L46f07b;
case 4649100u:goto L46f08c;
default:goto out_flags;}
L46f040:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4649029u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4649029u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f07b;
L46f04f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649042u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4649047u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4649060u,4649055u);r4=p;pc=t;goto out;}
L46f064:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4649060u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649069u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4649070u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4649083u,4649078u);r4=p;pc=t;goto out;}
L46f07b:steps+=7;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649094u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4649100u,4649095u);r4=p;pc=t;goto out;}
L46f08c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649152u:goto L46f0c0;
case 4649180u:goto L46f0dc;
default:goto out_flags;}
L46f0c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649152u);r4=p;}
r1=LD(u32,4,(12u+r4),4649153u);
ST(u8,1,(0u+r4),0u,4649157u);
r0=LD(u32,4,(0u+r4),4649161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649164u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649165u);r4=p;}
r1=LD(u32,4,(20u+r4),4649166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649170u);r4=p;}
r2=LD(u32,4,(20u+r4),4649171u);
{u32 t=4678256u,p=r4-4;ST(u32,4,p,4649180u,4649175u);r4=p;pc=t;goto out;}
L46f0dc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649183u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649200u:goto L46f0f0;
case 4649207u:goto L46f0f7;
case 4649219u:goto L46f103;
case 4649238u:goto L46f116;
default:goto out_flags;}
L46f0f0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4649200u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f116;
L46f0f7:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4649207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4649209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4649211u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4649219u,4649214u);r4=p;pc=t;goto out;}
L46f103:steps+=7;
r0=LD(u32,4,(28u+r7),4649219u);
ST(u32,4,(28u+r6),r0,4649222u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4649225u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4649228u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4649207u;goto out_flags;}goto L46f0f7;}
L46f116:steps+=2;
{u32 x=LD(u32,4,r4,4649238u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4649239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649248u:goto L46f120;
case 4649280u:goto L46f140;
default:goto out_flags;}
L46f120:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649248u);r4=p;}
r1=LD(u32,4,(12u+r4),4649249u);
r2=LD(u32,4,(12u+r4),4649253u);
ST(u8,1,(0u+r4),0u,4649257u);
r0=LD(u32,4,(0u+r4),4649261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649264u);r4=p;}
r0=LD(u32,4,(16u+r4),4649265u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649269u);r4=p;}
r1=LD(u32,4,(16u+r4),4649270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649274u);r4=p;}
{u32 t=4665808u,p=r4-4;ST(u32,4,p,4649280u,4649275u);r4=p;pc=t;goto out;}
L46f140:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649296u:goto L46f150;
case 4649311u:goto L46f15f;
case 4649332u:goto L46f174;
case 4649355u:goto L46f18b;
case 4649368u:goto L46f198;
case 4649383u:goto L46f1a7;
case 4649388u:goto L46f1ac;
case 4649395u:goto L46f1b3;
default:goto out_flags;}
L46f150:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4649301u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4649301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f18b;
L46f15f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649314u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4649319u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4649332u,4649327u);r4=p;pc=t;goto out;}
L46f174:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4649332u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649341u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4649342u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4649355u,4649350u);r4=p;pc=t;goto out;}
L46f18b:steps+=5;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649362u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4649368u,4649363u);r4=p;pc=t;goto out;}
L46f198:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649374u);r4+=4;goto out;}
L46f1a7:steps+=1;
{u32 t=4605088u,p=r4-4;ST(u32,4,p,4649388u,4649383u);r4=p;pc=t;goto out;}
L46f1ac:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4649383u;goto out_flags;}goto L46f1a7;}
L46f1b3:steps+=2;
{u32 x=LD(u32,4,r4,4649395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4649396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649408u:goto L46f1c0;
case 4649437u:goto L46f1dd;
default:goto out_flags;}
L46f1c0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649408u);r4=p;}
r1=LD(u32,4,(12u+r4),4649409u);
ST(u8,1,(0u+r4),0u,4649413u);
r0=LD(u32,4,(0u+r4),4649417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649420u);r4=p;}
r0=LD(u32,4,(16u+r4),4649421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649425u);r4=p;}
r1=LD(u32,4,(16u+r4),4649426u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649431u);r4=p;}
{u32 t=4678400u,p=r4-4;ST(u32,4,p,4649437u,4649432u);r4=p;pc=t;goto out;}
L46f1dd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649472u:goto L46f200;
case 4649504u:goto L46f220;
default:goto out_flags;}
L46f200:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649472u);r4=p;}
r1=LD(u32,4,(12u+r4),4649473u);
r2=LD(u32,4,(12u+r4),4649477u);
ST(u8,1,(0u+r4),0u,4649481u);
r0=LD(u32,4,(0u+r4),4649485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649488u);r4=p;}
r0=LD(u32,4,(16u+r4),4649489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649493u);r4=p;}
r1=LD(u32,4,(16u+r4),4649494u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649498u);r4=p;}
{u32 t=4665952u,p=r4-4;ST(u32,4,p,4649504u,4649499u);r4=p;pc=t;goto out;}
L46f220:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649520u:goto L46f230;
case 4649535u:goto L46f23f;
case 4649556u:goto L46f254;
case 4649579u:goto L46f26b;
case 4649591u:goto L46f277;
case 4649607u:goto L46f287;
case 4649612u:goto L46f28c;
case 4649619u:goto L46f293;
default:goto out_flags;}
L46f230:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4649525u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4649525u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f26b;
L46f23f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649538u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4649543u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4649556u,4649551u);r4=p;pc=t;goto out;}
L46f254:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4649556u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649565u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4649566u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4649579u,4649574u);r4=p;pc=t;goto out;}
L46f26b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649585u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4649591u,4649586u);r4=p;pc=t;goto out;}
L46f277:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649597u);r4+=4;goto out;}
L46f287:steps+=1;
{u32 t=4608608u,p=r4-4;ST(u32,4,p,4649612u,4649607u);r4=p;pc=t;goto out;}
L46f28c:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4649607u;goto out_flags;}goto L46f287;}
L46f293:steps+=2;
{u32 x=LD(u32,4,r4,4649619u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4649620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649632u:goto L46f2a0;
case 4649661u:goto L46f2bd;
default:goto out_flags;}
L46f2a0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649632u);r4=p;}
r1=LD(u32,4,(12u+r4),4649633u);
ST(u8,1,(0u+r4),0u,4649637u);
r0=LD(u32,4,(0u+r4),4649641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649644u);r4=p;}
r0=LD(u32,4,(16u+r4),4649645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649649u);r4=p;}
r1=LD(u32,4,(16u+r4),4649650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649655u);r4=p;}
{u32 t=4678560u,p=r4-4;ST(u32,4,p,4649661u,4649656u);r4=p;pc=t;goto out;}
L46f2bd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649664u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649696u:goto L46f2e0;
case 4649728u:goto L46f300;
default:goto out_flags;}
L46f2e0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649696u);r4=p;}
r1=LD(u32,4,(12u+r4),4649697u);
r2=LD(u32,4,(12u+r4),4649701u);
ST(u8,1,(0u+r4),0u,4649705u);
r0=LD(u32,4,(0u+r4),4649709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649712u);r4=p;}
r0=LD(u32,4,(16u+r4),4649713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649717u);r4=p;}
r1=LD(u32,4,(16u+r4),4649718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649722u);r4=p;}
{u32 t=4666096u,p=r4-4;ST(u32,4,p,4649728u,4649723u);r4=p;pc=t;goto out;}
L46f300:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649744u:goto L46f310;
case 4649759u:goto L46f31f;
case 4649780u:goto L46f334;
case 4649803u:goto L46f34b;
case 4649812u:goto L46f354;
default:goto out_flags;}
L46f310:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4649749u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4649749u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f34b;
L46f31f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649762u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4649767u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4649780u,4649775u);r4=p;pc=t;goto out;}
L46f334:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4649780u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649789u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4649790u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4649803u,4649798u);r4=p;pc=t;goto out;}
L46f34b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649806u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4649812u,4649807u);r4=p;pc=t;goto out;}
L46f354:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649818u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649856u:goto L46f380;
case 4649885u:goto L46f39d;
case 4649911u:goto L46f3b7;
case 4649918u:goto L46f3be;
case 4649925u:goto L46f3c5;
default:goto out_flags;}
L46f380:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649856u);r4=p;}
r1=LD(u32,4,(12u+r4),4649857u);
ST(u8,1,(0u+r4),0u,4649861u);
r0=LD(u32,4,(0u+r4),4649865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649868u);r4=p;}
r0=LD(u32,4,(16u+r4),4649869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649873u);r4=p;}
r1=LD(u32,4,(16u+r4),4649874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649879u);r4=p;}
{u32 t=4666176u,p=r4-4;ST(u32,4,p,4649885u,4649880u);r4=p;pc=t;goto out;}
L46f39d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4649888u);r4+=12;goto out;}
L46f3b7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4649911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4649912u);r4=p;}
{u32 t=4660672u,p=r4-4;ST(u32,4,p,4649918u,4649913u);r4=p;pc=t;goto out;}
L46f3be:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4649911u;goto out_flags;}goto L46f3b7;}
L46f3c5:steps+=2;
{u32 x=LD(u32,4,r4,4649925u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4649926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4649936u:goto L46f3d0;
case 4649972u:goto L46f3f4;
default:goto out_flags;}
L46f3d0:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4649937u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4649938u);r4=p;}
r7=r0;
ST(u8,1,(8u+r4),0u,4649941u);
r0=LD(u32,4,(8u+r4),4649946u);
r2=LD(u32,4,(8u+r4),4649950u);
r6=r1;
r1=LD(u32,4,(8u+r4),4649956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4649960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4649961u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4649962u);r4=p;}
r0=r3;
r1=r7;
{u32 t=4666416u,p=r4-4;ST(u32,4,p,4649972u,4649967u);r4=p;pc=t;goto out;}
L46f3f4:steps+=10;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4649987u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4649988u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4649989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4649990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650000u:goto L46f410;
case 4650015u:goto L46f41f;
case 4650036u:goto L46f434;
case 4650059u:goto L46f44b;
case 4650068u:goto L46f454;
default:goto out_flags;}
L46f410:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4650005u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4650005u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f44b;
L46f41f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650018u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4650023u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4650036u,4650031u);r4=p;pc=t;goto out;}
L46f434:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4650036u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650045u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4650046u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4650059u,4650054u);r4=p;pc=t;goto out;}
L46f44b:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650062u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4650068u,4650063u);r4=p;pc=t;goto out;}
L46f454:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650074u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650112u:goto L46f480;
case 4650141u:goto L46f49d;
default:goto out_flags;}
L46f480:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650112u);r4=p;}
r1=LD(u32,4,(12u+r4),4650113u);
ST(u8,1,(0u+r4),0u,4650117u);
r0=LD(u32,4,(0u+r4),4650121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650124u);r4=p;}
r0=LD(u32,4,(16u+r4),4650125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650129u);r4=p;}
r1=LD(u32,4,(16u+r4),4650130u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650135u);r4=p;}
{u32 t=4678720u,p=r4-4;ST(u32,4,p,4650141u,4650136u);r4=p;pc=t;goto out;}
L46f49d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650144u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650176u:goto L46f4c0;
case 4650219u:goto L46f4eb;
default:goto out_flags;}
L46f4c0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4650179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650180u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4650185u);
r2=LD(u32,4,(12u+r4),4650189u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4650193u);
r0=LD(u32,4,(8u+r4),4650197u);
r3=r1;
r1=LD(u32,4,(12u+r4),4650203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650209u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673376u,p=r4-4;ST(u32,4,p,4650219u,4650214u);r4=p;pc=t;goto out;}
L46f4eb:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4650234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4650235u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650240u:goto L46f500;
case 4650255u:goto L46f50f;
case 4650276u:goto L46f524;
case 4650299u:goto L46f53b;
case 4650308u:goto L46f544;
default:goto out_flags;}
L46f500:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4650245u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4650245u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f53b;
L46f50f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650258u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4650263u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4650276u,4650271u);r4=p;pc=t;goto out;}
L46f524:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4650276u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650285u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4650286u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4650299u,4650294u);r4=p;pc=t;goto out;}
L46f53b:steps+=3;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650302u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4650308u,4650303u);r4=p;pc=t;goto out;}
L46f544:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650314u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650336u:goto L46f560;
case 4650354u:goto L46f572;
case 4650363u:goto L46f57b;
case 4650366u:goto L46f57e;
case 4650390u:goto L46f596;
case 4650399u:goto L46f59f;
default:goto out_flags;}
L46f560:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650348u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L46f57e;
L46f572:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650354u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650356u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650357u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4650363u,4650358u);r4=p;pc=t;goto out;}
L46f57b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46f57e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4650368u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4650369u);r4+=4;goto out;}
L46f596:steps+=4;
ST(u32,4,(0u+r0),r2,4650390u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4650390u;goto out_flags;}goto L46f596;}
L46f59f:steps+=1;
{pc=LD(u32,4,r4,4650399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650400u:goto L46f5a0;
case 4650421u:goto L46f5b5;
case 4650430u:goto L46f5be;
case 4650433u:goto L46f5c1;
default:goto out_flags;}
L46f5a0:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650416u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L46f5c1;
L46f5b5:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4650422u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650424u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4650430u,4650425u);r4=p;pc=t;goto out;}
L46f5be:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46f5c1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4650435u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4650436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650448u:goto L46f5d0;
case 4650463u:goto L46f5df;
case 4650484u:goto L46f5f4;
case 4650507u:goto L46f60b;
case 4650520u:goto L46f618;
case 4650535u:goto L46f627;
case 4650540u:goto L46f62c;
case 4650547u:goto L46f633;
default:goto out_flags;}
L46f5d0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4650453u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4650453u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f60b;
L46f5df:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650466u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4650471u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4650484u,4650479u);r4=p;pc=t;goto out;}
L46f5f4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4650484u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650493u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4650494u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4650507u,4650502u);r4=p;pc=t;goto out;}
L46f60b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650514u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4650520u,4650515u);r4=p;pc=t;goto out;}
L46f618:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650526u);r4+=4;goto out;}
L46f627:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4650540u,4650535u);r4=p;pc=t;goto out;}
L46f62c:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4650535u;goto out_flags;}goto L46f627;}
L46f633:steps+=2;
{u32 x=LD(u32,4,r4,4650547u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4650548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650560u:goto L46f640;
case 4650589u:goto L46f65d;
default:goto out_flags;}
L46f640:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650560u);r4=p;}
r1=LD(u32,4,(12u+r4),4650561u);
ST(u8,1,(0u+r4),0u,4650565u);
r0=LD(u32,4,(0u+r4),4650569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650572u);r4=p;}
r0=LD(u32,4,(16u+r4),4650573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650577u);r4=p;}
r1=LD(u32,4,(16u+r4),4650578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650583u);r4=p;}
{u32 t=4678912u,p=r4-4;ST(u32,4,p,4650589u,4650584u);r4=p;pc=t;goto out;}
L46f65d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650592u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650624u:goto L46f680;
case 4650656u:goto L46f6a0;
default:goto out_flags;}
L46f680:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650624u);r4=p;}
r1=LD(u32,4,(12u+r4),4650625u);
r2=LD(u32,4,(12u+r4),4650629u);
ST(u8,1,(0u+r4),0u,4650633u);
r0=LD(u32,4,(0u+r4),4650637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650640u);r4=p;}
r0=LD(u32,4,(16u+r4),4650641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650645u);r4=p;}
r1=LD(u32,4,(16u+r4),4650646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650650u);r4=p;}
{u32 t=4666768u,p=r4-4;ST(u32,4,p,4650656u,4650651u);r4=p;pc=t;goto out;}
L46f6a0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650672u:goto L46f6b0;
case 4650687u:goto L46f6bf;
case 4650708u:goto L46f6d4;
case 4650731u:goto L46f6eb;
case 4650740u:goto L46f6f4;
default:goto out_flags;}
L46f6b0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4650677u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4650677u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f6eb;
L46f6bf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650690u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4650695u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4650708u,4650703u);r4=p;pc=t;goto out;}
L46f6d4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4650708u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650717u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4650718u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4650731u,4650726u);r4=p;pc=t;goto out;}
L46f6eb:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650734u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4650740u,4650735u);r4=p;pc=t;goto out;}
L46f6f4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650784u:goto L46f720;
case 4650813u:goto L46f73d;
default:goto out_flags;}
L46f720:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650784u);r4=p;}
r1=LD(u32,4,(12u+r4),4650785u);
ST(u8,1,(0u+r4),0u,4650789u);
r0=LD(u32,4,(0u+r4),4650793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650796u);r4=p;}
r0=LD(u32,4,(16u+r4),4650797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650801u);r4=p;}
r1=LD(u32,4,(16u+r4),4650802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650807u);r4=p;}
{u32 t=4679072u,p=r4-4;ST(u32,4,p,4650813u,4650808u);r4=p;pc=t;goto out;}
L46f73d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650816u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650848u:goto L46f760;
case 4650891u:goto L46f78b;
default:goto out_flags;}
L46f760:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4650851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650852u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4650857u);
r2=LD(u32,4,(12u+r4),4650861u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4650865u);
r0=LD(u32,4,(8u+r4),4650869u);
r3=r1;
r1=LD(u32,4,(12u+r4),4650875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650881u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673696u,p=r4-4;ST(u32,4,p,4650891u,4650886u);r4=p;pc=t;goto out;}
L46f78b:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4650906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4650907u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650912u:goto L46f7a0;
case 4650927u:goto L46f7af;
case 4650948u:goto L46f7c4;
case 4650971u:goto L46f7db;
case 4650980u:goto L46f7e4;
default:goto out_flags;}
L46f7a0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4650917u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4650917u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f7db;
L46f7af:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650930u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4650935u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4650948u,4650943u);r4=p;pc=t;goto out;}
L46f7c4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4650948u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650957u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4650958u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4650971u,4650966u);r4=p;pc=t;goto out;}
L46f7db:steps+=3;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650974u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4650980u,4650975u);r4=p;pc=t;goto out;}
L46f7e4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651040u:goto L46f820;
case 4651068u:goto L46f83c;
default:goto out_flags;}
L46f820:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651040u);r4=p;}
r1=LD(u32,4,(12u+r4),4651041u);
ST(u8,1,(0u+r4),0u,4651045u);
r0=LD(u32,4,(0u+r4),4651049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651053u);r4=p;}
r1=LD(u32,4,(20u+r4),4651054u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651058u);r4=p;}
r2=LD(u32,4,(20u+r4),4651059u);
{u32 t=4679232u,p=r4-4;ST(u32,4,p,4651068u,4651063u);r4=p;pc=t;goto out;}
L46f83c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651071u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651088u:goto L46f850;
case 4651095u:goto L46f857;
case 4651107u:goto L46f863;
case 4651126u:goto L46f876;
default:goto out_flags;}
L46f850:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4651088u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f876;
L46f857:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4651095u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4651097u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4651099u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4651107u,4651102u);r4=p;pc=t;goto out;}
L46f863:steps+=7;
r0=LD(u32,4,(28u+r7),4651107u);
ST(u32,4,(28u+r6),r0,4651110u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4651113u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4651116u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4651095u;goto out_flags;}goto L46f857;}
L46f876:steps+=2;
{u32 x=LD(u32,4,r4,4651126u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4651127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651136u:goto L46f880;
case 4651168u:goto L46f8a0;
default:goto out_flags;}
L46f880:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651136u);r4=p;}
r1=LD(u32,4,(12u+r4),4651137u);
r2=LD(u32,4,(12u+r4),4651141u);
ST(u8,1,(0u+r4),0u,4651145u);
r0=LD(u32,4,(0u+r4),4651149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651152u);r4=p;}
r0=LD(u32,4,(16u+r4),4651153u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651157u);r4=p;}
r1=LD(u32,4,(16u+r4),4651158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651162u);r4=p;}
{u32 t=4667024u,p=r4-4;ST(u32,4,p,4651168u,4651163u);r4=p;pc=t;goto out;}
L46f8a0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651171u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651184u:goto L46f8b0;
case 4651199u:goto L46f8bf;
case 4651220u:goto L46f8d4;
case 4651243u:goto L46f8eb;
case 4651256u:goto L46f8f8;
default:goto out_flags;}
L46f8b0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4651189u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4651189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f8eb;
L46f8bf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651202u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4651207u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4651220u,4651215u);r4=p;pc=t;goto out;}
L46f8d4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4651220u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651229u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4651230u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4651243u,4651238u);r4=p;pc=t;goto out;}
L46f8eb:steps+=5;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651250u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4651256u,4651251u);r4=p;pc=t;goto out;}
L46f8f8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651296u:goto L46f920;
case 4651324u:goto L46f93c;
default:goto out_flags;}
L46f920:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651296u);r4=p;}
r1=LD(u32,4,(12u+r4),4651297u);
ST(u8,1,(0u+r4),0u,4651301u);
r0=LD(u32,4,(0u+r4),4651305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651309u);r4=p;}
r1=LD(u32,4,(20u+r4),4651310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651314u);r4=p;}
r2=LD(u32,4,(20u+r4),4651315u);
{u32 t=4679376u,p=r4-4;ST(u32,4,p,4651324u,4651319u);r4=p;pc=t;goto out;}
L46f93c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651327u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651344u:goto L46f950;
default:goto out_flags;}
L46f950:steps+=1;
{pc=4659232u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651360u:goto L46f960;
case 4651392u:goto L46f980;
default:goto out_flags;}
L46f960:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651360u);r4=p;}
r1=LD(u32,4,(12u+r4),4651361u);
r2=LD(u32,4,(12u+r4),4651365u);
ST(u8,1,(0u+r4),0u,4651369u);
r0=LD(u32,4,(0u+r4),4651373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651376u);r4=p;}
r0=LD(u32,4,(16u+r4),4651377u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651381u);r4=p;}
r1=LD(u32,4,(16u+r4),4651382u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651386u);r4=p;}
{u32 t=4667168u,p=r4-4;ST(u32,4,p,4651392u,4651387u);r4=p;pc=t;goto out;}
L46f980:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46f990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651408u:goto L46f990;
case 4651423u:goto L46f99f;
case 4651444u:goto L46f9b4;
case 4651467u:goto L46f9cb;
case 4651482u:goto L46f9da;
default:goto out_flags;}
L46f990:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4651413u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4651413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46f9cb;
L46f99f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651426u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4651431u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4651444u,4651439u);r4=p;pc=t;goto out;}
L46f9b4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4651444u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651453u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4651454u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4651467u,4651462u);r4=p;pc=t;goto out;}
L46f9cb:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651476u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4651482u,4651477u);r4=p;pc=t;goto out;}
L46f9da:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651536u:goto L46fa10;
case 4651564u:goto L46fa2c;
default:goto out_flags;}
L46fa10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651536u);r4=p;}
r1=LD(u32,4,(12u+r4),4651537u);
ST(u8,1,(0u+r4),0u,4651541u);
r0=LD(u32,4,(0u+r4),4651545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651548u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651549u);r4=p;}
r1=LD(u32,4,(20u+r4),4651550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651554u);r4=p;}
r2=LD(u32,4,(20u+r4),4651555u);
{u32 t=4679520u,p=r4-4;ST(u32,4,p,4651564u,4651559u);r4=p;pc=t;goto out;}
L46fa2c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651567u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fa40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651584u:goto L46fa40;
default:goto out_flags;}
L46fa40:steps+=1;
{pc=4659472u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651600u:goto L46fa50;
case 4651632u:goto L46fa70;
default:goto out_flags;}
L46fa50:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651600u);r4=p;}
r1=LD(u32,4,(12u+r4),4651601u);
r2=LD(u32,4,(12u+r4),4651605u);
ST(u8,1,(0u+r4),0u,4651609u);
r0=LD(u32,4,(0u+r4),4651613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651616u);r4=p;}
r0=LD(u32,4,(16u+r4),4651617u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651621u);r4=p;}
r1=LD(u32,4,(16u+r4),4651622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651626u);r4=p;}
{u32 t=4667312u,p=r4-4;ST(u32,4,p,4651632u,4651627u);r4=p;pc=t;goto out;}
L46fa70:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fa80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651648u:goto L46fa80;
case 4651663u:goto L46fa8f;
case 4651684u:goto L46faa4;
case 4651707u:goto L46fabb;
case 4651722u:goto L46faca;
default:goto out_flags;}
L46fa80:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4651653u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4651653u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46fabb;
L46fa8f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651666u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4651671u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4651684u,4651679u);r4=p;pc=t;goto out;}
L46faa4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4651684u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651693u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4651694u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4651707u,4651702u);r4=p;pc=t;goto out;}
L46fabb:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651716u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4651722u,4651717u);r4=p;pc=t;goto out;}
L46faca:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651728u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651776u:goto L46fb00;
case 4651804u:goto L46fb1c;
default:goto out_flags;}
L46fb00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651776u);r4=p;}
r1=LD(u32,4,(12u+r4),4651777u);
ST(u8,1,(0u+r4),0u,4651781u);
r0=LD(u32,4,(0u+r4),4651785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651789u);r4=p;}
r1=LD(u32,4,(20u+r4),4651790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651794u);r4=p;}
r2=LD(u32,4,(20u+r4),4651795u);
{u32 t=4679664u,p=r4-4;ST(u32,4,p,4651804u,4651799u);r4=p;pc=t;goto out;}
L46fb1c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651807u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651824u:goto L46fb30;
default:goto out_flags;}
L46fb30:steps+=1;
{pc=4659712u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651840u:goto L46fb40;
case 4651872u:goto L46fb60;
default:goto out_flags;}
L46fb40:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651840u);r4=p;}
r1=LD(u32,4,(12u+r4),4651841u);
r2=LD(u32,4,(12u+r4),4651845u);
ST(u8,1,(0u+r4),0u,4651849u);
r0=LD(u32,4,(0u+r4),4651853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651856u);r4=p;}
r0=LD(u32,4,(16u+r4),4651857u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651861u);r4=p;}
r1=LD(u32,4,(16u+r4),4651862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651866u);r4=p;}
{u32 t=4667456u,p=r4-4;ST(u32,4,p,4651872u,4651867u);r4=p;pc=t;goto out;}
L46fb60:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651888u:goto L46fb70;
case 4651903u:goto L46fb7f;
case 4651924u:goto L46fb94;
case 4651947u:goto L46fbab;
case 4651962u:goto L46fbba;
default:goto out_flags;}
L46fb70:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4651893u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4651893u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46fbab;
L46fb7f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651906u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4651911u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4651924u,4651919u);r4=p;pc=t;goto out;}
L46fb94:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4651924u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651933u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4651934u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4651947u,4651942u);r4=p;pc=t;goto out;}
L46fbab:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651956u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4651962u,4651957u);r4=p;pc=t;goto out;}
L46fbba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651984u:goto L46fbd0;
case 4652013u:goto L46fbed;
default:goto out_flags;}
L46fbd0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651984u);r4=p;}
r1=LD(u32,4,(16u+r4),4651985u);
ST(u8,1,(0u+r4),0u,4651989u);
r0=LD(u32,4,(0u+r4),4651993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651996u);r4=p;}
r0=LD(u32,4,(24u+r4),4651997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652001u);r4=p;}
r1=LD(u32,4,(20u+r4),4652002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4652006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652007u);r4=p;}
{u32 t=4667584u,p=r4-4;ST(u32,4,p,4652013u,4652008u);r4=p;pc=t;goto out;}
L46fbed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4652016u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652048u:goto L46fc10;
case 4652063u:goto L46fc1f;
case 4652084u:goto L46fc34;
case 4652107u:goto L46fc4b;
case 4652116u:goto L46fc54;
case 4652162u:goto L46fc82;
case 4652200u:goto L46fca8;
case 4652226u:goto L46fcc2;
case 4652274u:goto L46fcf2;
default:goto out_flags;}
L46fc10:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4652053u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4652053u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46fc4b;
L46fc1f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652066u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4652071u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4652084u,4652079u);r4=p;pc=t;goto out;}
L46fc34:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4652084u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652093u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4652094u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4652107u,4652102u);r4=p;pc=t;goto out;}
L46fc4b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652110u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4652116u,4652111u);r4=p;pc=t;goto out;}
L46fc54:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4652122u);r4+=4;goto out;}
L46fc82:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4652164u);
ST(u32,4,(32u+r6),r0,4652171u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4652174u);
{pc=LD(u32,4,r4,4652177u);r4+=4;goto out;}
L46fca8:steps+=1;
{pc=LD(u32,4,r4,4652200u);r4+=4;goto out;}
L46fcc2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,4652228u);
ST(u32,4,(36u+r6),15u,4652231u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4652238u);
r0=r6;
{pc=LD(u32,4,r4,4652243u);r4+=4;goto out;}
L46fcf2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4652276u);
ST(u32,4,(32u+r6),r0,4652283u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4652286u);
{pc=LD(u32,4,r4,4652289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
