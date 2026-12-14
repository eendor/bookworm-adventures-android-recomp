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
u32 a1_f5c5a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6052432u:goto L5c5a50;
case 6052467u:goto L5c5a73;
case 6052471u:goto L5c5a77;
case 6052479u:goto L5c5a7f;
case 6052489u:goto L5c5a89;
case 6052497u:goto L5c5a91;
case 6052503u:goto L5c5a97;
case 6052531u:goto L5c5ab3;
case 6052561u:goto L5c5ad1;
case 6052591u:goto L5c5aef;
case 6052598u:goto L5c5af6;
case 6052630u:goto L5c5b16;
case 6052637u:goto L5c5b1d;
case 6052641u:goto L5c5b21;
default:goto out_flags;}
L5c5a50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6052432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6052441u);
r2=LD(u32,4,(4u+r0),6052444u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6052447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6052450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6052451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6052452u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6052461u);
if(((sf^of)|zf))goto L5c5a77;
L5c5a73:steps+=2;
r1=r6;
r6=r0;
L5c5a77:steps+=3;
r0=LD(u32,4,(4u+r6),6052471u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6052474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5a89;
L5c5a7f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6052483u);
r7=r0;
L5c5a89:steps+=3;
r2=LD(u32,4,(4u+r1),6052489u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6052492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5a97;
L5c5a91:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5c5a97:steps+=8;
r0=LD(u32,4,(4u+r7),6052503u);
r2=LD(u32,4,(4u+r1),6052506u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5c5b21;
L5c5ab3:steps+=11;
r2=LD(u32,4,(4u+r1),6052531u);
r3=LD(u32,4,(0u+r1),6052534u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6052538u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052544u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6052545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6052550u);r4=p;}
ST(u32,4,(44u+r4),r3,6052552u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6052561u,6052556u);r4=p;pc=t;goto out;}
L5c5ad1:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6052565u);
ST(u32,4,(12u+r4),r0,6052569u);
r0=LD(u32,4,(0u+r2),6052573u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052579u);r4=p;}
r0=LD(u32,4,(20u+r4),6052580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052584u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6052585u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6052591u,6052586u);r4=p;pc=t;goto out;}
L5c5aef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6052598u,6052593u);r4=p;pc=t;goto out;}
L5c5af6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6052600u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6052603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6052610u);
r0=r1;
r1=LD(u32,4,(20u+r4),6052616u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6052620u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6052622u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052624u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6052630u,6052625u);r4=p;pc=t;goto out;}
L5c5b16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6052637u,6052632u);r4=p;pc=t;goto out;}
L5c5b1d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6052637u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5c5b21:steps+=6;
{u32 x=LD(u32,4,r4,6052641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6052642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6052643u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6052646u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6052647u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c5b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6052656u:goto L5c5b30;
case 6052691u:goto L5c5b53;
case 6052695u:goto L5c5b57;
case 6052703u:goto L5c5b5f;
case 6052713u:goto L5c5b69;
case 6052721u:goto L5c5b71;
case 6052727u:goto L5c5b77;
case 6052755u:goto L5c5b93;
case 6052785u:goto L5c5bb1;
case 6052815u:goto L5c5bcf;
case 6052822u:goto L5c5bd6;
case 6052854u:goto L5c5bf6;
case 6052861u:goto L5c5bfd;
case 6052865u:goto L5c5c01;
default:goto out_flags;}
L5c5b30:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6052656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6052665u);
r2=LD(u32,4,(4u+r0),6052668u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6052671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6052674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6052675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6052676u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6052685u);
if(((sf^of)|zf))goto L5c5b57;
L5c5b53:steps+=2;
r1=r6;
r6=r0;
L5c5b57:steps+=3;
r0=LD(u32,4,(4u+r6),6052695u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6052698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5b69;
L5c5b5f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6052707u);
r7=r0;
L5c5b69:steps+=3;
r2=LD(u32,4,(4u+r1),6052713u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6052716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5b77;
L5c5b71:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5c5b77:steps+=8;
r0=LD(u32,4,(4u+r7),6052727u);
r2=LD(u32,4,(4u+r1),6052730u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5c5c01;
L5c5b93:steps+=11;
r2=LD(u32,4,(4u+r1),6052755u);
r3=LD(u32,4,(0u+r1),6052758u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6052762u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052768u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6052769u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6052774u);r4=p;}
ST(u32,4,(44u+r4),r3,6052776u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6052785u,6052780u);r4=p;pc=t;goto out;}
L5c5bb1:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6052789u);
ST(u32,4,(12u+r4),r0,6052793u);
r0=LD(u32,4,(0u+r2),6052797u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052803u);r4=p;}
r0=LD(u32,4,(20u+r4),6052804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052808u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6052809u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6052815u,6052810u);r4=p;pc=t;goto out;}
L5c5bcf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6052822u,6052817u);r4=p;pc=t;goto out;}
L5c5bd6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6052824u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6052827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6052834u);
r0=r1;
r1=LD(u32,4,(20u+r4),6052840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6052844u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6052846u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052848u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6052854u,6052849u);r4=p;pc=t;goto out;}
L5c5bf6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6052861u,6052856u);r4=p;pc=t;goto out;}
L5c5bfd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6052861u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5c5c01:steps+=6;
{u32 x=LD(u32,4,r4,6052865u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6052866u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6052867u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6052870u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6052871u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c5c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6052880u:goto L5c5c10;
case 6052915u:goto L5c5c33;
case 6052919u:goto L5c5c37;
case 6052927u:goto L5c5c3f;
case 6052937u:goto L5c5c49;
case 6052945u:goto L5c5c51;
case 6052951u:goto L5c5c57;
case 6052979u:goto L5c5c73;
case 6053009u:goto L5c5c91;
case 6053039u:goto L5c5caf;
case 6053046u:goto L5c5cb6;
case 6053078u:goto L5c5cd6;
case 6053085u:goto L5c5cdd;
case 6053089u:goto L5c5ce1;
default:goto out_flags;}
L5c5c10:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6052880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6052889u);
r2=LD(u32,4,(4u+r0),6052892u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6052895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6052898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6052899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6052900u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6052909u);
if(((sf^of)|zf))goto L5c5c37;
L5c5c33:steps+=2;
r1=r6;
r6=r0;
L5c5c37:steps+=3;
r0=LD(u32,4,(4u+r6),6052919u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6052922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5c49;
L5c5c3f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6052931u);
r7=r0;
L5c5c49:steps+=3;
r2=LD(u32,4,(4u+r1),6052937u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6052940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5c57;
L5c5c51:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5c5c57:steps+=8;
r0=LD(u32,4,(4u+r7),6052951u);
r2=LD(u32,4,(4u+r1),6052954u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5c5ce1;
L5c5c73:steps+=11;
r2=LD(u32,4,(4u+r1),6052979u);
r3=LD(u32,4,(0u+r1),6052982u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6052986u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052991u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052992u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6052993u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6052998u);r4=p;}
ST(u32,4,(44u+r4),r3,6053000u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6053009u,6053004u);r4=p;pc=t;goto out;}
L5c5c91:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6053013u);
ST(u32,4,(12u+r4),r0,6053017u);
r0=LD(u32,4,(0u+r2),6053021u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053027u);r4=p;}
r0=LD(u32,4,(20u+r4),6053028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053033u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053039u,6053034u);r4=p;pc=t;goto out;}
L5c5caf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053046u,6053041u);r4=p;pc=t;goto out;}
L5c5cb6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6053048u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6053051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6053058u);
r0=r1;
r1=LD(u32,4,(20u+r4),6053064u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053068u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053070u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053071u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053072u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053078u,6053073u);r4=p;pc=t;goto out;}
L5c5cd6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053085u,6053080u);r4=p;pc=t;goto out;}
L5c5cdd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6053085u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5c5ce1:steps+=6;
{u32 x=LD(u32,4,r4,6053089u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6053090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6053091u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6053094u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6053095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c5cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6053104u:goto L5c5cf0;
case 6053139u:goto L5c5d13;
case 6053143u:goto L5c5d17;
case 6053151u:goto L5c5d1f;
case 6053161u:goto L5c5d29;
case 6053169u:goto L5c5d31;
case 6053175u:goto L5c5d37;
case 6053203u:goto L5c5d53;
case 6053233u:goto L5c5d71;
case 6053263u:goto L5c5d8f;
case 6053270u:goto L5c5d96;
case 6053302u:goto L5c5db6;
case 6053309u:goto L5c5dbd;
case 6053313u:goto L5c5dc1;
default:goto out_flags;}
L5c5cf0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6053104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6053113u);
r2=LD(u32,4,(4u+r0),6053116u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6053119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6053123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053124u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6053133u);
if(((sf^of)|zf))goto L5c5d17;
L5c5d13:steps+=2;
r1=r6;
r6=r0;
L5c5d17:steps+=3;
r0=LD(u32,4,(4u+r6),6053143u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6053146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5d29;
L5c5d1f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6053155u);
r7=r0;
L5c5d29:steps+=3;
r2=LD(u32,4,(4u+r1),6053161u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6053164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5d37;
L5c5d31:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5c5d37:steps+=8;
r0=LD(u32,4,(4u+r7),6053175u);
r2=LD(u32,4,(4u+r1),6053178u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5c5dc1;
L5c5d53:steps+=11;
r2=LD(u32,4,(4u+r1),6053203u);
r3=LD(u32,4,(0u+r1),6053206u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6053210u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053216u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6053217u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6053222u);r4=p;}
ST(u32,4,(44u+r4),r3,6053224u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6053233u,6053228u);r4=p;pc=t;goto out;}
L5c5d71:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6053237u);
ST(u32,4,(12u+r4),r0,6053241u);
r0=LD(u32,4,(0u+r2),6053245u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053251u);r4=p;}
r0=LD(u32,4,(20u+r4),6053252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053256u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053257u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053263u,6053258u);r4=p;pc=t;goto out;}
L5c5d8f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053270u,6053265u);r4=p;pc=t;goto out;}
L5c5d96:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6053272u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6053275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6053282u);
r0=r1;
r1=LD(u32,4,(20u+r4),6053288u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053292u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053294u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053296u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053302u,6053297u);r4=p;pc=t;goto out;}
L5c5db6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053309u,6053304u);r4=p;pc=t;goto out;}
L5c5dbd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6053309u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5c5dc1:steps+=6;
{u32 x=LD(u32,4,r4,6053313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6053314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6053315u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6053318u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6053319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c5dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6053328u:goto L5c5dd0;
case 6053386u:goto L5c5e0a;
case 6053394u:goto L5c5e12;
case 6053402u:goto L5c5e1a;
case 6053422u:goto L5c5e2e;
case 6053430u:goto L5c5e36;
case 6053440u:goto L5c5e40;
case 6053483u:goto L5c5e6b;
case 6053519u:goto L5c5e8f;
case 6053550u:goto L5c5eae;
case 6053557u:goto L5c5eb5;
case 6053587u:goto L5c5ed3;
case 6053594u:goto L5c5eda;
case 6053624u:goto L5c5ef8;
case 6053631u:goto L5c5eff;
case 6053661u:goto L5c5f1d;
case 6053668u:goto L5c5f24;
case 6053698u:goto L5c5f42;
case 6053705u:goto L5c5f49;
case 6053757u:goto L5c5f7d;
case 6053764u:goto L5c5f84;
case 6053790u:goto L5c5f9e;
case 6053825u:goto L5c5fc1;
case 6053832u:goto L5c5fc8;
case 6053877u:goto L5c5ff5;
case 6053888u:goto L5c6000;
case 6053895u:goto L5c6007;
case 6053949u:goto L5c603d;
case 6053956u:goto L5c6044;
case 6054010u:goto L5c607a;
case 6054017u:goto L5c6081;
case 6054071u:goto L5c60b7;
case 6054078u:goto L5c60be;
case 6054107u:goto L5c60db;
case 6054136u:goto L5c60f8;
case 6054143u:goto L5c60ff;
case 6054189u:goto L5c612d;
case 6054196u:goto L5c6134;
case 6054230u:goto L5c6156;
case 6054237u:goto L5c615d;
case 6054283u:goto L5c618b;
case 6054290u:goto L5c6192;
case 6054324u:goto L5c61b4;
case 6054331u:goto L5c61bb;
case 6054377u:goto L5c61e9;
case 6054384u:goto L5c61f0;
case 6054418u:goto L5c6212;
case 6054425u:goto L5c6219;
case 6054471u:goto L5c6247;
case 6054478u:goto L5c624e;
case 6054528u:goto L5c6280;
case 6054563u:goto L5c62a3;
case 6054576u:goto L5c62b0;
case 6054583u:goto L5c62b7;
case 6054605u:goto L5c62cd;
case 6054612u:goto L5c62d4;
case 6054636u:goto L5c62ec;
case 6054647u:goto L5c62f7;
case 6054743u:goto L5c6357;
case 6054790u:goto L5c6386;
case 6054797u:goto L5c638d;
case 6054831u:goto L5c63af;
case 6054838u:goto L5c63b6;
case 6054870u:goto L5c63d6;
case 6054877u:goto L5c63dd;
case 6054909u:goto L5c63fd;
case 6054916u:goto L5c6404;
case 6054975u:goto L5c643f;
case 6054976u:goto L5c6440;
case 6054987u:goto L5c644b;
case 6055013u:goto L5c6465;
case 6055038u:goto L5c647e;
case 6055050u:goto L5c648a;
case 6055200u:goto L5c6520;
case 6055254u:goto L5c6556;
case 6055345u:goto L5c65b1;
case 6055350u:goto L5c65b6;
case 6055356u:goto L5c65bc;
case 6055367u:goto L5c65c7;
case 6055456u:goto L5c6620;
case 6055505u:goto L5c6651;
case 6055512u:goto L5c6658;
case 6055539u:goto L5c6673;
case 6055546u:goto L5c667a;
case 6055580u:goto L5c669c;
case 6055587u:goto L5c66a3;
case 6055619u:goto L5c66c3;
case 6055626u:goto L5c66ca;
case 6055687u:goto L5c6707;
case 6055696u:goto L5c6710;
case 6055707u:goto L5c671b;
case 6055756u:goto L5c674c;
case 6055768u:goto L5c6758;
case 6055914u:goto L5c67ea;
case 6055968u:goto L5c6820;
case 6056068u:goto L5c6884;
case 6056089u:goto L5c6899;
case 6056129u:goto L5c68c1;
case 6056161u:goto L5c68e1;
case 6056168u:goto L5c68e8;
case 6056194u:goto L5c6902;
case 6056210u:goto L5c6912;
case 6056221u:goto L5c691d;
case 6056320u:goto L5c6980;
case 6056324u:goto L5c6984;
case 6056373u:goto L5c69b5;
case 6056380u:goto L5c69bc;
case 6056407u:goto L5c69d7;
case 6056414u:goto L5c69de;
case 6056448u:goto L5c6a00;
case 6056455u:goto L5c6a07;
case 6056487u:goto L5c6a27;
case 6056494u:goto L5c6a2e;
case 6056549u:goto L5c6a65;
case 6056560u:goto L5c6a70;
case 6056604u:goto L5c6a9c;
case 6056616u:goto L5c6aa8;
case 6056751u:goto L5c6b2f;
case 6056808u:goto L5c6b68;
case 6056897u:goto L5c6bc1;
case 6056904u:goto L5c6bc8;
case 6056910u:goto L5c6bce;
case 6056921u:goto L5c6bd9;
case 6057024u:goto L5c6c40;
case 6057028u:goto L5c6c44;
case 6057077u:goto L5c6c75;
case 6057084u:goto L5c6c7c;
case 6057111u:goto L5c6c97;
case 6057118u:goto L5c6c9e;
case 6057152u:goto L5c6cc0;
case 6057159u:goto L5c6cc7;
case 6057191u:goto L5c6ce7;
case 6057198u:goto L5c6cee;
case 6057255u:goto L5c6d27;
case 6057264u:goto L5c6d30;
case 6057275u:goto L5c6d3b;
case 6057319u:goto L5c6d67;
case 6057331u:goto L5c6d73;
case 6057464u:goto L5c6df8;
case 6057521u:goto L5c6e31;
case 6057610u:goto L5c6e8a;
default:goto out_flags;}
L5c5dd0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6053328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6053340u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6053347u);r4=p;}
ST(u32,4,(180u+r4),r0,6053348u);
r0=LD(u32,4,(8u+r5),6053355u);
r2=LD(u32,4,(4u+r0),6053358u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6053361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053367u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,6053373u);
ST(u32,4,(132u+r4),r7,6053377u);
if(((sf^of)|zf))goto L5c5e12;
L5c5e0a:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,6053388u);
r1=r0;
L5c5e12:steps+=3;
r0=LD(u32,4,(4u+r1),6053394u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6053397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5e2e;
L5c5e1a:steps+=4;
ST(u32,4,(132u+r4),r1,6053402u);
ST(u32,4,(40u+r4),r7,6053409u);
r1=r7;
r7=LD(u32,4,(132u+r4),6053415u);
L5c5e2e:steps+=3;
r2=LD(u32,4,(4u+r6),6053422u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6053425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5e40;
L5c5e36:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,6053434u);
r1=r0;
L5c5e40:steps+=10;
r0=LD(u32,4,(4u+r6),6053440u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6053449u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6053466u);
ST(u32,4,(196u+r4),r7,6053470u);
if(zf)goto L5c6e8a;
L5c5e6b:steps+=12;
r1=LD(u32,4,(4u+r1),6053483u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6053495u);
r1=LD(u32,4,(4u+r6),6053499u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053505u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053506u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6053507u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6053512u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6053519u,6053514u);r4=p;pc=t;goto out;}
L5c5e8f:steps+=13;
r1=LD(u32,4,(0u+r6),6053519u);
r3=r0;
r0=LD(u32,4,(132u+r4),6053523u);
r0=LD(u32,4,(0u+r0),6053530u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053534u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053538u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053540u);r4=p;}
ST(u32,4,(112u+r4),r1,6053541u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053550u,6053545u);r4=p;pc=t;goto out;}
L5c5eae:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053557u,6053552u);r4=p;pc=t;goto out;}
L5c5eb5:steps+=10;
r1=LD(u32,4,(132u+r4),6053557u);
ST(u32,4,(180u+r4),r0,6053564u);
r0=LD(u32,4,(8u+r1),6053571u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6053574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053577u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053579u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053581u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053587u,6053582u);r4=p;pc=t;goto out;}
L5c5ed3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053594u,6053589u);r4=p;pc=t;goto out;}
L5c5eda:steps+=10;
r2=LD(u32,4,(132u+r4),6053594u);
ST(u32,4,(176u+r4),r0,6053601u);
r0=LD(u32,4,(12u+r2),6053608u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6053611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053614u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053618u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053624u,6053619u);r4=p;pc=t;goto out;}
L5c5ef8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053631u,6053626u);r4=p;pc=t;goto out;}
L5c5eff:steps+=10;
ST(u32,4,(172u+r4),r0,6053631u);
r0=LD(u32,4,(132u+r4),6053638u);
r0=LD(u32,4,(16u+r0),6053645u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6053648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053651u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053653u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053655u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053661u,6053656u);r4=p;pc=t;goto out;}
L5c5f1d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053668u,6053663u);r4=p;pc=t;goto out;}
L5c5f24:steps+=10;
r1=LD(u32,4,(132u+r4),6053668u);
ST(u32,4,(188u+r4),r0,6053675u);
r0=LD(u32,4,(20u+r1),6053682u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6053685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053688u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053690u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053692u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053698u,6053693u);r4=p;pc=t;goto out;}
L5c5f42:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053705u,6053700u);r4=p;pc=t;goto out;}
L5c5f49:steps+=17;
r2=LD(u32,4,(40u+r4),6053705u);
ST(u32,4,(192u+r4),r0,6053709u);
r0=LD(u32,4,(4u+r2),6053716u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6053719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(180u+r4),6053725u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053734u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053736u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053740u);r4=p;}
ST(u32,4,(124u+r4),r1,6053741u);
ST(u32,4,(172u+r4),r2,6053745u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053757u,6053752u);r4=p;pc=t;goto out;}
L5c5f7d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053764u,6053759u);r4=p;pc=t;goto out;}
L5c5f84:steps+=7;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6053764u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6053768u);
r1=LD(u32,4,(0u+r1),6053772u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,6053776u);
ST(u32,4,(100u+r4),r1,6053780u);
if(zf)goto L5c6e8a;
L5c5f9e:steps+=12;
r0=LD(u32,4,(16u+r4),6053790u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6053797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053801u);r4=p;}
ST(u32,4,(56u+r4),r2,6053802u);
r2=LD(u32,4,(160u+r4),6053806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053813u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053814u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053815u);r4=p;}
ST(u32,4,(64u+r4),r0,6053816u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053825u,6053820u);r4=p;pc=t;goto out;}
L5c5fc1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053832u,6053827u);r4=p;pc=t;goto out;}
L5c5fc8:steps+=16;
r1=LD(u32,4,(8u+r6),6053832u);
ST(u32,4,(24u+r4),r1,6053835u);
r1=LD(u32,4,(52u+r4),6053839u);
r7=r0;
r0=LD(u32,4,(176u+r4),6053845u);
{u32 x=r7,y=(LD(u32,4,(96u+r4),6053852u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053856u);r4=p;}
r1=LD(u32,4,(52u+r4),6053857u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053862u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053864u);r4=p;}
ST(u32,4,(72u+r4),r7,6053865u);
ST(u32,4,(128u+r4),r0,6053869u);
ST(u32,4,(132u+r4),r2,6053876u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053888u,6053883u);r4=p;pc=t;goto out;}
L5c5ff5:steps+=6;
{u32 x=r4,y=r0;r0=x;r4=y;}
{u32 x=((r0>>0)&255u),y=(132u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),6053880u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6053880u);}
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(280035352u+r3),6053884u),y=(((r3>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(280035352u+r3),z,6053884u);}
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053895u,6053890u);r4=p;pc=t;goto out;}
L5c6000:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053895u,6053890u);r4=p;pc=t;goto out;}
L5c6007:steps+=15;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6053895u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6053899u);
ST(u32,4,(32u+r4),r1,6053902u);
r1=LD(u32,4,(52u+r4),6053906u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053910u);r4=p;}
r1=LD(u32,4,(52u+r4),6053911u);
ST(u32,4,(72u+r4),r0,6053915u);
r0=LD(u32,4,(176u+r4),6053919u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053927u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053928u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053929u);r4=p;}
ST(u32,4,(160u+r4),r0,6053930u);
ST(u32,4,(164u+r4),r2,6053937u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6053949u,6053944u);r4=p;pc=t;goto out;}
L5c603d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6053956u,6053951u);r4=p;pc=t;goto out;}
L5c6044:steps+=15;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6053956u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6053960u);
ST(u32,4,(44u+r4),r1,6053963u);
r1=LD(u32,4,(52u+r4),6053967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053971u);r4=p;}
r1=LD(u32,4,(52u+r4),6053972u);
ST(u32,4,(88u+r4),r0,6053976u);
r0=LD(u32,4,(192u+r4),6053980u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053988u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053990u);r4=p;}
ST(u32,4,(176u+r4),r0,6053991u);
ST(u32,4,(180u+r4),r2,6053998u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054010u,6054005u);r4=p;pc=t;goto out;}
L5c607a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054017u,6054012u);r4=p;pc=t;goto out;}
L5c6081:steps+=15;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6054017u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6054021u);
r6=LD(u32,4,(20u+r6),6054025u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054028u);r4=p;}
r1=LD(u32,4,(52u+r4),6054029u);
ST(u32,4,(68u+r4),r0,6054033u);
r0=LD(u32,4,(196u+r4),6054037u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054045u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054047u);r4=p;}
ST(u32,4,(152u+r4),r0,6054048u);
ST(u32,4,(156u+r4),r2,6054055u);
ST(u32,4,(52u+r4),r6,6054062u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054071u,6054066u);r4=p;pc=t;goto out;}
L5c60b7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054078u,6054073u);r4=p;pc=t;goto out;}
L5c60be:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6054080u);
r0=LD(u32,4,(100u+r4),6054084u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6054088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054094u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6054095u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6054100u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6054107u,6054102u);r4=p;pc=t;goto out;}
L5c60db:steps+=10;
r1=LD(u32,4,(112u+r4),6054107u);
ST(u32,4,(76u+r4),r2,6054111u);
r2=LD(u32,4,(108u+r4),6054115u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054119u);r4=p;}
ST(u32,4,(76u+r4),r0,6054120u);
r0=LD(u32,4,(120u+r4),6054124u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054129u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054130u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054136u,6054131u);r4=p;pc=t;goto out;}
L5c60f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054143u,6054138u);r4=p;pc=t;goto out;}
L5c60ff:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6054145u);
r1=r0;
r0=LD(u32,4,(8u+r2),6054151u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6054161u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6054170u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6054176u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054182u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054183u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054189u,6054184u);r4=p;pc=t;goto out;}
L5c612d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054196u,6054191u);r4=p;pc=t;goto out;}
L5c6134:steps+=9;
r1=LD(u32,4,(108u+r4),6054196u);
r2=LD(u32,4,(148u+r4),6054200u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054208u);r4=p;}
ST(u32,4,(128u+r4),r0,6054209u);
r0=LD(u32,4,(152u+r4),6054216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054223u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054224u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054230u,6054225u);r4=p;pc=t;goto out;}
L5c6156:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054237u,6054232u);r4=p;pc=t;goto out;}
L5c615d:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6054239u);
r1=r0;
r0=LD(u32,4,(12u+r2),6054245u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6054255u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6054264u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6054270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054274u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054277u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054283u,6054278u);r4=p;pc=t;goto out;}
L5c618b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054290u,6054285u);r4=p;pc=t;goto out;}
L5c6192:steps+=9;
r1=LD(u32,4,(108u+r4),6054290u);
r2=LD(u32,4,(164u+r4),6054294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054302u);r4=p;}
ST(u32,4,(136u+r4),r0,6054303u);
r0=LD(u32,4,(168u+r4),6054310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054318u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054324u,6054319u);r4=p;pc=t;goto out;}
L5c61b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054331u,6054326u);r4=p;pc=t;goto out;}
L5c61bb:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6054333u);
r1=r0;
r0=LD(u32,4,(16u+r2),6054339u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6054349u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6054358u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6054364u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054370u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054371u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054377u,6054372u);r4=p;pc=t;goto out;}
L5c61e9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054384u,6054379u);r4=p;pc=t;goto out;}
L5c61f0:steps+=9;
r1=LD(u32,4,(108u+r4),6054384u);
r2=LD(u32,4,(140u+r4),6054388u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054395u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054396u);r4=p;}
ST(u32,4,(132u+r4),r0,6054397u);
r0=LD(u32,4,(144u+r4),6054404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054412u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054418u,6054413u);r4=p;pc=t;goto out;}
L5c6212:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054425u,6054420u);r4=p;pc=t;goto out;}
L5c6219:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6054427u);
r1=r0;
r0=LD(u32,4,(20u+r2),6054433u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6054443u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6054452u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6054458u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054465u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054471u,6054466u);r4=p;pc=t;goto out;}
L5c6247:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054478u,6054473u);r4=p;pc=t;goto out;}
L5c624e:steps+=11;
r1=LD(u32,4,(16u+r4),6054478u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(184u+r4),6054484u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(160u+r4),r0,6054492u);
r0=LD(u32,4,(12u+r5),6054499u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),6054505u);
ST(u32,4,(136u+r4),r2,6054509u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6054518u);
if(zf)goto L5c6884;
L5c6280:steps+=12;
r0=LD(u32,4,(100u+r4),6054528u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6054532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6054536u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054540u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054542u);r4=p;}
r6=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6054545u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6054552u);r4=p;}
ST(u32,4,(28u+r4),r0,6054554u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6054563u,6054558u);r4=p;pc=t;goto out;}
L5c62a3:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054564u);r4=p;}
r0=LD(u32,4,(20u+r4),6054565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054570u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054576u,6054571u);r4=p;pc=t;goto out;}
L5c62b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054583u,6054578u);r4=p;pc=t;goto out;}
L5c62b7:steps+=9;
r1=LD(u32,4,(52u+r4),6054583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054587u);r4=p;}
r1=LD(u32,4,(52u+r4),6054588u);
ST(u32,4,(16u+r4),r0,6054592u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054597u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054598u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054599u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054605u,6054600u);r4=p;pc=t;goto out;}
L5c62cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054612u,6054607u);r4=p;pc=t;goto out;}
L5c62d4:steps+=7;
r2=LD(u32,4,(40u+r4),6054612u);
r1=r0;
r0=LD(u32,4,(0u+r2),6054618u);
r2=LD(u32,4,(88u+r4),6054620u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6054624u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c65b6;
L5c62ec:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6054636u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6884;
L5c62f7:steps+=23;
r0=LD(u32,4,(120u+r4),6054647u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6054652u);
r0=LD(u32,4,(128u+r4),6054656u);
ST(u32,4,(116u+r4),r2,6054663u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6054668u);
r0=LD(u32,4,(124u+r4),6054672u);
ST(u32,4,(108u+r4),r2,6054676u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6054681u);
r0=LD(u32,4,(160u+r4),6054685u);
ST(u32,4,(76u+r4),r2,6054692u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6054697u);
r0=LD(u32,4,(184u+r4),6054701u);
ST(u32,4,(52u+r4),r2,6054708u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(96u+r4),r2,6054731u);
ST(u32,4,(24u+r4),r1,6054735u);
ST(u32,4,(32u+r4),r0,6054739u);
L5c6357:steps+=15;
r0=LD(u32,4,(32u+r4),6054743u);
r1=LD(u32,4,(116u+r4),6054747u);
{u32 x=LD(u32,4,(28u+r4),6054751u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6054751u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6054761u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054768u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054771u);r4=p;}
ST(u32,4,(164u+r4),r2,6054772u);
r2=LD(u32,4,(120u+r4),6054779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054783u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054784u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054790u,6054785u);r4=p;pc=t;goto out;}
L5c6386:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054797u,6054792u);r4=p;pc=t;goto out;}
L5c638d:steps+=11;
r1=LD(u32,4,(108u+r4),6054797u);
r2=LD(u32,4,(104u+r4),6054801u);
r6=r0;
r0=LD(u32,4,(156u+r4),6054807u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),6054814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054818u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054820u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054821u);r4=p;}
ST(u32,4,(36u+r4),r6,6054822u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054831u,6054826u);r4=p;pc=t;goto out;}
L5c63af:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054838u,6054833u);r4=p;pc=t;goto out;}
L5c63b6:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6054838u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6054842u);
r2=LD(u32,4,(72u+r4),6054846u);
ST(u32,4,(100u+r4),r0,6054850u);
r0=LD(u32,4,(156u+r4),6054854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054861u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054862u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054863u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054864u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054870u,6054865u);r4=p;pc=t;goto out;}
L5c63d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054877u,6054872u);r4=p;pc=t;goto out;}
L5c63dd:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6054877u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6054881u);
r2=LD(u32,4,(48u+r4),6054885u);
ST(u32,4,(16u+r4),r0,6054889u);
r0=LD(u32,4,(156u+r4),6054893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054901u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054902u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054903u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6054909u,6054904u);r4=p;pc=t;goto out;}
L5c63fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6054916u,6054911u);r4=p;pc=t;goto out;}
L5c6404:steps+=14;
r3=LD(u32,4,(24u+r4),6054916u);
r2=LD(u32,4,(136u+r4),6054920u);
r1=r0;
r0=LD(u32,4,(36u+r4),6054929u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6054933u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6054943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(44u+r4),r1,6054958u);
ST(u32,4,(144u+r4),r0,6054962u);
if(((sf^of)|zf))goto L5c6556;
L5c643f:steps+=1;

L5c6440:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c647e;
L5c644b:steps+=7;
r0=LD(u32,4,(16u+r4),6054987u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(46u+r4),6054993u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(100u+r4),6055004u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5c6465:steps+=6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(144u+r4),6055018u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6055031u);
goto L5c6520;
L5c647e:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c6520;
L5c648a:steps+=39;
r2=LD(u32,4,(100u+r4),6055050u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6055065u);
r0=r6;
r6=LD(u32,4,(144u+r4),6055071u);
r6=LD(u32,4,(0u+r6),6055078u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(36u+r4),r7,6055112u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6055124u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),6055135u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),6055142u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),6055165u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6055182u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6055194u);
r1=LD(u32,4,(44u+r4),6055196u);
L5c6520:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),6055200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(128u+r4),6055204u);
r0=LD(u32,4,(124u+r4),6055211u);
{u32 x=r1,y=(LD(u32,4,(160u+r4),6055215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(144u+r4),6055222u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6055222u);}
{u32 x=LD(u32,4,(100u+r4),6055230u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6055230u);}
{u32 x=LD(u32,4,(16u+r4),6055234u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6055234u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6055240u);
ST(u32,4,(44u+r4),r1,6055244u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6054976u;goto out_flags;}goto L5c6440;}
L5c6556:steps+=18;
r0=LD(u32,4,(180u+r4),6055254u);
{u32 x=LD(u32,4,(32u+r4),6055261u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6055261u);}
r1=LD(u32,4,(12u+r4),6055265u);
r2=LD(u32,4,(96u+r4),6055269u);
{u32 x=LD(u32,4,(24u+r4),6055273u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6055273u);}
{u32 x=LD(u32,4,(136u+r4),6055277u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6055277u);}
r1=LD(u32,4,(172u+r4),6055284u);
r2=LD(u32,4,(188u+r4),6055291u);
{u32 x=LD(u32,4,(84u+r4),6055298u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6055298u);}
{u32 x=LD(u32,4,(64u+r4),6055302u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6055302u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(176u+r4),6055308u);
{u32 x=LD(u32,4,(68u+r4),6055315u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6055315u);}
r0=LD(u32,4,(192u+r4),6055319u);
{u32 x=LD(u32,4,(60u+r4),6055326u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6055326u);}
{u32 x=LD(u32,4,(28u+r4),6055330u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6055335u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6054743u;goto out_flags;}goto L5c6357;}
L5c65b1:steps+=1;
goto L5c6884;
L5c65b6:steps+=1;
if(((sf^of)|zf))goto L5c6884;
L5c65bc:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6055356u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6884;
L5c65c7:steps+=21;
r0=LD(u32,4,(120u+r4),6055367u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6055372u);
r0=LD(u32,4,(128u+r4),6055376u);
ST(u32,4,(116u+r4),r2,6055383u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6055388u);
r0=LD(u32,4,(124u+r4),6055392u);
ST(u32,4,(108u+r4),r2,6055396u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6055401u);
r0=LD(u32,4,(160u+r4),6055405u);
ST(u32,4,(76u+r4),r2,6055412u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6055417u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6055433u);
ST(u32,4,(32u+r4),r2,6055437u);
ST(u32,4,(44u+r4),r1,6055441u);
goto L5c6620;
L5c6620:steps+=16;
r0=LD(u32,4,(44u+r4),6055456u);
r1=LD(u32,4,(112u+r4),6055460u);
{u32 x=LD(u32,4,(28u+r4),6055464u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6055464u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6055474u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6055483u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6055486u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6055490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6055491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6055492u);r4=p;}
ST(u32,4,(172u+r4),r7,6055493u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6055505u,6055500u);r4=p;pc=t;goto out;}
L5c6651:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6055512u,6055507u);r4=p;pc=t;goto out;}
L5c6658:steps+=10;
r2=LD(u32,4,(108u+r4),6055512u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6055516u);r4=p;}
r6=r0;
r0=LD(u32,4,(108u+r4),6055519u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6055523u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6055527u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6055528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6055529u);r4=p;}
ST(u32,4,(52u+r4),r6,6055530u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6055539u,6055534u);r4=p;pc=t;goto out;}
L5c6673:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6055546u,6055541u);r4=p;pc=t;goto out;}
L5c667a:steps+=11;
r1=LD(u32,4,(156u+r4),6055546u);
r2=LD(u32,4,(76u+r4),6055553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6055557u);r4=p;}
r7=r0;
r0=LD(u32,4,(76u+r4),6055560u);
{u32 x=r7,y=(LD(u32,4,(88u+r4),6055564u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6055568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6055569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6055570u);r4=p;}
ST(u32,4,(116u+r4),r7,6055571u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6055580u,6055575u);r4=p;pc=t;goto out;}
L5c669c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6055587u,6055582u);r4=p;pc=t;goto out;}
L5c66a3:steps+=10;
r1=LD(u32,4,(156u+r4),6055587u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6055594u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6055598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6055602u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6055603u);r4=p;}
ST(u32,4,(24u+r4),r0,6055604u);
r0=LD(u32,4,(56u+r4),6055608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6055612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6055613u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6055619u,6055614u);r4=p;pc=t;goto out;}
L5c66c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6055626u,6055621u);r4=p;pc=t;goto out;}
L5c66ca:steps+=15;
r3=LD(u32,4,(32u+r4),6055626u);
r1=r2;
r1=LD(u32,4,(136u+r4),6055632u);
r2=r0;
r0=LD(u32,4,(20u+r4),6055641u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),6055645u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6055655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(24u+r4),r2,6055670u);
ST(u32,4,(144u+r4),r0,6055674u);
if(((sf^of)|zf))goto L5c6820;
L5c6707:steps+=1;
goto L5c6710;
L5c6710:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c674c;
L5c671b:steps+=13;
r0=LD(u32,4,(16u+r4),6055707u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),6055713u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(144u+r4),6055736u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6055749u);
goto L5c67ea;
L5c674c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c67ea;
L5c6758:steps+=38;
r1=LD(u32,4,(16u+r4),6055768u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(144u+r4),6055785u);
r6=LD(u32,4,(0u+r6),6055792u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6055826u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6055838u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6055849u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(100u+r4),6055856u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(36u+r4),6055873u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6055891u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6055900u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6055912u);
L5c67ea:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),6055914u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(128u+r4),6055918u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(124u+r4),6055925u);
{u32 x=r2,y=(LD(u32,4,(160u+r4),6055929u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(144u+r4),6055936u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6055936u);}
{u32 x=LD(u32,4,(16u+r4),6055944u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6055944u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6055950u);
ST(u32,4,(100u+r4),r7,6055954u);
ST(u32,4,(24u+r4),r2,6055958u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6055696u;goto out_flags;}goto L5c6710;}
L5c6820:steps+=20;
r0=LD(u32,4,(180u+r4),6055968u);
{u32 x=LD(u32,4,(56u+r4),6055975u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6055975u);}
{u32 x=LD(u32,4,(32u+r4),6055979u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6055979u);}
r0=LD(u32,4,(184u+r4),6055983u);
r1=LD(u32,4,(12u+r4),6055990u);
r2=LD(u32,4,(176u+r4),6055994u);
{u32 x=LD(u32,4,(44u+r4),6056001u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6056001u);}
{u32 x=LD(u32,4,(68u+r4),6056005u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6056005u);}
r1=LD(u32,4,(188u+r4),6056009u);
r2=LD(u32,4,(192u+r4),6056016u);
{u32 x=LD(u32,4,(64u+r4),6056023u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6056023u);}
{u32 x=LD(u32,4,(60u+r4),6056027u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6056027u);}
r7=LD(u32,4,(56u+r4),6056031u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(136u+r4),6056039u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6056039u);}
r0=LD(u32,4,(172u+r4),6056046u);
{u32 x=LD(u32,4,(84u+r4),6056053u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6056053u);}
{u32 x=LD(u32,4,(28u+r4),6056057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6055456u;goto out_flags;}goto L5c6620;}
L5c6884:steps+=4;
r0=LD(u32,4,(196u+r4),6056068u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6056075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6056079u);
if(zf)goto L5c6e8a;
L5c6899:steps+=13;
r0=LD(u32,4,(40u+r4),6056089u);
r1=LD(u32,4,(4u+r0),6056093u);
r6=LD(u32,4,(0u+r0),6056096u);
r3=LD(u32,4,(132u+r4),6056098u);
r0=LD(u32,4,(4u+r3),6056105u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056112u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6056113u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6056118u);r4=p;}
ST(u32,4,(28u+r4),r1,6056120u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6056129u,6056124u);r4=p;pc=t;goto out;}
L5c68c1:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6056133u);
r0=LD(u32,4,(0u+r3),6056140u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056146u);r4=p;}
r0=LD(u32,4,(204u+r4),6056147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6056155u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6056161u,6056156u);r4=p;pc=t;goto out;}
L5c68e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6056168u,6056163u);r4=p;pc=t;goto out;}
L5c68e8:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),6056170u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6056177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r1,6056181u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6056185u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6056185u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6056194u,6056189u);r4=p;pc=t;goto out;}
L5c6902:steps+=5;
r1=r0;
r0=LD(u32,4,(88u+r4),6056196u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c6bc8;
L5c6912:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6056210u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6e8a;
L5c691d:steps+=24;
r0=LD(u32,4,(120u+r4),6056221u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6056226u);
r0=LD(u32,4,(128u+r4),6056230u);
ST(u32,4,(116u+r4),r2,6056237u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6056242u);
r0=LD(u32,4,(124u+r4),6056246u);
ST(u32,4,(108u+r4),r2,6056250u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6056255u);
r0=LD(u32,4,(160u+r4),6056259u);
ST(u32,4,(76u+r4),r2,6056266u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r2,6056277u);
r2=LD(u32,4,(184u+r4),6056281u);
ST(u32,4,(48u+r4),r0,6056288u);
ST(u32,4,(24u+r4),r1,6056292u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(96u+r4),r0,6056309u);
ST(u32,4,(92u+r4),r1,6056313u);
goto L5c6984;
L5c6980:steps+=1;
r7=LD(u32,4,(56u+r4),6056320u);
L5c6984:steps+=16;
r0=LD(u32,4,(92u+r4),6056324u);
{u32 x=LD(u32,4,(28u+r4),6056328u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6056328u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6056338u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(116u+r4),6056347u);
r6=r0;
r0=LD(u32,4,(112u+r4),6056353u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056357u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056358u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6056359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056360u);r4=p;}
ST(u32,4,(172u+r4),r3,6056361u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6056373u,6056368u);r4=p;pc=t;goto out;}
L5c69b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6056380u,6056375u);r4=p;pc=t;goto out;}
L5c69bc:steps+=10;
r1=LD(u32,4,(108u+r4),6056380u);
r2=LD(u32,4,(104u+r4),6056384u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6056388u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056389u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(76u+r4),6056392u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6056396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056397u);r4=p;}
ST(u32,4,(52u+r4),r7,6056398u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6056407u,6056402u);r4=p;pc=t;goto out;}
L5c69d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6056414u,6056409u);r4=p;pc=t;goto out;}
L5c69de:steps+=11;
r1=LD(u32,4,(72u+r4),6056414u);
r2=LD(u32,4,(156u+r4),6056418u);
r3=r0;
r0=LD(u32,4,(76u+r4),6056427u);
{u32 x=r3,y=(LD(u32,4,(84u+r4),6056431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6056436u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056438u);r4=p;}
ST(u32,4,(48u+r4),r3,6056439u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6056448u,6056443u);r4=p;pc=t;goto out;}
L5c6a00:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6056455u,6056450u);r4=p;pc=t;goto out;}
L5c6a07:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6056455u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6056459u);
r2=LD(u32,4,(48u+r4),6056463u);
ST(u32,4,(16u+r4),r0,6056467u);
r0=LD(u32,4,(156u+r4),6056471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056479u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6056480u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056481u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6056487u,6056482u);r4=p;pc=t;goto out;}
L5c6a27:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6056494u,6056489u);r4=p;pc=t;goto out;}
L5c6a2e:steps+=14;
r2=LD(u32,4,(136u+r4),6056494u);
r1=r0;
r0=LD(u32,4,(12u+r4),6056503u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6056507u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(24u+r4),6056517u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6056526u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,6056530u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6056539u);
if(((sf^of)|zf))goto L5c6b68;
L5c6a65:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c6a9c;
L5c6a70:steps+=12;
r2=LD(u32,4,(16u+r4),6056560u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(90u+r4),6056566u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6056597u);
goto L5c6b2f;
L5c6a9c:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c6b2f;
L5c6aa8:steps+=36;
r6=LD(u32,4,(0u+r6),6056616u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6056634u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6056668u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6056680u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6056691u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),6056698u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6056713u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6056745u);
r7=LD(u32,4,(36u+r4),6056747u);
L5c6b2f:steps+=13;
r1=LD(u32,4,(124u+r4),6056751u);
{u32 x=LD(u32,4,(16u+r4),6056755u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6056755u);}
r1=LD(u32,4,(88u+r4),6056759u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),6056763u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),6056767u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(160u+r4),6056774u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6056786u);
ST(u32,4,(36u+r4),r7,6056790u);
ST(u32,4,(32u+r4),r3,6056794u);
ST(u32,4,(88u+r4),r1,6056798u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6056549u;goto out_flags;}goto L5c6a65;}
L5c6b68:steps+=17;
r0=LD(u32,4,(180u+r4),6056808u);
{u32 x=LD(u32,4,(56u+r4),6056815u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6056815u);}
{u32 x=LD(u32,4,(92u+r4),6056819u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6056819u);}
r2=LD(u32,4,(44u+r4),6056823u);
r0=LD(u32,4,(96u+r4),6056827u);
r1=LD(u32,4,(176u+r4),6056831u);
{u32 x=LD(u32,4,(24u+r4),6056838u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6056838u);}
{u32 x=LD(u32,4,(136u+r4),6056842u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6056842u);}
{u32 x=LD(u32,4,(68u+r4),6056849u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6056849u);}
r2=LD(u32,4,(172u+r4),6056853u);
r0=LD(u32,4,(188u+r4),6056860u);
r1=LD(u32,4,(192u+r4),6056867u);
{u32 x=LD(u32,4,(84u+r4),6056874u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6056874u);}
{u32 x=LD(u32,4,(64u+r4),6056878u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6056878u);}
{u32 x=LD(u32,4,(60u+r4),6056882u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6056882u);}
{u32 x=LD(u32,4,(28u+r4),6056886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6056320u;goto out_flags;}goto L5c6980;}
L5c6bc1:steps+=6;
{u32 x=LD(u32,4,r4,6056897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6056898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6056899u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6056902u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6056903u);r4+=4;goto out;}
L5c6bc8:steps+=1;
if(((sf^of)|zf))goto L5c6e8a;
L5c6bce:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6056910u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6e8a;
L5c6bd9:steps+=24;
r0=LD(u32,4,(120u+r4),6056921u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6056926u);
r0=LD(u32,4,(128u+r4),6056930u);
ST(u32,4,(116u+r4),r2,6056937u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6056942u);
r0=LD(u32,4,(124u+r4),6056946u);
ST(u32,4,(108u+r4),r2,6056950u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6056955u);
r0=LD(u32,4,(160u+r4),6056959u);
ST(u32,4,(76u+r4),r2,6056966u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6056971u);
r2=LD(u32,4,(184u+r4),6056975u);
ST(u32,4,(48u+r4),r0,6056982u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6057005u);
ST(u32,4,(92u+r4),r2,6057009u);
ST(u32,4,(24u+r4),r1,6057013u);
goto L5c6c44;
L5c6c40:steps+=1;
r7=LD(u32,4,(56u+r4),6057024u);
L5c6c44:steps+=16;
r0=LD(u32,4,(24u+r4),6057028u);
r1=LD(u32,4,(112u+r4),6057032u);
{u32 x=LD(u32,4,(28u+r4),6057036u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6057036u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6057046u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(116u+r4),6057055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057059u);r4=p;}
r3=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6057062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6057063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057064u);r4=p;}
ST(u32,4,(172u+r4),r3,6057065u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6057077u,6057072u);r4=p;pc=t;goto out;}
L5c6c75:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6057084u,6057079u);r4=p;pc=t;goto out;}
L5c6c7c:steps+=10;
r2=LD(u32,4,(108u+r4),6057084u);
r7=r0;
r0=LD(u32,4,(104u+r4),6057090u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),6057094u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6057100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057101u);r4=p;}
ST(u32,4,(52u+r4),r7,6057102u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6057111u,6057106u);r4=p;pc=t;goto out;}
L5c6c97:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6057118u,6057113u);r4=p;pc=t;goto out;}
L5c6c9e:steps+=11;
r1=LD(u32,4,(76u+r4),6057118u);
r2=LD(u32,4,(72u+r4),6057122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6057126u);r4=p;}
r3=r0;
r0=LD(u32,4,(160u+r4),6057129u);
{u32 x=r3,y=(LD(u32,4,(88u+r4),6057136u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057141u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057142u);r4=p;}
ST(u32,4,(48u+r4),r3,6057143u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6057152u,6057147u);r4=p;pc=t;goto out;}
L5c6cc0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6057159u,6057154u);r4=p;pc=t;goto out;}
L5c6cc7:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6057159u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6057163u);
r2=LD(u32,4,(48u+r4),6057167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6057171u);r4=p;}
ST(u32,4,(20u+r4),r0,6057172u);
r0=LD(u32,4,(160u+r4),6057176u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057183u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057184u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057185u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6057191u,6057186u);r4=p;pc=t;goto out;}
L5c6ce7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6057198u,6057193u);r4=p;pc=t;goto out;}
L5c6cee:steps+=15;
r1=r2;
r1=LD(u32,4,(136u+r4),6057200u);
r2=r0;
r0=LD(u32,4,(12u+r4),6057209u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),6057213u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(92u+r4),6057223u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6057232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r2,6057236u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6057245u);
if(((sf^of)|zf))goto L5c6e31;
L5c6d27:steps+=1;
goto L5c6d30;
L5c6d30:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c6d67;
L5c6d3b:steps+=12;
r1=LD(u32,4,(16u+r4),6057275u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(90u+r4),6057281u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6057312u);
goto L5c6df8;
L5c6d67:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c6df8;
L5c6d73:steps+=35;
r6=LD(u32,4,(0u+r6),6057331u);
r1=LD(u32,4,(16u+r4),6057333u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6057381u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6057393u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6057404u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),6057411u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6057426u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6057458u);
r7=LD(u32,4,(36u+r4),6057460u);
L5c6df8:steps+=13;
r2=LD(u32,4,(124u+r4),6057464u);
{u32 x=LD(u32,4,(16u+r4),6057468u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6057468u);}
r2=LD(u32,4,(88u+r4),6057472u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),6057476u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),6057480u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(160u+r4),6057487u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6057499u);
ST(u32,4,(36u+r4),r7,6057503u);
ST(u32,4,(32u+r4),r3,6057507u);
ST(u32,4,(88u+r4),r2,6057511u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6057264u;goto out_flags;}goto L5c6d30;}
L5c6e31:steps+=17;
r0=LD(u32,4,(180u+r4),6057521u);
{u32 x=LD(u32,4,(56u+r4),6057528u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6057528u);}
{u32 x=LD(u32,4,(92u+r4),6057532u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6057532u);}
r0=LD(u32,4,(44u+r4),6057536u);
r1=LD(u32,4,(96u+r4),6057540u);
r2=LD(u32,4,(176u+r4),6057544u);
{u32 x=LD(u32,4,(24u+r4),6057551u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6057551u);}
{u32 x=LD(u32,4,(136u+r4),6057555u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6057555u);}
{u32 x=LD(u32,4,(68u+r4),6057562u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6057562u);}
r0=LD(u32,4,(172u+r4),6057566u);
r1=LD(u32,4,(188u+r4),6057573u);
r2=LD(u32,4,(192u+r4),6057580u);
{u32 x=LD(u32,4,(84u+r4),6057587u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6057587u);}
{u32 x=LD(u32,4,(64u+r4),6057591u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6057591u);}
{u32 x=LD(u32,4,(60u+r4),6057595u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6057595u);}
{u32 x=LD(u32,4,(28u+r4),6057599u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6057024u;goto out_flags;}goto L5c6c40;}
L5c6e8a:steps+=6;
{u32 x=LD(u32,4,r4,6057610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6057611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6057612u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6057615u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6057616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c6ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6057632u:goto L5c6ea0;
case 6057690u:goto L5c6eda;
case 6057698u:goto L5c6ee2;
case 6057706u:goto L5c6eea;
case 6057726u:goto L5c6efe;
case 6057734u:goto L5c6f06;
case 6057744u:goto L5c6f10;
case 6057787u:goto L5c6f3b;
case 6057823u:goto L5c6f5f;
case 6057854u:goto L5c6f7e;
case 6057861u:goto L5c6f85;
case 6057891u:goto L5c6fa3;
case 6057898u:goto L5c6faa;
case 6057928u:goto L5c6fc8;
case 6057935u:goto L5c6fcf;
case 6057965u:goto L5c6fed;
case 6057972u:goto L5c6ff4;
case 6058002u:goto L5c7012;
case 6058009u:goto L5c7019;
case 6058061u:goto L5c704d;
case 6058068u:goto L5c7054;
case 6058094u:goto L5c706e;
case 6058129u:goto L5c7091;
case 6058136u:goto L5c7098;
case 6058192u:goto L5c70d0;
case 6058199u:goto L5c70d7;
case 6058253u:goto L5c710d;
case 6058260u:goto L5c7114;
case 6058314u:goto L5c714a;
case 6058321u:goto L5c7151;
case 6058375u:goto L5c7187;
case 6058382u:goto L5c718e;
case 6058411u:goto L5c71ab;
case 6058440u:goto L5c71c8;
case 6058447u:goto L5c71cf;
case 6058493u:goto L5c71fd;
case 6058500u:goto L5c7204;
case 6058534u:goto L5c7226;
case 6058541u:goto L5c722d;
case 6058587u:goto L5c725b;
case 6058594u:goto L5c7262;
case 6058628u:goto L5c7284;
case 6058635u:goto L5c728b;
case 6058681u:goto L5c72b9;
case 6058688u:goto L5c72c0;
case 6058722u:goto L5c72e2;
case 6058729u:goto L5c72e9;
case 6058775u:goto L5c7317;
case 6058782u:goto L5c731e;
case 6058832u:goto L5c7350;
case 6058867u:goto L5c7373;
case 6058880u:goto L5c7380;
case 6058887u:goto L5c7387;
case 6058909u:goto L5c739d;
case 6058916u:goto L5c73a4;
case 6058940u:goto L5c73bc;
case 6058951u:goto L5c73c7;
case 6059047u:goto L5c7427;
case 6059094u:goto L5c7456;
case 6059101u:goto L5c745d;
case 6059135u:goto L5c747f;
case 6059142u:goto L5c7486;
case 6059174u:goto L5c74a6;
case 6059181u:goto L5c74ad;
case 6059213u:goto L5c74cd;
case 6059220u:goto L5c74d4;
case 6059279u:goto L5c750f;
case 6059280u:goto L5c7510;
case 6059291u:goto L5c751b;
case 6059342u:goto L5c754e;
case 6059354u:goto L5c755a;
case 6059504u:goto L5c75f0;
case 6059558u:goto L5c7626;
case 6059649u:goto L5c7681;
case 6059654u:goto L5c7686;
case 6059660u:goto L5c768c;
case 6059671u:goto L5c7697;
case 6059760u:goto L5c76f0;
case 6059809u:goto L5c7721;
case 6059816u:goto L5c7728;
case 6059843u:goto L5c7743;
case 6059850u:goto L5c774a;
case 6059884u:goto L5c776c;
case 6059891u:goto L5c7773;
case 6059923u:goto L5c7793;
case 6059930u:goto L5c779a;
case 6059991u:goto L5c77d7;
case 6060000u:goto L5c77e0;
case 6060011u:goto L5c77eb;
case 6060060u:goto L5c781c;
case 6060072u:goto L5c7828;
case 6060218u:goto L5c78ba;
case 6060272u:goto L5c78f0;
case 6060372u:goto L5c7954;
case 6060393u:goto L5c7969;
case 6060433u:goto L5c7991;
case 6060465u:goto L5c79b1;
case 6060472u:goto L5c79b8;
case 6060498u:goto L5c79d2;
case 6060514u:goto L5c79e2;
case 6060525u:goto L5c79ed;
case 6060624u:goto L5c7a50;
case 6060628u:goto L5c7a54;
case 6060677u:goto L5c7a85;
case 6060684u:goto L5c7a8c;
case 6060711u:goto L5c7aa7;
case 6060718u:goto L5c7aae;
case 6060752u:goto L5c7ad0;
case 6060759u:goto L5c7ad7;
case 6060791u:goto L5c7af7;
case 6060798u:goto L5c7afe;
case 6060853u:goto L5c7b35;
case 6060864u:goto L5c7b40;
case 6060908u:goto L5c7b6c;
case 6060920u:goto L5c7b78;
case 6061055u:goto L5c7bff;
case 6061112u:goto L5c7c38;
case 6061201u:goto L5c7c91;
case 6061208u:goto L5c7c98;
case 6061214u:goto L5c7c9e;
case 6061225u:goto L5c7ca9;
case 6061328u:goto L5c7d10;
case 6061332u:goto L5c7d14;
case 6061381u:goto L5c7d45;
case 6061388u:goto L5c7d4c;
case 6061415u:goto L5c7d67;
case 6061422u:goto L5c7d6e;
case 6061456u:goto L5c7d90;
case 6061463u:goto L5c7d97;
case 6061495u:goto L5c7db7;
case 6061502u:goto L5c7dbe;
case 6061559u:goto L5c7df7;
case 6061568u:goto L5c7e00;
case 6061579u:goto L5c7e0b;
case 6061623u:goto L5c7e37;
case 6061635u:goto L5c7e43;
case 6061768u:goto L5c7ec8;
case 6061825u:goto L5c7f01;
case 6061914u:goto L5c7f5a;
default:goto out_flags;}
L5c6ea0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6057632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6057644u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6057650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057651u);r4=p;}
ST(u32,4,(180u+r4),r0,6057652u);
r0=LD(u32,4,(8u+r5),6057659u);
r2=LD(u32,4,(4u+r0),6057662u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6057665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057671u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,6057677u);
ST(u32,4,(132u+r4),r7,6057681u);
if(((sf^of)|zf))goto L5c6ee2;
L5c6eda:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,6057692u);
r1=r0;
L5c6ee2:steps+=3;
r0=LD(u32,4,(4u+r1),6057698u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6057701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6efe;
L5c6eea:steps+=4;
ST(u32,4,(132u+r4),r1,6057706u);
ST(u32,4,(40u+r4),r7,6057713u);
r1=r7;
r7=LD(u32,4,(132u+r4),6057719u);
L5c6efe:steps+=3;
r2=LD(u32,4,(4u+r6),6057726u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6057729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6f10;
L5c6f06:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,6057738u);
r1=r0;
L5c6f10:steps+=10;
r0=LD(u32,4,(4u+r6),6057744u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6057753u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6057770u);
ST(u32,4,(196u+r4),r7,6057774u);
if(zf)goto L5c7f5a;
L5c6f3b:steps+=12;
r1=LD(u32,4,(4u+r1),6057787u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6057799u);
r1=LD(u32,4,(4u+r6),6057803u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057809u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057810u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6057811u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6057816u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6057823u,6057818u);r4=p;pc=t;goto out;}
L5c6f5f:steps+=13;
r1=LD(u32,4,(0u+r6),6057823u);
r3=r0;
r0=LD(u32,4,(132u+r4),6057827u);
r0=LD(u32,4,(0u+r0),6057834u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057838u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6057842u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057844u);r4=p;}
ST(u32,4,(112u+r4),r1,6057845u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6057854u,6057849u);r4=p;pc=t;goto out;}
L5c6f7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6057861u,6057856u);r4=p;pc=t;goto out;}
L5c6f85:steps+=10;
r1=LD(u32,4,(132u+r4),6057861u);
ST(u32,4,(180u+r4),r0,6057868u);
r0=LD(u32,4,(8u+r1),6057875u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6057878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057881u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6057883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057885u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6057891u,6057886u);r4=p;pc=t;goto out;}
L5c6fa3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6057898u,6057893u);r4=p;pc=t;goto out;}
L5c6faa:steps+=10;
r2=LD(u32,4,(132u+r4),6057898u);
ST(u32,4,(176u+r4),r0,6057905u);
r0=LD(u32,4,(12u+r2),6057912u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6057915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057918u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6057920u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057922u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6057928u,6057923u);r4=p;pc=t;goto out;}
L5c6fc8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6057935u,6057930u);r4=p;pc=t;goto out;}
L5c6fcf:steps+=10;
ST(u32,4,(172u+r4),r0,6057935u);
r0=LD(u32,4,(132u+r4),6057942u);
r0=LD(u32,4,(16u+r0),6057949u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6057952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057955u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6057957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057959u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6057965u,6057960u);r4=p;pc=t;goto out;}
L5c6fed:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6057972u,6057967u);r4=p;pc=t;goto out;}
L5c6ff4:steps+=10;
r1=LD(u32,4,(132u+r4),6057972u);
ST(u32,4,(188u+r4),r0,6057979u);
r0=LD(u32,4,(20u+r1),6057986u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6057989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057992u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6057994u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057996u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058002u,6057997u);r4=p;pc=t;goto out;}
L5c7012:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058009u,6058004u);r4=p;pc=t;goto out;}
L5c7019:steps+=17;
r2=LD(u32,4,(40u+r4),6058009u);
ST(u32,4,(192u+r4),r0,6058013u);
r0=LD(u32,4,(4u+r2),6058020u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6058023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(180u+r4),6058029u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058038u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6058040u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6058044u);r4=p;}
ST(u32,4,(124u+r4),r1,6058045u);
ST(u32,4,(172u+r4),r2,6058049u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058061u,6058056u);r4=p;pc=t;goto out;}
L5c704d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058068u,6058063u);r4=p;pc=t;goto out;}
L5c7054:steps+=7;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6058068u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6058072u);
r1=LD(u32,4,(0u+r1),6058076u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,6058080u);
ST(u32,4,(100u+r4),r1,6058084u);
if(zf)goto L5c7f5a;
L5c706e:steps+=12;
r0=LD(u32,4,(16u+r4),6058094u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6058101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058105u);r4=p;}
ST(u32,4,(56u+r4),r2,6058106u);
r2=LD(u32,4,(160u+r4),6058110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058117u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058118u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6058119u);r4=p;}
ST(u32,4,(64u+r4),r0,6058120u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058129u,6058124u);r4=p;pc=t;goto out;}
L5c7091:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058136u,6058131u);r4=p;pc=t;goto out;}
L5c7098:steps+=16;
r1=LD(u32,4,(8u+r6),6058136u);
ST(u32,4,(24u+r4),r1,6058139u);
r1=LD(u32,4,(52u+r4),6058143u);
r7=r0;
r0=LD(u32,4,(176u+r4),6058149u);
{u32 x=r7,y=(LD(u32,4,(96u+r4),6058156u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058160u);r4=p;}
r1=LD(u32,4,(52u+r4),6058161u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058166u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058167u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058168u);r4=p;}
ST(u32,4,(72u+r4),r7,6058169u);
ST(u32,4,(128u+r4),r0,6058173u);
ST(u32,4,(132u+r4),r2,6058180u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058192u,6058187u);r4=p;pc=t;goto out;}
L5c70d0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058199u,6058194u);r4=p;pc=t;goto out;}
L5c70d7:steps+=15;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6058199u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6058203u);
ST(u32,4,(32u+r4),r1,6058206u);
r1=LD(u32,4,(52u+r4),6058210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058214u);r4=p;}
r1=LD(u32,4,(52u+r4),6058215u);
ST(u32,4,(72u+r4),r0,6058219u);
r0=LD(u32,4,(176u+r4),6058223u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058231u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058233u);r4=p;}
ST(u32,4,(160u+r4),r0,6058234u);
ST(u32,4,(164u+r4),r2,6058241u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058253u,6058248u);r4=p;pc=t;goto out;}
L5c710d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058260u,6058255u);r4=p;pc=t;goto out;}
L5c7114:steps+=15;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6058260u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6058264u);
ST(u32,4,(44u+r4),r1,6058267u);
r1=LD(u32,4,(52u+r4),6058271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058275u);r4=p;}
r1=LD(u32,4,(52u+r4),6058276u);
ST(u32,4,(88u+r4),r0,6058280u);
r0=LD(u32,4,(192u+r4),6058284u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058292u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058294u);r4=p;}
ST(u32,4,(176u+r4),r0,6058295u);
ST(u32,4,(180u+r4),r2,6058302u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058314u,6058309u);r4=p;pc=t;goto out;}
L5c714a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058321u,6058316u);r4=p;pc=t;goto out;}
L5c7151:steps+=15;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6058321u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6058325u);
r6=LD(u32,4,(20u+r6),6058329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058332u);r4=p;}
r1=LD(u32,4,(52u+r4),6058333u);
ST(u32,4,(68u+r4),r0,6058337u);
r0=LD(u32,4,(196u+r4),6058341u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058349u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058350u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058351u);r4=p;}
ST(u32,4,(152u+r4),r0,6058352u);
ST(u32,4,(156u+r4),r2,6058359u);
ST(u32,4,(52u+r4),r6,6058366u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058375u,6058370u);r4=p;pc=t;goto out;}
L5c7187:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058382u,6058377u);r4=p;pc=t;goto out;}
L5c718e:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6058384u);
r0=LD(u32,4,(100u+r4),6058388u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6058392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058397u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058398u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6058399u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6058404u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6058411u,6058406u);r4=p;pc=t;goto out;}
L5c71ab:steps+=10;
r1=LD(u32,4,(112u+r4),6058411u);
ST(u32,4,(76u+r4),r2,6058415u);
r2=LD(u32,4,(108u+r4),6058419u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058423u);r4=p;}
ST(u32,4,(76u+r4),r0,6058424u);
r0=LD(u32,4,(120u+r4),6058428u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6058432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058434u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058440u,6058435u);r4=p;pc=t;goto out;}
L5c71c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058447u,6058442u);r4=p;pc=t;goto out;}
L5c71cf:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6058449u);
r1=r0;
r0=LD(u32,4,(8u+r2),6058455u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6058465u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6058474u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6058480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058486u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058487u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058493u,6058488u);r4=p;pc=t;goto out;}
L5c71fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058500u,6058495u);r4=p;pc=t;goto out;}
L5c7204:steps+=9;
r1=LD(u32,4,(108u+r4),6058500u);
r2=LD(u32,4,(148u+r4),6058504u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058511u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6058512u);r4=p;}
ST(u32,4,(128u+r4),r0,6058513u);
r0=LD(u32,4,(152u+r4),6058520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058528u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058534u,6058529u);r4=p;pc=t;goto out;}
L5c7226:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058541u,6058536u);r4=p;pc=t;goto out;}
L5c722d:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6058543u);
r1=r0;
r0=LD(u32,4,(12u+r2),6058549u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6058559u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6058568u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6058574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058580u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058581u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058587u,6058582u);r4=p;pc=t;goto out;}
L5c725b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058594u,6058589u);r4=p;pc=t;goto out;}
L5c7262:steps+=9;
r1=LD(u32,4,(108u+r4),6058594u);
r2=LD(u32,4,(164u+r4),6058598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058605u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6058606u);r4=p;}
ST(u32,4,(136u+r4),r0,6058607u);
r0=LD(u32,4,(168u+r4),6058614u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058621u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058622u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058628u,6058623u);r4=p;pc=t;goto out;}
L5c7284:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058635u,6058630u);r4=p;pc=t;goto out;}
L5c728b:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6058637u);
r1=r0;
r0=LD(u32,4,(16u+r2),6058643u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6058653u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6058662u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6058668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058675u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058681u,6058676u);r4=p;pc=t;goto out;}
L5c72b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058688u,6058683u);r4=p;pc=t;goto out;}
L5c72c0:steps+=9;
r1=LD(u32,4,(108u+r4),6058688u);
r2=LD(u32,4,(140u+r4),6058692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058699u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6058700u);r4=p;}
ST(u32,4,(132u+r4),r0,6058701u);
r0=LD(u32,4,(144u+r4),6058708u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058716u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058722u,6058717u);r4=p;pc=t;goto out;}
L5c72e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058729u,6058724u);r4=p;pc=t;goto out;}
L5c72e9:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6058731u);
r1=r0;
r0=LD(u32,4,(20u+r2),6058737u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6058747u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6058756u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6058762u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058769u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058775u,6058770u);r4=p;pc=t;goto out;}
L5c7317:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058782u,6058777u);r4=p;pc=t;goto out;}
L5c731e:steps+=11;
r1=LD(u32,4,(16u+r4),6058782u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(184u+r4),6058788u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(160u+r4),r0,6058796u);
r0=LD(u32,4,(12u+r5),6058803u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),6058809u);
ST(u32,4,(136u+r4),r2,6058813u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6058822u);
if(zf)goto L5c7954;
L5c7350:steps+=12;
r0=LD(u32,4,(100u+r4),6058832u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6058836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6058840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058844u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6058846u);r4=p;}
r6=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6058849u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6058856u);r4=p;}
ST(u32,4,(28u+r4),r0,6058858u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6058867u,6058862u);r4=p;pc=t;goto out;}
L5c7373:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058868u);r4=p;}
r0=LD(u32,4,(20u+r4),6058869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058874u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058880u,6058875u);r4=p;pc=t;goto out;}
L5c7380:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058887u,6058882u);r4=p;pc=t;goto out;}
L5c7387:steps+=9;
r1=LD(u32,4,(52u+r4),6058887u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058891u);r4=p;}
r1=LD(u32,4,(52u+r4),6058892u);
ST(u32,4,(16u+r4),r0,6058896u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058903u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6058909u,6058904u);r4=p;pc=t;goto out;}
L5c739d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6058916u,6058911u);r4=p;pc=t;goto out;}
L5c73a4:steps+=7;
r2=LD(u32,4,(40u+r4),6058916u);
r1=r0;
r0=LD(u32,4,(0u+r2),6058922u);
r2=LD(u32,4,(88u+r4),6058924u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6058928u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c7686;
L5c73bc:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6058940u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c7954;
L5c73c7:steps+=23;
r0=LD(u32,4,(120u+r4),6058951u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6058956u);
r0=LD(u32,4,(128u+r4),6058960u);
ST(u32,4,(116u+r4),r2,6058967u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6058972u);
r0=LD(u32,4,(124u+r4),6058976u);
ST(u32,4,(108u+r4),r2,6058980u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6058985u);
r0=LD(u32,4,(160u+r4),6058989u);
ST(u32,4,(76u+r4),r2,6058996u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6059001u);
r0=LD(u32,4,(184u+r4),6059005u);
ST(u32,4,(52u+r4),r2,6059012u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(96u+r4),r2,6059035u);
ST(u32,4,(24u+r4),r1,6059039u);
ST(u32,4,(32u+r4),r0,6059043u);
L5c7427:steps+=15;
r0=LD(u32,4,(32u+r4),6059047u);
r1=LD(u32,4,(116u+r4),6059051u);
{u32 x=LD(u32,4,(28u+r4),6059055u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6059055u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6059065u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059072u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059075u);r4=p;}
ST(u32,4,(164u+r4),r2,6059076u);
r2=LD(u32,4,(120u+r4),6059083u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059087u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059088u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6059094u,6059089u);r4=p;pc=t;goto out;}
L5c7456:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6059101u,6059096u);r4=p;pc=t;goto out;}
L5c745d:steps+=11;
r1=LD(u32,4,(108u+r4),6059101u);
r2=LD(u32,4,(104u+r4),6059105u);
r6=r0;
r0=LD(u32,4,(156u+r4),6059111u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),6059118u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059122u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059124u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059125u);r4=p;}
ST(u32,4,(36u+r4),r6,6059126u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6059135u,6059130u);r4=p;pc=t;goto out;}
L5c747f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6059142u,6059137u);r4=p;pc=t;goto out;}
L5c7486:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6059142u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6059146u);
r2=LD(u32,4,(72u+r4),6059150u);
ST(u32,4,(100u+r4),r0,6059154u);
r0=LD(u32,4,(156u+r4),6059158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059165u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059166u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059167u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059168u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6059174u,6059169u);r4=p;pc=t;goto out;}
L5c74a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6059181u,6059176u);r4=p;pc=t;goto out;}
L5c74ad:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6059181u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6059185u);
r2=LD(u32,4,(48u+r4),6059189u);
ST(u32,4,(16u+r4),r0,6059193u);
r0=LD(u32,4,(156u+r4),6059197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059204u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059206u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059207u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6059213u,6059208u);r4=p;pc=t;goto out;}
L5c74cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6059220u,6059215u);r4=p;pc=t;goto out;}
L5c74d4:steps+=14;
r3=LD(u32,4,(24u+r4),6059220u);
r2=LD(u32,4,(136u+r4),6059224u);
r1=r0;
r0=LD(u32,4,(36u+r4),6059233u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6059237u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6059247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(44u+r4),r1,6059262u);
ST(u32,4,(144u+r4),r0,6059266u);
if(((sf^of)|zf))goto L5c7626;
L5c750f:steps+=1;

L5c7510:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c754e;
L5c751b:steps+=13;
r0=LD(u32,4,(16u+r4),6059291u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(46u+r4),6059297u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(100u+r4),6059308u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(144u+r4),6059322u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6059335u);
goto L5c75f0;
L5c754e:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c75f0;
L5c755a:steps+=39;
r2=LD(u32,4,(100u+r4),6059354u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6059369u);
r0=r6;
r6=LD(u32,4,(144u+r4),6059375u);
r6=LD(u32,4,(0u+r6),6059382u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(36u+r4),r7,6059416u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6059428u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),6059439u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),6059446u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),6059469u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6059486u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6059498u);
r1=LD(u32,4,(44u+r4),6059500u);
L5c75f0:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),6059504u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(128u+r4),6059508u);
r0=LD(u32,4,(124u+r4),6059515u);
{u32 x=r1,y=(LD(u32,4,(160u+r4),6059519u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(144u+r4),6059526u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6059526u);}
{u32 x=LD(u32,4,(100u+r4),6059534u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6059534u);}
{u32 x=LD(u32,4,(16u+r4),6059538u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6059538u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6059544u);
ST(u32,4,(44u+r4),r1,6059548u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6059280u;goto out_flags;}goto L5c7510;}
L5c7626:steps+=18;
r0=LD(u32,4,(180u+r4),6059558u);
{u32 x=LD(u32,4,(32u+r4),6059565u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6059565u);}
r1=LD(u32,4,(12u+r4),6059569u);
r2=LD(u32,4,(96u+r4),6059573u);
{u32 x=LD(u32,4,(24u+r4),6059577u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6059577u);}
{u32 x=LD(u32,4,(136u+r4),6059581u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6059581u);}
r1=LD(u32,4,(172u+r4),6059588u);
r2=LD(u32,4,(188u+r4),6059595u);
{u32 x=LD(u32,4,(84u+r4),6059602u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6059602u);}
{u32 x=LD(u32,4,(64u+r4),6059606u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6059606u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(176u+r4),6059612u);
{u32 x=LD(u32,4,(68u+r4),6059619u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6059619u);}
r0=LD(u32,4,(192u+r4),6059623u);
{u32 x=LD(u32,4,(60u+r4),6059630u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6059630u);}
{u32 x=LD(u32,4,(28u+r4),6059634u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6059639u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6059047u;goto out_flags;}goto L5c7427;}
L5c7681:steps+=1;
goto L5c7954;
L5c7686:steps+=1;
if(((sf^of)|zf))goto L5c7954;
L5c768c:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6059660u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c7954;
L5c7697:steps+=21;
r0=LD(u32,4,(120u+r4),6059671u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6059676u);
r0=LD(u32,4,(128u+r4),6059680u);
ST(u32,4,(116u+r4),r2,6059687u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6059692u);
r0=LD(u32,4,(124u+r4),6059696u);
ST(u32,4,(108u+r4),r2,6059700u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6059705u);
r0=LD(u32,4,(160u+r4),6059709u);
ST(u32,4,(76u+r4),r2,6059716u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6059721u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6059737u);
ST(u32,4,(32u+r4),r2,6059741u);
ST(u32,4,(44u+r4),r1,6059745u);
goto L5c76f0;
L5c76f0:steps+=16;
r0=LD(u32,4,(44u+r4),6059760u);
r1=LD(u32,4,(112u+r4),6059764u);
{u32 x=LD(u32,4,(28u+r4),6059768u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6059768u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6059778u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6059787u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6059790u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059796u);r4=p;}
ST(u32,4,(172u+r4),r7,6059797u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6059809u,6059804u);r4=p;pc=t;goto out;}
L5c7721:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6059816u,6059811u);r4=p;pc=t;goto out;}
L5c7728:steps+=10;
r2=LD(u32,4,(108u+r4),6059816u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6059820u);r4=p;}
r6=r0;
r0=LD(u32,4,(108u+r4),6059823u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6059827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059831u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059833u);r4=p;}
ST(u32,4,(52u+r4),r6,6059834u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6059843u,6059838u);r4=p;pc=t;goto out;}
L5c7743:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6059850u,6059845u);r4=p;pc=t;goto out;}
L5c774a:steps+=11;
r1=LD(u32,4,(156u+r4),6059850u);
r2=LD(u32,4,(76u+r4),6059857u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059861u);r4=p;}
r7=r0;
r0=LD(u32,4,(76u+r4),6059864u);
{u32 x=r7,y=(LD(u32,4,(88u+r4),6059868u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059872u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059874u);r4=p;}
ST(u32,4,(116u+r4),r7,6059875u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6059884u,6059879u);r4=p;pc=t;goto out;}
L5c776c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6059891u,6059886u);r4=p;pc=t;goto out;}
L5c7773:steps+=10;
r1=LD(u32,4,(156u+r4),6059891u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6059898u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6059902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059906u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059907u);r4=p;}
ST(u32,4,(24u+r4),r0,6059908u);
r0=LD(u32,4,(56u+r4),6059912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059917u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6059923u,6059918u);r4=p;pc=t;goto out;}
L5c7793:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6059930u,6059925u);r4=p;pc=t;goto out;}
L5c779a:steps+=15;
r3=LD(u32,4,(32u+r4),6059930u);
r1=r2;
r1=LD(u32,4,(136u+r4),6059936u);
r2=r0;
r0=LD(u32,4,(20u+r4),6059945u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),6059949u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6059959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(24u+r4),r2,6059974u);
ST(u32,4,(144u+r4),r0,6059978u);
if(((sf^of)|zf))goto L5c78f0;
L5c77d7:steps+=1;
goto L5c77e0;
L5c77e0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c781c;
L5c77eb:steps+=13;
r0=LD(u32,4,(16u+r4),6060011u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),6060017u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(144u+r4),6060040u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6060053u);
goto L5c78ba;
L5c781c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c78ba;
L5c7828:steps+=38;
r1=LD(u32,4,(16u+r4),6060072u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(144u+r4),6060089u);
r6=LD(u32,4,(0u+r6),6060096u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6060130u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6060142u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6060153u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(100u+r4),6060160u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(36u+r4),6060177u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6060195u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6060204u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6060216u);
L5c78ba:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),6060218u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(128u+r4),6060222u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(124u+r4),6060229u);
{u32 x=r2,y=(LD(u32,4,(160u+r4),6060233u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(144u+r4),6060240u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6060240u);}
{u32 x=LD(u32,4,(16u+r4),6060248u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6060248u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6060254u);
ST(u32,4,(100u+r4),r7,6060258u);
ST(u32,4,(24u+r4),r2,6060262u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6060000u;goto out_flags;}goto L5c77e0;}
L5c78f0:steps+=20;
r0=LD(u32,4,(180u+r4),6060272u);
{u32 x=LD(u32,4,(56u+r4),6060279u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6060279u);}
{u32 x=LD(u32,4,(32u+r4),6060283u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6060283u);}
r0=LD(u32,4,(184u+r4),6060287u);
r1=LD(u32,4,(12u+r4),6060294u);
r2=LD(u32,4,(176u+r4),6060298u);
{u32 x=LD(u32,4,(44u+r4),6060305u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6060305u);}
{u32 x=LD(u32,4,(68u+r4),6060309u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6060309u);}
r1=LD(u32,4,(188u+r4),6060313u);
r2=LD(u32,4,(192u+r4),6060320u);
{u32 x=LD(u32,4,(64u+r4),6060327u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6060327u);}
{u32 x=LD(u32,4,(60u+r4),6060331u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6060331u);}
r7=LD(u32,4,(56u+r4),6060335u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(136u+r4),6060343u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6060343u);}
r0=LD(u32,4,(172u+r4),6060350u);
{u32 x=LD(u32,4,(84u+r4),6060357u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6060357u);}
{u32 x=LD(u32,4,(28u+r4),6060361u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6059760u;goto out_flags;}goto L5c76f0;}
L5c7954:steps+=4;
r0=LD(u32,4,(196u+r4),6060372u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6060379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6060383u);
if(zf)goto L5c7f5a;
L5c7969:steps+=13;
r0=LD(u32,4,(40u+r4),6060393u);
r1=LD(u32,4,(4u+r0),6060397u);
r6=LD(u32,4,(0u+r0),6060400u);
r3=LD(u32,4,(132u+r4),6060402u);
r0=LD(u32,4,(4u+r3),6060409u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060416u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6060417u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6060422u);r4=p;}
ST(u32,4,(28u+r4),r1,6060424u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6060433u,6060428u);r4=p;pc=t;goto out;}
L5c7991:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6060437u);
r0=LD(u32,4,(0u+r3),6060444u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060450u);r4=p;}
r0=LD(u32,4,(204u+r4),6060451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060458u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060459u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6060465u,6060460u);r4=p;pc=t;goto out;}
L5c79b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6060472u,6060467u);r4=p;pc=t;goto out;}
L5c79b8:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),6060474u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6060481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r1,6060485u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6060489u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6060489u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6060498u,6060493u);r4=p;pc=t;goto out;}
L5c79d2:steps+=5;
r1=r0;
r0=LD(u32,4,(88u+r4),6060500u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c7c98;
L5c79e2:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6060514u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c7f5a;
L5c79ed:steps+=24;
r0=LD(u32,4,(120u+r4),6060525u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6060530u);
r0=LD(u32,4,(128u+r4),6060534u);
ST(u32,4,(116u+r4),r2,6060541u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6060546u);
r0=LD(u32,4,(124u+r4),6060550u);
ST(u32,4,(108u+r4),r2,6060554u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6060559u);
r0=LD(u32,4,(160u+r4),6060563u);
ST(u32,4,(76u+r4),r2,6060570u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r2,6060581u);
r2=LD(u32,4,(184u+r4),6060585u);
ST(u32,4,(48u+r4),r0,6060592u);
ST(u32,4,(24u+r4),r1,6060596u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(96u+r4),r0,6060613u);
ST(u32,4,(92u+r4),r1,6060617u);
goto L5c7a54;
L5c7a50:steps+=1;
r7=LD(u32,4,(56u+r4),6060624u);
L5c7a54:steps+=16;
r0=LD(u32,4,(92u+r4),6060628u);
{u32 x=LD(u32,4,(28u+r4),6060632u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6060632u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6060642u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(116u+r4),6060651u);
r6=r0;
r0=LD(u32,4,(112u+r4),6060657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6060664u);r4=p;}
ST(u32,4,(172u+r4),r3,6060665u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6060677u,6060672u);r4=p;pc=t;goto out;}
L5c7a85:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6060684u,6060679u);r4=p;pc=t;goto out;}
L5c7a8c:steps+=10;
r1=LD(u32,4,(108u+r4),6060684u);
r2=LD(u32,4,(104u+r4),6060688u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060693u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(76u+r4),6060696u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6060701u);r4=p;}
ST(u32,4,(52u+r4),r7,6060702u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6060711u,6060706u);r4=p;pc=t;goto out;}
L5c7aa7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6060718u,6060713u);r4=p;pc=t;goto out;}
L5c7aae:steps+=11;
r1=LD(u32,4,(72u+r4),6060718u);
r2=LD(u32,4,(156u+r4),6060722u);
r3=r0;
r0=LD(u32,4,(76u+r4),6060731u);
{u32 x=r3,y=(LD(u32,4,(84u+r4),6060735u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060740u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6060742u);r4=p;}
ST(u32,4,(48u+r4),r3,6060743u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6060752u,6060747u);r4=p;pc=t;goto out;}
L5c7ad0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6060759u,6060754u);r4=p;pc=t;goto out;}
L5c7ad7:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6060759u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6060763u);
r2=LD(u32,4,(48u+r4),6060767u);
ST(u32,4,(16u+r4),r0,6060771u);
r0=LD(u32,4,(156u+r4),6060775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060782u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6060783u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060784u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060785u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6060791u,6060786u);r4=p;pc=t;goto out;}
L5c7af7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6060798u,6060793u);r4=p;pc=t;goto out;}
L5c7afe:steps+=14;
r2=LD(u32,4,(136u+r4),6060798u);
r1=r0;
r0=LD(u32,4,(12u+r4),6060807u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6060811u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(24u+r4),6060821u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6060830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,6060834u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6060843u);
if(((sf^of)|zf))goto L5c7c38;
L5c7b35:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c7b6c;
L5c7b40:steps+=12;
r2=LD(u32,4,(16u+r4),6060864u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(90u+r4),6060870u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6060901u);
goto L5c7bff;
L5c7b6c:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c7bff;
L5c7b78:steps+=36;
r6=LD(u32,4,(0u+r6),6060920u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6060938u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6060972u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6060984u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6060995u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),6061002u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6061017u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6061049u);
r7=LD(u32,4,(36u+r4),6061051u);
L5c7bff:steps+=13;
r1=LD(u32,4,(124u+r4),6061055u);
{u32 x=LD(u32,4,(16u+r4),6061059u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6061059u);}
r1=LD(u32,4,(88u+r4),6061063u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),6061067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),6061071u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(160u+r4),6061078u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6061090u);
ST(u32,4,(36u+r4),r7,6061094u);
ST(u32,4,(32u+r4),r3,6061098u);
ST(u32,4,(88u+r4),r1,6061102u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6060853u;goto out_flags;}goto L5c7b35;}
L5c7c38:steps+=17;
r0=LD(u32,4,(180u+r4),6061112u);
{u32 x=LD(u32,4,(56u+r4),6061119u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6061119u);}
{u32 x=LD(u32,4,(92u+r4),6061123u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6061123u);}
r2=LD(u32,4,(44u+r4),6061127u);
r0=LD(u32,4,(96u+r4),6061131u);
r1=LD(u32,4,(176u+r4),6061135u);
{u32 x=LD(u32,4,(24u+r4),6061142u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6061142u);}
{u32 x=LD(u32,4,(136u+r4),6061146u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6061146u);}
{u32 x=LD(u32,4,(68u+r4),6061153u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6061153u);}
r2=LD(u32,4,(172u+r4),6061157u);
r0=LD(u32,4,(188u+r4),6061164u);
r1=LD(u32,4,(192u+r4),6061171u);
{u32 x=LD(u32,4,(84u+r4),6061178u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6061178u);}
{u32 x=LD(u32,4,(64u+r4),6061182u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6061182u);}
{u32 x=LD(u32,4,(60u+r4),6061186u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6061186u);}
{u32 x=LD(u32,4,(28u+r4),6061190u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6060624u;goto out_flags;}goto L5c7a50;}
L5c7c91:steps+=6;
{u32 x=LD(u32,4,r4,6061201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6061202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6061203u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6061206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6061207u);r4+=4;goto out;}
L5c7c98:steps+=1;
if(((sf^of)|zf))goto L5c7f5a;
L5c7c9e:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6061214u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c7f5a;
L5c7ca9:steps+=24;
r0=LD(u32,4,(120u+r4),6061225u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6061230u);
r0=LD(u32,4,(128u+r4),6061234u);
ST(u32,4,(116u+r4),r2,6061241u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6061246u);
r0=LD(u32,4,(124u+r4),6061250u);
ST(u32,4,(108u+r4),r2,6061254u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6061259u);
r0=LD(u32,4,(160u+r4),6061263u);
ST(u32,4,(76u+r4),r2,6061270u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6061275u);
r2=LD(u32,4,(184u+r4),6061279u);
ST(u32,4,(48u+r4),r0,6061286u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6061309u);
ST(u32,4,(92u+r4),r2,6061313u);
ST(u32,4,(24u+r4),r1,6061317u);
goto L5c7d14;
L5c7d10:steps+=1;
r7=LD(u32,4,(56u+r4),6061328u);
L5c7d14:steps+=16;
r0=LD(u32,4,(24u+r4),6061332u);
r1=LD(u32,4,(112u+r4),6061336u);
{u32 x=LD(u32,4,(28u+r4),6061340u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6061340u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6061350u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(116u+r4),6061359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6061363u);r4=p;}
r3=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6061366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6061367u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6061368u);r4=p;}
ST(u32,4,(172u+r4),r3,6061369u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6061381u,6061376u);r4=p;pc=t;goto out;}
L5c7d45:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6061388u,6061383u);r4=p;pc=t;goto out;}
L5c7d4c:steps+=10;
r2=LD(u32,4,(108u+r4),6061388u);
r7=r0;
r0=LD(u32,4,(104u+r4),6061394u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),6061398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6061402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6061403u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6061404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6061405u);r4=p;}
ST(u32,4,(52u+r4),r7,6061406u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6061415u,6061410u);r4=p;pc=t;goto out;}
L5c7d67:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6061422u,6061417u);r4=p;pc=t;goto out;}
L5c7d6e:steps+=11;
r1=LD(u32,4,(76u+r4),6061422u);
r2=LD(u32,4,(72u+r4),6061426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6061430u);r4=p;}
r3=r0;
r0=LD(u32,4,(160u+r4),6061433u);
{u32 x=r3,y=(LD(u32,4,(88u+r4),6061440u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6061444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6061445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6061446u);r4=p;}
ST(u32,4,(48u+r4),r3,6061447u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6061456u,6061451u);r4=p;pc=t;goto out;}
L5c7d90:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6061463u,6061458u);r4=p;pc=t;goto out;}
L5c7d97:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6061463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6061467u);
r2=LD(u32,4,(48u+r4),6061471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6061475u);r4=p;}
ST(u32,4,(20u+r4),r0,6061476u);
r0=LD(u32,4,(160u+r4),6061480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6061487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6061488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6061489u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6061495u,6061490u);r4=p;pc=t;goto out;}
L5c7db7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6061502u,6061497u);r4=p;pc=t;goto out;}
L5c7dbe:steps+=15;
r1=r2;
r1=LD(u32,4,(136u+r4),6061504u);
r2=r0;
r0=LD(u32,4,(12u+r4),6061513u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),6061517u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(92u+r4),6061527u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6061536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r2,6061540u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6061549u);
if(((sf^of)|zf))goto L5c7f01;
L5c7df7:steps+=1;
goto L5c7e00;
L5c7e00:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c7e37;
L5c7e0b:steps+=12;
r1=LD(u32,4,(16u+r4),6061579u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(90u+r4),6061585u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6061616u);
goto L5c7ec8;
L5c7e37:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c7ec8;
L5c7e43:steps+=35;
r6=LD(u32,4,(0u+r6),6061635u);
r1=LD(u32,4,(16u+r4),6061637u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6061685u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6061697u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6061708u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),6061715u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6061730u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6061762u);
r7=LD(u32,4,(36u+r4),6061764u);
L5c7ec8:steps+=13;
r2=LD(u32,4,(124u+r4),6061768u);
{u32 x=LD(u32,4,(16u+r4),6061772u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6061772u);}
r2=LD(u32,4,(88u+r4),6061776u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),6061780u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),6061784u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(160u+r4),6061791u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6061803u);
ST(u32,4,(36u+r4),r7,6061807u);
ST(u32,4,(32u+r4),r3,6061811u);
ST(u32,4,(88u+r4),r2,6061815u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6061568u;goto out_flags;}goto L5c7e00;}
L5c7f01:steps+=17;
r0=LD(u32,4,(180u+r4),6061825u);
{u32 x=LD(u32,4,(56u+r4),6061832u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6061832u);}
{u32 x=LD(u32,4,(92u+r4),6061836u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6061836u);}
r0=LD(u32,4,(44u+r4),6061840u);
r1=LD(u32,4,(96u+r4),6061844u);
r2=LD(u32,4,(176u+r4),6061848u);
{u32 x=LD(u32,4,(24u+r4),6061855u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6061855u);}
{u32 x=LD(u32,4,(136u+r4),6061859u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6061859u);}
{u32 x=LD(u32,4,(68u+r4),6061866u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6061866u);}
r0=LD(u32,4,(172u+r4),6061870u);
r1=LD(u32,4,(188u+r4),6061877u);
r2=LD(u32,4,(192u+r4),6061884u);
{u32 x=LD(u32,4,(84u+r4),6061891u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6061891u);}
{u32 x=LD(u32,4,(64u+r4),6061895u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6061895u);}
{u32 x=LD(u32,4,(60u+r4),6061899u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6061899u);}
{u32 x=LD(u32,4,(28u+r4),6061903u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6061328u;goto out_flags;}goto L5c7d10;}
L5c7f5a:steps+=6;
{u32 x=LD(u32,4,r4,6061914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6061915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6061916u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6061919u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6061920u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c7f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6061936u:goto L5c7f70;
case 6061991u:goto L5c7fa7;
case 6061999u:goto L5c7faf;
case 6062007u:goto L5c7fb7;
case 6062021u:goto L5c7fc5;
case 6062029u:goto L5c7fcd;
case 6062039u:goto L5c7fd7;
case 6062248u:goto L5c80a8;
case 6062281u:goto L5c80c9;
case 6062315u:goto L5c80eb;
case 6062322u:goto L5c80f2;
case 6062359u:goto L5c8117;
case 6062366u:goto L5c811e;
case 6062403u:goto L5c8143;
case 6062410u:goto L5c814a;
case 6062447u:goto L5c816f;
case 6062454u:goto L5c8176;
case 6062488u:goto L5c8198;
case 6062495u:goto L5c819f;
case 6062548u:goto L5c81d4;
case 6062555u:goto L5c81db;
case 6062573u:goto L5c81ed;
case 6062611u:goto L5c8213;
case 6062618u:goto L5c821a;
case 6062663u:goto L5c8247;
case 6062670u:goto L5c824e;
case 6062713u:goto L5c8279;
case 6062720u:goto L5c8280;
case 6062763u:goto L5c82ab;
case 6062770u:goto L5c82b2;
case 6062813u:goto L5c82dd;
case 6062820u:goto L5c82e4;
case 6062849u:goto L5c8301;
case 6062888u:goto L5c8328;
case 6062895u:goto L5c832f;
case 6062937u:goto L5c8359;
case 6062944u:goto L5c8360;
case 6062979u:goto L5c8383;
case 6062986u:goto L5c838a;
case 6063028u:goto L5c83b4;
case 6063035u:goto L5c83bb;
case 6063073u:goto L5c83e1;
case 6063080u:goto L5c83e8;
case 6063122u:goto L5c8412;
case 6063129u:goto L5c8419;
case 6063167u:goto L5c843f;
case 6063174u:goto L5c8446;
case 6063216u:goto L5c8470;
case 6063223u:goto L5c8477;
case 6063273u:goto L5c84a9;
case 6063306u:goto L5c84ca;
case 6063315u:goto L5c84d3;
case 6063322u:goto L5c84da;
case 6063344u:goto L5c84f0;
case 6063351u:goto L5c84f7;
case 6063375u:goto L5c850f;
case 6063386u:goto L5c851a;
case 6063494u:goto L5c8586;
case 6063547u:goto L5c85bb;
case 6063554u:goto L5c85c2;
case 6063588u:goto L5c85e4;
case 6063595u:goto L5c85eb;
case 6063627u:goto L5c860b;
case 6063634u:goto L5c8612;
case 6063666u:goto L5c8632;
case 6063673u:goto L5c8639;
case 6063729u:goto L5c8671;
case 6063740u:goto L5c867c;
case 6063788u:goto L5c86ac;
case 6063800u:goto L5c86b8;
case 6063944u:goto L5c8748;
case 6064001u:goto L5c8781;
case 6064092u:goto L5c87dc;
case 6064097u:goto L5c87e1;
case 6064103u:goto L5c87e7;
case 6064114u:goto L5c87f2;
case 6064208u:goto L5c8850;
case 6064263u:goto L5c8887;
case 6064270u:goto L5c888e;
case 6064297u:goto L5c88a9;
case 6064304u:goto L5c88b0;
case 6064341u:goto L5c88d5;
case 6064348u:goto L5c88dc;
case 6064380u:goto L5c88fc;
case 6064387u:goto L5c8903;
case 6064445u:goto L5c893d;
case 6064448u:goto L5c8940;
case 6064459u:goto L5c894b;
case 6064505u:goto L5c8979;
case 6064517u:goto L5c8985;
case 6064657u:goto L5c8a11;
case 6064714u:goto L5c8a4a;
case 6064814u:goto L5c8aae;
case 6064818u:goto L5c8ab2;
case 6064839u:goto L5c8ac7;
case 6064872u:goto L5c8ae8;
case 6064904u:goto L5c8b08;
case 6064911u:goto L5c8b0f;
case 6064937u:goto L5c8b29;
case 6064953u:goto L5c8b39;
case 6064964u:goto L5c8b44;
case 6065074u:goto L5c8bb2;
case 6065078u:goto L5c8bb6;
case 6065133u:goto L5c8bed;
case 6065140u:goto L5c8bf4;
case 6065167u:goto L5c8c0f;
case 6065174u:goto L5c8c16;
case 6065211u:goto L5c8c3b;
case 6065218u:goto L5c8c42;
case 6065250u:goto L5c8c62;
case 6065257u:goto L5c8c69;
case 6065312u:goto L5c8ca0;
case 6065323u:goto L5c8cab;
case 6065367u:goto L5c8cd7;
case 6065379u:goto L5c8ce3;
case 6065514u:goto L5c8d6a;
case 6065577u:goto L5c8da9;
case 6065666u:goto L5c8e02;
case 6065673u:goto L5c8e09;
case 6065679u:goto L5c8e0f;
case 6065690u:goto L5c8e1a;
case 6065808u:goto L5c8e90;
case 6065812u:goto L5c8e94;
case 6065867u:goto L5c8ecb;
case 6065874u:goto L5c8ed2;
case 6065901u:goto L5c8eed;
case 6065908u:goto L5c8ef4;
case 6065945u:goto L5c8f19;
case 6065952u:goto L5c8f20;
case 6065984u:goto L5c8f40;
case 6065991u:goto L5c8f47;
case 6066048u:goto L5c8f80;
case 6066059u:goto L5c8f8b;
case 6066103u:goto L5c8fb7;
case 6066115u:goto L5c8fc3;
case 6066248u:goto L5c9048;
case 6066311u:goto L5c9087;
case 6066400u:goto L5c90e0;
default:goto out_flags;}
L5c7f70:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6061936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6061948u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6061954u);r4=p;}
ST(u32,4,(192u+r4),r0,6061955u);
r0=LD(u32,4,(8u+r5),6061962u);
r1=LD(u32,4,(4u+r0),6061965u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6061968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6061971u);r4=p;}
r6=(32u+r0);
r3=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6061978u);r4=p;}
r7=r0;
ST(u32,4,(76u+r4),r6,6061981u);
ST(u32,4,(104u+r4),r3,6061985u);
if(((sf^of)|zf))goto L5c7faf;
L5c7fa7:steps+=3;
r7=r6;
ST(u32,4,(76u+r4),r0,6061993u);
r6=r0;
L5c7faf:steps+=3;
r2=LD(u32,4,(4u+r6),6061999u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),6062002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c7fc5;
L5c7fb7:steps+=4;
ST(u32,4,(104u+r4),r6,6062007u);
ST(u32,4,(76u+r4),r3,6062011u);
r6=r3;
r3=LD(u32,4,(104u+r4),6062017u);
L5c7fc5:steps+=3;
r0=LD(u32,4,(4u+r7),6062021u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6062024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c7fd7;
L5c7fcd:steps+=4;
r0=r7;
r7=r6;
ST(u32,4,(76u+r4),r0,6062033u);
r6=r0;
L5c7fd7:steps+=61;
r0=LD(u32,4,(24u+r5),6062039u);
r1=LD(u32,4,(8u+r7),6062042u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6062045u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6062048u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6062054u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6062057u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6062061u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6062067u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6062070u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r7),6062074u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6062080u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6062083u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,6062090u);
r1=LD(u32,4,(8u+r6),6062093u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6062096u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6062099u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6062105u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6062108u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6062112u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6062118u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6062121u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6062125u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6062131u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6062134u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6062141u);
r1=LD(u32,4,(8u+r3),6062144u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6062147u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6062150u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6062156u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6062159u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6062163u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6062169u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6062172u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6062179u);
r1=LD(u32,4,(20u+r3),6062182u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6062185u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r3),r1,6062192u);
r2=LD(u32,4,(4u+r7),6062195u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,6062207u);
r0=LD(u32,4,(4u+r3),6062211u);
ST(u32,4,(12u+r4),r1,6062214u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),6062227u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,6062231u);
ST(u32,4,(204u+r4),r1,6062235u);
if(zf)goto L5c90e0;
L5c80a8:steps+=11;
r1=LD(u32,4,(4u+r6),6062248u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062255u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6062262u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6062270u);r4=p;}
ST(u32,4,(100u+r4),r1,6062272u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6062281u,6062276u);r4=p;pc=t;goto out;}
L5c80c9:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r7),6062283u);
ST(u32,4,(24u+r4),r0,6062285u);
r0=LD(u32,4,(0u+r3),6062289u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062291u);r4=p;}
ST(u32,4,(32u+r4),r1,6062292u);
r1=LD(u32,4,(28u+r4),6062296u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r2,6062302u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062309u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062315u,6062310u);r4=p;pc=t;goto out;}
L5c80eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062322u,6062317u);r4=p;pc=t;goto out;}
L5c80f2:steps+=13;
r1=LD(u32,4,(8u+r7),6062322u);
ST(u32,4,(188u+r4),r0,6062325u);
r0=LD(u32,4,(8u+r3),6062332u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6062337u);
r1=LD(u32,4,(28u+r4),6062341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062345u);r4=p;}
r1=LD(u32,4,(28u+r4),6062346u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062353u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062359u,6062354u);r4=p;pc=t;goto out;}
L5c8117:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062366u,6062361u);r4=p;pc=t;goto out;}
L5c811e:steps+=13;
r1=LD(u32,4,(12u+r7),6062366u);
ST(u32,4,(192u+r4),r0,6062369u);
r0=LD(u32,4,(12u+r3),6062376u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6062381u);
r1=LD(u32,4,(28u+r4),6062385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062389u);r4=p;}
r1=LD(u32,4,(28u+r4),6062390u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062395u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062397u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062403u,6062398u);r4=p;pc=t;goto out;}
L5c8143:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062410u,6062405u);r4=p;pc=t;goto out;}
L5c814a:steps+=13;
r1=LD(u32,4,(16u+r7),6062410u);
ST(u32,4,(184u+r4),r0,6062413u);
r0=LD(u32,4,(16u+r3),6062420u);
r3=LD(u32,4,(24u+r4),6062423u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,6062429u);
r1=LD(u32,4,(28u+r4),6062433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062437u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062439u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062440u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062441u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062447u,6062442u);r4=p;pc=t;goto out;}
L5c816f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062454u,6062449u);r4=p;pc=t;goto out;}
L5c8176:steps+=12;
r7=LD(u32,4,(20u+r7),6062454u);
r1=LD(u32,4,(28u+r4),6062457u);
ST(u32,4,(180u+r4),r0,6062461u);
r0=LD(u32,4,(12u+r4),6062468u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062474u);r4=p;}
ST(u32,4,(48u+r4),r7,6062475u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062480u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062482u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062488u,6062483u);r4=p;pc=t;goto out;}
L5c8198:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062495u,6062490u);r4=p;pc=t;goto out;}
L5c819f:steps+=17;
ST(u32,4,(196u+r4),r0,6062495u);
r0=LD(u32,4,(4u+r6),6062502u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6062505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(188u+r4),6062512u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062521u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062523u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062526u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6062527u);r4=p;}
ST(u32,4,(40u+r4),r1,6062528u);
ST(u32,4,(44u+r4),r3,6062532u);
ST(u32,4,(180u+r4),r2,6062536u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062548u,6062543u);r4=p;pc=t;goto out;}
L5c81d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062555u,6062550u);r4=p;pc=t;goto out;}
L5c81db:steps+=5;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6062555u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6062559u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,6062563u);
if(zf)goto L5c90e0;
L5c81ed:steps+=13;
r0=LD(u32,4,(16u+r4),6062573u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),6062580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062585u);r4=p;}
r3=r0;
ST(u32,4,(96u+r4),r2,6062588u);
r2=LD(u32,4,(168u+r4),6062592u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062599u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062600u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6062601u);r4=p;}
ST(u32,4,(104u+r4),r3,6062602u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062611u,6062606u);r4=p;pc=t;goto out;}
L5c8213:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062618u,6062613u);r4=p;pc=t;goto out;}
L5c821a:steps+=13;
r1=LD(u32,4,(92u+r4),6062618u);
r7=r0;
r0=LD(u32,4,(192u+r4),6062624u);
{u32 x=r7,y=(LD(u32,4,(112u+r4),6062631u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062637u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062638u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062639u);r4=p;}
ST(u32,4,(96u+r4),r7,6062640u);
ST(u32,4,(144u+r4),r0,6062644u);
ST(u32,4,(148u+r4),r2,6062651u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062663u,6062658u);r4=p;pc=t;goto out;}
L5c8247:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062670u,6062665u);r4=p;pc=t;goto out;}
L5c824e:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6062670u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6062674u);
ST(u32,4,(52u+r4),r0,6062678u);
r0=LD(u32,4,(184u+r4),6062682u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062690u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062693u);r4=p;}
ST(u32,4,(136u+r4),r0,6062694u);
ST(u32,4,(140u+r4),r2,6062701u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062713u,6062708u);r4=p;pc=t;goto out;}
L5c8279:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062720u,6062715u);r4=p;pc=t;goto out;}
L5c8280:steps+=12;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6062720u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6062724u);
ST(u32,4,(68u+r4),r0,6062728u);
r0=LD(u32,4,(180u+r4),6062732u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062741u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062743u);r4=p;}
ST(u32,4,(184u+r4),r0,6062744u);
ST(u32,4,(188u+r4),r2,6062751u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062763u,6062758u);r4=p;pc=t;goto out;}
L5c82ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062770u,6062765u);r4=p;pc=t;goto out;}
L5c82b2:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6062770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6062774u);
ST(u32,4,(64u+r4),r0,6062778u);
r0=LD(u32,4,(196u+r4),6062782u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062791u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062793u);r4=p;}
ST(u32,4,(168u+r4),r0,6062794u);
ST(u32,4,(172u+r4),r2,6062801u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062813u,6062808u);r4=p;pc=t;goto out;}
L5c82dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062820u,6062815u);r4=p;pc=t;goto out;}
L5c82e4:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6062820u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6062824u);
r0=LD(u32,4,(0u+r6),6062828u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6062830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062836u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6062837u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6062842u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6062849u,6062844u);r4=p;pc=t;goto out;}
L5c8301:steps+=11;
r1=LD(u32,4,(132u+r4),6062849u);
ST(u32,4,(60u+r4),r2,6062856u);
r2=LD(u32,4,(28u+r4),6062860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062864u);r4=p;}
r2=LD(u32,4,(132u+r4),6062865u);
ST(u32,4,(60u+r4),r0,6062872u);
r0=LD(u32,4,(28u+r4),6062876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062881u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062882u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062888u,6062883u);r4=p;pc=t;goto out;}
L5c8328:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062895u,6062890u);r4=p;pc=t;goto out;}
L5c832f:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r6),6062897u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6062909u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6062918u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6062924u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062928u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062931u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062937u,6062932u);r4=p;pc=t;goto out;}
L5c8359:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062944u,6062939u);r4=p;pc=t;goto out;}
L5c8360:steps+=10;
r1=LD(u32,4,(28u+r4),6062944u);
r2=LD(u32,4,(24u+r4),6062948u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062952u);r4=p;}
r1=LD(u32,4,(124u+r4),6062953u);
ST(u32,4,(152u+r4),r0,6062957u);
r0=LD(u32,4,(128u+r4),6062964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062972u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062973u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6062979u,6062974u);r4=p;pc=t;goto out;}
L5c8383:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6062986u,6062981u);r4=p;pc=t;goto out;}
L5c838a:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r6),6062988u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6063000u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6063009u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6063015u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063020u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6063021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063022u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063028u,6063023u);r4=p;pc=t;goto out;}
L5c83b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063035u,6063030u);r4=p;pc=t;goto out;}
L5c83bb:steps+=10;
r1=LD(u32,4,(28u+r4),6063035u);
r2=LD(u32,4,(24u+r4),6063039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063043u);r4=p;}
r1=LD(u32,4,(172u+r4),6063044u);
ST(u32,4,(144u+r4),r0,6063051u);
r0=LD(u32,4,(176u+r4),6063058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063066u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063067u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063073u,6063068u);r4=p;pc=t;goto out;}
L5c83e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063080u,6063075u);r4=p;pc=t;goto out;}
L5c83e8:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r6),6063082u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),6063094u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6063103u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6063109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063113u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6063115u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063116u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063122u,6063117u);r4=p;pc=t;goto out;}
L5c8412:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063129u,6063124u);r4=p;pc=t;goto out;}
L5c8419:steps+=10;
r1=LD(u32,4,(28u+r4),6063129u);
r2=LD(u32,4,(24u+r4),6063133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063137u);r4=p;}
r1=LD(u32,4,(156u+r4),6063138u);
ST(u32,4,(148u+r4),r0,6063145u);
r0=LD(u32,4,(160u+r4),6063152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063161u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063167u,6063162u);r4=p;pc=t;goto out;}
L5c843f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063174u,6063169u);r4=p;pc=t;goto out;}
L5c8446:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r6),6063176u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6063188u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6063197u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6063203u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6063209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063210u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063216u,6063211u);r4=p;pc=t;goto out;}
L5c8470:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063223u,6063218u);r4=p;pc=t;goto out;}
L5c8477:steps+=11;
r1=LD(u32,4,(16u+r4),6063223u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(200u+r4),6063229u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(168u+r4),r0,6063237u);
r0=LD(u32,4,(12u+r5),6063244u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(84u+r4),6063250u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r2,6063256u);
ST(u32,4,(36u+r4),r0,6063263u);
if(zf)goto L5c8ab2;
L5c84a9:steps+=12;
r0=LD(u32,4,(0u+r6),6063273u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6063275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6063279u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(28u+r4),6063286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063290u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063291u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6063292u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6063297u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6063306u,6063301u);r4=p;pc=t;goto out;}
L5c84ca:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063307u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6063308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6063309u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063315u,6063310u);r4=p;pc=t;goto out;}
L5c84d3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063322u,6063317u);r4=p;pc=t;goto out;}
L5c84da:steps+=9;
r1=LD(u32,4,(92u+r4),6063322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063326u);r4=p;}
r1=LD(u32,4,(92u+r4),6063327u);
ST(u32,4,(16u+r4),r0,6063331u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063338u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063344u,6063339u);r4=p;pc=t;goto out;}
L5c84f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063351u,6063346u);r4=p;pc=t;goto out;}
L5c84f7:steps+=7;
r2=LD(u32,4,(76u+r4),6063351u);
r1=r0;
r0=LD(u32,4,(0u+r2),6063357u);
r2=LD(u32,4,(100u+r4),6063359u);
{u32 x=r1,y=(LD(u32,4,(112u+r4),6063363u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c87e1;
L5c850f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6063375u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c8aae;
L5c851a:steps+=23;
r0=LD(u32,4,(148u+r4),6063386u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6063394u);
r0=LD(u32,4,(140u+r4),6063401u);
ST(u32,4,(132u+r4),r2,6063408u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6063416u);
r0=LD(u32,4,(144u+r4),6063420u);
ST(u32,4,(92u+r4),r2,6063427u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6063432u);
r0=LD(u32,4,(168u+r4),6063436u);
ST(u32,4,(60u+r4),r2,6063443u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6063448u);
r0=LD(u32,4,(200u+r4),6063452u);
ST(u32,4,(28u+r4),r2,6063459u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(112u+r4),r2,6063482u);
ST(u32,4,(120u+r4),r1,6063486u);
ST(u32,4,(48u+r4),r0,6063490u);
L5c8586:steps+=15;
r0=LD(u32,4,(48u+r4),6063494u);
r1=LD(u32,4,(132u+r4),6063498u);
{u32 x=LD(u32,4,(36u+r4),6063505u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6063505u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6063515u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063522u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6063525u);r4=p;}
ST(u32,4,(172u+r4),r2,6063526u);
r2=LD(u32,4,(136u+r4),6063533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063540u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063541u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063547u,6063542u);r4=p;pc=t;goto out;}
L5c85bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063554u,6063549u);r4=p;pc=t;goto out;}
L5c85c2:steps+=11;
r1=LD(u32,4,(92u+r4),6063554u);
r2=LD(u32,4,(88u+r4),6063558u);
r6=r0;
r0=LD(u32,4,(164u+r4),6063564u);
{u32 x=r6,y=(LD(u32,4,(52u+r4),6063571u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063575u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6063576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063577u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063578u);r4=p;}
ST(u32,4,(36u+r4),r6,6063579u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063588u,6063583u);r4=p;pc=t;goto out;}
L5c85e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063595u,6063590u);r4=p;pc=t;goto out;}
L5c85eb:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6063595u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),6063599u);
r2=LD(u32,4,(56u+r4),6063603u);
ST(u32,4,(116u+r4),r0,6063607u);
r0=LD(u32,4,(164u+r4),6063611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063618u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6063619u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063620u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063621u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063627u,6063622u);r4=p;pc=t;goto out;}
L5c860b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063634u,6063629u);r4=p;pc=t;goto out;}
L5c8612:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6063634u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6063638u);
r2=LD(u32,4,(24u+r4),6063642u);
ST(u32,4,(16u+r4),r0,6063646u);
r0=LD(u32,4,(164u+r4),6063650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063657u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6063658u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6063659u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063660u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6063666u,6063661u);r4=p;pc=t;goto out;}
L5c8632:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6063673u,6063668u);r4=p;pc=t;goto out;}
L5c8639:steps+=14;
r3=LD(u32,4,(120u+r4),6063673u);
r2=LD(u32,4,(152u+r4),6063677u);
r1=r0;
r0=LD(u32,4,(40u+r4),6063686u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),6063690u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r4),6063700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r1,6063715u);
ST(u32,4,(44u+r4),r0,6063719u);
if(((sf^of)|zf))goto L5c8781;
L5c8671:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c86ac;
L5c867c:steps+=13;
r0=LD(u32,4,(16u+r4),6063740u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(110u+r4),6063746u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(116u+r4),6063757u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(44u+r4),6063771u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6063781u);
goto L5c8748;
L5c86ac:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c8748;
L5c86b8:steps+=39;
r2=LD(u32,4,(116u+r4),6063800u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6063815u);
r0=r6;
r6=LD(u32,4,(44u+r4),6063821u);
r6=LD(u32,4,(0u+r6),6063825u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(40u+r4),r7,6063859u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6063871u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),6063882u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(80u+r4),6063889u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),6063912u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6063929u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6063938u);
r1=LD(u32,4,(108u+r4),6063940u);
L5c8748:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),6063944u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),6063951u);
r0=LD(u32,4,(144u+r4),6063958u);
{u32 x=r1,y=(LD(u32,4,(168u+r4),6063965u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),6063972u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6063972u);}
{u32 x=LD(u32,4,(116u+r4),6063977u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6063977u);}
{u32 x=LD(u32,4,(16u+r4),6063981u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6063981u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6063987u);
ST(u32,4,(108u+r4),r1,6063991u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6063729u;goto out_flags;}goto L5c8671;}
L5c8781:steps+=18;
r0=LD(u32,4,(188u+r4),6064001u);
{u32 x=LD(u32,4,(48u+r4),6064008u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6064008u);}
r1=LD(u32,4,(12u+r4),6064012u);
r2=LD(u32,4,(112u+r4),6064016u);
{u32 x=LD(u32,4,(120u+r4),6064020u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6064020u);}
{u32 x=LD(u32,4,(152u+r4),6064024u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6064024u);}
r1=LD(u32,4,(184u+r4),6064031u);
r2=LD(u32,4,(180u+r4),6064038u);
{u32 x=LD(u32,4,(68u+r4),6064045u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6064045u);}
{u32 x=LD(u32,4,(64u+r4),6064049u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6064049u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),6064055u);
{u32 x=LD(u32,4,(52u+r4),6064062u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6064062u);}
r0=LD(u32,4,(196u+r4),6064066u);
{u32 x=LD(u32,4,(72u+r4),6064073u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6064073u);}
{u32 x=LD(u32,4,(36u+r4),6064077u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,6064082u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6063494u;goto out_flags;}goto L5c8586;}
L5c87dc:steps+=1;
goto L5c8aae;
L5c87e1:steps+=1;
if(((sf^of)|zf))goto L5c8aae;
L5c87e7:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6064103u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c8aae;
L5c87f2:steps+=21;
r0=LD(u32,4,(148u+r4),6064114u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6064122u);
r0=LD(u32,4,(140u+r4),6064129u);
ST(u32,4,(132u+r4),r2,6064136u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6064144u);
r0=LD(u32,4,(144u+r4),6064148u);
ST(u32,4,(92u+r4),r2,6064155u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6064160u);
r0=LD(u32,4,(168u+r4),6064164u);
ST(u32,4,(60u+r4),r2,6064171u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6064176u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6064192u);
ST(u32,4,(48u+r4),r2,6064196u);
ST(u32,4,(108u+r4),r1,6064200u);
r4=(0u+r4);
L5c8850:steps+=16;
r0=LD(u32,4,(108u+r4),6064208u);
r1=LD(u32,4,(128u+r4),6064212u);
{u32 x=LD(u32,4,(36u+r4),6064219u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6064219u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6064229u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6064238u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),6064241u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064249u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6064250u);r4=p;}
ST(u32,4,(180u+r4),r7,6064251u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6064263u,6064258u);r4=p;pc=t;goto out;}
L5c8887:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6064270u,6064265u);r4=p;pc=t;goto out;}
L5c888e:steps+=10;
r2=LD(u32,4,(92u+r4),6064270u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6064274u);r4=p;}
r6=r0;
r0=LD(u32,4,(92u+r4),6064277u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),6064281u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064285u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064287u);r4=p;}
ST(u32,4,(56u+r4),r6,6064288u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6064297u,6064292u);r4=p;pc=t;goto out;}
L5c88a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6064304u,6064299u);r4=p;pc=t;goto out;}
L5c88b0:steps+=11;
r1=LD(u32,4,(164u+r4),6064304u);
r2=LD(u32,4,(60u+r4),6064311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6064315u);r4=p;}
r7=r0;
r0=LD(u32,4,(60u+r4),6064318u);
{u32 x=r7,y=(LD(u32,4,(72u+r4),6064322u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064328u);r4=p;}
ST(u32,4,(132u+r4),r7,6064329u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6064341u,6064336u);r4=p;pc=t;goto out;}
L5c88d5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6064348u,6064343u);r4=p;pc=t;goto out;}
L5c88dc:steps+=10;
r1=LD(u32,4,(164u+r4),6064348u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6064355u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6064359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6064363u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064364u);r4=p;}
ST(u32,4,(24u+r4),r0,6064365u);
r0=LD(u32,4,(32u+r4),6064369u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064373u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064374u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6064380u,6064375u);r4=p;pc=t;goto out;}
L5c88fc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6064387u,6064382u);r4=p;pc=t;goto out;}
L5c8903:steps+=15;
r3=LD(u32,4,(48u+r4),6064387u);
r1=r2;
r1=LD(u32,4,(152u+r4),6064393u);
r2=r0;
r0=LD(u32,4,(20u+r4),6064402u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),6064406u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6064416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(120u+r4),r2,6064431u);
ST(u32,4,(44u+r4),r0,6064435u);
if(((sf^of)|zf))goto L5c8a4a;
L5c893d:steps+=1;
r1=(0u+r1);
L5c8940:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c8979;
L5c894b:steps+=13;
r0=LD(u32,4,(16u+r4),6064459u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(122u+r4),6064465u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),6064488u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6064498u);
goto L5c8a11;
L5c8979:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c8a11;
L5c8985:steps+=38;
r1=LD(u32,4,(16u+r4),6064517u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(44u+r4),6064534u);
r6=LD(u32,4,(0u+r6),6064538u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6064572u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6064584u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6064595u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(116u+r4),6064602u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),6064619u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(120u+r4),6064637u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6064646u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6064655u);
L5c8a11:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),6064657u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(140u+r4),6064664u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(144u+r4),6064671u);
{u32 x=r2,y=(LD(u32,4,(168u+r4),6064678u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(44u+r4),6064685u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6064685u);}
{u32 x=LD(u32,4,(16u+r4),6064690u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6064690u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6064696u);
ST(u32,4,(116u+r4),r7,6064700u);
ST(u32,4,(120u+r4),r2,6064704u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6064448u;goto out_flags;}goto L5c8940;}
L5c8a4a:steps+=20;
r0=LD(u32,4,(188u+r4),6064714u);
{u32 x=LD(u32,4,(80u+r4),6064721u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6064721u);}
{u32 x=LD(u32,4,(48u+r4),6064725u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6064725u);}
r0=LD(u32,4,(200u+r4),6064729u);
r1=LD(u32,4,(12u+r4),6064736u);
r2=LD(u32,4,(192u+r4),6064740u);
{u32 x=LD(u32,4,(108u+r4),6064747u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6064747u);}
{u32 x=LD(u32,4,(52u+r4),6064751u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6064751u);}
r1=LD(u32,4,(180u+r4),6064755u);
r2=LD(u32,4,(196u+r4),6064762u);
{u32 x=LD(u32,4,(64u+r4),6064769u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6064769u);}
{u32 x=LD(u32,4,(72u+r4),6064773u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6064773u);}
r7=LD(u32,4,(80u+r4),6064777u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(152u+r4),6064785u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6064785u);}
r0=LD(u32,4,(184u+r4),6064792u);
{u32 x=LD(u32,4,(68u+r4),6064799u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6064799u);}
{u32 x=LD(u32,4,(36u+r4),6064803u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6064208u;goto out_flags;}goto L5c8850;}
L5c8aae:steps+=1;
r6=LD(u32,4,(76u+r4),6064814u);
L5c8ab2:steps+=4;
r0=LD(u32,4,(204u+r4),6064818u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6064825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6064829u);
if(zf)goto L5c90e0;
L5c8ac7:steps+=12;
r1=LD(u32,4,(4u+r6),6064839u);
r3=LD(u32,4,(104u+r4),6064842u);
r0=LD(u32,4,(4u+r3),6064846u);
r6=LD(u32,4,(0u+r6),6064849u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064855u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6064856u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6064861u);r4=p;}
ST(u32,4,(28u+r4),r1,6064863u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6064872u,6064867u);r4=p;pc=t;goto out;}
L5c8ae8:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,6064876u);
r0=LD(u32,4,(0u+r3),6064883u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064889u);r4=p;}
r0=LD(u32,4,(212u+r4),6064890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064897u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6064898u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6064904u,6064899u);r4=p;pc=t;goto out;}
L5c8b08:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6064911u,6064906u);r4=p;pc=t;goto out;}
L5c8b0f:steps+=8;
r1=r0;
r0=LD(u32,4,(84u+r4),6064913u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6064920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6064924u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6064928u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6064928u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6064937u,6064932u);r4=p;pc=t;goto out;}
L5c8b29:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),6064939u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c8e09;
L5c8b39:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6064953u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c90e0;
L5c8b44:steps+=24;
r0=LD(u32,4,(148u+r4),6064964u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6064972u);
r0=LD(u32,4,(140u+r4),6064979u);
ST(u32,4,(132u+r4),r2,6064986u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6064994u);
r0=LD(u32,4,(144u+r4),6064998u);
ST(u32,4,(92u+r4),r2,6065005u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6065010u);
r0=LD(u32,4,(168u+r4),6065014u);
ST(u32,4,(60u+r4),r2,6065021u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r2,6065032u);
r2=LD(u32,4,(200u+r4),6065036u);
ST(u32,4,(24u+r4),r0,6065043u);
ST(u32,4,(104u+r4),r1,6065047u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(112u+r4),r0,6065064u);
ST(u32,4,(84u+r4),r1,6065068u);
goto L5c8bb6;
L5c8bb2:steps+=1;
r7=LD(u32,4,(80u+r4),6065074u);
L5c8bb6:steps+=16;
r0=LD(u32,4,(84u+r4),6065078u);
{u32 x=LD(u32,4,(36u+r4),6065082u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6065082u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6065092u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(132u+r4),6065101u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6065108u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),6065111u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6065118u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6065119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065120u);r4=p;}
ST(u32,4,(180u+r4),r3,6065121u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6065133u,6065128u);r4=p;pc=t;goto out;}
L5c8bed:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6065140u,6065135u);r4=p;pc=t;goto out;}
L5c8bf4:steps+=10;
r1=LD(u32,4,(92u+r4),6065140u);
r2=LD(u32,4,(88u+r4),6065144u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6065148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6065149u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(60u+r4),6065152u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6065156u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6065157u);r4=p;}
ST(u32,4,(56u+r4),r7,6065158u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6065167u,6065162u);r4=p;pc=t;goto out;}
L5c8c0f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6065174u,6065169u);r4=p;pc=t;goto out;}
L5c8c16:steps+=11;
r1=LD(u32,4,(60u+r4),6065174u);
r2=LD(u32,4,(56u+r4),6065178u);
r3=r0;
r0=LD(u32,4,(164u+r4),6065184u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),6065191u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6065196u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6065197u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6065198u);r4=p;}
ST(u32,4,(136u+r4),r3,6065199u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6065211u,6065206u);r4=p;pc=t;goto out;}
L5c8c3b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6065218u,6065213u);r4=p;pc=t;goto out;}
L5c8c42:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6065218u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6065222u);
r2=LD(u32,4,(24u+r4),6065226u);
ST(u32,4,(16u+r4),r0,6065230u);
r0=LD(u32,4,(164u+r4),6065234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065241u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6065242u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6065243u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6065244u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6065250u,6065245u);r4=p;pc=t;goto out;}
L5c8c62:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6065257u,6065252u);r4=p;pc=t;goto out;}
L5c8c69:steps+=14;
r2=LD(u32,4,(152u+r4),6065257u);
r1=r0;
r0=LD(u32,4,(12u+r4),6065266u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),6065270u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(104u+r4),6065280u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6065289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r1,6065293u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6065302u);
if(((sf^of)|zf))goto L5c8da9;
L5c8ca0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c8cd7;
L5c8cab:steps+=12;
r2=LD(u32,4,(16u+r4),6065323u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(102u+r4),6065329u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6065360u);
goto L5c8d6a;
L5c8cd7:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c8d6a;
L5c8ce3:steps+=36;
r6=LD(u32,4,(0u+r6),6065379u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6065397u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6065431u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6065443u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6065454u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),6065461u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6065476u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6065508u);
r7=LD(u32,4,(40u+r4),6065510u);
L5c8d6a:steps+=13;
r1=LD(u32,4,(144u+r4),6065514u);
{u32 x=LD(u32,4,(16u+r4),6065521u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6065521u);}
r1=LD(u32,4,(100u+r4),6065525u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),6065529u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),6065536u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(168u+r4),6065543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6065555u);
ST(u32,4,(40u+r4),r7,6065559u);
ST(u32,4,(120u+r4),r3,6065563u);
ST(u32,4,(100u+r4),r1,6065567u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6065312u;goto out_flags;}goto L5c8ca0;}
L5c8da9:steps+=17;
r0=LD(u32,4,(188u+r4),6065577u);
{u32 x=LD(u32,4,(80u+r4),6065584u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6065584u);}
{u32 x=LD(u32,4,(84u+r4),6065588u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6065588u);}
r2=LD(u32,4,(48u+r4),6065592u);
r0=LD(u32,4,(112u+r4),6065596u);
r1=LD(u32,4,(192u+r4),6065600u);
{u32 x=LD(u32,4,(104u+r4),6065607u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6065607u);}
{u32 x=LD(u32,4,(152u+r4),6065611u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6065611u);}
{u32 x=LD(u32,4,(52u+r4),6065618u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6065618u);}
r2=LD(u32,4,(184u+r4),6065622u);
r0=LD(u32,4,(180u+r4),6065629u);
r1=LD(u32,4,(196u+r4),6065636u);
{u32 x=LD(u32,4,(68u+r4),6065643u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6065643u);}
{u32 x=LD(u32,4,(64u+r4),6065647u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6065647u);}
{u32 x=LD(u32,4,(72u+r4),6065651u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6065651u);}
{u32 x=LD(u32,4,(36u+r4),6065655u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6065074u;goto out_flags;}goto L5c8bb2;}
L5c8e02:steps+=6;
{u32 x=LD(u32,4,r4,6065666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6065667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6065668u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6065671u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6065672u);r4+=4;goto out;}
L5c8e09:steps+=1;
if(((sf^of)|zf))goto L5c90e0;
L5c8e0f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6065679u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c90e0;
L5c8e1a:steps+=24;
r0=LD(u32,4,(148u+r4),6065690u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6065698u);
r0=LD(u32,4,(140u+r4),6065705u);
ST(u32,4,(132u+r4),r2,6065712u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6065720u);
r0=LD(u32,4,(144u+r4),6065724u);
ST(u32,4,(92u+r4),r2,6065731u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6065736u);
r0=LD(u32,4,(168u+r4),6065740u);
ST(u32,4,(60u+r4),r2,6065747u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6065752u);
r2=LD(u32,4,(200u+r4),6065756u);
ST(u32,4,(24u+r4),r0,6065763u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6065786u);
ST(u32,4,(84u+r4),r2,6065790u);
ST(u32,4,(104u+r4),r1,6065794u);
goto L5c8e94;
L5c8e90:steps+=1;
r7=LD(u32,4,(80u+r4),6065808u);
L5c8e94:steps+=16;
r0=LD(u32,4,(104u+r4),6065812u);
r1=LD(u32,4,(128u+r4),6065816u);
{u32 x=LD(u32,4,(36u+r4),6065823u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6065823u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6065833u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6065842u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6065845u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6065852u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065853u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6065854u);r4=p;}
ST(u32,4,(180u+r4),r3,6065855u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6065867u,6065862u);r4=p;pc=t;goto out;}
L5c8ecb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6065874u,6065869u);r4=p;pc=t;goto out;}
L5c8ed2:steps+=10;
r2=LD(u32,4,(92u+r4),6065874u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6065878u);r4=p;}
r7=r0;
r0=LD(u32,4,(92u+r4),6065881u);
{u32 x=r7,y=(LD(u32,4,(56u+r4),6065885u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6065889u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6065890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065891u);r4=p;}
ST(u32,4,(56u+r4),r7,6065892u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6065901u,6065896u);r4=p;pc=t;goto out;}
L5c8eed:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6065908u,6065903u);r4=p;pc=t;goto out;}
L5c8ef4:steps+=11;
r1=LD(u32,4,(164u+r4),6065908u);
r2=LD(u32,4,(60u+r4),6065915u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6065919u);r4=p;}
r3=r0;
r0=LD(u32,4,(60u+r4),6065922u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),6065926u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6065930u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6065931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065932u);r4=p;}
ST(u32,4,(136u+r4),r3,6065933u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6065945u,6065940u);r4=p;pc=t;goto out;}
L5c8f19:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6065952u,6065947u);r4=p;pc=t;goto out;}
L5c8f20:steps+=10;
r1=LD(u32,4,(164u+r4),6065952u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6065959u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6065963u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6065967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6065968u);r4=p;}
ST(u32,4,(24u+r4),r0,6065969u);
r0=LD(u32,4,(32u+r4),6065973u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6065977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065978u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6065984u,6065979u);r4=p;pc=t;goto out;}
L5c8f40:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6065991u,6065986u);r4=p;pc=t;goto out;}
L5c8f47:steps+=15;
r1=r2;
r1=LD(u32,4,(152u+r4),6065993u);
r2=r0;
r0=LD(u32,4,(12u+r4),6066002u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),6066006u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(84u+r4),6066016u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6066025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6066029u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6066038u);
if(((sf^of)|zf))goto L5c9087;
L5c8f80:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c8fb7;
L5c8f8b:steps+=12;
r1=LD(u32,4,(16u+r4),6066059u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(102u+r4),6066065u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6066096u);
goto L5c9048;
L5c8fb7:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c9048;
L5c8fc3:steps+=35;
r6=LD(u32,4,(0u+r6),6066115u);
r1=LD(u32,4,(16u+r4),6066117u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6066165u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6066177u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6066188u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),6066195u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6066210u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6066242u);
r7=LD(u32,4,(40u+r4),6066244u);
L5c9048:steps+=13;
r2=LD(u32,4,(144u+r4),6066248u);
{u32 x=LD(u32,4,(16u+r4),6066255u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6066255u);}
r2=LD(u32,4,(100u+r4),6066259u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),6066263u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),6066270u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(168u+r4),6066277u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6066289u);
ST(u32,4,(40u+r4),r7,6066293u);
ST(u32,4,(120u+r4),r3,6066297u);
ST(u32,4,(100u+r4),r2,6066301u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6066048u;goto out_flags;}goto L5c8f80;}
L5c9087:steps+=17;
r0=LD(u32,4,(188u+r4),6066311u);
{u32 x=LD(u32,4,(80u+r4),6066318u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6066318u);}
{u32 x=LD(u32,4,(84u+r4),6066322u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6066322u);}
r0=LD(u32,4,(48u+r4),6066326u);
r1=LD(u32,4,(112u+r4),6066330u);
r2=LD(u32,4,(192u+r4),6066334u);
{u32 x=LD(u32,4,(104u+r4),6066341u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6066341u);}
{u32 x=LD(u32,4,(152u+r4),6066345u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6066345u);}
{u32 x=LD(u32,4,(52u+r4),6066352u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6066352u);}
r0=LD(u32,4,(184u+r4),6066356u);
r1=LD(u32,4,(180u+r4),6066363u);
r2=LD(u32,4,(196u+r4),6066370u);
{u32 x=LD(u32,4,(68u+r4),6066377u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6066377u);}
{u32 x=LD(u32,4,(64u+r4),6066381u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6066381u);}
{u32 x=LD(u32,4,(72u+r4),6066385u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6066385u);}
{u32 x=LD(u32,4,(36u+r4),6066389u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6065808u;goto out_flags;}goto L5c8e90;}
L5c90e0:steps+=6;
{u32 x=LD(u32,4,r4,6066400u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6066401u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6066402u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6066405u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6066406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c90f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6066416u:goto L5c90f0;
case 6066471u:goto L5c9127;
case 6066479u:goto L5c912f;
case 6066487u:goto L5c9137;
case 6066501u:goto L5c9145;
case 6066509u:goto L5c914d;
case 6066519u:goto L5c9157;
case 6066728u:goto L5c9228;
case 6066761u:goto L5c9249;
case 6066795u:goto L5c926b;
case 6066802u:goto L5c9272;
case 6066839u:goto L5c9297;
case 6066846u:goto L5c929e;
case 6066883u:goto L5c92c3;
case 6066890u:goto L5c92ca;
case 6066927u:goto L5c92ef;
case 6066934u:goto L5c92f6;
case 6066968u:goto L5c9318;
case 6066975u:goto L5c931f;
case 6067028u:goto L5c9354;
case 6067035u:goto L5c935b;
case 6067053u:goto L5c936d;
case 6067091u:goto L5c9393;
case 6067098u:goto L5c939a;
case 6067143u:goto L5c93c7;
case 6067150u:goto L5c93ce;
case 6067193u:goto L5c93f9;
case 6067200u:goto L5c9400;
case 6067243u:goto L5c942b;
case 6067250u:goto L5c9432;
case 6067293u:goto L5c945d;
case 6067300u:goto L5c9464;
case 6067329u:goto L5c9481;
case 6067368u:goto L5c94a8;
case 6067375u:goto L5c94af;
case 6067417u:goto L5c94d9;
case 6067424u:goto L5c94e0;
case 6067459u:goto L5c9503;
case 6067466u:goto L5c950a;
case 6067508u:goto L5c9534;
case 6067515u:goto L5c953b;
case 6067553u:goto L5c9561;
case 6067560u:goto L5c9568;
case 6067602u:goto L5c9592;
case 6067609u:goto L5c9599;
case 6067647u:goto L5c95bf;
case 6067654u:goto L5c95c6;
case 6067696u:goto L5c95f0;
case 6067703u:goto L5c95f7;
case 6067753u:goto L5c9629;
case 6067786u:goto L5c964a;
case 6067795u:goto L5c9653;
case 6067802u:goto L5c965a;
case 6067824u:goto L5c9670;
case 6067831u:goto L5c9677;
case 6067855u:goto L5c968f;
case 6067866u:goto L5c969a;
case 6067974u:goto L5c9706;
case 6068027u:goto L5c973b;
case 6068034u:goto L5c9742;
case 6068068u:goto L5c9764;
case 6068075u:goto L5c976b;
case 6068107u:goto L5c978b;
case 6068114u:goto L5c9792;
case 6068146u:goto L5c97b2;
case 6068153u:goto L5c97b9;
case 6068209u:goto L5c97f1;
case 6068220u:goto L5c97fc;
case 6068268u:goto L5c982c;
case 6068280u:goto L5c9838;
case 6068424u:goto L5c98c8;
case 6068481u:goto L5c9901;
case 6068572u:goto L5c995c;
case 6068577u:goto L5c9961;
case 6068583u:goto L5c9967;
case 6068594u:goto L5c9972;
case 6068688u:goto L5c99d0;
case 6068743u:goto L5c9a07;
case 6068750u:goto L5c9a0e;
case 6068777u:goto L5c9a29;
case 6068784u:goto L5c9a30;
case 6068821u:goto L5c9a55;
case 6068828u:goto L5c9a5c;
case 6068860u:goto L5c9a7c;
case 6068867u:goto L5c9a83;
case 6068925u:goto L5c9abd;
case 6068928u:goto L5c9ac0;
case 6068939u:goto L5c9acb;
case 6068985u:goto L5c9af9;
case 6068997u:goto L5c9b05;
case 6069137u:goto L5c9b91;
case 6069194u:goto L5c9bca;
case 6069294u:goto L5c9c2e;
case 6069298u:goto L5c9c32;
case 6069319u:goto L5c9c47;
case 6069352u:goto L5c9c68;
case 6069384u:goto L5c9c88;
case 6069391u:goto L5c9c8f;
case 6069417u:goto L5c9ca9;
case 6069433u:goto L5c9cb9;
case 6069444u:goto L5c9cc4;
case 6069554u:goto L5c9d32;
case 6069558u:goto L5c9d36;
case 6069613u:goto L5c9d6d;
case 6069620u:goto L5c9d74;
case 6069647u:goto L5c9d8f;
case 6069654u:goto L5c9d96;
case 6069691u:goto L5c9dbb;
case 6069698u:goto L5c9dc2;
case 6069730u:goto L5c9de2;
case 6069737u:goto L5c9de9;
case 6069792u:goto L5c9e20;
case 6069803u:goto L5c9e2b;
case 6069847u:goto L5c9e57;
case 6069859u:goto L5c9e63;
case 6069994u:goto L5c9eea;
case 6070057u:goto L5c9f29;
case 6070146u:goto L5c9f82;
case 6070153u:goto L5c9f89;
case 6070159u:goto L5c9f8f;
case 6070170u:goto L5c9f9a;
case 6070288u:goto L5ca010;
case 6070292u:goto L5ca014;
case 6070347u:goto L5ca04b;
case 6070354u:goto L5ca052;
case 6070381u:goto L5ca06d;
case 6070388u:goto L5ca074;
case 6070425u:goto L5ca099;
case 6070432u:goto L5ca0a0;
case 6070464u:goto L5ca0c0;
case 6070471u:goto L5ca0c7;
case 6070528u:goto L5ca100;
case 6070539u:goto L5ca10b;
case 6070583u:goto L5ca137;
case 6070595u:goto L5ca143;
case 6070728u:goto L5ca1c8;
case 6070791u:goto L5ca207;
case 6070880u:goto L5ca260;
default:goto out_flags;}
L5c90f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6066416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6066428u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6066434u);r4=p;}
ST(u32,4,(192u+r4),r0,6066435u);
r0=LD(u32,4,(8u+r5),6066442u);
r1=LD(u32,4,(4u+r0),6066445u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6066448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6066451u);r4=p;}
r6=(32u+r0);
r3=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6066458u);r4=p;}
r7=r0;
ST(u32,4,(76u+r4),r6,6066461u);
ST(u32,4,(104u+r4),r3,6066465u);
if(((sf^of)|zf))goto L5c912f;
L5c9127:steps+=3;
r7=r6;
ST(u32,4,(76u+r4),r0,6066473u);
r6=r0;
L5c912f:steps+=3;
r2=LD(u32,4,(4u+r6),6066479u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),6066482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c9145;
L5c9137:steps+=4;
ST(u32,4,(104u+r4),r6,6066487u);
ST(u32,4,(76u+r4),r3,6066491u);
r6=r3;
r3=LD(u32,4,(104u+r4),6066497u);
L5c9145:steps+=3;
r0=LD(u32,4,(4u+r7),6066501u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6066504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c9157;
L5c914d:steps+=4;
r0=r7;
r7=r6;
ST(u32,4,(76u+r4),r0,6066513u);
r6=r0;
L5c9157:steps+=61;
r0=LD(u32,4,(24u+r5),6066519u);
r1=LD(u32,4,(8u+r7),6066522u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6066525u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6066528u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6066534u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6066537u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6066541u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6066547u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6066550u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r7),6066554u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6066560u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6066563u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,6066570u);
r1=LD(u32,4,(8u+r6),6066573u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6066576u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6066579u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6066585u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6066588u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6066592u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6066598u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6066601u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6066605u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6066611u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6066614u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6066621u);
r1=LD(u32,4,(8u+r3),6066624u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6066627u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6066630u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6066636u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6066639u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6066643u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6066649u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6066652u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6066659u);
r1=LD(u32,4,(20u+r3),6066662u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6066665u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r3),r1,6066672u);
r2=LD(u32,4,(4u+r7),6066675u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,6066687u);
r0=LD(u32,4,(4u+r3),6066691u);
ST(u32,4,(12u+r4),r1,6066694u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),6066707u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,6066711u);
ST(u32,4,(204u+r4),r1,6066715u);
if(zf)goto L5ca260;
L5c9228:steps+=11;
r1=LD(u32,4,(4u+r6),6066728u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6066734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6066735u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6066742u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6066750u);r4=p;}
ST(u32,4,(100u+r4),r1,6066752u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6066761u,6066756u);r4=p;pc=t;goto out;}
L5c9249:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r7),6066763u);
ST(u32,4,(24u+r4),r0,6066765u);
r0=LD(u32,4,(0u+r3),6066769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6066771u);r4=p;}
ST(u32,4,(32u+r4),r1,6066772u);
r1=LD(u32,4,(28u+r4),6066776u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r2,6066782u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6066787u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6066788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6066789u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6066795u,6066790u);r4=p;pc=t;goto out;}
L5c926b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6066802u,6066797u);r4=p;pc=t;goto out;}
L5c9272:steps+=13;
r1=LD(u32,4,(8u+r7),6066802u);
ST(u32,4,(188u+r4),r0,6066805u);
r0=LD(u32,4,(8u+r3),6066812u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6066817u);
r1=LD(u32,4,(28u+r4),6066821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6066825u);r4=p;}
r1=LD(u32,4,(28u+r4),6066826u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6066831u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6066832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6066833u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6066839u,6066834u);r4=p;pc=t;goto out;}
L5c9297:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6066846u,6066841u);r4=p;pc=t;goto out;}
L5c929e:steps+=13;
r1=LD(u32,4,(12u+r7),6066846u);
ST(u32,4,(192u+r4),r0,6066849u);
r0=LD(u32,4,(12u+r3),6066856u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6066861u);
r1=LD(u32,4,(28u+r4),6066865u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6066869u);r4=p;}
r1=LD(u32,4,(28u+r4),6066870u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6066875u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6066876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6066877u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6066883u,6066878u);r4=p;pc=t;goto out;}
L5c92c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6066890u,6066885u);r4=p;pc=t;goto out;}
L5c92ca:steps+=13;
r1=LD(u32,4,(16u+r7),6066890u);
ST(u32,4,(184u+r4),r0,6066893u);
r0=LD(u32,4,(16u+r3),6066900u);
r3=LD(u32,4,(24u+r4),6066903u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,6066909u);
r1=LD(u32,4,(28u+r4),6066913u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6066917u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6066919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6066920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6066921u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6066927u,6066922u);r4=p;pc=t;goto out;}
L5c92ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6066934u,6066929u);r4=p;pc=t;goto out;}
L5c92f6:steps+=12;
r7=LD(u32,4,(20u+r7),6066934u);
r1=LD(u32,4,(28u+r4),6066937u);
ST(u32,4,(180u+r4),r0,6066941u);
r0=LD(u32,4,(12u+r4),6066948u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6066954u);r4=p;}
ST(u32,4,(48u+r4),r7,6066955u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6066960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6066961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6066962u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6066968u,6066963u);r4=p;pc=t;goto out;}
L5c9318:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6066975u,6066970u);r4=p;pc=t;goto out;}
L5c931f:steps+=17;
ST(u32,4,(196u+r4),r0,6066975u);
r0=LD(u32,4,(4u+r6),6066982u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6066985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(188u+r4),6066992u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067001u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067003u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067006u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067007u);r4=p;}
ST(u32,4,(40u+r4),r1,6067008u);
ST(u32,4,(44u+r4),r3,6067012u);
ST(u32,4,(180u+r4),r2,6067016u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067028u,6067023u);r4=p;pc=t;goto out;}
L5c9354:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067035u,6067030u);r4=p;pc=t;goto out;}
L5c935b:steps+=5;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6067035u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6067039u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,6067043u);
if(zf)goto L5ca260;
L5c936d:steps+=13;
r0=LD(u32,4,(16u+r4),6067053u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),6067060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067065u);r4=p;}
r3=r0;
ST(u32,4,(96u+r4),r2,6067068u);
r2=LD(u32,4,(168u+r4),6067072u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067079u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067081u);r4=p;}
ST(u32,4,(104u+r4),r3,6067082u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067091u,6067086u);r4=p;pc=t;goto out;}
L5c9393:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067098u,6067093u);r4=p;pc=t;goto out;}
L5c939a:steps+=13;
r1=LD(u32,4,(92u+r4),6067098u);
r7=r0;
r0=LD(u32,4,(192u+r4),6067104u);
{u32 x=r7,y=(LD(u32,4,(112u+r4),6067111u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067116u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067117u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067119u);r4=p;}
ST(u32,4,(96u+r4),r7,6067120u);
ST(u32,4,(144u+r4),r0,6067124u);
ST(u32,4,(148u+r4),r2,6067131u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067143u,6067138u);r4=p;pc=t;goto out;}
L5c93c7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067150u,6067145u);r4=p;pc=t;goto out;}
L5c93ce:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6067150u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6067154u);
ST(u32,4,(52u+r4),r0,6067158u);
r0=LD(u32,4,(184u+r4),6067162u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067170u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067171u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067173u);r4=p;}
ST(u32,4,(136u+r4),r0,6067174u);
ST(u32,4,(140u+r4),r2,6067181u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067193u,6067188u);r4=p;pc=t;goto out;}
L5c93f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067200u,6067195u);r4=p;pc=t;goto out;}
L5c9400:steps+=12;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6067200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6067204u);
ST(u32,4,(68u+r4),r0,6067208u);
r0=LD(u32,4,(180u+r4),6067212u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067220u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067221u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067223u);r4=p;}
ST(u32,4,(184u+r4),r0,6067224u);
ST(u32,4,(188u+r4),r2,6067231u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067243u,6067238u);r4=p;pc=t;goto out;}
L5c942b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067250u,6067245u);r4=p;pc=t;goto out;}
L5c9432:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6067250u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6067254u);
ST(u32,4,(64u+r4),r0,6067258u);
r0=LD(u32,4,(196u+r4),6067262u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067271u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067273u);r4=p;}
ST(u32,4,(168u+r4),r0,6067274u);
ST(u32,4,(172u+r4),r2,6067281u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067293u,6067288u);r4=p;pc=t;goto out;}
L5c945d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067300u,6067295u);r4=p;pc=t;goto out;}
L5c9464:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6067300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6067304u);
r0=LD(u32,4,(0u+r6),6067308u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6067310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067316u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6067317u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6067322u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6067329u,6067324u);r4=p;pc=t;goto out;}
L5c9481:steps+=11;
r1=LD(u32,4,(132u+r4),6067329u);
ST(u32,4,(60u+r4),r2,6067336u);
r2=LD(u32,4,(28u+r4),6067340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067344u);r4=p;}
r2=LD(u32,4,(132u+r4),6067345u);
ST(u32,4,(60u+r4),r0,6067352u);
r0=LD(u32,4,(28u+r4),6067356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067360u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067361u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067362u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067368u,6067363u);r4=p;pc=t;goto out;}
L5c94a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067375u,6067370u);r4=p;pc=t;goto out;}
L5c94af:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r6),6067377u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6067389u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6067398u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6067404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067409u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067411u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067417u,6067412u);r4=p;pc=t;goto out;}
L5c94d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067424u,6067419u);r4=p;pc=t;goto out;}
L5c94e0:steps+=10;
r1=LD(u32,4,(28u+r4),6067424u);
r2=LD(u32,4,(24u+r4),6067428u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067432u);r4=p;}
r1=LD(u32,4,(124u+r4),6067433u);
ST(u32,4,(152u+r4),r0,6067437u);
r0=LD(u32,4,(128u+r4),6067444u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067452u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067453u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067459u,6067454u);r4=p;pc=t;goto out;}
L5c9503:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067466u,6067461u);r4=p;pc=t;goto out;}
L5c950a:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r6),6067468u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6067480u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6067489u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6067495u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067500u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067501u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067502u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067508u,6067503u);r4=p;pc=t;goto out;}
L5c9534:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067515u,6067510u);r4=p;pc=t;goto out;}
L5c953b:steps+=10;
r1=LD(u32,4,(28u+r4),6067515u);
r2=LD(u32,4,(24u+r4),6067519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067523u);r4=p;}
r1=LD(u32,4,(172u+r4),6067524u);
ST(u32,4,(144u+r4),r0,6067531u);
r0=LD(u32,4,(176u+r4),6067538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067547u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067553u,6067548u);r4=p;pc=t;goto out;}
L5c9561:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067560u,6067555u);r4=p;pc=t;goto out;}
L5c9568:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r6),6067562u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),6067574u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6067583u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6067589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067594u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067596u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067602u,6067597u);r4=p;pc=t;goto out;}
L5c9592:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067609u,6067604u);r4=p;pc=t;goto out;}
L5c9599:steps+=10;
r1=LD(u32,4,(28u+r4),6067609u);
r2=LD(u32,4,(24u+r4),6067613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067617u);r4=p;}
r1=LD(u32,4,(156u+r4),6067618u);
ST(u32,4,(148u+r4),r0,6067625u);
r0=LD(u32,4,(160u+r4),6067632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067639u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067641u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067647u,6067642u);r4=p;pc=t;goto out;}
L5c95bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067654u,6067649u);r4=p;pc=t;goto out;}
L5c95c6:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r6),6067656u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6067668u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6067677u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6067683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067690u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067696u,6067691u);r4=p;pc=t;goto out;}
L5c95f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067703u,6067698u);r4=p;pc=t;goto out;}
L5c95f7:steps+=11;
r1=LD(u32,4,(16u+r4),6067703u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(200u+r4),6067709u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(168u+r4),r0,6067717u);
r0=LD(u32,4,(12u+r5),6067724u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(84u+r4),6067730u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r2,6067736u);
ST(u32,4,(36u+r4),r0,6067743u);
if(zf)goto L5c9c32;
L5c9629:steps+=12;
r0=LD(u32,4,(0u+r6),6067753u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6067755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6067759u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(28u+r4),6067766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067771u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6067772u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6067777u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6067786u,6067781u);r4=p;pc=t;goto out;}
L5c964a:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067787u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6067789u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067795u,6067790u);r4=p;pc=t;goto out;}
L5c9653:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067802u,6067797u);r4=p;pc=t;goto out;}
L5c965a:steps+=9;
r1=LD(u32,4,(92u+r4),6067802u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067806u);r4=p;}
r1=LD(u32,4,(92u+r4),6067807u);
ST(u32,4,(16u+r4),r0,6067811u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067818u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6067824u,6067819u);r4=p;pc=t;goto out;}
L5c9670:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6067831u,6067826u);r4=p;pc=t;goto out;}
L5c9677:steps+=7;
r2=LD(u32,4,(76u+r4),6067831u);
r1=r0;
r0=LD(u32,4,(0u+r2),6067837u);
r2=LD(u32,4,(100u+r4),6067839u);
{u32 x=r1,y=(LD(u32,4,(112u+r4),6067843u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c9961;
L5c968f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6067855u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c9c2e;
L5c969a:steps+=23;
r0=LD(u32,4,(148u+r4),6067866u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6067874u);
r0=LD(u32,4,(140u+r4),6067881u);
ST(u32,4,(132u+r4),r2,6067888u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6067896u);
r0=LD(u32,4,(144u+r4),6067900u);
ST(u32,4,(92u+r4),r2,6067907u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6067912u);
r0=LD(u32,4,(168u+r4),6067916u);
ST(u32,4,(60u+r4),r2,6067923u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6067928u);
r0=LD(u32,4,(200u+r4),6067932u);
ST(u32,4,(28u+r4),r2,6067939u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(112u+r4),r2,6067962u);
ST(u32,4,(120u+r4),r1,6067966u);
ST(u32,4,(48u+r4),r0,6067970u);
L5c9706:steps+=15;
r0=LD(u32,4,(48u+r4),6067974u);
r1=LD(u32,4,(132u+r4),6067978u);
{u32 x=LD(u32,4,(36u+r4),6067985u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6067985u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6067995u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068002u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068005u);r4=p;}
ST(u32,4,(172u+r4),r2,6068006u);
r2=LD(u32,4,(136u+r4),6068013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068020u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068021u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6068027u,6068022u);r4=p;pc=t;goto out;}
L5c973b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6068034u,6068029u);r4=p;pc=t;goto out;}
L5c9742:steps+=11;
r1=LD(u32,4,(92u+r4),6068034u);
r2=LD(u32,4,(88u+r4),6068038u);
r6=r0;
r0=LD(u32,4,(164u+r4),6068044u);
{u32 x=r6,y=(LD(u32,4,(52u+r4),6068051u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068055u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068056u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068057u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068058u);r4=p;}
ST(u32,4,(36u+r4),r6,6068059u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6068068u,6068063u);r4=p;pc=t;goto out;}
L5c9764:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6068075u,6068070u);r4=p;pc=t;goto out;}
L5c976b:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6068075u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),6068079u);
r2=LD(u32,4,(56u+r4),6068083u);
ST(u32,4,(116u+r4),r0,6068087u);
r0=LD(u32,4,(164u+r4),6068091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068099u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068100u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068101u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6068107u,6068102u);r4=p;pc=t;goto out;}
L5c978b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6068114u,6068109u);r4=p;pc=t;goto out;}
L5c9792:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6068114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6068118u);
r2=LD(u32,4,(24u+r4),6068122u);
ST(u32,4,(16u+r4),r0,6068126u);
r0=LD(u32,4,(164u+r4),6068130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068137u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068138u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068139u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068140u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6068146u,6068141u);r4=p;pc=t;goto out;}
L5c97b2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6068153u,6068148u);r4=p;pc=t;goto out;}
L5c97b9:steps+=14;
r3=LD(u32,4,(120u+r4),6068153u);
r2=LD(u32,4,(152u+r4),6068157u);
r1=r0;
r0=LD(u32,4,(40u+r4),6068166u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),6068170u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r4),6068180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r1,6068195u);
ST(u32,4,(44u+r4),r0,6068199u);
if(((sf^of)|zf))goto L5c9901;
L5c97f1:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c982c;
L5c97fc:steps+=13;
r0=LD(u32,4,(16u+r4),6068220u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(110u+r4),6068226u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(116u+r4),6068237u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(44u+r4),6068251u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6068261u);
goto L5c98c8;
L5c982c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c98c8;
L5c9838:steps+=39;
r2=LD(u32,4,(116u+r4),6068280u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6068295u);
r0=r6;
r6=LD(u32,4,(44u+r4),6068301u);
r6=LD(u32,4,(0u+r6),6068305u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(40u+r4),r7,6068339u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6068351u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),6068362u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(80u+r4),6068369u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),6068392u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6068409u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6068418u);
r1=LD(u32,4,(108u+r4),6068420u);
L5c98c8:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),6068424u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),6068431u);
r0=LD(u32,4,(144u+r4),6068438u);
{u32 x=r1,y=(LD(u32,4,(168u+r4),6068445u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),6068452u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6068452u);}
{u32 x=LD(u32,4,(116u+r4),6068457u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6068457u);}
{u32 x=LD(u32,4,(16u+r4),6068461u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6068461u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6068467u);
ST(u32,4,(108u+r4),r1,6068471u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6068209u;goto out_flags;}goto L5c97f1;}
L5c9901:steps+=18;
r0=LD(u32,4,(188u+r4),6068481u);
{u32 x=LD(u32,4,(48u+r4),6068488u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6068488u);}
r1=LD(u32,4,(12u+r4),6068492u);
r2=LD(u32,4,(112u+r4),6068496u);
{u32 x=LD(u32,4,(120u+r4),6068500u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6068500u);}
{u32 x=LD(u32,4,(152u+r4),6068504u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6068504u);}
r1=LD(u32,4,(184u+r4),6068511u);
r2=LD(u32,4,(180u+r4),6068518u);
{u32 x=LD(u32,4,(68u+r4),6068525u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6068525u);}
{u32 x=LD(u32,4,(64u+r4),6068529u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6068529u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),6068535u);
{u32 x=LD(u32,4,(52u+r4),6068542u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6068542u);}
r0=LD(u32,4,(196u+r4),6068546u);
{u32 x=LD(u32,4,(72u+r4),6068553u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6068553u);}
{u32 x=LD(u32,4,(36u+r4),6068557u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,6068562u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6067974u;goto out_flags;}goto L5c9706;}
L5c995c:steps+=1;
goto L5c9c2e;
L5c9961:steps+=1;
if(((sf^of)|zf))goto L5c9c2e;
L5c9967:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6068583u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c9c2e;
L5c9972:steps+=21;
r0=LD(u32,4,(148u+r4),6068594u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6068602u);
r0=LD(u32,4,(140u+r4),6068609u);
ST(u32,4,(132u+r4),r2,6068616u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6068624u);
r0=LD(u32,4,(144u+r4),6068628u);
ST(u32,4,(92u+r4),r2,6068635u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6068640u);
r0=LD(u32,4,(168u+r4),6068644u);
ST(u32,4,(60u+r4),r2,6068651u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6068656u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6068672u);
ST(u32,4,(48u+r4),r2,6068676u);
ST(u32,4,(108u+r4),r1,6068680u);
r4=(0u+r4);
L5c99d0:steps+=16;
r0=LD(u32,4,(108u+r4),6068688u);
r1=LD(u32,4,(128u+r4),6068692u);
{u32 x=LD(u32,4,(36u+r4),6068699u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6068699u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6068709u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068718u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),6068721u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068730u);r4=p;}
ST(u32,4,(180u+r4),r7,6068731u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6068743u,6068738u);r4=p;pc=t;goto out;}
L5c9a07:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6068750u,6068745u);r4=p;pc=t;goto out;}
L5c9a0e:steps+=10;
r2=LD(u32,4,(92u+r4),6068750u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068754u);r4=p;}
r6=r0;
r0=LD(u32,4,(92u+r4),6068757u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),6068761u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068765u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068767u);r4=p;}
ST(u32,4,(56u+r4),r6,6068768u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6068777u,6068772u);r4=p;pc=t;goto out;}
L5c9a29:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6068784u,6068779u);r4=p;pc=t;goto out;}
L5c9a30:steps+=11;
r1=LD(u32,4,(164u+r4),6068784u);
r2=LD(u32,4,(60u+r4),6068791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068795u);r4=p;}
r7=r0;
r0=LD(u32,4,(60u+r4),6068798u);
{u32 x=r7,y=(LD(u32,4,(72u+r4),6068802u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068808u);r4=p;}
ST(u32,4,(132u+r4),r7,6068809u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6068821u,6068816u);r4=p;pc=t;goto out;}
L5c9a55:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6068828u,6068823u);r4=p;pc=t;goto out;}
L5c9a5c:steps+=10;
r1=LD(u32,4,(164u+r4),6068828u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6068835u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6068839u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068843u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068844u);r4=p;}
ST(u32,4,(24u+r4),r0,6068845u);
r0=LD(u32,4,(32u+r4),6068849u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068854u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6068860u,6068855u);r4=p;pc=t;goto out;}
L5c9a7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6068867u,6068862u);r4=p;pc=t;goto out;}
L5c9a83:steps+=15;
r3=LD(u32,4,(48u+r4),6068867u);
r1=r2;
r1=LD(u32,4,(152u+r4),6068873u);
r2=r0;
r0=LD(u32,4,(20u+r4),6068882u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),6068886u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6068896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(120u+r4),r2,6068911u);
ST(u32,4,(44u+r4),r0,6068915u);
if(((sf^of)|zf))goto L5c9bca;
L5c9abd:steps+=1;
r1=(0u+r1);
L5c9ac0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c9af9;
L5c9acb:steps+=13;
r0=LD(u32,4,(16u+r4),6068939u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(122u+r4),6068945u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),6068968u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6068978u);
goto L5c9b91;
L5c9af9:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c9b91;
L5c9b05:steps+=38;
r1=LD(u32,4,(16u+r4),6068997u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(44u+r4),6069014u);
r6=LD(u32,4,(0u+r6),6069018u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6069052u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6069064u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6069075u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(116u+r4),6069082u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),6069099u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(120u+r4),6069117u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6069126u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6069135u);
L5c9b91:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),6069137u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(140u+r4),6069144u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(144u+r4),6069151u);
{u32 x=r2,y=(LD(u32,4,(168u+r4),6069158u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(44u+r4),6069165u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6069165u);}
{u32 x=LD(u32,4,(16u+r4),6069170u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6069170u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6069176u);
ST(u32,4,(116u+r4),r7,6069180u);
ST(u32,4,(120u+r4),r2,6069184u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6068928u;goto out_flags;}goto L5c9ac0;}
L5c9bca:steps+=20;
r0=LD(u32,4,(188u+r4),6069194u);
{u32 x=LD(u32,4,(80u+r4),6069201u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6069201u);}
{u32 x=LD(u32,4,(48u+r4),6069205u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6069205u);}
r0=LD(u32,4,(200u+r4),6069209u);
r1=LD(u32,4,(12u+r4),6069216u);
r2=LD(u32,4,(192u+r4),6069220u);
{u32 x=LD(u32,4,(108u+r4),6069227u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6069227u);}
{u32 x=LD(u32,4,(52u+r4),6069231u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6069231u);}
r1=LD(u32,4,(180u+r4),6069235u);
r2=LD(u32,4,(196u+r4),6069242u);
{u32 x=LD(u32,4,(64u+r4),6069249u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6069249u);}
{u32 x=LD(u32,4,(72u+r4),6069253u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6069253u);}
r7=LD(u32,4,(80u+r4),6069257u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(152u+r4),6069265u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6069265u);}
r0=LD(u32,4,(184u+r4),6069272u);
{u32 x=LD(u32,4,(68u+r4),6069279u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6069279u);}
{u32 x=LD(u32,4,(36u+r4),6069283u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6068688u;goto out_flags;}goto L5c99d0;}
L5c9c2e:steps+=1;
r6=LD(u32,4,(76u+r4),6069294u);
L5c9c32:steps+=4;
r0=LD(u32,4,(204u+r4),6069298u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6069305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6069309u);
if(zf)goto L5ca260;
L5c9c47:steps+=12;
r1=LD(u32,4,(4u+r6),6069319u);
r3=LD(u32,4,(104u+r4),6069322u);
r0=LD(u32,4,(4u+r3),6069326u);
r6=LD(u32,4,(0u+r6),6069329u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069334u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069335u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6069336u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6069341u);r4=p;}
ST(u32,4,(28u+r4),r1,6069343u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6069352u,6069347u);r4=p;pc=t;goto out;}
L5c9c68:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,6069356u);
r0=LD(u32,4,(0u+r3),6069363u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069369u);r4=p;}
r0=LD(u32,4,(212u+r4),6069370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6069378u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6069384u,6069379u);r4=p;pc=t;goto out;}
L5c9c88:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6069391u,6069386u);r4=p;pc=t;goto out;}
L5c9c8f:steps+=8;
r1=r0;
r0=LD(u32,4,(84u+r4),6069393u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6069400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6069404u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6069408u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6069408u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6069417u,6069412u);r4=p;pc=t;goto out;}
L5c9ca9:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),6069419u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c9f89;
L5c9cb9:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6069433u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca260;
L5c9cc4:steps+=24;
r0=LD(u32,4,(148u+r4),6069444u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6069452u);
r0=LD(u32,4,(140u+r4),6069459u);
ST(u32,4,(132u+r4),r2,6069466u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6069474u);
r0=LD(u32,4,(144u+r4),6069478u);
ST(u32,4,(92u+r4),r2,6069485u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6069490u);
r0=LD(u32,4,(168u+r4),6069494u);
ST(u32,4,(60u+r4),r2,6069501u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r2,6069512u);
r2=LD(u32,4,(200u+r4),6069516u);
ST(u32,4,(24u+r4),r0,6069523u);
ST(u32,4,(104u+r4),r1,6069527u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(112u+r4),r0,6069544u);
ST(u32,4,(84u+r4),r1,6069548u);
goto L5c9d36;
L5c9d32:steps+=1;
r7=LD(u32,4,(80u+r4),6069554u);
L5c9d36:steps+=16;
r0=LD(u32,4,(84u+r4),6069558u);
{u32 x=LD(u32,4,(36u+r4),6069562u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6069562u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6069572u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(132u+r4),6069581u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6069588u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),6069591u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069598u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069600u);r4=p;}
ST(u32,4,(180u+r4),r3,6069601u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6069613u,6069608u);r4=p;pc=t;goto out;}
L5c9d6d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6069620u,6069615u);r4=p;pc=t;goto out;}
L5c9d74:steps+=10;
r1=LD(u32,4,(92u+r4),6069620u);
r2=LD(u32,4,(88u+r4),6069624u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6069628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069629u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(60u+r4),6069632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6069636u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069637u);r4=p;}
ST(u32,4,(56u+r4),r7,6069638u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6069647u,6069642u);r4=p;pc=t;goto out;}
L5c9d8f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6069654u,6069649u);r4=p;pc=t;goto out;}
L5c9d96:steps+=11;
r1=LD(u32,4,(60u+r4),6069654u);
r2=LD(u32,4,(56u+r4),6069658u);
r3=r0;
r0=LD(u32,4,(164u+r4),6069664u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),6069671u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069676u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6069677u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069678u);r4=p;}
ST(u32,4,(136u+r4),r3,6069679u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6069691u,6069686u);r4=p;pc=t;goto out;}
L5c9dbb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6069698u,6069693u);r4=p;pc=t;goto out;}
L5c9dc2:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6069698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6069702u);
r2=LD(u32,4,(24u+r4),6069706u);
ST(u32,4,(16u+r4),r0,6069710u);
r0=LD(u32,4,(164u+r4),6069714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069722u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6069723u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069724u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6069730u,6069725u);r4=p;pc=t;goto out;}
L5c9de2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6069737u,6069732u);r4=p;pc=t;goto out;}
L5c9de9:steps+=14;
r2=LD(u32,4,(152u+r4),6069737u);
r1=r0;
r0=LD(u32,4,(12u+r4),6069746u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),6069750u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(104u+r4),6069760u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6069769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r1,6069773u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6069782u);
if(((sf^of)|zf))goto L5c9f29;
L5c9e20:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c9e57;
L5c9e2b:steps+=12;
r2=LD(u32,4,(16u+r4),6069803u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(102u+r4),6069809u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6069840u);
goto L5c9eea;
L5c9e57:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c9eea;
L5c9e63:steps+=36;
r6=LD(u32,4,(0u+r6),6069859u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6069877u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6069911u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6069923u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6069934u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),6069941u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6069956u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6069988u);
r7=LD(u32,4,(40u+r4),6069990u);
L5c9eea:steps+=13;
r1=LD(u32,4,(144u+r4),6069994u);
{u32 x=LD(u32,4,(16u+r4),6070001u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6070001u);}
r1=LD(u32,4,(100u+r4),6070005u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),6070009u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),6070016u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(168u+r4),6070023u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6070035u);
ST(u32,4,(40u+r4),r7,6070039u);
ST(u32,4,(120u+r4),r3,6070043u);
ST(u32,4,(100u+r4),r1,6070047u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6069792u;goto out_flags;}goto L5c9e20;}
L5c9f29:steps+=17;
r0=LD(u32,4,(188u+r4),6070057u);
{u32 x=LD(u32,4,(80u+r4),6070064u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6070064u);}
{u32 x=LD(u32,4,(84u+r4),6070068u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6070068u);}
r2=LD(u32,4,(48u+r4),6070072u);
r0=LD(u32,4,(112u+r4),6070076u);
r1=LD(u32,4,(192u+r4),6070080u);
{u32 x=LD(u32,4,(104u+r4),6070087u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6070087u);}
{u32 x=LD(u32,4,(152u+r4),6070091u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6070091u);}
{u32 x=LD(u32,4,(52u+r4),6070098u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6070098u);}
r2=LD(u32,4,(184u+r4),6070102u);
r0=LD(u32,4,(180u+r4),6070109u);
r1=LD(u32,4,(196u+r4),6070116u);
{u32 x=LD(u32,4,(68u+r4),6070123u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6070123u);}
{u32 x=LD(u32,4,(64u+r4),6070127u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6070127u);}
{u32 x=LD(u32,4,(72u+r4),6070131u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6070131u);}
{u32 x=LD(u32,4,(36u+r4),6070135u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6069554u;goto out_flags;}goto L5c9d32;}
L5c9f82:steps+=6;
{u32 x=LD(u32,4,r4,6070146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6070147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6070148u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6070151u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6070152u);r4+=4;goto out;}
L5c9f89:steps+=1;
if(((sf^of)|zf))goto L5ca260;
L5c9f8f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6070159u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca260;
L5c9f9a:steps+=24;
r0=LD(u32,4,(148u+r4),6070170u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6070178u);
r0=LD(u32,4,(140u+r4),6070185u);
ST(u32,4,(132u+r4),r2,6070192u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6070200u);
r0=LD(u32,4,(144u+r4),6070204u);
ST(u32,4,(92u+r4),r2,6070211u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6070216u);
r0=LD(u32,4,(168u+r4),6070220u);
ST(u32,4,(60u+r4),r2,6070227u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6070232u);
r2=LD(u32,4,(200u+r4),6070236u);
ST(u32,4,(24u+r4),r0,6070243u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6070266u);
ST(u32,4,(84u+r4),r2,6070270u);
ST(u32,4,(104u+r4),r1,6070274u);
goto L5ca014;
L5ca010:steps+=1;
r7=LD(u32,4,(80u+r4),6070288u);
L5ca014:steps+=16;
r0=LD(u32,4,(104u+r4),6070292u);
r1=LD(u32,4,(128u+r4),6070296u);
{u32 x=LD(u32,4,(36u+r4),6070303u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6070303u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6070313u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6070322u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6070325u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070332u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6070333u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6070334u);r4=p;}
ST(u32,4,(180u+r4),r3,6070335u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6070347u,6070342u);r4=p;pc=t;goto out;}
L5ca04b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6070354u,6070349u);r4=p;pc=t;goto out;}
L5ca052:steps+=10;
r2=LD(u32,4,(92u+r4),6070354u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6070358u);r4=p;}
r7=r0;
r0=LD(u32,4,(92u+r4),6070361u);
{u32 x=r7,y=(LD(u32,4,(56u+r4),6070365u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070369u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6070370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6070371u);r4=p;}
ST(u32,4,(56u+r4),r7,6070372u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6070381u,6070376u);r4=p;pc=t;goto out;}
L5ca06d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6070388u,6070383u);r4=p;pc=t;goto out;}
L5ca074:steps+=11;
r1=LD(u32,4,(164u+r4),6070388u);
r2=LD(u32,4,(60u+r4),6070395u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6070399u);r4=p;}
r3=r0;
r0=LD(u32,4,(60u+r4),6070402u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),6070406u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070410u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6070411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6070412u);r4=p;}
ST(u32,4,(136u+r4),r3,6070413u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6070425u,6070420u);r4=p;pc=t;goto out;}
L5ca099:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6070432u,6070427u);r4=p;pc=t;goto out;}
L5ca0a0:steps+=10;
r1=LD(u32,4,(164u+r4),6070432u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6070439u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6070443u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6070447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070448u);r4=p;}
ST(u32,4,(24u+r4),r0,6070449u);
r0=LD(u32,4,(32u+r4),6070453u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6070457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6070458u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6070464u,6070459u);r4=p;pc=t;goto out;}
L5ca0c0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6070471u,6070466u);r4=p;pc=t;goto out;}
L5ca0c7:steps+=15;
r1=r2;
r1=LD(u32,4,(152u+r4),6070473u);
r2=r0;
r0=LD(u32,4,(12u+r4),6070482u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),6070486u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(84u+r4),6070496u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6070505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6070509u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6070518u);
if(((sf^of)|zf))goto L5ca207;
L5ca100:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ca137;
L5ca10b:steps+=12;
r1=LD(u32,4,(16u+r4),6070539u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(102u+r4),6070545u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6070576u);
goto L5ca1c8;
L5ca137:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ca1c8;
L5ca143:steps+=35;
r6=LD(u32,4,(0u+r6),6070595u);
r1=LD(u32,4,(16u+r4),6070597u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6070645u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6070657u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6070668u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),6070675u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6070690u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6070722u);
r7=LD(u32,4,(40u+r4),6070724u);
L5ca1c8:steps+=13;
r2=LD(u32,4,(144u+r4),6070728u);
{u32 x=LD(u32,4,(16u+r4),6070735u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6070735u);}
r2=LD(u32,4,(100u+r4),6070739u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),6070743u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),6070750u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(168u+r4),6070757u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6070769u);
ST(u32,4,(40u+r4),r7,6070773u);
ST(u32,4,(120u+r4),r3,6070777u);
ST(u32,4,(100u+r4),r2,6070781u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6070528u;goto out_flags;}goto L5ca100;}
L5ca207:steps+=17;
r0=LD(u32,4,(188u+r4),6070791u);
{u32 x=LD(u32,4,(80u+r4),6070798u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6070798u);}
{u32 x=LD(u32,4,(84u+r4),6070802u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6070802u);}
r0=LD(u32,4,(48u+r4),6070806u);
r1=LD(u32,4,(112u+r4),6070810u);
r2=LD(u32,4,(192u+r4),6070814u);
{u32 x=LD(u32,4,(104u+r4),6070821u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6070821u);}
{u32 x=LD(u32,4,(152u+r4),6070825u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6070825u);}
{u32 x=LD(u32,4,(52u+r4),6070832u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6070832u);}
r0=LD(u32,4,(184u+r4),6070836u);
r1=LD(u32,4,(180u+r4),6070843u);
r2=LD(u32,4,(196u+r4),6070850u);
{u32 x=LD(u32,4,(68u+r4),6070857u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6070857u);}
{u32 x=LD(u32,4,(64u+r4),6070861u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6070861u);}
{u32 x=LD(u32,4,(72u+r4),6070865u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6070865u);}
{u32 x=LD(u32,4,(36u+r4),6070869u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6070288u;goto out_flags;}goto L5ca010;}
L5ca260:steps+=6;
{u32 x=LD(u32,4,r4,6070880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6070881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6070882u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6070885u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6070886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
