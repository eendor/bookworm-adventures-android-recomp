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
u32 a1_f5e45d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178256u:goto L5e45d0;
case 6178291u:goto L5e45f3;
case 6178295u:goto L5e45f7;
case 6178303u:goto L5e45ff;
case 6178313u:goto L5e4609;
case 6178321u:goto L5e4611;
case 6178327u:goto L5e4617;
case 6178355u:goto L5e4633;
case 6178385u:goto L5e4651;
case 6178415u:goto L5e466f;
case 6178422u:goto L5e4676;
case 6178454u:goto L5e4696;
case 6178461u:goto L5e469d;
case 6178465u:goto L5e46a1;
default:goto out_flags;}
L5e45d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6178256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6178265u);
r2=LD(u32,4,(4u+r0),6178268u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6178271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6178275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6178276u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6178285u);
if(((sf^of)|zf))goto L5e45f7;
L5e45f3:steps+=2;
r1=r6;
r6=r0;
L5e45f7:steps+=3;
r0=LD(u32,4,(4u+r6),6178295u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6178298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e4609;
L5e45ff:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6178307u);
r7=r0;
L5e4609:steps+=3;
r2=LD(u32,4,(4u+r1),6178313u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6178316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e4617;
L5e4611:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5e4617:steps+=8;
r0=LD(u32,4,(4u+r7),6178327u);
r2=LD(u32,4,(4u+r1),6178330u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e46a1;
L5e4633:steps+=11;
r2=LD(u32,4,(4u+r1),6178355u);
r3=LD(u32,4,(0u+r1),6178358u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6178362u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178367u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178368u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6178369u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6178374u);r4=p;}
ST(u32,4,(44u+r4),r3,6178376u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6178385u,6178380u);r4=p;pc=t;goto out;}
L5e4651:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6178389u);
ST(u32,4,(12u+r4),r0,6178393u);
r0=LD(u32,4,(0u+r2),6178397u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178403u);r4=p;}
r0=LD(u32,4,(20u+r4),6178404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6178409u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6178415u,6178410u);r4=p;pc=t;goto out;}
L5e466f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6178422u,6178417u);r4=p;pc=t;goto out;}
L5e4676:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6178424u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6178427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6178434u);
r0=r1;
r1=LD(u32,4,(20u+r4),6178440u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6178444u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178446u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178448u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6178454u,6178449u);r4=p;pc=t;goto out;}
L5e4696:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6178461u,6178456u);r4=p;pc=t;goto out;}
L5e469d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6178461u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e46a1:steps+=6;
{u32 x=LD(u32,4,r4,6178465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178466u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178467u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6178470u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6178471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e46b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178480u:goto L5e46b0;
case 6178515u:goto L5e46d3;
case 6178519u:goto L5e46d7;
case 6178527u:goto L5e46df;
case 6178537u:goto L5e46e9;
case 6178545u:goto L5e46f1;
case 6178551u:goto L5e46f7;
case 6178579u:goto L5e4713;
case 6178609u:goto L5e4731;
case 6178639u:goto L5e474f;
case 6178646u:goto L5e4756;
case 6178678u:goto L5e4776;
case 6178685u:goto L5e477d;
case 6178689u:goto L5e4781;
default:goto out_flags;}
L5e46b0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6178480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6178489u);
r2=LD(u32,4,(4u+r0),6178492u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6178495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6178499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6178500u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6178509u);
if(((sf^of)|zf))goto L5e46d7;
L5e46d3:steps+=2;
r1=r6;
r6=r0;
L5e46d7:steps+=3;
r0=LD(u32,4,(4u+r6),6178519u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6178522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e46e9;
L5e46df:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6178531u);
r7=r0;
L5e46e9:steps+=3;
r2=LD(u32,4,(4u+r1),6178537u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6178540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e46f7;
L5e46f1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5e46f7:steps+=8;
r0=LD(u32,4,(4u+r7),6178551u);
r2=LD(u32,4,(4u+r1),6178554u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4781;
L5e4713:steps+=11;
r2=LD(u32,4,(4u+r1),6178579u);
r3=LD(u32,4,(0u+r1),6178582u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6178586u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178592u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6178593u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6178598u);r4=p;}
ST(u32,4,(44u+r4),r3,6178600u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6178609u,6178604u);r4=p;pc=t;goto out;}
L5e4731:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6178613u);
ST(u32,4,(12u+r4),r0,6178617u);
r0=LD(u32,4,(0u+r2),6178621u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178627u);r4=p;}
r0=LD(u32,4,(20u+r4),6178628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6178633u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6178639u,6178634u);r4=p;pc=t;goto out;}
L5e474f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6178646u,6178641u);r4=p;pc=t;goto out;}
L5e4756:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6178648u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6178651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6178658u);
r0=r1;
r1=LD(u32,4,(20u+r4),6178664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6178668u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178670u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178672u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6178678u,6178673u);r4=p;pc=t;goto out;}
L5e4776:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6178685u,6178680u);r4=p;pc=t;goto out;}
L5e477d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6178685u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e4781:steps+=6;
{u32 x=LD(u32,4,r4,6178689u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178691u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6178694u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6178695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e4790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178704u:goto L5e4790;
case 6178739u:goto L5e47b3;
case 6178743u:goto L5e47b7;
case 6178751u:goto L5e47bf;
case 6178761u:goto L5e47c9;
case 6178769u:goto L5e47d1;
case 6178775u:goto L5e47d7;
case 6178803u:goto L5e47f3;
case 6178833u:goto L5e4811;
case 6178863u:goto L5e482f;
case 6178870u:goto L5e4836;
case 6178902u:goto L5e4856;
case 6178909u:goto L5e485d;
case 6178913u:goto L5e4861;
default:goto out_flags;}
L5e4790:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6178704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6178713u);
r2=LD(u32,4,(4u+r0),6178716u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6178719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6178723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6178724u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6178733u);
if(((sf^of)|zf))goto L5e47b7;
L5e47b3:steps+=2;
r1=r6;
r6=r0;
L5e47b7:steps+=3;
r0=LD(u32,4,(4u+r6),6178743u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6178746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e47c9;
L5e47bf:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6178755u);
r7=r0;
L5e47c9:steps+=3;
r2=LD(u32,4,(4u+r1),6178761u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6178764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e47d7;
L5e47d1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5e47d7:steps+=8;
r0=LD(u32,4,(4u+r7),6178775u);
r2=LD(u32,4,(4u+r1),6178778u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4861;
L5e47f3:steps+=11;
r2=LD(u32,4,(4u+r1),6178803u);
r3=LD(u32,4,(0u+r1),6178806u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6178810u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178816u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6178817u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6178822u);r4=p;}
ST(u32,4,(44u+r4),r3,6178824u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6178833u,6178828u);r4=p;pc=t;goto out;}
L5e4811:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6178837u);
ST(u32,4,(12u+r4),r0,6178841u);
r0=LD(u32,4,(0u+r2),6178845u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178851u);r4=p;}
r0=LD(u32,4,(20u+r4),6178852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178856u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6178857u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6178863u,6178858u);r4=p;pc=t;goto out;}
L5e482f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6178870u,6178865u);r4=p;pc=t;goto out;}
L5e4836:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6178872u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6178875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6178882u);
r0=r1;
r1=LD(u32,4,(20u+r4),6178888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6178892u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178894u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6178896u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6178902u,6178897u);r4=p;pc=t;goto out;}
L5e4856:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6178909u,6178904u);r4=p;pc=t;goto out;}
L5e485d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6178909u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e4861:steps+=6;
{u32 x=LD(u32,4,r4,6178913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178915u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6178918u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6178919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e4870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178928u:goto L5e4870;
case 6178963u:goto L5e4893;
case 6178967u:goto L5e4897;
case 6178975u:goto L5e489f;
case 6178985u:goto L5e48a9;
case 6178993u:goto L5e48b1;
case 6178999u:goto L5e48b7;
case 6179027u:goto L5e48d3;
case 6179057u:goto L5e48f1;
case 6179087u:goto L5e490f;
case 6179094u:goto L5e4916;
case 6179126u:goto L5e4936;
case 6179133u:goto L5e493d;
case 6179137u:goto L5e4941;
default:goto out_flags;}
L5e4870:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6178928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6178937u);
r2=LD(u32,4,(4u+r0),6178940u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6178943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6178947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6178948u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6178957u);
if(((sf^of)|zf))goto L5e4897;
L5e4893:steps+=2;
r1=r6;
r6=r0;
L5e4897:steps+=3;
r0=LD(u32,4,(4u+r6),6178967u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6178970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e48a9;
L5e489f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6178979u);
r7=r0;
L5e48a9:steps+=3;
r2=LD(u32,4,(4u+r1),6178985u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6178988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e48b7;
L5e48b1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5e48b7:steps+=8;
r0=LD(u32,4,(4u+r7),6178999u);
r2=LD(u32,4,(4u+r1),6179002u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4941;
L5e48d3:steps+=11;
r2=LD(u32,4,(4u+r1),6179027u);
r3=LD(u32,4,(0u+r1),6179030u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6179034u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179040u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6179041u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6179046u);r4=p;}
ST(u32,4,(44u+r4),r3,6179048u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6179057u,6179052u);r4=p;pc=t;goto out;}
L5e48f1:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6179061u);
ST(u32,4,(12u+r4),r0,6179065u);
r0=LD(u32,4,(0u+r2),6179069u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179075u);r4=p;}
r0=LD(u32,4,(20u+r4),6179076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179080u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6179081u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179087u,6179082u);r4=p;pc=t;goto out;}
L5e490f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179094u,6179089u);r4=p;pc=t;goto out;}
L5e4916:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6179096u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6179099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6179106u);
r0=r1;
r1=LD(u32,4,(20u+r4),6179112u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6179116u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179118u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179120u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179126u,6179121u);r4=p;pc=t;goto out;}
L5e4936:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179133u,6179128u);r4=p;pc=t;goto out;}
L5e493d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6179133u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e4941:steps+=6;
{u32 x=LD(u32,4,r4,6179137u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6179139u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6179142u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6179143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e4950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6179152u:goto L5e4950;
case 6179206u:goto L5e4986;
case 6179214u:goto L5e498e;
case 6179222u:goto L5e4996;
case 6179242u:goto L5e49aa;
case 6179250u:goto L5e49b2;
case 6179260u:goto L5e49bc;
case 6179303u:goto L5e49e7;
case 6179339u:goto L5e4a0b;
case 6179370u:goto L5e4a2a;
case 6179377u:goto L5e4a31;
case 6179407u:goto L5e4a4f;
case 6179414u:goto L5e4a56;
case 6179444u:goto L5e4a74;
case 6179451u:goto L5e4a7b;
case 6179481u:goto L5e4a99;
case 6179488u:goto L5e4aa0;
case 6179518u:goto L5e4abe;
case 6179525u:goto L5e4ac5;
case 6179580u:goto L5e4afc;
case 6179587u:goto L5e4b03;
case 6179607u:goto L5e4b17;
case 6179646u:goto L5e4b3e;
case 6179653u:goto L5e4b45;
case 6179699u:goto L5e4b73;
case 6179706u:goto L5e4b7a;
case 6179752u:goto L5e4ba8;
case 6179759u:goto L5e4baf;
case 6179805u:goto L5e4bdd;
case 6179812u:goto L5e4be4;
case 6179858u:goto L5e4c12;
case 6179865u:goto L5e4c19;
case 6179900u:goto L5e4c3c;
case 6179931u:goto L5e4c5b;
case 6179938u:goto L5e4c62;
case 6179980u:goto L5e4c8c;
case 6179987u:goto L5e4c93;
case 6180019u:goto L5e4cb3;
case 6180026u:goto L5e4cba;
case 6180068u:goto L5e4ce4;
case 6180075u:goto L5e4ceb;
case 6180113u:goto L5e4d11;
case 6180120u:goto L5e4d18;
case 6180162u:goto L5e4d42;
case 6180169u:goto L5e4d49;
case 6180207u:goto L5e4d6f;
case 6180214u:goto L5e4d76;
case 6180256u:goto L5e4da0;
case 6180263u:goto L5e4da7;
case 6180307u:goto L5e4dd3;
case 6180342u:goto L5e4df6;
case 6180351u:goto L5e4dff;
case 6180358u:goto L5e4e06;
case 6180379u:goto L5e4e1b;
case 6180386u:goto L5e4e22;
case 6180410u:goto L5e4e3a;
case 6180421u:goto L5e4e45;
case 6180519u:goto L5e4ea7;
case 6180573u:goto L5e4edd;
case 6180580u:goto L5e4ee4;
case 6180607u:goto L5e4eff;
case 6180614u:goto L5e4f06;
case 6180648u:goto L5e4f28;
case 6180655u:goto L5e4f2f;
case 6180687u:goto L5e4f4f;
case 6180694u:goto L5e4f56;
case 6180755u:goto L5e4f93;
case 6180766u:goto L5e4f9e;
case 6180813u:goto L5e4fcd;
case 6180825u:goto L5e4fd9;
case 6181001u:goto L5e5089;
case 6181058u:goto L5e50c2;
case 6181144u:goto L5e5118;
case 6181149u:goto L5e511d;
case 6181155u:goto L5e5123;
case 6181166u:goto L5e512e;
case 6181254u:goto L5e5186;
case 6181308u:goto L5e51bc;
case 6181315u:goto L5e51c3;
case 6181342u:goto L5e51de;
case 6181349u:goto L5e51e5;
case 6181383u:goto L5e5207;
case 6181390u:goto L5e520e;
case 6181422u:goto L5e522e;
case 6181429u:goto L5e5235;
case 6181485u:goto L5e526d;
case 6181488u:goto L5e5270;
case 6181499u:goto L5e527b;
case 6181546u:goto L5e52aa;
case 6181558u:goto L5e52b6;
case 6181726u:goto L5e535e;
case 6181786u:goto L5e539a;
case 6181874u:goto L5e53f2;
case 6181895u:goto L5e5407;
case 6181931u:goto L5e542b;
case 6181963u:goto L5e544b;
case 6181970u:goto L5e5452;
case 6181997u:goto L5e546d;
case 6182013u:goto L5e547d;
case 6182024u:goto L5e5488;
case 6182123u:goto L5e54eb;
case 6182174u:goto L5e551e;
case 6182181u:goto L5e5525;
case 6182215u:goto L5e5547;
case 6182222u:goto L5e554e;
case 6182254u:goto L5e556e;
case 6182261u:goto L5e5575;
case 6182293u:goto L5e5595;
case 6182300u:goto L5e559c;
case 6182351u:goto L5e55cf;
case 6182352u:goto L5e55d0;
case 6182363u:goto L5e55db;
case 6182412u:goto L5e560c;
case 6182424u:goto L5e5618;
case 6182589u:goto L5e56bd;
case 6182646u:goto L5e56f6;
case 6182735u:goto L5e574f;
case 6182742u:goto L5e5756;
case 6182748u:goto L5e575c;
case 6182759u:goto L5e5767;
case 6182858u:goto L5e57ca;
case 6182912u:goto L5e5800;
case 6182919u:goto L5e5807;
case 6182946u:goto L5e5822;
case 6182953u:goto L5e5829;
case 6182987u:goto L5e584b;
case 6182994u:goto L5e5852;
case 6183026u:goto L5e5872;
case 6183033u:goto L5e5879;
case 6183086u:goto L5e58ae;
case 6183088u:goto L5e58b0;
case 6183099u:goto L5e58bb;
case 6183146u:goto L5e58ea;
case 6183158u:goto L5e58f6;
case 6183323u:goto L5e599b;
case 6183380u:goto L5e59d4;
case 6183469u:goto L5e5a2d;
default:goto out_flags;}
L5e4950:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6179152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6179164u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6179170u);r4=p;}
ST(u32,4,(32u+r4),r0,6179171u);
r0=LD(u32,4,(8u+r5),6179175u);
r2=LD(u32,4,(4u+r0),6179178u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6179181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179187u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(44u+r4),r1,6179193u);
ST(u32,4,(140u+r4),r7,6179197u);
if(((sf^of)|zf))goto L5e498e;
L5e4986:steps+=3;
r6=r1;
ST(u32,4,(44u+r4),r0,6179208u);
r1=r0;
L5e498e:steps+=3;
r0=LD(u32,4,(4u+r1),6179214u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6179217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e49aa;
L5e4996:steps+=4;
ST(u32,4,(140u+r4),r1,6179222u);
ST(u32,4,(44u+r4),r7,6179229u);
r1=r7;
r7=LD(u32,4,(140u+r4),6179235u);
L5e49aa:steps+=3;
r2=LD(u32,4,(4u+r6),6179242u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6179245u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e49bc;
L5e49b2:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(44u+r4),r0,6179254u);
r1=r0;
L5e49bc:steps+=10;
r0=LD(u32,4,(4u+r6),6179260u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6179269u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,6179286u);
ST(u32,4,(192u+r4),r7,6179290u);
if(zf)goto L5e5a2d;
L5e49e7:steps+=12;
r1=LD(u32,4,(4u+r1),6179303u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,6179315u);
r1=LD(u32,4,(4u+r6),6179319u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179326u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6179327u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6179332u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6179339u,6179334u);r4=p;pc=t;goto out;}
L5e4a0b:steps+=13;
r1=LD(u32,4,(0u+r6),6179339u);
r7=r0;
r0=LD(u32,4,(140u+r4),6179343u);
r0=LD(u32,4,(0u+r0),6179350u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179354u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179358u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179360u);r4=p;}
ST(u32,4,(120u+r4),r1,6179361u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179370u,6179365u);r4=p;pc=t;goto out;}
L5e4a2a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179377u,6179372u);r4=p;pc=t;goto out;}
L5e4a31:steps+=10;
r1=LD(u32,4,(140u+r4),6179377u);
ST(u32,4,(180u+r4),r0,6179384u);
r0=LD(u32,4,(8u+r1),6179391u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6179394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179397u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179399u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179400u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179401u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179407u,6179402u);r4=p;pc=t;goto out;}
L5e4a4f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179414u,6179409u);r4=p;pc=t;goto out;}
L5e4a56:steps+=10;
r2=LD(u32,4,(140u+r4),6179414u);
ST(u32,4,(172u+r4),r0,6179421u);
r0=LD(u32,4,(12u+r2),6179428u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6179431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179434u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179436u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179438u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179444u,6179439u);r4=p;pc=t;goto out;}
L5e4a74:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179451u,6179446u);r4=p;pc=t;goto out;}
L5e4a7b:steps+=10;
ST(u32,4,(164u+r4),r0,6179451u);
r0=LD(u32,4,(140u+r4),6179458u);
r0=LD(u32,4,(16u+r0),6179465u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6179468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179471u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179473u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179475u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179481u,6179476u);r4=p;pc=t;goto out;}
L5e4a99:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179488u,6179483u);r4=p;pc=t;goto out;}
L5e4aa0:steps+=10;
r1=LD(u32,4,(140u+r4),6179488u);
ST(u32,4,(176u+r4),r0,6179495u);
r0=LD(u32,4,(20u+r1),6179502u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6179505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179508u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179510u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179512u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179518u,6179513u);r4=p;pc=t;goto out;}
L5e4abe:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179525u,6179520u);r4=p;pc=t;goto out;}
L5e4ac5:steps+=18;
r2=LD(u32,4,(44u+r4),6179525u);
ST(u32,4,(168u+r4),r0,6179529u);
r0=LD(u32,4,(4u+r2),6179536u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6179539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),6179545u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6179556u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179557u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179558u);r4=p;}
ST(u32,4,(64u+r4),r1,6179559u);
ST(u32,4,(68u+r4),r7,6179563u);
ST(u32,4,(96u+r4),r0,6179567u);
ST(u32,4,(100u+r4),r2,6179571u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179580u,6179575u);r4=p;pc=t;goto out;}
L5e4afc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179587u,6179582u);r4=p;pc=t;goto out;}
L5e4b03:steps+=5;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6179587u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6179591u);
{u32 x=LD(u32,4,(0u+r1),6179595u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6179597u);
if(zf)goto L5e5a2d;
L5e4b17:steps+=14;
r0=LD(u32,4,(24u+r4),6179607u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6179614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(84u+r4),6179620u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179624u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),6179627u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179631u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179633u);r4=p;}
ST(u32,4,(204u+r4),r3,6179634u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179646u,6179641u);r4=p;pc=t;goto out;}
L5e4b3e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179653u,6179648u);r4=p;pc=t;goto out;}
L5e4b45:steps+=13;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6179653u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6179657u);
ST(u32,4,(40u+r4),r0,6179660u);
r0=LD(u32,4,(172u+r4),6179664u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179673u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179675u);r4=p;}
ST(u32,4,(128u+r4),r0,6179676u);
ST(u32,4,(132u+r4),r2,6179683u);
ST(u32,4,(116u+r4),r1,6179690u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179699u,6179694u);r4=p;pc=t;goto out;}
L5e4b73:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179706u,6179701u);r4=p;pc=t;goto out;}
L5e4b7a:steps+=13;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6179706u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6179710u);
ST(u32,4,(76u+r4),r0,6179713u);
r0=LD(u32,4,(164u+r4),6179717u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179726u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179728u);r4=p;}
ST(u32,4,(136u+r4),r0,6179729u);
ST(u32,4,(140u+r4),r2,6179736u);
ST(u32,4,(124u+r4),r1,6179743u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179752u,6179747u);r4=p;pc=t;goto out;}
L5e4ba8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179759u,6179754u);r4=p;pc=t;goto out;}
L5e4baf:steps+=13;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6179759u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6179763u);
ST(u32,4,(72u+r4),r0,6179766u);
r0=LD(u32,4,(176u+r4),6179770u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179779u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179780u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179781u);r4=p;}
ST(u32,4,(160u+r4),r0,6179782u);
ST(u32,4,(164u+r4),r2,6179789u);
ST(u32,4,(32u+r4),r1,6179796u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179805u,6179800u);r4=p;pc=t;goto out;}
L5e4bdd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179812u,6179807u);r4=p;pc=t;goto out;}
L5e4be4:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6179812u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),6179816u);
ST(u32,4,(64u+r4),r0,6179819u);
r0=LD(u32,4,(168u+r4),6179823u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179832u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179834u);r4=p;}
ST(u32,4,(168u+r4),r0,6179835u);
ST(u32,4,(172u+r4),r2,6179842u);
ST(u32,4,(72u+r4),r6,6179849u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179858u,6179853u);r4=p;pc=t;goto out;}
L5e4c12:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179865u,6179860u);r4=p;pc=t;goto out;}
L5e4c19:steps+=12;
r2=LD(u32,4,(44u+r4),6179865u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6179871u);
r0=LD(u32,4,(0u+r2),6179875u);
ST(u32,4,(96u+r4),r0,6179877u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6179881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179887u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6179888u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6179893u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6179900u,6179895u);r4=p;pc=t;goto out;}
L5e4c3c:steps+=11;
r1=LD(u32,4,(48u+r4),6179900u);
r3=r0;
r0=LD(u32,4,(52u+r4),6179906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179910u);r4=p;}
r0=LD(u32,4,(116u+r4),6179911u);
ST(u32,4,(88u+r4),r2,6179915u);
r2=LD(u32,4,(120u+r4),6179919u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6179923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179925u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179931u,6179926u);r4=p;pc=t;goto out;}
L5e4c5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179938u,6179933u);r4=p;pc=t;goto out;}
L5e4c62:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6179940u);
r1=r0;
r0=LD(u32,4,(8u+r2),6179946u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(100u+r4),6179956u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6179967u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6179971u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6179973u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6179974u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6179980u,6179975u);r4=p;pc=t;goto out;}
L5e4c8c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6179987u,6179982u);r4=p;pc=t;goto out;}
L5e4c93:steps+=10;
r1=LD(u32,4,(48u+r4),6179987u);
r2=LD(u32,4,(124u+r4),6179991u);
ST(u32,4,(132u+r4),r0,6179995u);
r0=LD(u32,4,(52u+r4),6180002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180006u);r4=p;}
r0=LD(u32,4,(124u+r4),6180007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180011u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180013u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180019u,6180014u);r4=p;pc=t;goto out;}
L5e4cb3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180026u,6180021u);r4=p;pc=t;goto out;}
L5e4cba:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6180028u);
r1=r0;
r0=LD(u32,4,(12u+r2),6180034u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6180044u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6180055u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180059u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6180060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6180061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180062u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180068u,6180063u);r4=p;pc=t;goto out;}
L5e4ce4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180075u,6180070u);r4=p;pc=t;goto out;}
L5e4ceb:steps+=10;
ST(u32,4,(128u+r4),r0,6180075u);
r0=LD(u32,4,(52u+r4),6180082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180086u);r4=p;}
r1=LD(u32,4,(52u+r4),6180087u);
r2=LD(u32,4,(152u+r4),6180091u);
r0=LD(u32,4,(148u+r4),6180098u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180105u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180106u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180107u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180113u,6180108u);r4=p;pc=t;goto out;}
L5e4d11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180120u,6180115u);r4=p;pc=t;goto out;}
L5e4d18:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6180122u);
r1=r0;
r0=LD(u32,4,(16u+r2),6180128u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),6180138u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6180149u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180153u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6180154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6180155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180156u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180162u,6180157u);r4=p;pc=t;goto out;}
L5e4d42:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180169u,6180164u);r4=p;pc=t;goto out;}
L5e4d49:steps+=10;
r1=LD(u32,4,(48u+r4),6180169u);
r2=LD(u32,4,(156u+r4),6180173u);
ST(u32,4,(136u+r4),r0,6180180u);
r0=LD(u32,4,(52u+r4),6180187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180191u);r4=p;}
r0=LD(u32,4,(156u+r4),6180192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180199u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180200u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180201u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180207u,6180202u);r4=p;pc=t;goto out;}
L5e4d6f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180214u,6180209u);r4=p;pc=t;goto out;}
L5e4d76:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6180216u);
r1=r0;
r0=LD(u32,4,(20u+r2),6180222u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6180232u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6180243u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180247u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6180248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6180249u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180250u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180256u,6180251u);r4=p;pc=t;goto out;}
L5e4da0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180263u,6180258u);r4=p;pc=t;goto out;}
L5e4da7:steps+=11;
r1=LD(u32,4,(24u+r4),6180263u);
r2=LD(u32,4,(12u+r5),6180267u);
ST(u32,4,(152u+r4),r0,6180270u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6180279u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(60u+r4),r0,6180287u);
r0=LD(u32,4,(88u+r4),6180291u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6180297u);
if(zf)goto L5e53f2;
L5e4dd3:steps+=12;
r0=LD(u32,4,(96u+r4),6180307u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6180311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6180315u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180320u);r4=p;}
r3=r2;
r2=LD(u32,4,(52u+r4),6180323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180327u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6180328u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6180333u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6180342u,6180337u);r4=p;pc=t;goto out;}
L5e4df6:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180342u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180343u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6180344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6180345u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180351u,6180346u);r4=p;pc=t;goto out;}
L5e4dff:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180358u,6180353u);r4=p;pc=t;goto out;}
L5e4e06:steps+=8;
r1=LD(u32,4,(188u+r4),6180358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180365u);r4=p;}
ST(u32,4,(32u+r4),r0,6180366u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6180371u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180373u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180379u,6180374u);r4=p;pc=t;goto out;}
L5e4e1b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180386u,6180381u);r4=p;pc=t;goto out;}
L5e4e22:steps+=7;
r2=LD(u32,4,(44u+r4),6180386u);
r1=r0;
r0=LD(u32,4,(0u+r2),6180392u);
r2=LD(u32,4,(92u+r4),6180394u);
{u32 x=r1,y=(LD(u32,4,(104u+r4),6180398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e511d;
L5e4e3a:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6180410u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e53f2;
L5e4e45:steps+=24;
r0=LD(u32,4,(132u+r4),6180421u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6180429u);
r0=LD(u32,4,(128u+r4),6180433u);
ST(u32,4,(124u+r4),r2,6180440u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6180445u);
r0=LD(u32,4,(136u+r4),6180449u);
ST(u32,4,(116u+r4),r2,6180456u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6180461u);
r0=LD(u32,4,(152u+r4),6180465u);
ST(u32,4,(84u+r4),r2,6180472u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6180477u);
r0=LD(u32,4,(36u+r4),6180481u);
ST(u32,4,(52u+r4),r2,6180485u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(40u+r4),6180492u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6180507u);
ST(u32,4,(100u+r4),r1,6180511u);
ST(u32,4,(108u+r4),r0,6180515u);
L5e4ea7:steps+=16;
r0=LD(u32,4,(108u+r4),6180519u);
r1=LD(u32,4,(124u+r4),6180523u);
{u32 x=LD(u32,4,(32u+r4),6180527u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6180527u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,6180537u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6180544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(120u+r4),6180551u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6180555u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6180558u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180559u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180560u);r4=p;}
ST(u32,4,(204u+r4),r6,6180561u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180573u,6180568u);r4=p;pc=t;goto out;}
L5e4edd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180580u,6180575u);r4=p;pc=t;goto out;}
L5e4ee4:steps+=10;
r1=LD(u32,4,(112u+r4),6180580u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6180584u);r4=p;}
r7=r0;
r0=LD(u32,4,(120u+r4),6180587u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6180591u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6180595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180596u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180597u);r4=p;}
ST(u32,4,(112u+r4),r7,6180598u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180607u,6180602u);r4=p;pc=t;goto out;}
L5e4eff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180614u,6180609u);r4=p;pc=t;goto out;}
L5e4f06:steps+=11;
r2=LD(u32,4,(188u+r4),6180614u);
r1=LD(u32,4,(80u+r4),6180621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180625u);r4=p;}
r6=r0;
r0=LD(u32,4,(88u+r4),6180628u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6180632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6180636u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180638u);r4=p;}
ST(u32,4,(72u+r4),r6,6180639u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180648u,6180643u);r4=p;pc=t;goto out;}
L5e4f28:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180655u,6180650u);r4=p;pc=t;goto out;}
L5e4f2f:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6180655u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6180659u);
r1=LD(u32,4,(48u+r4),6180666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6180670u);r4=p;}
ST(u32,4,(20u+r4),r0,6180671u);
r0=LD(u32,4,(56u+r4),6180675u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6180679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6180680u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6180681u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6180687u,6180682u);r4=p;pc=t;goto out;}
L5e4f4f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6180694u,6180689u);r4=p;pc=t;goto out;}
L5e4f56:steps+=15;
r3=LD(u32,4,(100u+r4),6180694u);
r1=r2;
r1=LD(u32,4,(60u+r4),6180700u);
r2=r0;
r0=LD(u32,4,(144u+r4),6180706u);
{u32 x=r2,y=(LD(u32,4,(68u+r4),6180713u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(144u+r4),6180723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,6180741u);
ST(u32,4,(24u+r4),r0,6180745u);
if(((sf^of)|zf))goto L5e50c2;
L5e4f93:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e4fcd;
L5e4f9e:steps+=14;
r1=LD(u32,4,(16u+r4),6180766u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6180801u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6180805u);
goto L5e5089;
L5e4fcd:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e5089;
L5e4fd9:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(16u+r4),6180830u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6180842u);
r2=LD(u16,2,(0u+r2),6180846u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(144u+r4),r7,6180886u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(144u+r4),6180901u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(144u+r4),6180915u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(96u+r4),6180937u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6180976u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(56u+r4),6180988u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),6180994u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6180998u);
L5e5089:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6181001u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6181008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6181015u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),6181022u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6181029u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6181029u);}
{u32 x=LD(u32,4,(16u+r4),6181034u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6181034u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,6181040u);
ST(u32,4,(56u+r4),r6,6181044u);
ST(u32,4,(20u+r4),r2,6181048u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6180755u;goto out_flags;}goto L5e4f93;}
L5e50c2:steps+=17;
r0=LD(u32,4,(180u+r4),6181058u);
{u32 x=LD(u32,4,(40u+r4),6181065u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6181065u);}
{u32 x=LD(u32,4,(108u+r4),6181069u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6181069u);}
r1=LD(u32,4,(28u+r4),6181073u);
r2=LD(u32,4,(104u+r4),6181077u);
r0=LD(u32,4,(172u+r4),6181081u);
{u32 x=LD(u32,4,(100u+r4),6181088u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6181088u);}
{u32 x=LD(u32,4,(60u+r4),6181092u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6181092u);}
{u32 x=LD(u32,4,(76u+r4),6181096u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6181096u);}
r1=LD(u32,4,(164u+r4),6181100u);
r2=LD(u32,4,(176u+r4),6181107u);
r0=LD(u32,4,(168u+r4),6181114u);
{u32 x=LD(u32,4,(72u+r4),6181121u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6181121u);}
{u32 x=LD(u32,4,(64u+r4),6181125u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6181125u);}
{u32 x=LD(u32,4,(68u+r4),6181129u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6181129u);}
{u32 x=LD(u32,4,(32u+r4),6181133u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6180519u;goto out_flags;}goto L5e4ea7;}
L5e5118:steps+=1;
goto L5e53f2;
L5e511d:steps+=1;
if(((sf^of)|zf))goto L5e53f2;
L5e5123:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6181155u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e53f2;
L5e512e:steps+=21;
r0=LD(u32,4,(132u+r4),6181166u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6181174u);
r0=LD(u32,4,(128u+r4),6181178u);
ST(u32,4,(124u+r4),r2,6181185u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6181190u);
r0=LD(u32,4,(136u+r4),6181194u);
ST(u32,4,(116u+r4),r2,6181201u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6181206u);
r0=LD(u32,4,(152u+r4),6181210u);
ST(u32,4,(84u+r4),r2,6181217u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6181222u);
r2=LD(u32,4,(40u+r4),6181226u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6181242u);
ST(u32,4,(100u+r4),r2,6181246u);
ST(u32,4,(108u+r4),r1,6181250u);
L5e5186:steps+=16;
r0=LD(u32,4,(108u+r4),6181254u);
r1=LD(u32,4,(120u+r4),6181258u);
{u32 x=LD(u32,4,(32u+r4),6181262u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6181262u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6181272u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6181276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6181283u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6181286u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6181293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6181294u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6181295u);r4=p;}
ST(u32,4,(204u+r4),r6,6181296u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6181308u,6181303u);r4=p;pc=t;goto out;}
L5e51bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6181315u,6181310u);r4=p;pc=t;goto out;}
L5e51c3:steps+=10;
r2=LD(u32,4,(116u+r4),6181315u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6181319u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6181322u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6181326u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6181330u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6181331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6181332u);r4=p;}
ST(u32,4,(72u+r4),r7,6181333u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6181342u,6181337u);r4=p;pc=t;goto out;}
L5e51de:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6181349u,6181344u);r4=p;pc=t;goto out;}
L5e51e5:steps+=11;
r1=LD(u32,4,(188u+r4),6181349u);
r2=LD(u32,4,(84u+r4),6181356u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6181360u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6181363u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6181367u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6181371u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6181372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6181373u);r4=p;}
ST(u32,4,(112u+r4),r6,6181374u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6181383u,6181378u);r4=p;pc=t;goto out;}
L5e5207:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6181390u,6181385u);r4=p;pc=t;goto out;}
L5e520e:steps+=10;
r1=LD(u32,4,(188u+r4),6181390u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6181397u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6181401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6181405u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6181406u);r4=p;}
ST(u32,4,(24u+r4),r0,6181407u);
r0=LD(u32,4,(56u+r4),6181411u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6181415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6181416u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6181422u,6181417u);r4=p;pc=t;goto out;}
L5e522e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6181429u,6181424u);r4=p;pc=t;goto out;}
L5e5235:steps+=14;
r3=LD(u32,4,(100u+r4),6181429u);
r2=LD(u32,4,(20u+r4),6181433u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6181443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6181449u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(60u+r4),6181453u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(144u+r4),r1,6181468u);
ST(u32,4,(24u+r4),r2,6181475u);
if(((sf^of)|zf))goto L5e539a;
L5e526d:steps+=1;
r1=(0u+r1);
L5e5270:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e52aa;
L5e527b:steps+=14;
r0=LD(u32,4,(16u+r4),6181499u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),6181534u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6181538u);
goto L5e535e;
L5e52aa:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e535e;
L5e52b6:steps+=46;
r2=LD(u32,4,(24u+r4),6181558u);
r2=LD(u16,2,(0u+r2),6181562u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6181576u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6181617u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6181629u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6181640u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),6181659u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6181698u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(96u+r4),6181710u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6181716u);
r1=LD(u32,4,(144u+r4),6181719u);
L5e535e:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6181726u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6181733u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6181740u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),6181747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),6181754u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6181754u);}
{u32 x=LD(u32,4,(16u+r4),6181759u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6181759u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6181765u);
ST(u32,4,(96u+r4),r6,6181769u);
ST(u32,4,(144u+r4),r1,6181773u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6181488u;goto out_flags;}goto L5e5270;}
L5e539a:steps+=18;
r0=LD(u32,4,(180u+r4),6181786u);
{u32 x=LD(u32,4,(40u+r4),6181793u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6181793u);}
{u32 x=LD(u32,4,(100u+r4),6181797u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6181797u);}
r0=LD(u32,4,(28u+r4),6181801u);
{u32 x=LD(u32,4,(108u+r4),6181805u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6181805u);}
r0=LD(u32,4,(36u+r4),6181809u);
r1=LD(u32,4,(172u+r4),6181813u);
{u32 x=LD(u32,4,(76u+r4),6181820u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6181820u);}
r2=LD(u32,4,(164u+r4),6181824u);
r1=LD(u32,4,(168u+r4),6181831u);
{u32 x=LD(u32,4,(72u+r4),6181838u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6181838u);}
{u32 x=LD(u32,4,(68u+r4),6181842u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6181842u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6181848u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6181848u);}
r0=LD(u32,4,(176u+r4),6181852u);
{u32 x=LD(u32,4,(64u+r4),6181859u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6181859u);}
{u32 x=LD(u32,4,(32u+r4),6181863u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6181254u;goto out_flags;}goto L5e5186;}
L5e53f2:steps+=4;
r0=LD(u32,4,(192u+r4),6181874u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6181881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6181885u);
if(zf)goto L5e5a2d;
L5e5407:steps+=12;
r0=LD(u32,4,(44u+r4),6181895u);
r7=LD(u32,4,(4u+r0),6181899u);
r6=LD(u32,4,(0u+r0),6181902u);
r3=LD(u32,4,(140u+r4),6181904u);
r0=LD(u32,4,(4u+r3),6181911u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6181917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6181918u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6181919u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6181924u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6181931u,6181926u);r4=p;pc=t;goto out;}
L5e542b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(192u+r4),r0,6181935u);
r0=LD(u32,4,(0u+r3),6181942u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6181947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6181948u);r4=p;}
r0=LD(u32,4,(200u+r4),6181949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6181956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6181957u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6181963u,6181958u);r4=p;pc=t;goto out;}
L5e544b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6181970u,6181965u);r4=p;pc=t;goto out;}
L5e5452:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),6181972u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6181981u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181981u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(144u+r4),r1,6181983u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6181997u,6181992u);r4=p;pc=t;goto out;}
L5e546d:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6181999u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e5756;
L5e547d:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6182013u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e5a2d;
L5e5488:steps+=24;
r0=LD(u32,4,(132u+r4),6182024u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6182032u);
r0=LD(u32,4,(128u+r4),6182036u);
ST(u32,4,(124u+r4),r2,6182043u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6182048u);
r0=LD(u32,4,(136u+r4),6182052u);
ST(u32,4,(116u+r4),r2,6182059u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6182064u);
r0=LD(u32,4,(152u+r4),6182068u);
ST(u32,4,(84u+r4),r2,6182075u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,6182086u);
r1=LD(u32,4,(40u+r4),6182090u);
ST(u32,4,(52u+r4),r2,6182094u);
r2=LD(u32,4,(36u+r4),6182098u);
ST(u32,4,(48u+r4),r0,6182102u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6182115u);
ST(u32,4,(92u+r4),r1,6182119u);
L5e54eb:steps+=15;
r7=LD(u32,4,(92u+r4),6182123u);
{u32 x=LD(u32,4,(32u+r4),6182127u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6182127u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6182140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6182145u);r4=p;}
r3=r0;
r0=LD(u32,4,(124u+r4),6182148u);
ST(u32,4,(200u+r4),r2,6182152u);
r2=LD(u32,4,(128u+r4),6182159u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182166u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6182167u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182168u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6182174u,6182169u);r4=p;pc=t;goto out;}
L5e551e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6182181u,6182176u);r4=p;pc=t;goto out;}
L5e5525:steps+=11;
r1=LD(u32,4,(196u+r4),6182181u);
r2=LD(u32,4,(116u+r4),6182188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6182192u);r4=p;}
r6=r0;
r0=LD(u32,4,(116u+r4),6182195u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6182199u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182203u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6182204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182205u);r4=p;}
ST(u32,4,(36u+r4),r6,6182206u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6182215u,6182210u);r4=p;pc=t;goto out;}
L5e5547:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6182222u,6182217u);r4=p;pc=t;goto out;}
L5e554e:steps+=10;
r1=LD(u32,4,(196u+r4),6182222u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6182229u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),6182233u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6182237u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182238u);r4=p;}
ST(u32,4,(24u+r4),r0,6182239u);
r0=LD(u32,4,(88u+r4),6182243u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6182247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182248u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6182254u,6182249u);r4=p;pc=t;goto out;}
L5e556e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6182261u,6182256u);r4=p;pc=t;goto out;}
L5e5575:steps+=10;
r1=LD(u32,4,(196u+r4),6182261u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6182268u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6182272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6182276u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182277u);r4=p;}
ST(u32,4,(44u+r4),r0,6182278u);
r0=LD(u32,4,(56u+r4),6182282u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6182286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182287u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6182293u,6182288u);r4=p;pc=t;goto out;}
L5e5595:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6182300u,6182295u);r4=p;pc=t;goto out;}
L5e559c:steps+=15;
r3=LD(u32,4,(88u+r4),6182300u);
r1=r2;
r1=LD(u32,4,(60u+r4),6182306u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(68u+r4),6182312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(56u+r4),r2,6182337u);
ST(u32,4,(24u+r4),r0,6182341u);
if(((sf^of)|zf))goto L5e56f6;
L5e55cf:steps+=1;

L5e55d0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e560c;
L5e55db:steps+=14;
r1=LD(u32,4,(36u+r4),6182363u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),6182386u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6182400u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6182404u);
goto L5e56bd;
L5e560c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e56bd;
L5e5618:steps+=46;
r1=LD(u32,4,(16u+r4),6182424u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6182439u);
r2=LD(u16,2,(0u+r2),6182443u);
r0=r6;
r6=LD(u32,4,(36u+r4),6182448u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r7,6182487u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6182499u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6182510u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6182564u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(20u+r4),6182576u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6182582u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6182586u);
L5e56bd:steps+=11;
{u32 x=r6,y=(LD(u32,4,(132u+r4),6182589u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(128u+r4),6182596u);
r1=LD(u32,4,(136u+r4),6182603u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),6182610u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6182617u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6182617u);}
{u32 x=LD(u32,4,(16u+r4),6182622u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6182622u);}
{u32 x=LD(u32,4,(36u+r4),6182626u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6182626u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6182632u);
ST(u32,4,(56u+r4),r2,6182636u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6182352u;goto out_flags;}goto L5e55d0;}
L5e56f6:steps+=17;
r0=LD(u32,4,(180u+r4),6182646u);
{u32 x=LD(u32,4,(40u+r4),6182653u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6182653u);}
{u32 x=LD(u32,4,(92u+r4),6182657u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6182657u);}
r2=LD(u32,4,(144u+r4),6182661u);
r0=LD(u32,4,(104u+r4),6182668u);
r1=LD(u32,4,(172u+r4),6182672u);
{u32 x=LD(u32,4,(88u+r4),6182679u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6182679u);}
{u32 x=LD(u32,4,(60u+r4),6182683u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6182683u);}
{u32 x=LD(u32,4,(76u+r4),6182687u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6182687u);}
r2=LD(u32,4,(164u+r4),6182691u);
r0=LD(u32,4,(176u+r4),6182698u);
r1=LD(u32,4,(168u+r4),6182705u);
{u32 x=LD(u32,4,(72u+r4),6182712u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6182712u);}
{u32 x=LD(u32,4,(64u+r4),6182716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6182716u);}
{u32 x=LD(u32,4,(68u+r4),6182720u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6182720u);}
{u32 x=LD(u32,4,(32u+r4),6182724u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6182123u;goto out_flags;}goto L5e54eb;}
L5e574f:steps+=6;
{u32 x=LD(u32,4,r4,6182735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6182736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6182737u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6182740u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6182741u);r4+=4;goto out;}
L5e5756:steps+=1;
if(((sf^of)|zf))goto L5e5a2d;
L5e575c:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6182748u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e5a2d;
L5e5767:steps+=24;
r0=LD(u32,4,(132u+r4),6182759u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6182767u);
r0=LD(u32,4,(128u+r4),6182771u);
ST(u32,4,(124u+r4),r2,6182778u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6182783u);
r0=LD(u32,4,(136u+r4),6182787u);
ST(u32,4,(116u+r4),r2,6182794u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6182799u);
r0=LD(u32,4,(152u+r4),6182803u);
ST(u32,4,(84u+r4),r2,6182810u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6182815u);
r2=LD(u32,4,(36u+r4),6182819u);
ST(u32,4,(48u+r4),r0,6182823u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(40u+r4),6182830u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6182846u);
ST(u32,4,(92u+r4),r2,6182850u);
ST(u32,4,(88u+r4),r1,6182854u);
L5e57ca:steps+=16;
r0=LD(u32,4,(88u+r4),6182858u);
r1=LD(u32,4,(120u+r4),6182862u);
{u32 x=LD(u32,4,(32u+r4),6182866u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6182866u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6182876u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6182880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6182887u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6182890u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182898u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6182899u);r4=p;}
ST(u32,4,(204u+r4),r6,6182900u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6182912u,6182907u);r4=p;pc=t;goto out;}
L5e5800:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6182919u,6182914u);r4=p;pc=t;goto out;}
L5e5807:steps+=10;
r2=LD(u32,4,(116u+r4),6182919u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6182923u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6182926u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6182930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182934u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6182935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182936u);r4=p;}
ST(u32,4,(36u+r4),r7,6182937u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6182946u,6182941u);r4=p;pc=t;goto out;}
L5e5822:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6182953u,6182948u);r4=p;pc=t;goto out;}
L5e5829:steps+=11;
r1=LD(u32,4,(188u+r4),6182953u);
r2=LD(u32,4,(84u+r4),6182960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6182964u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6182967u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6182971u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182975u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6182976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182977u);r4=p;}
ST(u32,4,(72u+r4),r6,6182978u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6182987u,6182982u);r4=p;pc=t;goto out;}
L5e584b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6182994u,6182989u);r4=p;pc=t;goto out;}
L5e5852:steps+=10;
r1=LD(u32,4,(188u+r4),6182994u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6183001u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6183005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6183009u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183010u);r4=p;}
ST(u32,4,(24u+r4),r0,6183011u);
r0=LD(u32,4,(56u+r4),6183015u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6183019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183020u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6183026u,6183021u);r4=p;pc=t;goto out;}
L5e5872:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6183033u,6183028u);r4=p;pc=t;goto out;}
L5e5879:steps+=14;
r3=LD(u32,4,(92u+r4),6183033u);
r2=LD(u32,4,(28u+r4),6183037u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(28u+r4),6183047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6183053u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(60u+r4),6183057u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(96u+r4),r1,6183072u);
ST(u32,4,(36u+r4),r2,6183076u);
if(((sf^of)|zf))goto L5e59d4;
L5e58ae:steps+=1;
r7=r7;
L5e58b0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e58ea;
L5e58bb:steps+=14;
r0=LD(u32,4,(16u+r4),6183099u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6183134u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6183138u);
goto L5e599b;
L5e58ea:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e599b;
L5e58f6:steps+=46;
r2=LD(u32,4,(36u+r4),6183158u);
r2=LD(u16,2,(0u+r2),6183162u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6183176u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r7,6183217u);
r7=r2;
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6183229u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6183240u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(20u+r4),6183259u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(36u+r4),6183298u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(56u+r4),6183310u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6183316u);
r1=LD(u32,4,(96u+r4),6183319u);
L5e599b:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6183323u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6183330u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6183337u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),6183344u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6183351u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6183351u);}
{u32 x=LD(u32,4,(16u+r4),6183356u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6183356u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6183362u);
ST(u32,4,(56u+r4),r6,6183366u);
ST(u32,4,(96u+r4),r1,6183370u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6183088u;goto out_flags;}goto L5e58b0;}
L5e59d4:steps+=17;
r0=LD(u32,4,(180u+r4),6183380u);
{u32 x=LD(u32,4,(40u+r4),6183387u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6183387u);}
{u32 x=LD(u32,4,(92u+r4),6183391u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6183391u);}
r0=LD(u32,4,(144u+r4),6183395u);
r1=LD(u32,4,(104u+r4),6183402u);
r2=LD(u32,4,(172u+r4),6183406u);
{u32 x=LD(u32,4,(88u+r4),6183413u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6183413u);}
{u32 x=LD(u32,4,(60u+r4),6183417u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6183417u);}
{u32 x=LD(u32,4,(76u+r4),6183421u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6183421u);}
r0=LD(u32,4,(164u+r4),6183425u);
r1=LD(u32,4,(176u+r4),6183432u);
r2=LD(u32,4,(168u+r4),6183439u);
{u32 x=LD(u32,4,(72u+r4),6183446u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6183446u);}
{u32 x=LD(u32,4,(64u+r4),6183450u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6183450u);}
{u32 x=LD(u32,4,(68u+r4),6183454u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6183454u);}
{u32 x=LD(u32,4,(32u+r4),6183458u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6182858u;goto out_flags;}goto L5e57ca;}
L5e5a2d:steps+=6;
{u32 x=LD(u32,4,r4,6183469u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183470u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6183471u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6183474u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6183475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e5a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6183488u:goto L5e5a40;
case 6183542u:goto L5e5a76;
case 6183550u:goto L5e5a7e;
case 6183558u:goto L5e5a86;
case 6183578u:goto L5e5a9a;
case 6183586u:goto L5e5aa2;
case 6183596u:goto L5e5aac;
case 6183639u:goto L5e5ad7;
case 6183675u:goto L5e5afb;
case 6183706u:goto L5e5b1a;
case 6183713u:goto L5e5b21;
case 6183743u:goto L5e5b3f;
case 6183750u:goto L5e5b46;
case 6183780u:goto L5e5b64;
case 6183787u:goto L5e5b6b;
case 6183817u:goto L5e5b89;
case 6183824u:goto L5e5b90;
case 6183854u:goto L5e5bae;
case 6183861u:goto L5e5bb5;
case 6183916u:goto L5e5bec;
case 6183923u:goto L5e5bf3;
case 6183943u:goto L5e5c07;
case 6183982u:goto L5e5c2e;
case 6183989u:goto L5e5c35;
case 6184035u:goto L5e5c63;
case 6184042u:goto L5e5c6a;
case 6184088u:goto L5e5c98;
case 6184095u:goto L5e5c9f;
case 6184141u:goto L5e5ccd;
case 6184148u:goto L5e5cd4;
case 6184194u:goto L5e5d02;
case 6184201u:goto L5e5d09;
case 6184236u:goto L5e5d2c;
case 6184267u:goto L5e5d4b;
case 6184274u:goto L5e5d52;
case 6184316u:goto L5e5d7c;
case 6184323u:goto L5e5d83;
case 6184355u:goto L5e5da3;
case 6184362u:goto L5e5daa;
case 6184404u:goto L5e5dd4;
case 6184411u:goto L5e5ddb;
case 6184449u:goto L5e5e01;
case 6184456u:goto L5e5e08;
case 6184498u:goto L5e5e32;
case 6184505u:goto L5e5e39;
case 6184543u:goto L5e5e5f;
case 6184550u:goto L5e5e66;
case 6184592u:goto L5e5e90;
case 6184599u:goto L5e5e97;
case 6184643u:goto L5e5ec3;
case 6184678u:goto L5e5ee6;
case 6184687u:goto L5e5eef;
case 6184694u:goto L5e5ef6;
case 6184715u:goto L5e5f0b;
case 6184722u:goto L5e5f12;
case 6184746u:goto L5e5f2a;
case 6184757u:goto L5e5f35;
case 6184855u:goto L5e5f97;
case 6184909u:goto L5e5fcd;
case 6184916u:goto L5e5fd4;
case 6184943u:goto L5e5fef;
case 6184950u:goto L5e5ff6;
case 6184984u:goto L5e6018;
case 6184991u:goto L5e601f;
case 6185023u:goto L5e603f;
case 6185030u:goto L5e6046;
case 6185091u:goto L5e6083;
case 6185102u:goto L5e608e;
case 6185149u:goto L5e60bd;
case 6185161u:goto L5e60c9;
case 6185337u:goto L5e6179;
case 6185394u:goto L5e61b2;
case 6185480u:goto L5e6208;
case 6185485u:goto L5e620d;
case 6185491u:goto L5e6213;
case 6185502u:goto L5e621e;
case 6185590u:goto L5e6276;
case 6185644u:goto L5e62ac;
case 6185651u:goto L5e62b3;
case 6185678u:goto L5e62ce;
case 6185685u:goto L5e62d5;
case 6185719u:goto L5e62f7;
case 6185726u:goto L5e62fe;
case 6185758u:goto L5e631e;
case 6185765u:goto L5e6325;
case 6185821u:goto L5e635d;
case 6185824u:goto L5e6360;
case 6185835u:goto L5e636b;
case 6185882u:goto L5e639a;
case 6185894u:goto L5e63a6;
case 6186062u:goto L5e644e;
case 6186122u:goto L5e648a;
case 6186210u:goto L5e64e2;
case 6186231u:goto L5e64f7;
case 6186267u:goto L5e651b;
case 6186299u:goto L5e653b;
case 6186306u:goto L5e6542;
case 6186333u:goto L5e655d;
case 6186349u:goto L5e656d;
case 6186360u:goto L5e6578;
case 6186459u:goto L5e65db;
case 6186510u:goto L5e660e;
case 6186517u:goto L5e6615;
case 6186551u:goto L5e6637;
case 6186558u:goto L5e663e;
case 6186590u:goto L5e665e;
case 6186597u:goto L5e6665;
case 6186629u:goto L5e6685;
case 6186636u:goto L5e668c;
case 6186687u:goto L5e66bf;
case 6186688u:goto L5e66c0;
case 6186699u:goto L5e66cb;
case 6186748u:goto L5e66fc;
case 6186760u:goto L5e6708;
case 6186925u:goto L5e67ad;
case 6186982u:goto L5e67e6;
case 6187071u:goto L5e683f;
case 6187078u:goto L5e6846;
case 6187084u:goto L5e684c;
case 6187095u:goto L5e6857;
case 6187194u:goto L5e68ba;
case 6187248u:goto L5e68f0;
case 6187255u:goto L5e68f7;
case 6187282u:goto L5e6912;
case 6187289u:goto L5e6919;
case 6187323u:goto L5e693b;
case 6187330u:goto L5e6942;
case 6187362u:goto L5e6962;
case 6187369u:goto L5e6969;
case 6187422u:goto L5e699e;
case 6187424u:goto L5e69a0;
case 6187435u:goto L5e69ab;
case 6187482u:goto L5e69da;
case 6187494u:goto L5e69e6;
case 6187659u:goto L5e6a8b;
case 6187716u:goto L5e6ac4;
case 6187805u:goto L5e6b1d;
default:goto out_flags;}
L5e5a40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6183488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6183500u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6183506u);r4=p;}
ST(u32,4,(32u+r4),r0,6183507u);
r0=LD(u32,4,(8u+r5),6183511u);
r2=LD(u32,4,(4u+r0),6183514u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6183517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183523u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(44u+r4),r1,6183529u);
ST(u32,4,(140u+r4),r7,6183533u);
if(((sf^of)|zf))goto L5e5a7e;
L5e5a76:steps+=3;
r6=r1;
ST(u32,4,(44u+r4),r0,6183544u);
r1=r0;
L5e5a7e:steps+=3;
r0=LD(u32,4,(4u+r1),6183550u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6183553u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e5a9a;
L5e5a86:steps+=4;
ST(u32,4,(140u+r4),r1,6183558u);
ST(u32,4,(44u+r4),r7,6183565u);
r1=r7;
r7=LD(u32,4,(140u+r4),6183571u);
L5e5a9a:steps+=3;
r2=LD(u32,4,(4u+r6),6183578u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6183581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e5aac;
L5e5aa2:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(44u+r4),r0,6183590u);
r1=r0;
L5e5aac:steps+=10;
r0=LD(u32,4,(4u+r6),6183596u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6183605u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,6183622u);
ST(u32,4,(192u+r4),r7,6183626u);
if(zf)goto L5e6b1d;
L5e5ad7:steps+=12;
r1=LD(u32,4,(4u+r1),6183639u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,6183651u);
r1=LD(u32,4,(4u+r6),6183655u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6183661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183662u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6183663u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6183668u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6183675u,6183670u);r4=p;pc=t;goto out;}
L5e5afb:steps+=13;
r1=LD(u32,4,(0u+r6),6183675u);
r7=r0;
r0=LD(u32,4,(140u+r4),6183679u);
r0=LD(u32,4,(0u+r0),6183686u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183690u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183694u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6183695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183696u);r4=p;}
ST(u32,4,(120u+r4),r1,6183697u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6183706u,6183701u);r4=p;pc=t;goto out;}
L5e5b1a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6183713u,6183708u);r4=p;pc=t;goto out;}
L5e5b21:steps+=10;
r1=LD(u32,4,(140u+r4),6183713u);
ST(u32,4,(180u+r4),r0,6183720u);
r0=LD(u32,4,(8u+r1),6183727u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6183730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183733u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183735u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6183736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183737u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6183743u,6183738u);r4=p;pc=t;goto out;}
L5e5b3f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6183750u,6183745u);r4=p;pc=t;goto out;}
L5e5b46:steps+=10;
r2=LD(u32,4,(140u+r4),6183750u);
ST(u32,4,(172u+r4),r0,6183757u);
r0=LD(u32,4,(12u+r2),6183764u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6183767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183770u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183772u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6183773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183774u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6183780u,6183775u);r4=p;pc=t;goto out;}
L5e5b64:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6183787u,6183782u);r4=p;pc=t;goto out;}
L5e5b6b:steps+=10;
ST(u32,4,(164u+r4),r0,6183787u);
r0=LD(u32,4,(140u+r4),6183794u);
r0=LD(u32,4,(16u+r0),6183801u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6183804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183807u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183809u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6183810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183811u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6183817u,6183812u);r4=p;pc=t;goto out;}
L5e5b89:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6183824u,6183819u);r4=p;pc=t;goto out;}
L5e5b90:steps+=10;
r1=LD(u32,4,(140u+r4),6183824u);
ST(u32,4,(176u+r4),r0,6183831u);
r0=LD(u32,4,(20u+r1),6183838u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6183841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183844u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183846u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6183847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183848u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6183854u,6183849u);r4=p;pc=t;goto out;}
L5e5bae:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6183861u,6183856u);r4=p;pc=t;goto out;}
L5e5bb5:steps+=18;
r2=LD(u32,4,(44u+r4),6183861u);
ST(u32,4,(168u+r4),r0,6183865u);
r0=LD(u32,4,(4u+r2),6183872u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6183875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),6183881u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6183892u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6183893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183894u);r4=p;}
ST(u32,4,(64u+r4),r1,6183895u);
ST(u32,4,(68u+r4),r7,6183899u);
ST(u32,4,(96u+r4),r0,6183903u);
ST(u32,4,(100u+r4),r2,6183907u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6183916u,6183911u);r4=p;pc=t;goto out;}
L5e5bec:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6183923u,6183918u);r4=p;pc=t;goto out;}
L5e5bf3:steps+=5;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6183923u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6183927u);
{u32 x=LD(u32,4,(0u+r1),6183931u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6183933u);
if(zf)goto L5e6b1d;
L5e5c07:steps+=14;
r0=LD(u32,4,(24u+r4),6183943u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6183950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(84u+r4),6183956u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183960u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),6183963u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183967u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6183968u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183969u);r4=p;}
ST(u32,4,(204u+r4),r3,6183970u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6183982u,6183977u);r4=p;pc=t;goto out;}
L5e5c2e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6183989u,6183984u);r4=p;pc=t;goto out;}
L5e5c35:steps+=13;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6183989u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6183993u);
ST(u32,4,(40u+r4),r0,6183996u);
r0=LD(u32,4,(172u+r4),6184000u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184009u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184011u);r4=p;}
ST(u32,4,(128u+r4),r0,6184012u);
ST(u32,4,(132u+r4),r2,6184019u);
ST(u32,4,(116u+r4),r1,6184026u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184035u,6184030u);r4=p;pc=t;goto out;}
L5e5c63:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184042u,6184037u);r4=p;pc=t;goto out;}
L5e5c6a:steps+=13;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6184042u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6184046u);
ST(u32,4,(76u+r4),r0,6184049u);
r0=LD(u32,4,(164u+r4),6184053u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184062u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184063u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184064u);r4=p;}
ST(u32,4,(136u+r4),r0,6184065u);
ST(u32,4,(140u+r4),r2,6184072u);
ST(u32,4,(124u+r4),r1,6184079u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184088u,6184083u);r4=p;pc=t;goto out;}
L5e5c98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184095u,6184090u);r4=p;pc=t;goto out;}
L5e5c9f:steps+=13;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6184095u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6184099u);
ST(u32,4,(72u+r4),r0,6184102u);
r0=LD(u32,4,(176u+r4),6184106u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184114u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184115u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184117u);r4=p;}
ST(u32,4,(160u+r4),r0,6184118u);
ST(u32,4,(164u+r4),r2,6184125u);
ST(u32,4,(32u+r4),r1,6184132u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184141u,6184136u);r4=p;pc=t;goto out;}
L5e5ccd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184148u,6184143u);r4=p;pc=t;goto out;}
L5e5cd4:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6184148u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),6184152u);
ST(u32,4,(64u+r4),r0,6184155u);
r0=LD(u32,4,(168u+r4),6184159u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184170u);r4=p;}
ST(u32,4,(168u+r4),r0,6184171u);
ST(u32,4,(172u+r4),r2,6184178u);
ST(u32,4,(72u+r4),r6,6184185u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184194u,6184189u);r4=p;pc=t;goto out;}
L5e5d02:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184201u,6184196u);r4=p;pc=t;goto out;}
L5e5d09:steps+=12;
r2=LD(u32,4,(44u+r4),6184201u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6184207u);
r0=LD(u32,4,(0u+r2),6184211u);
ST(u32,4,(96u+r4),r0,6184213u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6184217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184223u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6184224u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6184229u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6184236u,6184231u);r4=p;pc=t;goto out;}
L5e5d2c:steps+=11;
r1=LD(u32,4,(48u+r4),6184236u);
r3=r0;
r0=LD(u32,4,(52u+r4),6184242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184246u);r4=p;}
r0=LD(u32,4,(116u+r4),6184247u);
ST(u32,4,(88u+r4),r2,6184251u);
r2=LD(u32,4,(120u+r4),6184255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184259u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184260u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184261u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184267u,6184262u);r4=p;pc=t;goto out;}
L5e5d4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184274u,6184269u);r4=p;pc=t;goto out;}
L5e5d52:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6184276u);
r1=r0;
r0=LD(u32,4,(8u+r2),6184282u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(100u+r4),6184292u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6184303u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184307u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184309u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184310u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184316u,6184311u);r4=p;pc=t;goto out;}
L5e5d7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184323u,6184318u);r4=p;pc=t;goto out;}
L5e5d83:steps+=10;
r1=LD(u32,4,(48u+r4),6184323u);
r2=LD(u32,4,(124u+r4),6184327u);
ST(u32,4,(132u+r4),r0,6184331u);
r0=LD(u32,4,(52u+r4),6184338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184342u);r4=p;}
r0=LD(u32,4,(124u+r4),6184343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184349u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184355u,6184350u);r4=p;pc=t;goto out;}
L5e5da3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184362u,6184357u);r4=p;pc=t;goto out;}
L5e5daa:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6184364u);
r1=r0;
r0=LD(u32,4,(12u+r2),6184370u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6184380u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6184391u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184395u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184397u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184398u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184404u,6184399u);r4=p;pc=t;goto out;}
L5e5dd4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184411u,6184406u);r4=p;pc=t;goto out;}
L5e5ddb:steps+=10;
ST(u32,4,(128u+r4),r0,6184411u);
r0=LD(u32,4,(52u+r4),6184418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184422u);r4=p;}
r1=LD(u32,4,(52u+r4),6184423u);
r2=LD(u32,4,(152u+r4),6184427u);
r0=LD(u32,4,(148u+r4),6184434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184441u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184443u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184449u,6184444u);r4=p;pc=t;goto out;}
L5e5e01:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184456u,6184451u);r4=p;pc=t;goto out;}
L5e5e08:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6184458u);
r1=r0;
r0=LD(u32,4,(16u+r2),6184464u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),6184474u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6184485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184492u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184498u,6184493u);r4=p;pc=t;goto out;}
L5e5e32:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184505u,6184500u);r4=p;pc=t;goto out;}
L5e5e39:steps+=10;
r1=LD(u32,4,(48u+r4),6184505u);
r2=LD(u32,4,(156u+r4),6184509u);
ST(u32,4,(136u+r4),r0,6184516u);
r0=LD(u32,4,(52u+r4),6184523u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184527u);r4=p;}
r0=LD(u32,4,(156u+r4),6184528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184535u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184536u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184537u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184543u,6184538u);r4=p;pc=t;goto out;}
L5e5e5f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184550u,6184545u);r4=p;pc=t;goto out;}
L5e5e66:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6184552u);
r1=r0;
r0=LD(u32,4,(20u+r2),6184558u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6184568u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6184579u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184583u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184584u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184586u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184592u,6184587u);r4=p;pc=t;goto out;}
L5e5e90:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184599u,6184594u);r4=p;pc=t;goto out;}
L5e5e97:steps+=11;
r1=LD(u32,4,(24u+r4),6184599u);
r2=LD(u32,4,(12u+r5),6184603u);
ST(u32,4,(152u+r4),r0,6184606u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6184615u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(60u+r4),r0,6184623u);
r0=LD(u32,4,(88u+r4),6184627u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6184633u);
if(zf)goto L5e64e2;
L5e5ec3:steps+=12;
r0=LD(u32,4,(96u+r4),6184643u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6184647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6184651u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184656u);r4=p;}
r3=r2;
r2=LD(u32,4,(52u+r4),6184659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184663u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6184664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6184669u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6184678u,6184673u);r4=p;pc=t;goto out;}
L5e5ee6:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184679u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184681u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184687u,6184682u);r4=p;pc=t;goto out;}
L5e5eef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184694u,6184689u);r4=p;pc=t;goto out;}
L5e5ef6:steps+=8;
r1=LD(u32,4,(188u+r4),6184694u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184701u);r4=p;}
ST(u32,4,(32u+r4),r0,6184702u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184709u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184715u,6184710u);r4=p;pc=t;goto out;}
L5e5f0b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184722u,6184717u);r4=p;pc=t;goto out;}
L5e5f12:steps+=7;
r2=LD(u32,4,(44u+r4),6184722u);
r1=r0;
r0=LD(u32,4,(0u+r2),6184728u);
r2=LD(u32,4,(92u+r4),6184730u);
{u32 x=r1,y=(LD(u32,4,(104u+r4),6184734u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e620d;
L5e5f2a:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6184746u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e64e2;
L5e5f35:steps+=24;
r0=LD(u32,4,(132u+r4),6184757u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6184765u);
r0=LD(u32,4,(128u+r4),6184769u);
ST(u32,4,(124u+r4),r2,6184776u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6184781u);
r0=LD(u32,4,(136u+r4),6184785u);
ST(u32,4,(116u+r4),r2,6184792u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6184797u);
r0=LD(u32,4,(152u+r4),6184801u);
ST(u32,4,(84u+r4),r2,6184808u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6184813u);
r0=LD(u32,4,(36u+r4),6184817u);
ST(u32,4,(52u+r4),r2,6184821u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(40u+r4),6184828u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6184843u);
ST(u32,4,(100u+r4),r1,6184847u);
ST(u32,4,(108u+r4),r0,6184851u);
L5e5f97:steps+=16;
r0=LD(u32,4,(108u+r4),6184855u);
r1=LD(u32,4,(124u+r4),6184859u);
{u32 x=LD(u32,4,(32u+r4),6184863u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6184863u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,6184873u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6184880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(120u+r4),6184887u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184891u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184894u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184895u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184896u);r4=p;}
ST(u32,4,(204u+r4),r6,6184897u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184909u,6184904u);r4=p;pc=t;goto out;}
L5e5fcd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184916u,6184911u);r4=p;pc=t;goto out;}
L5e5fd4:steps+=10;
r1=LD(u32,4,(112u+r4),6184916u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184920u);r4=p;}
r7=r0;
r0=LD(u32,4,(120u+r4),6184923u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6184927u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184932u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184933u);r4=p;}
ST(u32,4,(112u+r4),r7,6184934u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184943u,6184938u);r4=p;pc=t;goto out;}
L5e5fef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184950u,6184945u);r4=p;pc=t;goto out;}
L5e5ff6:steps+=11;
r2=LD(u32,4,(188u+r4),6184950u);
r1=LD(u32,4,(80u+r4),6184957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184961u);r4=p;}
r6=r0;
r0=LD(u32,4,(88u+r4),6184964u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6184968u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184973u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184974u);r4=p;}
ST(u32,4,(72u+r4),r6,6184975u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6184984u,6184979u);r4=p;pc=t;goto out;}
L5e6018:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6184991u,6184986u);r4=p;pc=t;goto out;}
L5e601f:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6184991u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6184995u);
r1=LD(u32,4,(48u+r4),6185002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6185006u);r4=p;}
ST(u32,4,(20u+r4),r0,6185007u);
r0=LD(u32,4,(56u+r4),6185011u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6185015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185017u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6185023u,6185018u);r4=p;pc=t;goto out;}
L5e603f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6185030u,6185025u);r4=p;pc=t;goto out;}
L5e6046:steps+=15;
r3=LD(u32,4,(100u+r4),6185030u);
r1=r2;
r1=LD(u32,4,(60u+r4),6185036u);
r2=r0;
r0=LD(u32,4,(144u+r4),6185042u);
{u32 x=r2,y=(LD(u32,4,(68u+r4),6185049u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(144u+r4),6185059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,6185077u);
ST(u32,4,(24u+r4),r0,6185081u);
if(((sf^of)|zf))goto L5e61b2;
L5e6083:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e60bd;
L5e608e:steps+=14;
r1=LD(u32,4,(16u+r4),6185102u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6185137u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6185141u);
goto L5e6179;
L5e60bd:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e6179;
L5e60c9:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(16u+r4),6185166u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6185178u);
r2=LD(u16,2,(0u+r2),6185182u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(144u+r4),r7,6185222u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(144u+r4),6185237u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(144u+r4),6185251u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(96u+r4),6185273u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6185312u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(56u+r4),6185324u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),6185330u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6185334u);
L5e6179:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6185337u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6185344u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6185351u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),6185358u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6185365u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6185365u);}
{u32 x=LD(u32,4,(16u+r4),6185370u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6185370u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,6185376u);
ST(u32,4,(56u+r4),r6,6185380u);
ST(u32,4,(20u+r4),r2,6185384u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6185091u;goto out_flags;}goto L5e6083;}
L5e61b2:steps+=17;
r0=LD(u32,4,(180u+r4),6185394u);
{u32 x=LD(u32,4,(40u+r4),6185401u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6185401u);}
{u32 x=LD(u32,4,(108u+r4),6185405u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6185405u);}
r1=LD(u32,4,(28u+r4),6185409u);
r2=LD(u32,4,(104u+r4),6185413u);
r0=LD(u32,4,(172u+r4),6185417u);
{u32 x=LD(u32,4,(100u+r4),6185424u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6185424u);}
{u32 x=LD(u32,4,(60u+r4),6185428u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6185428u);}
{u32 x=LD(u32,4,(76u+r4),6185432u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6185432u);}
r1=LD(u32,4,(164u+r4),6185436u);
r2=LD(u32,4,(176u+r4),6185443u);
r0=LD(u32,4,(168u+r4),6185450u);
{u32 x=LD(u32,4,(72u+r4),6185457u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6185457u);}
{u32 x=LD(u32,4,(64u+r4),6185461u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6185461u);}
{u32 x=LD(u32,4,(68u+r4),6185465u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6185465u);}
{u32 x=LD(u32,4,(32u+r4),6185469u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6184855u;goto out_flags;}goto L5e5f97;}
L5e6208:steps+=1;
goto L5e64e2;
L5e620d:steps+=1;
if(((sf^of)|zf))goto L5e64e2;
L5e6213:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6185491u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e64e2;
L5e621e:steps+=21;
r0=LD(u32,4,(132u+r4),6185502u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6185510u);
r0=LD(u32,4,(128u+r4),6185514u);
ST(u32,4,(124u+r4),r2,6185521u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6185526u);
r0=LD(u32,4,(136u+r4),6185530u);
ST(u32,4,(116u+r4),r2,6185537u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6185542u);
r0=LD(u32,4,(152u+r4),6185546u);
ST(u32,4,(84u+r4),r2,6185553u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6185558u);
r2=LD(u32,4,(40u+r4),6185562u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6185578u);
ST(u32,4,(100u+r4),r2,6185582u);
ST(u32,4,(108u+r4),r1,6185586u);
L5e6276:steps+=16;
r0=LD(u32,4,(108u+r4),6185590u);
r1=LD(u32,4,(120u+r4),6185594u);
{u32 x=LD(u32,4,(32u+r4),6185598u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6185598u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6185608u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6185612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6185619u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6185622u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6185629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185630u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185631u);r4=p;}
ST(u32,4,(204u+r4),r6,6185632u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6185644u,6185639u);r4=p;pc=t;goto out;}
L5e62ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6185651u,6185646u);r4=p;pc=t;goto out;}
L5e62b3:steps+=10;
r2=LD(u32,4,(116u+r4),6185651u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6185655u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6185658u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6185662u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6185666u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6185667u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185668u);r4=p;}
ST(u32,4,(72u+r4),r7,6185669u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6185678u,6185673u);r4=p;pc=t;goto out;}
L5e62ce:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6185685u,6185680u);r4=p;pc=t;goto out;}
L5e62d5:steps+=11;
r1=LD(u32,4,(188u+r4),6185685u);
r2=LD(u32,4,(84u+r4),6185692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185696u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6185699u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6185703u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6185707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6185708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185709u);r4=p;}
ST(u32,4,(112u+r4),r6,6185710u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6185719u,6185714u);r4=p;pc=t;goto out;}
L5e62f7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6185726u,6185721u);r4=p;pc=t;goto out;}
L5e62fe:steps+=10;
r1=LD(u32,4,(188u+r4),6185726u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6185733u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6185737u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185741u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6185742u);r4=p;}
ST(u32,4,(24u+r4),r0,6185743u);
r0=LD(u32,4,(56u+r4),6185747u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6185751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185752u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6185758u,6185753u);r4=p;pc=t;goto out;}
L5e631e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6185765u,6185760u);r4=p;pc=t;goto out;}
L5e6325:steps+=14;
r3=LD(u32,4,(100u+r4),6185765u);
r2=LD(u32,4,(20u+r4),6185769u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6185779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6185785u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(60u+r4),6185789u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(144u+r4),r1,6185804u);
ST(u32,4,(24u+r4),r2,6185811u);
if(((sf^of)|zf))goto L5e648a;
L5e635d:steps+=1;
r1=(0u+r1);
L5e6360:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e639a;
L5e636b:steps+=14;
r0=LD(u32,4,(16u+r4),6185835u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),6185870u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6185874u);
goto L5e644e;
L5e639a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e644e;
L5e63a6:steps+=46;
r2=LD(u32,4,(24u+r4),6185894u);
r2=LD(u16,2,(0u+r2),6185898u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6185912u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6185953u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6185965u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6185976u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),6185995u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6186034u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(96u+r4),6186046u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6186052u);
r1=LD(u32,4,(144u+r4),6186055u);
L5e644e:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6186062u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6186069u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6186076u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),6186083u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),6186090u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6186090u);}
{u32 x=LD(u32,4,(16u+r4),6186095u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6186095u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6186101u);
ST(u32,4,(96u+r4),r6,6186105u);
ST(u32,4,(144u+r4),r1,6186109u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6185824u;goto out_flags;}goto L5e6360;}
L5e648a:steps+=18;
r0=LD(u32,4,(180u+r4),6186122u);
{u32 x=LD(u32,4,(40u+r4),6186129u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6186129u);}
{u32 x=LD(u32,4,(100u+r4),6186133u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6186133u);}
r0=LD(u32,4,(28u+r4),6186137u);
{u32 x=LD(u32,4,(108u+r4),6186141u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6186141u);}
r0=LD(u32,4,(36u+r4),6186145u);
r1=LD(u32,4,(172u+r4),6186149u);
{u32 x=LD(u32,4,(76u+r4),6186156u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6186156u);}
r2=LD(u32,4,(164u+r4),6186160u);
r1=LD(u32,4,(168u+r4),6186167u);
{u32 x=LD(u32,4,(72u+r4),6186174u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6186174u);}
{u32 x=LD(u32,4,(68u+r4),6186178u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6186178u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6186184u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6186184u);}
r0=LD(u32,4,(176u+r4),6186188u);
{u32 x=LD(u32,4,(64u+r4),6186195u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6186195u);}
{u32 x=LD(u32,4,(32u+r4),6186199u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6185590u;goto out_flags;}goto L5e6276;}
L5e64e2:steps+=4;
r0=LD(u32,4,(192u+r4),6186210u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6186217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6186221u);
if(zf)goto L5e6b1d;
L5e64f7:steps+=12;
r0=LD(u32,4,(44u+r4),6186231u);
r7=LD(u32,4,(4u+r0),6186235u);
r6=LD(u32,4,(0u+r0),6186238u);
r3=LD(u32,4,(140u+r4),6186240u);
r0=LD(u32,4,(4u+r3),6186247u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6186253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6186254u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6186255u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6186260u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6186267u,6186262u);r4=p;pc=t;goto out;}
L5e651b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(192u+r4),r0,6186271u);
r0=LD(u32,4,(0u+r3),6186278u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6186283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6186284u);r4=p;}
r0=LD(u32,4,(200u+r4),6186285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6186292u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6186293u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6186299u,6186294u);r4=p;pc=t;goto out;}
L5e653b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6186306u,6186301u);r4=p;pc=t;goto out;}
L5e6542:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),6186308u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6186317u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6186317u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(144u+r4),r1,6186319u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6186333u,6186328u);r4=p;pc=t;goto out;}
L5e655d:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6186335u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e6846;
L5e656d:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6186349u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e6b1d;
L5e6578:steps+=24;
r0=LD(u32,4,(132u+r4),6186360u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6186368u);
r0=LD(u32,4,(128u+r4),6186372u);
ST(u32,4,(124u+r4),r2,6186379u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6186384u);
r0=LD(u32,4,(136u+r4),6186388u);
ST(u32,4,(116u+r4),r2,6186395u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6186400u);
r0=LD(u32,4,(152u+r4),6186404u);
ST(u32,4,(84u+r4),r2,6186411u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,6186422u);
r1=LD(u32,4,(40u+r4),6186426u);
ST(u32,4,(52u+r4),r2,6186430u);
r2=LD(u32,4,(36u+r4),6186434u);
ST(u32,4,(48u+r4),r0,6186438u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6186451u);
ST(u32,4,(92u+r4),r1,6186455u);
L5e65db:steps+=15;
r7=LD(u32,4,(92u+r4),6186459u);
{u32 x=LD(u32,4,(32u+r4),6186463u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6186463u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6186476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6186481u);r4=p;}
r3=r0;
r0=LD(u32,4,(124u+r4),6186484u);
ST(u32,4,(200u+r4),r2,6186488u);
r2=LD(u32,4,(128u+r4),6186495u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6186502u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6186503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6186504u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6186510u,6186505u);r4=p;pc=t;goto out;}
L5e660e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6186517u,6186512u);r4=p;pc=t;goto out;}
L5e6615:steps+=11;
r1=LD(u32,4,(196u+r4),6186517u);
r2=LD(u32,4,(116u+r4),6186524u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6186528u);r4=p;}
r6=r0;
r0=LD(u32,4,(116u+r4),6186531u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6186535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6186539u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6186540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6186541u);r4=p;}
ST(u32,4,(36u+r4),r6,6186542u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6186551u,6186546u);r4=p;pc=t;goto out;}
L5e6637:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6186558u,6186553u);r4=p;pc=t;goto out;}
L5e663e:steps+=10;
r1=LD(u32,4,(196u+r4),6186558u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6186565u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),6186569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6186573u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6186574u);r4=p;}
ST(u32,4,(24u+r4),r0,6186575u);
r0=LD(u32,4,(88u+r4),6186579u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6186583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6186584u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6186590u,6186585u);r4=p;pc=t;goto out;}
L5e665e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6186597u,6186592u);r4=p;pc=t;goto out;}
L5e6665:steps+=10;
r1=LD(u32,4,(196u+r4),6186597u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6186604u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6186608u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6186612u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6186613u);r4=p;}
ST(u32,4,(44u+r4),r0,6186614u);
r0=LD(u32,4,(56u+r4),6186618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6186622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6186623u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6186629u,6186624u);r4=p;pc=t;goto out;}
L5e6685:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6186636u,6186631u);r4=p;pc=t;goto out;}
L5e668c:steps+=15;
r3=LD(u32,4,(88u+r4),6186636u);
r1=r2;
r1=LD(u32,4,(60u+r4),6186642u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(68u+r4),6186648u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(56u+r4),r2,6186673u);
ST(u32,4,(24u+r4),r0,6186677u);
if(((sf^of)|zf))goto L5e67e6;
L5e66bf:steps+=1;

L5e66c0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e66fc;
L5e66cb:steps+=14;
r1=LD(u32,4,(36u+r4),6186699u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),6186722u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6186736u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6186740u);
goto L5e67ad;
L5e66fc:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e67ad;
L5e6708:steps+=46;
r1=LD(u32,4,(16u+r4),6186760u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6186775u);
r2=LD(u16,2,(0u+r2),6186779u);
r0=r6;
r6=LD(u32,4,(36u+r4),6186784u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r7,6186823u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6186835u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6186846u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6186900u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(20u+r4),6186912u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6186918u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6186922u);
L5e67ad:steps+=11;
{u32 x=r6,y=(LD(u32,4,(132u+r4),6186925u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(128u+r4),6186932u);
r1=LD(u32,4,(136u+r4),6186939u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),6186946u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6186953u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6186953u);}
{u32 x=LD(u32,4,(16u+r4),6186958u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6186958u);}
{u32 x=LD(u32,4,(36u+r4),6186962u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6186962u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6186968u);
ST(u32,4,(56u+r4),r2,6186972u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6186688u;goto out_flags;}goto L5e66c0;}
L5e67e6:steps+=17;
r0=LD(u32,4,(180u+r4),6186982u);
{u32 x=LD(u32,4,(40u+r4),6186989u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6186989u);}
{u32 x=LD(u32,4,(92u+r4),6186993u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6186993u);}
r2=LD(u32,4,(144u+r4),6186997u);
r0=LD(u32,4,(104u+r4),6187004u);
r1=LD(u32,4,(172u+r4),6187008u);
{u32 x=LD(u32,4,(88u+r4),6187015u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6187015u);}
{u32 x=LD(u32,4,(60u+r4),6187019u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6187019u);}
{u32 x=LD(u32,4,(76u+r4),6187023u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6187023u);}
r2=LD(u32,4,(164u+r4),6187027u);
r0=LD(u32,4,(176u+r4),6187034u);
r1=LD(u32,4,(168u+r4),6187041u);
{u32 x=LD(u32,4,(72u+r4),6187048u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6187048u);}
{u32 x=LD(u32,4,(64u+r4),6187052u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6187052u);}
{u32 x=LD(u32,4,(68u+r4),6187056u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6187056u);}
{u32 x=LD(u32,4,(32u+r4),6187060u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6186459u;goto out_flags;}goto L5e65db;}
L5e683f:steps+=6;
{u32 x=LD(u32,4,r4,6187071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6187072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6187073u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6187076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6187077u);r4+=4;goto out;}
L5e6846:steps+=1;
if(((sf^of)|zf))goto L5e6b1d;
L5e684c:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6187084u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e6b1d;
L5e6857:steps+=24;
r0=LD(u32,4,(132u+r4),6187095u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6187103u);
r0=LD(u32,4,(128u+r4),6187107u);
ST(u32,4,(124u+r4),r2,6187114u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6187119u);
r0=LD(u32,4,(136u+r4),6187123u);
ST(u32,4,(116u+r4),r2,6187130u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6187135u);
r0=LD(u32,4,(152u+r4),6187139u);
ST(u32,4,(84u+r4),r2,6187146u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6187151u);
r2=LD(u32,4,(36u+r4),6187155u);
ST(u32,4,(48u+r4),r0,6187159u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(40u+r4),6187166u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6187182u);
ST(u32,4,(92u+r4),r2,6187186u);
ST(u32,4,(88u+r4),r1,6187190u);
L5e68ba:steps+=16;
r0=LD(u32,4,(88u+r4),6187194u);
r1=LD(u32,4,(120u+r4),6187198u);
{u32 x=LD(u32,4,(32u+r4),6187202u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6187202u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6187212u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6187216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6187223u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6187226u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6187233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6187234u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6187235u);r4=p;}
ST(u32,4,(204u+r4),r6,6187236u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6187248u,6187243u);r4=p;pc=t;goto out;}
L5e68f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6187255u,6187250u);r4=p;pc=t;goto out;}
L5e68f7:steps+=10;
r2=LD(u32,4,(116u+r4),6187255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6187259u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6187262u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6187266u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6187270u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6187271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6187272u);r4=p;}
ST(u32,4,(36u+r4),r7,6187273u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6187282u,6187277u);r4=p;pc=t;goto out;}
L5e6912:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6187289u,6187284u);r4=p;pc=t;goto out;}
L5e6919:steps+=11;
r1=LD(u32,4,(188u+r4),6187289u);
r2=LD(u32,4,(84u+r4),6187296u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6187300u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6187303u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6187307u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6187311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6187312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6187313u);r4=p;}
ST(u32,4,(72u+r4),r6,6187314u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6187323u,6187318u);r4=p;pc=t;goto out;}
L5e693b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6187330u,6187325u);r4=p;pc=t;goto out;}
L5e6942:steps+=10;
r1=LD(u32,4,(188u+r4),6187330u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6187337u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6187341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6187345u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6187346u);r4=p;}
ST(u32,4,(24u+r4),r0,6187347u);
r0=LD(u32,4,(56u+r4),6187351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6187355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6187356u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6187362u,6187357u);r4=p;pc=t;goto out;}
L5e6962:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6187369u,6187364u);r4=p;pc=t;goto out;}
L5e6969:steps+=14;
r3=LD(u32,4,(92u+r4),6187369u);
r2=LD(u32,4,(28u+r4),6187373u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(28u+r4),6187383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6187389u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(60u+r4),6187393u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(96u+r4),r1,6187408u);
ST(u32,4,(36u+r4),r2,6187412u);
if(((sf^of)|zf))goto L5e6ac4;
L5e699e:steps+=1;
r7=r7;
L5e69a0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e69da;
L5e69ab:steps+=14;
r0=LD(u32,4,(16u+r4),6187435u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6187470u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6187474u);
goto L5e6a8b;
L5e69da:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e6a8b;
L5e69e6:steps+=46;
r2=LD(u32,4,(36u+r4),6187494u);
r2=LD(u16,2,(0u+r2),6187498u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6187512u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r7,6187553u);
r7=r2;
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6187565u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6187576u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(20u+r4),6187595u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(36u+r4),6187634u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(56u+r4),6187646u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6187652u);
r1=LD(u32,4,(96u+r4),6187655u);
L5e6a8b:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6187659u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6187666u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6187673u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),6187680u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6187687u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6187687u);}
{u32 x=LD(u32,4,(16u+r4),6187692u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6187692u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6187698u);
ST(u32,4,(56u+r4),r6,6187702u);
ST(u32,4,(96u+r4),r1,6187706u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6187424u;goto out_flags;}goto L5e69a0;}
L5e6ac4:steps+=17;
r0=LD(u32,4,(180u+r4),6187716u);
{u32 x=LD(u32,4,(40u+r4),6187723u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6187723u);}
{u32 x=LD(u32,4,(92u+r4),6187727u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6187727u);}
r0=LD(u32,4,(144u+r4),6187731u);
r1=LD(u32,4,(104u+r4),6187738u);
r2=LD(u32,4,(172u+r4),6187742u);
{u32 x=LD(u32,4,(88u+r4),6187749u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6187749u);}
{u32 x=LD(u32,4,(60u+r4),6187753u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6187753u);}
{u32 x=LD(u32,4,(76u+r4),6187757u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6187757u);}
r0=LD(u32,4,(164u+r4),6187761u);
r1=LD(u32,4,(176u+r4),6187768u);
r2=LD(u32,4,(168u+r4),6187775u);
{u32 x=LD(u32,4,(72u+r4),6187782u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6187782u);}
{u32 x=LD(u32,4,(64u+r4),6187786u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6187786u);}
{u32 x=LD(u32,4,(68u+r4),6187790u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6187790u);}
{u32 x=LD(u32,4,(32u+r4),6187794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6187194u;goto out_flags;}goto L5e68ba;}
L5e6b1d:steps+=6;
{u32 x=LD(u32,4,r4,6187805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6187806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6187807u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6187810u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6187811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e6b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6187824u:goto L5e6b30;
case 6187878u:goto L5e6b66;
case 6187886u:goto L5e6b6e;
case 6187894u:goto L5e6b76;
case 6187914u:goto L5e6b8a;
case 6187922u:goto L5e6b92;
case 6187932u:goto L5e6b9c;
case 6188141u:goto L5e6c6d;
case 6188174u:goto L5e6c8e;
case 6188208u:goto L5e6cb0;
case 6188215u:goto L5e6cb7;
case 6188252u:goto L5e6cdc;
case 6188259u:goto L5e6ce3;
case 6188296u:goto L5e6d08;
case 6188303u:goto L5e6d0f;
case 6188340u:goto L5e6d34;
case 6188347u:goto L5e6d3b;
case 6188381u:goto L5e6d5d;
case 6188388u:goto L5e6d64;
case 6188442u:goto L5e6d9a;
case 6188449u:goto L5e6da1;
case 6188467u:goto L5e6db3;
case 6188505u:goto L5e6dd9;
case 6188512u:goto L5e6de0;
case 6188551u:goto L5e6e07;
case 6188558u:goto L5e6e0e;
case 6188597u:goto L5e6e35;
case 6188604u:goto L5e6e3c;
case 6188643u:goto L5e6e63;
case 6188650u:goto L5e6e6a;
case 6188689u:goto L5e6e91;
case 6188696u:goto L5e6e98;
case 6188725u:goto L5e6eb5;
case 6188758u:goto L5e6ed6;
case 6188765u:goto L5e6edd;
case 6188807u:goto L5e6f07;
case 6188814u:goto L5e6f0e;
case 6188846u:goto L5e6f2e;
case 6188853u:goto L5e6f35;
case 6188895u:goto L5e6f5f;
case 6188902u:goto L5e6f66;
case 6188940u:goto L5e6f8c;
case 6188947u:goto L5e6f93;
case 6188989u:goto L5e6fbd;
case 6188996u:goto L5e6fc4;
case 6189034u:goto L5e6fea;
case 6189041u:goto L5e6ff1;
case 6189083u:goto L5e701b;
case 6189090u:goto L5e7022;
case 6189131u:goto L5e704b;
case 6189164u:goto L5e706c;
case 6189173u:goto L5e7075;
case 6189180u:goto L5e707c;
case 6189201u:goto L5e7091;
case 6189208u:goto L5e7098;
case 6189232u:goto L5e70b0;
case 6189243u:goto L5e70bb;
case 6189338u:goto L5e711a;
case 6189389u:goto L5e714d;
case 6189396u:goto L5e7154;
case 6189429u:goto L5e7175;
case 6189436u:goto L5e717c;
case 6189473u:goto L5e71a1;
case 6189480u:goto L5e71a8;
case 6189512u:goto L5e71c8;
case 6189519u:goto L5e71cf;
case 6189574u:goto L5e7206;
case 6189584u:goto L5e7210;
case 6189595u:goto L5e721b;
case 6189642u:goto L5e724a;
case 6189654u:goto L5e7256;
case 6189827u:goto L5e7303;
case 6189887u:goto L5e733f;
case 6189973u:goto L5e7395;
case 6189978u:goto L5e739a;
case 6189984u:goto L5e73a0;
case 6189995u:goto L5e73ab;
case 6190080u:goto L5e7400;
case 6190131u:goto L5e7433;
case 6190138u:goto L5e743a;
case 6190168u:goto L5e7458;
case 6190175u:goto L5e745f;
case 6190212u:goto L5e7484;
case 6190219u:goto L5e748b;
case 6190251u:goto L5e74ab;
case 6190258u:goto L5e74b2;
case 6190311u:goto L5e74e7;
case 6190320u:goto L5e74f0;
case 6190331u:goto L5e74fb;
case 6190378u:goto L5e752a;
case 6190390u:goto L5e7536;
case 6190561u:goto L5e75e1;
case 6190621u:goto L5e761d;
case 6190709u:goto L5e7675;
case 6190713u:goto L5e7679;
case 6190734u:goto L5e768e;
case 6190766u:goto L5e76ae;
case 6190798u:goto L5e76ce;
case 6190805u:goto L5e76d5;
case 6190829u:goto L5e76ed;
case 6190845u:goto L5e76fd;
case 6190856u:goto L5e7708;
case 6190952u:goto L5e7768;
case 6191003u:goto L5e779b;
case 6191010u:goto L5e77a2;
case 6191037u:goto L5e77bd;
case 6191044u:goto L5e77c4;
case 6191081u:goto L5e77e9;
case 6191088u:goto L5e77f0;
case 6191120u:goto L5e7810;
case 6191127u:goto L5e7817;
case 6191185u:goto L5e7851;
case 6191196u:goto L5e785c;
case 6191243u:goto L5e788b;
case 6191255u:goto L5e7897;
case 6191428u:goto L5e7944;
case 6191488u:goto L5e7980;
case 6191574u:goto L5e79d6;
case 6191581u:goto L5e79dd;
case 6191587u:goto L5e79e3;
case 6191598u:goto L5e79ee;
case 6191694u:goto L5e7a4e;
case 6191745u:goto L5e7a81;
case 6191752u:goto L5e7a88;
case 6191779u:goto L5e7aa3;
case 6191786u:goto L5e7aaa;
case 6191823u:goto L5e7acf;
case 6191830u:goto L5e7ad6;
case 6191862u:goto L5e7af6;
case 6191869u:goto L5e7afd;
case 6191925u:goto L5e7b35;
case 6191936u:goto L5e7b40;
case 6191983u:goto L5e7b6f;
case 6191995u:goto L5e7b7b;
case 6192166u:goto L5e7c26;
case 6192226u:goto L5e7c62;
case 6192312u:goto L5e7cb8;
default:goto out_flags;}
L5e6b30:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6187824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6187836u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6187841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6187842u);r4=p;}
ST(u32,4,(84u+r4),r0,6187843u);
r0=LD(u32,4,(8u+r5),6187847u);
r1=LD(u32,4,(4u+r0),6187850u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6187853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6187859u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(72u+r4),r3,6187865u);
ST(u32,4,(192u+r4),r7,6187869u);
if(((sf^of)|zf))goto L5e6b6e;
L5e6b66:steps+=3;
r6=r3;
ST(u32,4,(72u+r4),r0,6187880u);
r3=r0;
L5e6b6e:steps+=3;
r2=LD(u32,4,(4u+r3),6187886u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),6187889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e6b8a;
L5e6b76:steps+=4;
ST(u32,4,(192u+r4),r3,6187894u);
ST(u32,4,(72u+r4),r7,6187901u);
r3=r7;
r7=LD(u32,4,(192u+r4),6187907u);
L5e6b8a:steps+=3;
r0=LD(u32,4,(4u+r6),6187914u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6187917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e6b9c;
L5e6b92:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(72u+r4),r0,6187926u);
r3=r0;
L5e6b9c:steps+=61;
r0=LD(u32,4,(24u+r5),6187932u);
r1=LD(u32,4,(8u+r6),6187935u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6187938u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6187941u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6187947u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6187950u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6187954u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6187960u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6187963u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6187967u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6187973u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6187976u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6187983u);
r1=LD(u32,4,(8u+r3),6187986u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6187989u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6187992u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6187998u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6188001u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6188005u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6188011u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6188014u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),6188018u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6188024u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6188027u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,6188034u);
r1=LD(u32,4,(8u+r7),6188037u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6188040u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6188043u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6188049u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6188052u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6188056u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6188062u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6188065u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6188072u);
r1=LD(u32,4,(20u+r7),6188075u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6188078u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,6188085u);
r2=LD(u32,4,(4u+r6),6188088u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,6188100u);
r0=LD(u32,4,(4u+r7),6188104u);
ST(u32,4,(20u+r4),r1,6188107u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(24u+r4),6188120u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6188124u);
ST(u32,4,(196u+r4),r1,6188128u);
if(zf)goto L5e7cb8;
L5e6c6d:steps+=11;
r1=LD(u32,4,(4u+r3),6188141u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188148u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6188155u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6188163u);r4=p;}
ST(u32,4,(108u+r4),r1,6188165u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6188174u,6188169u);r4=p;pc=t;goto out;}
L5e6c8e:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6188176u);
ST(u32,4,(32u+r4),r0,6188178u);
r0=LD(u32,4,(0u+r7),6188182u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188184u);r4=p;}
ST(u32,4,(40u+r4),r1,6188185u);
r1=LD(u32,4,(36u+r4),6188189u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6188195u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188200u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188202u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188208u,6188203u);r4=p;pc=t;goto out;}
L5e6cb0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188215u,6188210u);r4=p;pc=t;goto out;}
L5e6cb7:steps+=13;
r1=LD(u32,4,(8u+r6),6188215u);
ST(u32,4,(176u+r4),r0,6188218u);
r0=LD(u32,4,(8u+r7),6188225u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6188230u);
r1=LD(u32,4,(36u+r4),6188234u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188238u);r4=p;}
r1=LD(u32,4,(36u+r4),6188239u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188244u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188246u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188252u,6188247u);r4=p;pc=t;goto out;}
L5e6cdc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188259u,6188254u);r4=p;pc=t;goto out;}
L5e6ce3:steps+=13;
r1=LD(u32,4,(12u+r6),6188259u);
ST(u32,4,(184u+r4),r0,6188262u);
r0=LD(u32,4,(12u+r7),6188269u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,6188274u);
r1=LD(u32,4,(36u+r4),6188278u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188282u);r4=p;}
r1=LD(u32,4,(36u+r4),6188283u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188290u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188296u,6188291u);r4=p;pc=t;goto out;}
L5e6d08:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188303u,6188298u);r4=p;pc=t;goto out;}
L5e6d0f:steps+=13;
r1=LD(u32,4,(16u+r6),6188303u);
ST(u32,4,(180u+r4),r0,6188306u);
r0=LD(u32,4,(16u+r7),6188313u);
r7=LD(u32,4,(32u+r4),6188316u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,6188322u);
r1=LD(u32,4,(36u+r4),6188326u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188330u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188332u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188334u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188340u,6188335u);r4=p;pc=t;goto out;}
L5e6d34:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188347u,6188342u);r4=p;pc=t;goto out;}
L5e6d3b:steps+=12;
r6=LD(u32,4,(20u+r6),6188347u);
r1=LD(u32,4,(36u+r4),6188350u);
ST(u32,4,(172u+r4),r0,6188354u);
r0=LD(u32,4,(20u+r4),6188361u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188367u);r4=p;}
ST(u32,4,(100u+r4),r6,6188368u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188373u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188375u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188381u,6188376u);r4=p;pc=t;goto out;}
L5e6d5d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188388u,6188383u);r4=p;pc=t;goto out;}
L5e6d64:steps+=18;
r7=LD(u32,4,(16u+r4),6188388u);
ST(u32,4,(188u+r4),r0,6188392u);
r0=LD(u32,4,(4u+r3),6188399u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6188407u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6188417u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188418u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188420u);r4=p;}
ST(u32,4,(48u+r4),r1,6188421u);
ST(u32,4,(52u+r4),r6,6188425u);
ST(u32,4,(64u+r4),r0,6188429u);
ST(u32,4,(68u+r4),r2,6188433u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188442u,6188437u);r4=p;pc=t;goto out;}
L5e6d9a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188449u,6188444u);r4=p;pc=t;goto out;}
L5e6da1:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6188449u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),6188453u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,6188457u);
if(zf)goto L5e7cb8;
L5e6db3:steps+=14;
r0=LD(u32,4,(24u+r4),6188467u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),6188479u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188483u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6188486u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6188490u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188492u);r4=p;}
ST(u32,4,(180u+r4),r7,6188493u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188505u,6188500u);r4=p;pc=t;goto out;}
L5e6dd9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188512u,6188507u);r4=p;pc=t;goto out;}
L5e6de0:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6188512u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188516u);r4=p;}
ST(u32,4,(48u+r4),r0,6188517u);
r0=LD(u32,4,(188u+r4),6188521u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6188529u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188531u);r4=p;}
ST(u32,4,(136u+r4),r0,6188532u);
ST(u32,4,(140u+r4),r2,6188539u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188551u,6188546u);r4=p;pc=t;goto out;}
L5e6e07:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188558u,6188553u);r4=p;pc=t;goto out;}
L5e6e0e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6188558u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188562u);r4=p;}
ST(u32,4,(80u+r4),r0,6188563u);
r0=LD(u32,4,(184u+r4),6188567u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6188575u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188577u);r4=p;}
ST(u32,4,(128u+r4),r0,6188578u);
ST(u32,4,(132u+r4),r2,6188585u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188597u,6188592u);r4=p;pc=t;goto out;}
L5e6e35:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188604u,6188599u);r4=p;pc=t;goto out;}
L5e6e3c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6188604u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188608u);r4=p;}
ST(u32,4,(72u+r4),r0,6188609u);
r0=LD(u32,4,(176u+r4),6188613u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6188621u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188623u);r4=p;}
ST(u32,4,(160u+r4),r0,6188624u);
ST(u32,4,(164u+r4),r2,6188631u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188643u,6188638u);r4=p;pc=t;goto out;}
L5e6e63:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188650u,6188645u);r4=p;pc=t;goto out;}
L5e6e6a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6188650u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188654u);r4=p;}
ST(u32,4,(64u+r4),r0,6188655u);
r0=LD(u32,4,(192u+r4),6188659u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6188667u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188669u);r4=p;}
ST(u32,4,(168u+r4),r0,6188670u);
ST(u32,4,(172u+r4),r2,6188677u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188689u,6188684u);r4=p;pc=t;goto out;}
L5e6e91:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188696u,6188691u);r4=p;pc=t;goto out;}
L5e6e98:steps+=10;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6188696u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6188700u);
r0=LD(u32,4,(0u+r3),6188704u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6188706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188712u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6188713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6188718u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6188725u,6188720u);r4=p;pc=t;goto out;}
L5e6eb5:steps+=11;
r1=LD(u32,4,(36u+r4),6188725u);
ST(u32,4,(48u+r4),r0,6188729u);
ST(u32,4,(52u+r4),r2,6188733u);
r2=LD(u32,4,(32u+r4),6188737u);
r0=LD(u32,4,(124u+r4),6188741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188745u);r4=p;}
r1=LD(u32,4,(124u+r4),6188746u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188751u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188752u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188758u,6188753u);r4=p;pc=t;goto out;}
L5e6ed6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188765u,6188760u);r4=p;pc=t;goto out;}
L5e6edd:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),6188767u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6188779u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6188788u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6188794u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188801u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188807u,6188802u);r4=p;pc=t;goto out;}
L5e6f07:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188814u,6188809u);r4=p;pc=t;goto out;}
L5e6f0e:steps+=10;
r1=LD(u32,4,(36u+r4),6188814u);
r2=LD(u32,4,(32u+r4),6188818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188822u);r4=p;}
r1=LD(u32,4,(116u+r4),6188823u);
ST(u32,4,(144u+r4),r0,6188827u);
r0=LD(u32,4,(120u+r4),6188834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188840u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188846u,6188841u);r4=p;pc=t;goto out;}
L5e6f2e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188853u,6188848u);r4=p;pc=t;goto out;}
L5e6f35:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),6188855u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),6188867u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6188876u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6188882u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188888u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188889u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188895u,6188890u);r4=p;pc=t;goto out;}
L5e6f5f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188902u,6188897u);r4=p;pc=t;goto out;}
L5e6f66:steps+=10;
r1=LD(u32,4,(36u+r4),6188902u);
r2=LD(u32,4,(32u+r4),6188906u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188910u);r4=p;}
r1=LD(u32,4,(148u+r4),6188911u);
ST(u32,4,(136u+r4),r0,6188918u);
r0=LD(u32,4,(152u+r4),6188925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188934u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188940u,6188935u);r4=p;pc=t;goto out;}
L5e6f8c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188947u,6188942u);r4=p;pc=t;goto out;}
L5e6f93:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),6188949u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6188961u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6188970u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6188976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6188980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6188981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188982u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6188983u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6188989u,6188984u);r4=p;pc=t;goto out;}
L5e6fbd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6188996u,6188991u);r4=p;pc=t;goto out;}
L5e6fc4:steps+=10;
r1=LD(u32,4,(36u+r4),6188996u);
r2=LD(u32,4,(32u+r4),6189000u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189004u);r4=p;}
r1=LD(u32,4,(156u+r4),6189005u);
ST(u32,4,(140u+r4),r0,6189012u);
r0=LD(u32,4,(160u+r4),6189019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6189026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189028u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6189034u,6189029u);r4=p;pc=t;goto out;}
L5e6fea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6189041u,6189036u);r4=p;pc=t;goto out;}
L5e6ff1:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),6189043u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(96u+r4),6189055u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6189064u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6189070u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6189074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6189076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189077u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6189083u,6189078u);r4=p;pc=t;goto out;}
L5e701b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6189090u,6189085u);r4=p;pc=t;goto out;}
L5e7022:steps+=11;
r1=LD(u32,4,(24u+r4),6189090u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),6189096u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,6189101u);
r0=LD(u32,4,(12u+r5),6189105u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(92u+r4),6189111u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r2,6189117u);
ST(u32,4,(40u+r4),r0,6189121u);
if(zf)goto L5e7679;
L5e704b:steps+=12;
r0=LD(u32,4,(0u+r3),6189131u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6189133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6189137u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),6189144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189148u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189149u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6189150u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6189155u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6189164u,6189159u);r4=p;pc=t;goto out;}
L5e706c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6189164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189165u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189166u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6189167u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6189173u,6189168u);r4=p;pc=t;goto out;}
L5e7075:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6189180u,6189175u);r4=p;pc=t;goto out;}
L5e707c:steps+=8;
r1=LD(u32,4,(164u+r4),6189180u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189187u);r4=p;}
ST(u32,4,(24u+r4),r0,6189188u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189193u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6189194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189195u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6189201u,6189196u);r4=p;pc=t;goto out;}
L5e7091:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6189208u,6189203u);r4=p;pc=t;goto out;}
L5e7098:steps+=7;
r2=LD(u32,4,(72u+r4),6189208u);
r1=r0;
r0=LD(u32,4,(0u+r2),6189214u);
r2=LD(u32,4,(84u+r4),6189216u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),6189220u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e739a;
L5e70b0:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6189232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7675;
L5e70bb:steps+=24;
r0=LD(u32,4,(140u+r4),6189243u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6189251u);
r0=LD(u32,4,(132u+r4),6189255u);
ST(u32,4,(116u+r4),r2,6189262u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6189267u);
r0=LD(u32,4,(136u+r4),6189271u);
ST(u32,4,(124u+r4),r2,6189278u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6189283u);
r0=LD(u32,4,(96u+r4),6189287u);
ST(u32,4,(52u+r4),r2,6189291u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,6189296u);
r0=LD(u32,4,(88u+r4),6189300u);
ST(u32,4,(36u+r4),r2,6189304u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6189311u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6189326u);
ST(u32,4,(108u+r4),r1,6189330u);
ST(u32,4,(104u+r4),r0,6189334u);
L5e711a:steps+=16;
r0=LD(u32,4,(104u+r4),6189338u);
r1=LD(u32,4,(116u+r4),6189342u);
{u32 x=LD(u32,4,(40u+r4),6189346u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6189346u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6189356u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6189360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6189367u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189371u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189374u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6189376u);r4=p;}
ST(u32,4,(180u+r4),r6,6189377u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6189389u,6189384u);r4=p;pc=t;goto out;}
L5e714d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6189396u,6189391u);r4=p;pc=t;goto out;}
L5e7154:steps+=10;
r1=LD(u32,4,(120u+r4),6189396u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189400u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6189403u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6189410u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189416u);r4=p;}
ST(u32,4,(168u+r4),r7,6189417u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6189429u,6189424u);r4=p;pc=t;goto out;}
L5e7175:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6189436u,6189431u);r4=p;pc=t;goto out;}
L5e717c:steps+=11;
r2=LD(u32,4,(164u+r4),6189436u);
r1=LD(u32,4,(48u+r4),6189443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6189447u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6189450u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6189454u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189460u);r4=p;}
ST(u32,4,(160u+r4),r6,6189461u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6189473u,6189468u);r4=p;pc=t;goto out;}
L5e71a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6189480u,6189475u);r4=p;pc=t;goto out;}
L5e71a8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6189480u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6189484u);
r1=LD(u32,4,(32u+r4),6189491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6189495u);r4=p;}
ST(u32,4,(28u+r4),r0,6189496u);
r0=LD(u32,4,(40u+r4),6189500u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189506u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6189512u,6189507u);r4=p;pc=t;goto out;}
L5e71c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6189519u,6189514u);r4=p;pc=t;goto out;}
L5e71cf:steps+=15;
r3=LD(u32,4,(108u+r4),6189519u);
r1=r2;
r1=LD(u32,4,(80u+r4),6189525u);
r2=r0;
r0=LD(u32,4,(56u+r4),6189531u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),6189535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(56u+r4),6189545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(16u+r4),r2,6189560u);
ST(u32,4,(28u+r4),r0,6189564u);
if(((sf^of)|zf))goto L5e733f;
L5e7206:steps+=1;
goto L5e7210;
L5e7210:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e724a;
L5e721b:steps+=14;
r1=LD(u32,4,(24u+r4),6189595u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6189630u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6189634u);
goto L5e7303;
L5e724a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e7303;
L5e7256:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),6189659u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6189671u);
r2=LD(u16,2,(0u+r2),6189675u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(56u+r4),r7,6189715u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),6189727u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6189738u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(152u+r4),6189757u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6189799u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6189811u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),6189820u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6189824u);
L5e7303:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6189827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6189834u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6189841u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),6189848u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6189852u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6189852u);}
{u32 x=LD(u32,4,(24u+r4),6189857u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6189857u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,6189863u);
ST(u32,4,(144u+r4),r6,6189870u);
ST(u32,4,(16u+r4),r2,6189877u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6189584u;goto out_flags;}goto L5e7210;}
L5e733f:steps+=17;
r0=LD(u32,4,(176u+r4),6189887u);
{u32 x=LD(u32,4,(44u+r4),6189894u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6189894u);}
{u32 x=LD(u32,4,(104u+r4),6189898u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6189898u);}
r1=LD(u32,4,(20u+r4),6189902u);
r2=LD(u32,4,(100u+r4),6189906u);
r0=LD(u32,4,(184u+r4),6189910u);
{u32 x=LD(u32,4,(108u+r4),6189917u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6189917u);}
{u32 x=LD(u32,4,(80u+r4),6189921u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6189921u);}
{u32 x=LD(u32,4,(76u+r4),6189925u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6189925u);}
r1=LD(u32,4,(180u+r4),6189929u);
r2=LD(u32,4,(172u+r4),6189936u);
r0=LD(u32,4,(188u+r4),6189943u);
{u32 x=LD(u32,4,(68u+r4),6189950u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6189950u);}
{u32 x=LD(u32,4,(60u+r4),6189954u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6189954u);}
{u32 x=LD(u32,4,(64u+r4),6189958u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6189958u);}
{u32 x=LD(u32,4,(40u+r4),6189962u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6189338u;goto out_flags;}goto L5e711a;}
L5e7395:steps+=1;
goto L5e7675;
L5e739a:steps+=1;
if(((sf^of)|zf))goto L5e7675;
L5e73a0:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6189984u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7675;
L5e73ab:steps+=21;
r0=LD(u32,4,(140u+r4),6189995u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6190003u);
r0=LD(u32,4,(132u+r4),6190007u);
ST(u32,4,(116u+r4),r2,6190014u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6190019u);
r0=LD(u32,4,(136u+r4),6190023u);
ST(u32,4,(124u+r4),r2,6190030u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6190035u);
r0=LD(u32,4,(96u+r4),6190039u);
ST(u32,4,(52u+r4),r2,6190043u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6190048u);
r2=LD(u32,4,(44u+r4),6190052u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6190068u);
ST(u32,4,(108u+r4),r2,6190072u);
ST(u32,4,(104u+r4),r1,6190076u);
L5e7400:steps+=16;
r0=LD(u32,4,(104u+r4),6190080u);
r1=LD(u32,4,(112u+r4),6190084u);
{u32 x=LD(u32,4,(40u+r4),6190088u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6190088u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6190098u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6190102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190109u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6190112u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6190116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190118u);r4=p;}
ST(u32,4,(180u+r4),r6,6190119u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6190131u,6190126u);r4=p;pc=t;goto out;}
L5e7433:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6190138u,6190133u);r4=p;pc=t;goto out;}
L5e743a:steps+=10;
r2=LD(u32,4,(124u+r4),6190138u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190142u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6190145u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6190149u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6190153u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190155u);r4=p;}
ST(u32,4,(160u+r4),r7,6190156u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6190168u,6190163u);r4=p;pc=t;goto out;}
L5e7458:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6190175u,6190170u);r4=p;pc=t;goto out;}
L5e745f:steps+=11;
r1=LD(u32,4,(164u+r4),6190175u);
r2=LD(u32,4,(52u+r4),6190182u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190186u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6190189u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6190193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6190197u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190199u);r4=p;}
ST(u32,4,(168u+r4),r6,6190200u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6190212u,6190207u);r4=p;pc=t;goto out;}
L5e7484:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6190219u,6190214u);r4=p;pc=t;goto out;}
L5e748b:steps+=10;
r1=LD(u32,4,(164u+r4),6190219u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6190226u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6190230u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190234u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6190235u);r4=p;}
ST(u32,4,(32u+r4),r0,6190236u);
r0=LD(u32,4,(40u+r4),6190240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190245u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6190251u,6190246u);r4=p;pc=t;goto out;}
L5e74ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6190258u,6190253u);r4=p;pc=t;goto out;}
L5e74b2:steps+=14;
r3=LD(u32,4,(108u+r4),6190258u);
r2=LD(u32,4,(16u+r4),6190262u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6190272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),6190278u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6190282u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(56u+r4),r1,6190297u);
ST(u32,4,(28u+r4),r2,6190301u);
if(((sf^of)|zf))goto L5e761d;
L5e74e7:steps+=1;
goto L5e74f0;
L5e74f0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e752a;
L5e74fb:steps+=14;
r0=LD(u32,4,(24u+r4),6190331u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6190366u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6190370u);
goto L5e75e1;
L5e752a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e75e1;
L5e7536:steps+=46;
r2=LD(u32,4,(28u+r4),6190390u);
r2=LD(u16,2,(0u+r2),6190394u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6190408u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r7,6190449u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6190461u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6190472u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(144u+r4),6190491u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6190533u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(152u+r4),6190545u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6190554u);
r1=LD(u32,4,(56u+r4),6190557u);
L5e75e1:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6190561u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6190568u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6190575u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6190582u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),6190586u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6190586u);}
{u32 x=LD(u32,4,(24u+r4),6190591u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6190591u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,6190597u);
ST(u32,4,(152u+r4),r6,6190604u);
ST(u32,4,(56u+r4),r1,6190611u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6190320u;goto out_flags;}goto L5e74f0;}
L5e761d:steps+=18;
r0=LD(u32,4,(176u+r4),6190621u);
{u32 x=LD(u32,4,(44u+r4),6190628u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6190628u);}
{u32 x=LD(u32,4,(108u+r4),6190632u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6190632u);}
r0=LD(u32,4,(20u+r4),6190636u);
{u32 x=LD(u32,4,(104u+r4),6190640u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6190640u);}
r0=LD(u32,4,(88u+r4),6190644u);
r1=LD(u32,4,(184u+r4),6190648u);
{u32 x=LD(u32,4,(76u+r4),6190655u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6190655u);}
r2=LD(u32,4,(180u+r4),6190659u);
r1=LD(u32,4,(188u+r4),6190666u);
{u32 x=LD(u32,4,(68u+r4),6190673u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6190673u);}
{u32 x=LD(u32,4,(64u+r4),6190677u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6190677u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6190683u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6190683u);}
r0=LD(u32,4,(172u+r4),6190687u);
{u32 x=LD(u32,4,(60u+r4),6190694u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6190694u);}
{u32 x=LD(u32,4,(40u+r4),6190698u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6190080u;goto out_flags;}goto L5e7400;}
L5e7675:steps+=1;
r3=LD(u32,4,(72u+r4),6190709u);
L5e7679:steps+=4;
r0=LD(u32,4,(196u+r4),6190713u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6190720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6190724u);
if(zf)goto L5e7cb8;
L5e768e:steps+=11;
r7=LD(u32,4,(192u+r4),6190734u);
r6=LD(u32,4,(4u+r3),6190741u);
r0=LD(u32,4,(4u+r7),6190744u);
r3=LD(u32,4,(0u+r3),6190747u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190753u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6190754u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6190759u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6190766u,6190761u);r4=p;pc=t;goto out;}
L5e76ae:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6190770u);
r0=LD(u32,4,(0u+r7),6190777u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190783u);r4=p;}
r0=LD(u32,4,(204u+r4),6190784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190791u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190792u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6190798u,6190793u);r4=p;pc=t;goto out;}
L5e76ce:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6190805u,6190800u);r4=p;pc=t;goto out;}
L5e76d5:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),6190807u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6190816u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6190816u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r1,6190818u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6190829u,6190824u);r4=p;pc=t;goto out;}
L5e76ed:steps+=5;
r1=r0;
r0=LD(u32,4,(84u+r4),6190831u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e79dd;
L5e76fd:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6190845u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7cb8;
L5e7708:steps+=24;
r0=LD(u32,4,(140u+r4),6190856u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6190864u);
r0=LD(u32,4,(132u+r4),6190868u);
ST(u32,4,(116u+r4),r2,6190875u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6190880u);
r0=LD(u32,4,(136u+r4),6190884u);
ST(u32,4,(124u+r4),r2,6190891u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6190896u);
r0=LD(u32,4,(96u+r4),6190900u);
ST(u32,4,(52u+r4),r2,6190904u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r1,6190915u);
r1=LD(u32,4,(44u+r4),6190919u);
ST(u32,4,(36u+r4),r2,6190923u);
r2=LD(u32,4,(88u+r4),6190927u);
ST(u32,4,(32u+r4),r0,6190931u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6190944u);
ST(u32,4,(84u+r4),r1,6190948u);
L5e7768:steps+=16;
r0=LD(u32,4,(84u+r4),6190952u);
{u32 x=LD(u32,4,(40u+r4),6190956u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6190956u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6190966u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6190970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),6190977u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190981u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),6190984u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6190988u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190990u);r4=p;}
ST(u32,4,(180u+r4),r6,6190991u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6191003u,6190998u);r4=p;pc=t;goto out;}
L5e779b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6191010u,6191005u);r4=p;pc=t;goto out;}
L5e77a2:steps+=10;
r1=LD(u32,4,(124u+r4),6191010u);
r2=LD(u32,4,(120u+r4),6191014u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191018u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191019u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(84u+r4),6191022u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6191026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6191027u);r4=p;}
ST(u32,4,(32u+r4),r7,6191028u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6191037u,6191032u);r4=p;pc=t;goto out;}
L5e77bd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6191044u,6191039u);r4=p;pc=t;goto out;}
L5e77c4:steps+=11;
r1=LD(u32,4,(52u+r4),6191044u);
r2=LD(u32,4,(48u+r4),6191048u);
r6=r0;
r0=LD(u32,4,(164u+r4),6191054u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),6191061u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191066u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6191067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6191068u);r4=p;}
ST(u32,4,(160u+r4),r6,6191069u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6191081u,6191076u);r4=p;pc=t;goto out;}
L5e77e9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6191088u,6191083u);r4=p;pc=t;goto out;}
L5e77f0:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6191088u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6191092u);
r2=LD(u32,4,(32u+r4),6191096u);
ST(u32,4,(24u+r4),r0,6191100u);
r0=LD(u32,4,(164u+r4),6191104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191111u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191112u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6191113u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6191114u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6191120u,6191115u);r4=p;pc=t;goto out;}
L5e7810:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6191127u,6191122u);r4=p;pc=t;goto out;}
L5e7817:steps+=15;
r3=LD(u32,4,(92u+r4),6191127u);
r1=r2;
r1=LD(u32,4,(80u+r4),6191133u);
r2=r0;
r0=LD(u32,4,(20u+r4),6191139u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),6191143u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6191153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(152u+r4),r2,6191168u);
ST(u32,4,(28u+r4),r0,6191175u);
if(((sf^of)|zf))goto L5e7980;
L5e7851:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e788b;
L5e785c:steps+=14;
r1=LD(u32,4,(24u+r4),6191196u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6191231u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6191235u);
goto L5e7944;
L5e788b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e7944;
L5e7897:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),6191260u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6191272u);
r2=LD(u16,2,(0u+r2),6191276u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6191316u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6191328u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6191339u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),6191358u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6191397u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6191409u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6191418u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6191425u);
L5e7944:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6191428u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6191435u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6191442u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),6191449u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6191453u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6191453u);}
{u32 x=LD(u32,4,(24u+r4),6191458u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6191458u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6191464u);
ST(u32,4,(144u+r4),r6,6191468u);
ST(u32,4,(152u+r4),r2,6191475u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6191185u;goto out_flags;}goto L5e7851;}
L5e7980:steps+=17;
r0=LD(u32,4,(176u+r4),6191488u);
{u32 x=LD(u32,4,(44u+r4),6191495u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6191495u);}
{u32 x=LD(u32,4,(84u+r4),6191499u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6191499u);}
r1=LD(u32,4,(56u+r4),6191503u);
r2=LD(u32,4,(100u+r4),6191507u);
r0=LD(u32,4,(184u+r4),6191511u);
{u32 x=LD(u32,4,(92u+r4),6191518u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6191518u);}
{u32 x=LD(u32,4,(80u+r4),6191522u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6191522u);}
{u32 x=LD(u32,4,(76u+r4),6191526u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6191526u);}
r1=LD(u32,4,(180u+r4),6191530u);
r2=LD(u32,4,(172u+r4),6191537u);
r0=LD(u32,4,(188u+r4),6191544u);
{u32 x=LD(u32,4,(68u+r4),6191551u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6191551u);}
{u32 x=LD(u32,4,(60u+r4),6191555u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6191555u);}
{u32 x=LD(u32,4,(64u+r4),6191559u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6191559u);}
{u32 x=LD(u32,4,(40u+r4),6191563u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6190952u;goto out_flags;}goto L5e7768;}
L5e79d6:steps+=6;
{u32 x=LD(u32,4,r4,6191574u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6191575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6191576u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6191579u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6191580u);r4+=4;goto out;}
L5e79dd:steps+=1;
if(((sf^of)|zf))goto L5e7cb8;
L5e79e3:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6191587u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7cb8;
L5e79ee:steps+=24;
r0=LD(u32,4,(140u+r4),6191598u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6191606u);
r0=LD(u32,4,(132u+r4),6191610u);
ST(u32,4,(116u+r4),r2,6191617u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6191622u);
r0=LD(u32,4,(136u+r4),6191626u);
ST(u32,4,(124u+r4),r2,6191633u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6191638u);
r0=LD(u32,4,(96u+r4),6191642u);
ST(u32,4,(52u+r4),r2,6191646u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6191651u);
r2=LD(u32,4,(88u+r4),6191655u);
ST(u32,4,(32u+r4),r0,6191659u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(44u+r4),6191666u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6191682u);
ST(u32,4,(84u+r4),r2,6191686u);
ST(u32,4,(92u+r4),r1,6191690u);
L5e7a4e:steps+=16;
r0=LD(u32,4,(92u+r4),6191694u);
r1=LD(u32,4,(112u+r4),6191698u);
{u32 x=LD(u32,4,(40u+r4),6191702u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6191702u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6191712u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6191716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191723u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6191726u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6191732u);r4=p;}
ST(u32,4,(180u+r4),r6,6191733u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6191745u,6191740u);r4=p;pc=t;goto out;}
L5e7a81:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6191752u,6191747u);r4=p;pc=t;goto out;}
L5e7a88:steps+=10;
r2=LD(u32,4,(124u+r4),6191752u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191756u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6191759u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6191763u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191767u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6191768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191769u);r4=p;}
ST(u32,4,(32u+r4),r7,6191770u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6191779u,6191774u);r4=p;pc=t;goto out;}
L5e7aa3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6191786u,6191781u);r4=p;pc=t;goto out;}
L5e7aaa:steps+=11;
r1=LD(u32,4,(164u+r4),6191786u);
r2=LD(u32,4,(52u+r4),6191793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6191797u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6191800u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6191804u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191808u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6191809u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191810u);r4=p;}
ST(u32,4,(160u+r4),r6,6191811u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6191823u,6191818u);r4=p;pc=t;goto out;}
L5e7acf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6191830u,6191825u);r4=p;pc=t;goto out;}
L5e7ad6:steps+=10;
r1=LD(u32,4,(164u+r4),6191830u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6191837u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6191841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6191845u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191846u);r4=p;}
ST(u32,4,(32u+r4),r0,6191847u);
r0=LD(u32,4,(40u+r4),6191851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6191855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191856u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6191862u,6191857u);r4=p;pc=t;goto out;}
L5e7af6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6191869u,6191864u);r4=p;pc=t;goto out;}
L5e7afd:steps+=14;
r3=LD(u32,4,(84u+r4),6191869u);
r2=LD(u32,4,(20u+r4),6191873u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6191883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),6191889u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6191893u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(152u+r4),r1,6191908u);
ST(u32,4,(88u+r4),r2,6191915u);
if(((sf^of)|zf))goto L5e7c62;
L5e7b35:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e7b6f;
L5e7b40:steps+=14;
r0=LD(u32,4,(24u+r4),6191936u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),6191971u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6191975u);
goto L5e7c26;
L5e7b6f:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e7c26;
L5e7b7b:steps+=46;
r2=LD(u32,4,(88u+r4),6191995u);
r2=LD(u16,2,(0u+r2),6191999u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6192013u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6192054u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6192066u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6192077u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),6192096u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(88u+r4),6192135u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6192147u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6192156u);
r1=LD(u32,4,(152u+r4),6192159u);
L5e7c26:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6192166u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6192173u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6192180u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6192187u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(88u+r4),6192191u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6192191u);}
{u32 x=LD(u32,4,(24u+r4),6192196u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6192196u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6192202u);
ST(u32,4,(144u+r4),r6,6192206u);
ST(u32,4,(152u+r4),r1,6192213u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6191925u;goto out_flags;}goto L5e7b35;}
L5e7c62:steps+=17;
r0=LD(u32,4,(176u+r4),6192226u);
{u32 x=LD(u32,4,(44u+r4),6192233u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6192233u);}
{u32 x=LD(u32,4,(84u+r4),6192237u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6192237u);}
r0=LD(u32,4,(56u+r4),6192241u);
r1=LD(u32,4,(100u+r4),6192245u);
r2=LD(u32,4,(184u+r4),6192249u);
{u32 x=LD(u32,4,(92u+r4),6192256u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6192256u);}
{u32 x=LD(u32,4,(80u+r4),6192260u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6192260u);}
{u32 x=LD(u32,4,(76u+r4),6192264u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6192264u);}
r0=LD(u32,4,(180u+r4),6192268u);
r1=LD(u32,4,(172u+r4),6192275u);
r2=LD(u32,4,(188u+r4),6192282u);
{u32 x=LD(u32,4,(68u+r4),6192289u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6192289u);}
{u32 x=LD(u32,4,(60u+r4),6192293u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6192293u);}
{u32 x=LD(u32,4,(64u+r4),6192297u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6192297u);}
{u32 x=LD(u32,4,(40u+r4),6192301u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6191694u;goto out_flags;}goto L5e7a4e;}
L5e7cb8:steps+=6;
{u32 x=LD(u32,4,r4,6192312u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6192313u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6192314u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6192317u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6192318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e7cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6192320u:goto L5e7cc0;
case 6192374u:goto L5e7cf6;
case 6192382u:goto L5e7cfe;
case 6192390u:goto L5e7d06;
case 6192410u:goto L5e7d1a;
case 6192418u:goto L5e7d22;
case 6192428u:goto L5e7d2c;
case 6192637u:goto L5e7dfd;
case 6192670u:goto L5e7e1e;
case 6192704u:goto L5e7e40;
case 6192711u:goto L5e7e47;
case 6192748u:goto L5e7e6c;
case 6192755u:goto L5e7e73;
case 6192792u:goto L5e7e98;
case 6192799u:goto L5e7e9f;
case 6192836u:goto L5e7ec4;
case 6192843u:goto L5e7ecb;
case 6192877u:goto L5e7eed;
case 6192884u:goto L5e7ef4;
case 6192938u:goto L5e7f2a;
case 6192945u:goto L5e7f31;
case 6192963u:goto L5e7f43;
case 6193001u:goto L5e7f69;
case 6193008u:goto L5e7f70;
case 6193047u:goto L5e7f97;
case 6193054u:goto L5e7f9e;
case 6193093u:goto L5e7fc5;
case 6193100u:goto L5e7fcc;
case 6193139u:goto L5e7ff3;
case 6193146u:goto L5e7ffa;
case 6193185u:goto L5e8021;
case 6193192u:goto L5e8028;
case 6193221u:goto L5e8045;
case 6193254u:goto L5e8066;
case 6193261u:goto L5e806d;
case 6193303u:goto L5e8097;
case 6193310u:goto L5e809e;
case 6193342u:goto L5e80be;
case 6193349u:goto L5e80c5;
case 6193391u:goto L5e80ef;
case 6193398u:goto L5e80f6;
case 6193436u:goto L5e811c;
case 6193443u:goto L5e8123;
case 6193485u:goto L5e814d;
case 6193492u:goto L5e8154;
case 6193530u:goto L5e817a;
case 6193537u:goto L5e8181;
case 6193579u:goto L5e81ab;
case 6193586u:goto L5e81b2;
case 6193627u:goto L5e81db;
case 6193660u:goto L5e81fc;
case 6193669u:goto L5e8205;
case 6193676u:goto L5e820c;
case 6193697u:goto L5e8221;
case 6193704u:goto L5e8228;
case 6193728u:goto L5e8240;
case 6193739u:goto L5e824b;
case 6193834u:goto L5e82aa;
case 6193885u:goto L5e82dd;
case 6193892u:goto L5e82e4;
case 6193925u:goto L5e8305;
case 6193932u:goto L5e830c;
case 6193969u:goto L5e8331;
case 6193976u:goto L5e8338;
case 6194008u:goto L5e8358;
case 6194015u:goto L5e835f;
case 6194070u:goto L5e8396;
case 6194080u:goto L5e83a0;
case 6194091u:goto L5e83ab;
case 6194138u:goto L5e83da;
case 6194150u:goto L5e83e6;
case 6194323u:goto L5e8493;
case 6194383u:goto L5e84cf;
case 6194469u:goto L5e8525;
case 6194474u:goto L5e852a;
case 6194480u:goto L5e8530;
case 6194491u:goto L5e853b;
case 6194576u:goto L5e8590;
case 6194627u:goto L5e85c3;
case 6194634u:goto L5e85ca;
case 6194664u:goto L5e85e8;
case 6194671u:goto L5e85ef;
case 6194708u:goto L5e8614;
case 6194715u:goto L5e861b;
case 6194747u:goto L5e863b;
case 6194754u:goto L5e8642;
case 6194807u:goto L5e8677;
case 6194816u:goto L5e8680;
case 6194827u:goto L5e868b;
case 6194874u:goto L5e86ba;
case 6194886u:goto L5e86c6;
case 6195057u:goto L5e8771;
case 6195117u:goto L5e87ad;
case 6195205u:goto L5e8805;
case 6195209u:goto L5e8809;
case 6195230u:goto L5e881e;
case 6195262u:goto L5e883e;
case 6195294u:goto L5e885e;
case 6195301u:goto L5e8865;
case 6195325u:goto L5e887d;
case 6195341u:goto L5e888d;
case 6195352u:goto L5e8898;
case 6195448u:goto L5e88f8;
case 6195499u:goto L5e892b;
case 6195506u:goto L5e8932;
case 6195533u:goto L5e894d;
case 6195540u:goto L5e8954;
case 6195577u:goto L5e8979;
case 6195584u:goto L5e8980;
case 6195616u:goto L5e89a0;
case 6195623u:goto L5e89a7;
case 6195681u:goto L5e89e1;
case 6195692u:goto L5e89ec;
case 6195739u:goto L5e8a1b;
case 6195751u:goto L5e8a27;
case 6195924u:goto L5e8ad4;
case 6195984u:goto L5e8b10;
case 6196070u:goto L5e8b66;
case 6196077u:goto L5e8b6d;
case 6196083u:goto L5e8b73;
case 6196094u:goto L5e8b7e;
case 6196190u:goto L5e8bde;
case 6196241u:goto L5e8c11;
case 6196248u:goto L5e8c18;
case 6196275u:goto L5e8c33;
case 6196282u:goto L5e8c3a;
case 6196319u:goto L5e8c5f;
case 6196326u:goto L5e8c66;
case 6196358u:goto L5e8c86;
case 6196365u:goto L5e8c8d;
case 6196421u:goto L5e8cc5;
case 6196432u:goto L5e8cd0;
case 6196479u:goto L5e8cff;
case 6196491u:goto L5e8d0b;
case 6196662u:goto L5e8db6;
case 6196722u:goto L5e8df2;
case 6196808u:goto L5e8e48;
default:goto out_flags;}
L5e7cc0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6192320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6192332u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6192337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192338u);r4=p;}
ST(u32,4,(84u+r4),r0,6192339u);
r0=LD(u32,4,(8u+r5),6192343u);
r1=LD(u32,4,(4u+r0),6192346u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6192349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192355u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(72u+r4),r3,6192361u);
ST(u32,4,(192u+r4),r7,6192365u);
if(((sf^of)|zf))goto L5e7cfe;
L5e7cf6:steps+=3;
r6=r3;
ST(u32,4,(72u+r4),r0,6192376u);
r3=r0;
L5e7cfe:steps+=3;
r2=LD(u32,4,(4u+r3),6192382u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),6192385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7d1a;
L5e7d06:steps+=4;
ST(u32,4,(192u+r4),r3,6192390u);
ST(u32,4,(72u+r4),r7,6192397u);
r3=r7;
r7=LD(u32,4,(192u+r4),6192403u);
L5e7d1a:steps+=3;
r0=LD(u32,4,(4u+r6),6192410u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6192413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7d2c;
L5e7d22:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(72u+r4),r0,6192422u);
r3=r0;
L5e7d2c:steps+=61;
r0=LD(u32,4,(24u+r5),6192428u);
r1=LD(u32,4,(8u+r6),6192431u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6192434u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6192437u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6192443u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6192446u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6192450u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6192456u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6192459u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6192463u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6192469u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6192472u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6192479u);
r1=LD(u32,4,(8u+r3),6192482u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6192485u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6192488u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6192494u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6192497u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6192501u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6192507u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6192510u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),6192514u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6192520u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6192523u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,6192530u);
r1=LD(u32,4,(8u+r7),6192533u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6192536u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6192539u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6192545u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6192548u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6192552u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6192558u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6192561u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6192568u);
r1=LD(u32,4,(20u+r7),6192571u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6192574u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,6192581u);
r2=LD(u32,4,(4u+r6),6192584u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,6192596u);
r0=LD(u32,4,(4u+r7),6192600u);
ST(u32,4,(20u+r4),r1,6192603u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(24u+r4),6192616u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6192620u);
ST(u32,4,(196u+r4),r1,6192624u);
if(zf)goto L5e8e48;
L5e7dfd:steps+=11;
r1=LD(u32,4,(4u+r3),6192637u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192644u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6192651u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6192659u);r4=p;}
ST(u32,4,(108u+r4),r1,6192661u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6192670u,6192665u);r4=p;pc=t;goto out;}
L5e7e1e:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6192672u);
ST(u32,4,(32u+r4),r0,6192674u);
r0=LD(u32,4,(0u+r7),6192678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192680u);r4=p;}
ST(u32,4,(40u+r4),r1,6192681u);
r1=LD(u32,4,(36u+r4),6192685u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6192691u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192696u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192698u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6192704u,6192699u);r4=p;pc=t;goto out;}
L5e7e40:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6192711u,6192706u);r4=p;pc=t;goto out;}
L5e7e47:steps+=13;
r1=LD(u32,4,(8u+r6),6192711u);
ST(u32,4,(176u+r4),r0,6192714u);
r0=LD(u32,4,(8u+r7),6192721u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6192726u);
r1=LD(u32,4,(36u+r4),6192730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192734u);r4=p;}
r1=LD(u32,4,(36u+r4),6192735u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192740u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192742u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6192748u,6192743u);r4=p;pc=t;goto out;}
L5e7e6c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6192755u,6192750u);r4=p;pc=t;goto out;}
L5e7e73:steps+=13;
r1=LD(u32,4,(12u+r6),6192755u);
ST(u32,4,(184u+r4),r0,6192758u);
r0=LD(u32,4,(12u+r7),6192765u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,6192770u);
r1=LD(u32,4,(36u+r4),6192774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192778u);r4=p;}
r1=LD(u32,4,(36u+r4),6192779u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192784u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192785u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192786u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6192792u,6192787u);r4=p;pc=t;goto out;}
L5e7e98:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6192799u,6192794u);r4=p;pc=t;goto out;}
L5e7e9f:steps+=13;
r1=LD(u32,4,(16u+r6),6192799u);
ST(u32,4,(180u+r4),r0,6192802u);
r0=LD(u32,4,(16u+r7),6192809u);
r7=LD(u32,4,(32u+r4),6192812u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,6192818u);
r1=LD(u32,4,(36u+r4),6192822u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192826u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192828u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192830u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6192836u,6192831u);r4=p;pc=t;goto out;}
L5e7ec4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6192843u,6192838u);r4=p;pc=t;goto out;}
L5e7ecb:steps+=12;
r6=LD(u32,4,(20u+r6),6192843u);
r1=LD(u32,4,(36u+r4),6192846u);
ST(u32,4,(172u+r4),r0,6192850u);
r0=LD(u32,4,(20u+r4),6192857u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192863u);r4=p;}
ST(u32,4,(100u+r4),r6,6192864u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192869u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192871u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6192877u,6192872u);r4=p;pc=t;goto out;}
L5e7eed:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6192884u,6192879u);r4=p;pc=t;goto out;}
L5e7ef4:steps+=18;
r7=LD(u32,4,(16u+r4),6192884u);
ST(u32,4,(188u+r4),r0,6192888u);
r0=LD(u32,4,(4u+r3),6192895u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6192903u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192914u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192916u);r4=p;}
ST(u32,4,(48u+r4),r1,6192917u);
ST(u32,4,(52u+r4),r6,6192921u);
ST(u32,4,(64u+r4),r0,6192925u);
ST(u32,4,(68u+r4),r2,6192929u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6192938u,6192933u);r4=p;pc=t;goto out;}
L5e7f2a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6192945u,6192940u);r4=p;pc=t;goto out;}
L5e7f31:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6192945u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),6192949u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,6192953u);
if(zf)goto L5e8e48;
L5e7f43:steps+=14;
r0=LD(u32,4,(24u+r4),6192963u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),6192975u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192979u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6192982u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192986u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192988u);r4=p;}
ST(u32,4,(180u+r4),r7,6192989u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193001u,6192996u);r4=p;pc=t;goto out;}
L5e7f69:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193008u,6193003u);r4=p;pc=t;goto out;}
L5e7f70:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6193008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193012u);r4=p;}
ST(u32,4,(48u+r4),r0,6193013u);
r0=LD(u32,4,(188u+r4),6193017u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193025u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193027u);r4=p;}
ST(u32,4,(136u+r4),r0,6193028u);
ST(u32,4,(140u+r4),r2,6193035u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193047u,6193042u);r4=p;pc=t;goto out;}
L5e7f97:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193054u,6193049u);r4=p;pc=t;goto out;}
L5e7f9e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6193054u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193058u);r4=p;}
ST(u32,4,(80u+r4),r0,6193059u);
r0=LD(u32,4,(184u+r4),6193063u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193071u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193073u);r4=p;}
ST(u32,4,(128u+r4),r0,6193074u);
ST(u32,4,(132u+r4),r2,6193081u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193093u,6193088u);r4=p;pc=t;goto out;}
L5e7fc5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193100u,6193095u);r4=p;pc=t;goto out;}
L5e7fcc:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6193100u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193104u);r4=p;}
ST(u32,4,(72u+r4),r0,6193105u);
r0=LD(u32,4,(176u+r4),6193109u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193117u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193119u);r4=p;}
ST(u32,4,(160u+r4),r0,6193120u);
ST(u32,4,(164u+r4),r2,6193127u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193139u,6193134u);r4=p;pc=t;goto out;}
L5e7ff3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193146u,6193141u);r4=p;pc=t;goto out;}
L5e7ffa:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6193146u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193150u);r4=p;}
ST(u32,4,(64u+r4),r0,6193151u);
r0=LD(u32,4,(192u+r4),6193155u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193163u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193165u);r4=p;}
ST(u32,4,(168u+r4),r0,6193166u);
ST(u32,4,(172u+r4),r2,6193173u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193185u,6193180u);r4=p;pc=t;goto out;}
L5e8021:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193192u,6193187u);r4=p;pc=t;goto out;}
L5e8028:steps+=10;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6193192u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6193196u);
r0=LD(u32,4,(0u+r3),6193200u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6193202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193208u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6193209u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6193214u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6193221u,6193216u);r4=p;pc=t;goto out;}
L5e8045:steps+=11;
r1=LD(u32,4,(36u+r4),6193221u);
ST(u32,4,(48u+r4),r0,6193225u);
ST(u32,4,(52u+r4),r2,6193229u);
r2=LD(u32,4,(32u+r4),6193233u);
r0=LD(u32,4,(124u+r4),6193237u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193241u);r4=p;}
r1=LD(u32,4,(124u+r4),6193242u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193247u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193248u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193254u,6193249u);r4=p;pc=t;goto out;}
L5e8066:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193261u,6193256u);r4=p;pc=t;goto out;}
L5e806d:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),6193263u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6193275u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6193284u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6193290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193295u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193296u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193297u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193303u,6193298u);r4=p;pc=t;goto out;}
L5e8097:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193310u,6193305u);r4=p;pc=t;goto out;}
L5e809e:steps+=10;
r1=LD(u32,4,(36u+r4),6193310u);
r2=LD(u32,4,(32u+r4),6193314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193318u);r4=p;}
r1=LD(u32,4,(116u+r4),6193319u);
ST(u32,4,(144u+r4),r0,6193323u);
r0=LD(u32,4,(120u+r4),6193330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193334u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193336u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193342u,6193337u);r4=p;pc=t;goto out;}
L5e80be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193349u,6193344u);r4=p;pc=t;goto out;}
L5e80c5:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),6193351u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),6193363u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6193372u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6193378u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193383u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193384u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193385u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193391u,6193386u);r4=p;pc=t;goto out;}
L5e80ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193398u,6193393u);r4=p;pc=t;goto out;}
L5e80f6:steps+=10;
r1=LD(u32,4,(36u+r4),6193398u);
r2=LD(u32,4,(32u+r4),6193402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193406u);r4=p;}
r1=LD(u32,4,(148u+r4),6193407u);
ST(u32,4,(136u+r4),r0,6193414u);
r0=LD(u32,4,(152u+r4),6193421u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193429u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193430u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193436u,6193431u);r4=p;pc=t;goto out;}
L5e811c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193443u,6193438u);r4=p;pc=t;goto out;}
L5e8123:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),6193445u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6193457u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6193466u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6193472u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193476u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193478u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193479u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193485u,6193480u);r4=p;pc=t;goto out;}
L5e814d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193492u,6193487u);r4=p;pc=t;goto out;}
L5e8154:steps+=10;
r1=LD(u32,4,(36u+r4),6193492u);
r2=LD(u32,4,(32u+r4),6193496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193500u);r4=p;}
r1=LD(u32,4,(156u+r4),6193501u);
ST(u32,4,(140u+r4),r0,6193508u);
r0=LD(u32,4,(160u+r4),6193515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193522u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193523u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193524u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193530u,6193525u);r4=p;pc=t;goto out;}
L5e817a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193537u,6193532u);r4=p;pc=t;goto out;}
L5e8181:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),6193539u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(96u+r4),6193551u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6193560u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6193566u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193570u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193572u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193573u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193579u,6193574u);r4=p;pc=t;goto out;}
L5e81ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193586u,6193581u);r4=p;pc=t;goto out;}
L5e81b2:steps+=11;
r1=LD(u32,4,(24u+r4),6193586u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),6193592u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,6193597u);
r0=LD(u32,4,(12u+r5),6193601u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(92u+r4),6193607u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r2,6193613u);
ST(u32,4,(40u+r4),r0,6193617u);
if(zf)goto L5e8809;
L5e81db:steps+=12;
r0=LD(u32,4,(0u+r3),6193627u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6193629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6193633u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),6193640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193645u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6193646u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6193651u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6193660u,6193655u);r4=p;pc=t;goto out;}
L5e81fc:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193660u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193661u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193663u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193669u,6193664u);r4=p;pc=t;goto out;}
L5e8205:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193676u,6193671u);r4=p;pc=t;goto out;}
L5e820c:steps+=8;
r1=LD(u32,4,(164u+r4),6193676u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193683u);r4=p;}
ST(u32,4,(24u+r4),r0,6193684u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193689u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193691u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193697u,6193692u);r4=p;pc=t;goto out;}
L5e8221:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193704u,6193699u);r4=p;pc=t;goto out;}
L5e8228:steps+=7;
r2=LD(u32,4,(72u+r4),6193704u);
r1=r0;
r0=LD(u32,4,(0u+r2),6193710u);
r2=LD(u32,4,(84u+r4),6193712u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),6193716u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e852a;
L5e8240:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6193728u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e8805;
L5e824b:steps+=24;
r0=LD(u32,4,(140u+r4),6193739u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6193747u);
r0=LD(u32,4,(132u+r4),6193751u);
ST(u32,4,(116u+r4),r2,6193758u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6193763u);
r0=LD(u32,4,(136u+r4),6193767u);
ST(u32,4,(124u+r4),r2,6193774u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6193779u);
r0=LD(u32,4,(96u+r4),6193783u);
ST(u32,4,(52u+r4),r2,6193787u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,6193792u);
r0=LD(u32,4,(88u+r4),6193796u);
ST(u32,4,(36u+r4),r2,6193800u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6193807u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6193822u);
ST(u32,4,(108u+r4),r1,6193826u);
ST(u32,4,(104u+r4),r0,6193830u);
L5e82aa:steps+=16;
r0=LD(u32,4,(104u+r4),6193834u);
r1=LD(u32,4,(116u+r4),6193838u);
{u32 x=LD(u32,4,(40u+r4),6193842u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6193842u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6193852u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6193856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6193863u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193867u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193870u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193871u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193872u);r4=p;}
ST(u32,4,(180u+r4),r6,6193873u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193885u,6193880u);r4=p;pc=t;goto out;}
L5e82dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193892u,6193887u);r4=p;pc=t;goto out;}
L5e82e4:steps+=10;
r1=LD(u32,4,(120u+r4),6193892u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193896u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6193899u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6193906u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193910u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193912u);r4=p;}
ST(u32,4,(168u+r4),r7,6193913u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193925u,6193920u);r4=p;pc=t;goto out;}
L5e8305:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193932u,6193927u);r4=p;pc=t;goto out;}
L5e830c:steps+=11;
r2=LD(u32,4,(164u+r4),6193932u);
r1=LD(u32,4,(48u+r4),6193939u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193943u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6193946u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6193950u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193956u);r4=p;}
ST(u32,4,(160u+r4),r6,6193957u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6193969u,6193964u);r4=p;pc=t;goto out;}
L5e8331:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6193976u,6193971u);r4=p;pc=t;goto out;}
L5e8338:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6193976u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6193980u);
r1=LD(u32,4,(32u+r4),6193987u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193991u);r4=p;}
ST(u32,4,(28u+r4),r0,6193992u);
r0=LD(u32,4,(40u+r4),6193996u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6194000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6194001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6194002u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6194008u,6194003u);r4=p;pc=t;goto out;}
L5e8358:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6194015u,6194010u);r4=p;pc=t;goto out;}
L5e835f:steps+=15;
r3=LD(u32,4,(108u+r4),6194015u);
r1=r2;
r1=LD(u32,4,(80u+r4),6194021u);
r2=r0;
r0=LD(u32,4,(56u+r4),6194027u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),6194031u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(56u+r4),6194041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(16u+r4),r2,6194056u);
ST(u32,4,(28u+r4),r0,6194060u);
if(((sf^of)|zf))goto L5e84cf;
L5e8396:steps+=1;
goto L5e83a0;
L5e83a0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e83da;
L5e83ab:steps+=14;
r1=LD(u32,4,(24u+r4),6194091u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6194126u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6194130u);
goto L5e8493;
L5e83da:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8493;
L5e83e6:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),6194155u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6194167u);
r2=LD(u16,2,(0u+r2),6194171u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(56u+r4),r7,6194211u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),6194223u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6194234u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(152u+r4),6194253u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6194295u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6194307u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),6194316u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6194320u);
L5e8493:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6194323u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6194330u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6194337u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),6194344u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6194348u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6194348u);}
{u32 x=LD(u32,4,(24u+r4),6194353u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6194353u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,6194359u);
ST(u32,4,(144u+r4),r6,6194366u);
ST(u32,4,(16u+r4),r2,6194373u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6194080u;goto out_flags;}goto L5e83a0;}
L5e84cf:steps+=17;
r0=LD(u32,4,(176u+r4),6194383u);
{u32 x=LD(u32,4,(44u+r4),6194390u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6194390u);}
{u32 x=LD(u32,4,(104u+r4),6194394u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6194394u);}
r1=LD(u32,4,(20u+r4),6194398u);
r2=LD(u32,4,(100u+r4),6194402u);
r0=LD(u32,4,(184u+r4),6194406u);
{u32 x=LD(u32,4,(108u+r4),6194413u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6194413u);}
{u32 x=LD(u32,4,(80u+r4),6194417u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6194417u);}
{u32 x=LD(u32,4,(76u+r4),6194421u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6194421u);}
r1=LD(u32,4,(180u+r4),6194425u);
r2=LD(u32,4,(172u+r4),6194432u);
r0=LD(u32,4,(188u+r4),6194439u);
{u32 x=LD(u32,4,(68u+r4),6194446u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6194446u);}
{u32 x=LD(u32,4,(60u+r4),6194450u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6194450u);}
{u32 x=LD(u32,4,(64u+r4),6194454u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6194454u);}
{u32 x=LD(u32,4,(40u+r4),6194458u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6193834u;goto out_flags;}goto L5e82aa;}
L5e8525:steps+=1;
goto L5e8805;
L5e852a:steps+=1;
if(((sf^of)|zf))goto L5e8805;
L5e8530:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6194480u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e8805;
L5e853b:steps+=21;
r0=LD(u32,4,(140u+r4),6194491u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6194499u);
r0=LD(u32,4,(132u+r4),6194503u);
ST(u32,4,(116u+r4),r2,6194510u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6194515u);
r0=LD(u32,4,(136u+r4),6194519u);
ST(u32,4,(124u+r4),r2,6194526u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6194531u);
r0=LD(u32,4,(96u+r4),6194535u);
ST(u32,4,(52u+r4),r2,6194539u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6194544u);
r2=LD(u32,4,(44u+r4),6194548u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6194564u);
ST(u32,4,(108u+r4),r2,6194568u);
ST(u32,4,(104u+r4),r1,6194572u);
L5e8590:steps+=16;
r0=LD(u32,4,(104u+r4),6194576u);
r1=LD(u32,4,(112u+r4),6194580u);
{u32 x=LD(u32,4,(40u+r4),6194584u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6194584u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6194594u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6194598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6194605u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6194608u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6194612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6194613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6194614u);r4=p;}
ST(u32,4,(180u+r4),r6,6194615u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6194627u,6194622u);r4=p;pc=t;goto out;}
L5e85c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6194634u,6194629u);r4=p;pc=t;goto out;}
L5e85ca:steps+=10;
r2=LD(u32,4,(124u+r4),6194634u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6194638u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6194641u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6194645u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6194649u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6194650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6194651u);r4=p;}
ST(u32,4,(160u+r4),r7,6194652u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6194664u,6194659u);r4=p;pc=t;goto out;}
L5e85e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6194671u,6194666u);r4=p;pc=t;goto out;}
L5e85ef:steps+=11;
r1=LD(u32,4,(164u+r4),6194671u);
r2=LD(u32,4,(52u+r4),6194678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6194682u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6194685u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6194689u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6194693u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6194694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6194695u);r4=p;}
ST(u32,4,(168u+r4),r6,6194696u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6194708u,6194703u);r4=p;pc=t;goto out;}
L5e8614:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6194715u,6194710u);r4=p;pc=t;goto out;}
L5e861b:steps+=10;
r1=LD(u32,4,(164u+r4),6194715u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6194722u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6194726u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6194730u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6194731u);r4=p;}
ST(u32,4,(32u+r4),r0,6194732u);
r0=LD(u32,4,(40u+r4),6194736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6194740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6194741u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6194747u,6194742u);r4=p;pc=t;goto out;}
L5e863b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6194754u,6194749u);r4=p;pc=t;goto out;}
L5e8642:steps+=14;
r3=LD(u32,4,(108u+r4),6194754u);
r2=LD(u32,4,(16u+r4),6194758u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6194768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),6194774u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6194778u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(56u+r4),r1,6194793u);
ST(u32,4,(28u+r4),r2,6194797u);
if(((sf^of)|zf))goto L5e87ad;
L5e8677:steps+=1;
goto L5e8680;
L5e8680:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e86ba;
L5e868b:steps+=14;
r0=LD(u32,4,(24u+r4),6194827u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6194862u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6194866u);
goto L5e8771;
L5e86ba:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8771;
L5e86c6:steps+=46;
r2=LD(u32,4,(28u+r4),6194886u);
r2=LD(u16,2,(0u+r2),6194890u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6194904u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r7,6194945u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6194957u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6194968u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(144u+r4),6194987u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6195029u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(152u+r4),6195041u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6195050u);
r1=LD(u32,4,(56u+r4),6195053u);
L5e8771:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6195057u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6195064u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6195071u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6195078u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),6195082u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6195082u);}
{u32 x=LD(u32,4,(24u+r4),6195087u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6195087u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,6195093u);
ST(u32,4,(152u+r4),r6,6195100u);
ST(u32,4,(56u+r4),r1,6195107u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6194816u;goto out_flags;}goto L5e8680;}
L5e87ad:steps+=18;
r0=LD(u32,4,(176u+r4),6195117u);
{u32 x=LD(u32,4,(44u+r4),6195124u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6195124u);}
{u32 x=LD(u32,4,(108u+r4),6195128u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6195128u);}
r0=LD(u32,4,(20u+r4),6195132u);
{u32 x=LD(u32,4,(104u+r4),6195136u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6195136u);}
r0=LD(u32,4,(88u+r4),6195140u);
r1=LD(u32,4,(184u+r4),6195144u);
{u32 x=LD(u32,4,(76u+r4),6195151u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6195151u);}
r2=LD(u32,4,(180u+r4),6195155u);
r1=LD(u32,4,(188u+r4),6195162u);
{u32 x=LD(u32,4,(68u+r4),6195169u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6195169u);}
{u32 x=LD(u32,4,(64u+r4),6195173u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6195173u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6195179u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6195179u);}
r0=LD(u32,4,(172u+r4),6195183u);
{u32 x=LD(u32,4,(60u+r4),6195190u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6195190u);}
{u32 x=LD(u32,4,(40u+r4),6195194u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6194576u;goto out_flags;}goto L5e8590;}
L5e8805:steps+=1;
r3=LD(u32,4,(72u+r4),6195205u);
L5e8809:steps+=4;
r0=LD(u32,4,(196u+r4),6195209u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6195216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6195220u);
if(zf)goto L5e8e48;
L5e881e:steps+=11;
r7=LD(u32,4,(192u+r4),6195230u);
r6=LD(u32,4,(4u+r3),6195237u);
r0=LD(u32,4,(4u+r7),6195240u);
r3=LD(u32,4,(0u+r3),6195243u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6195248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6195249u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6195250u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6195255u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6195262u,6195257u);r4=p;pc=t;goto out;}
L5e883e:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6195266u);
r0=LD(u32,4,(0u+r7),6195273u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6195278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6195279u);r4=p;}
r0=LD(u32,4,(204u+r4),6195280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6195287u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6195288u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6195294u,6195289u);r4=p;pc=t;goto out;}
L5e885e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6195301u,6195296u);r4=p;pc=t;goto out;}
L5e8865:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),6195303u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6195312u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6195312u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r1,6195314u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6195325u,6195320u);r4=p;pc=t;goto out;}
L5e887d:steps+=5;
r1=r0;
r0=LD(u32,4,(84u+r4),6195327u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e8b6d;
L5e888d:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6195341u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e8e48;
L5e8898:steps+=24;
r0=LD(u32,4,(140u+r4),6195352u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6195360u);
r0=LD(u32,4,(132u+r4),6195364u);
ST(u32,4,(116u+r4),r2,6195371u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6195376u);
r0=LD(u32,4,(136u+r4),6195380u);
ST(u32,4,(124u+r4),r2,6195387u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6195392u);
r0=LD(u32,4,(96u+r4),6195396u);
ST(u32,4,(52u+r4),r2,6195400u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r1,6195411u);
r1=LD(u32,4,(44u+r4),6195415u);
ST(u32,4,(36u+r4),r2,6195419u);
r2=LD(u32,4,(88u+r4),6195423u);
ST(u32,4,(32u+r4),r0,6195427u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6195440u);
ST(u32,4,(84u+r4),r1,6195444u);
L5e88f8:steps+=16;
r0=LD(u32,4,(84u+r4),6195448u);
{u32 x=LD(u32,4,(40u+r4),6195452u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6195452u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6195462u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6195466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),6195473u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6195477u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),6195480u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6195484u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6195485u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6195486u);r4=p;}
ST(u32,4,(180u+r4),r6,6195487u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6195499u,6195494u);r4=p;pc=t;goto out;}
L5e892b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6195506u,6195501u);r4=p;pc=t;goto out;}
L5e8932:steps+=10;
r1=LD(u32,4,(124u+r4),6195506u);
r2=LD(u32,4,(120u+r4),6195510u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6195514u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6195515u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(84u+r4),6195518u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6195522u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6195523u);r4=p;}
ST(u32,4,(32u+r4),r7,6195524u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6195533u,6195528u);r4=p;pc=t;goto out;}
L5e894d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6195540u,6195535u);r4=p;pc=t;goto out;}
L5e8954:steps+=11;
r1=LD(u32,4,(52u+r4),6195540u);
r2=LD(u32,4,(48u+r4),6195544u);
r6=r0;
r0=LD(u32,4,(164u+r4),6195550u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),6195557u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6195561u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6195562u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6195563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6195564u);r4=p;}
ST(u32,4,(160u+r4),r6,6195565u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6195577u,6195572u);r4=p;pc=t;goto out;}
L5e8979:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6195584u,6195579u);r4=p;pc=t;goto out;}
L5e8980:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6195584u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6195588u);
r2=LD(u32,4,(32u+r4),6195592u);
ST(u32,4,(24u+r4),r0,6195596u);
r0=LD(u32,4,(164u+r4),6195600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6195607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6195608u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6195609u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6195610u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6195616u,6195611u);r4=p;pc=t;goto out;}
L5e89a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6195623u,6195618u);r4=p;pc=t;goto out;}
L5e89a7:steps+=15;
r3=LD(u32,4,(92u+r4),6195623u);
r1=r2;
r1=LD(u32,4,(80u+r4),6195629u);
r2=r0;
r0=LD(u32,4,(20u+r4),6195635u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),6195639u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6195649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(152u+r4),r2,6195664u);
ST(u32,4,(28u+r4),r0,6195671u);
if(((sf^of)|zf))goto L5e8b10;
L5e89e1:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8a1b;
L5e89ec:steps+=14;
r1=LD(u32,4,(24u+r4),6195692u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6195727u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6195731u);
goto L5e8ad4;
L5e8a1b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8ad4;
L5e8a27:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),6195756u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6195768u);
r2=LD(u16,2,(0u+r2),6195772u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6195812u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6195824u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6195835u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),6195854u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6195893u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6195905u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6195914u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6195921u);
L5e8ad4:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6195924u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6195931u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6195938u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),6195945u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6195949u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6195949u);}
{u32 x=LD(u32,4,(24u+r4),6195954u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6195954u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6195960u);
ST(u32,4,(144u+r4),r6,6195964u);
ST(u32,4,(152u+r4),r2,6195971u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6195681u;goto out_flags;}goto L5e89e1;}
L5e8b10:steps+=17;
r0=LD(u32,4,(176u+r4),6195984u);
{u32 x=LD(u32,4,(44u+r4),6195991u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6195991u);}
{u32 x=LD(u32,4,(84u+r4),6195995u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6195995u);}
r1=LD(u32,4,(56u+r4),6195999u);
r2=LD(u32,4,(100u+r4),6196003u);
r0=LD(u32,4,(184u+r4),6196007u);
{u32 x=LD(u32,4,(92u+r4),6196014u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6196014u);}
{u32 x=LD(u32,4,(80u+r4),6196018u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6196018u);}
{u32 x=LD(u32,4,(76u+r4),6196022u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6196022u);}
r1=LD(u32,4,(180u+r4),6196026u);
r2=LD(u32,4,(172u+r4),6196033u);
r0=LD(u32,4,(188u+r4),6196040u);
{u32 x=LD(u32,4,(68u+r4),6196047u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6196047u);}
{u32 x=LD(u32,4,(60u+r4),6196051u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6196051u);}
{u32 x=LD(u32,4,(64u+r4),6196055u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6196055u);}
{u32 x=LD(u32,4,(40u+r4),6196059u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6195448u;goto out_flags;}goto L5e88f8;}
L5e8b66:steps+=6;
{u32 x=LD(u32,4,r4,6196070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6196071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6196072u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6196075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6196076u);r4+=4;goto out;}
L5e8b6d:steps+=1;
if(((sf^of)|zf))goto L5e8e48;
L5e8b73:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6196083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e8e48;
L5e8b7e:steps+=24;
r0=LD(u32,4,(140u+r4),6196094u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6196102u);
r0=LD(u32,4,(132u+r4),6196106u);
ST(u32,4,(116u+r4),r2,6196113u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6196118u);
r0=LD(u32,4,(136u+r4),6196122u);
ST(u32,4,(124u+r4),r2,6196129u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6196134u);
r0=LD(u32,4,(96u+r4),6196138u);
ST(u32,4,(52u+r4),r2,6196142u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6196147u);
r2=LD(u32,4,(88u+r4),6196151u);
ST(u32,4,(32u+r4),r0,6196155u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(44u+r4),6196162u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6196178u);
ST(u32,4,(84u+r4),r2,6196182u);
ST(u32,4,(92u+r4),r1,6196186u);
L5e8bde:steps+=16;
r0=LD(u32,4,(92u+r4),6196190u);
r1=LD(u32,4,(112u+r4),6196194u);
{u32 x=LD(u32,4,(40u+r4),6196198u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6196198u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6196208u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6196212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6196219u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6196222u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6196226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6196227u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6196228u);r4=p;}
ST(u32,4,(180u+r4),r6,6196229u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6196241u,6196236u);r4=p;pc=t;goto out;}
L5e8c11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6196248u,6196243u);r4=p;pc=t;goto out;}
L5e8c18:steps+=10;
r2=LD(u32,4,(124u+r4),6196248u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6196252u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6196255u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6196259u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6196263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6196264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6196265u);r4=p;}
ST(u32,4,(32u+r4),r7,6196266u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6196275u,6196270u);r4=p;pc=t;goto out;}
L5e8c33:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6196282u,6196277u);r4=p;pc=t;goto out;}
L5e8c3a:steps+=11;
r1=LD(u32,4,(164u+r4),6196282u);
r2=LD(u32,4,(52u+r4),6196289u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6196293u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6196296u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6196300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6196304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6196305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6196306u);r4=p;}
ST(u32,4,(160u+r4),r6,6196307u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6196319u,6196314u);r4=p;pc=t;goto out;}
L5e8c5f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6196326u,6196321u);r4=p;pc=t;goto out;}
L5e8c66:steps+=10;
r1=LD(u32,4,(164u+r4),6196326u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6196333u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6196337u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6196341u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6196342u);r4=p;}
ST(u32,4,(32u+r4),r0,6196343u);
r0=LD(u32,4,(40u+r4),6196347u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6196351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6196352u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6196358u,6196353u);r4=p;pc=t;goto out;}
L5e8c86:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6196365u,6196360u);r4=p;pc=t;goto out;}
L5e8c8d:steps+=14;
r3=LD(u32,4,(84u+r4),6196365u);
r2=LD(u32,4,(20u+r4),6196369u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6196379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),6196385u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6196389u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(152u+r4),r1,6196404u);
ST(u32,4,(88u+r4),r2,6196411u);
if(((sf^of)|zf))goto L5e8df2;
L5e8cc5:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8cff;
L5e8cd0:steps+=14;
r0=LD(u32,4,(24u+r4),6196432u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),6196467u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6196471u);
goto L5e8db6;
L5e8cff:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8db6;
L5e8d0b:steps+=46;
r2=LD(u32,4,(88u+r4),6196491u);
r2=LD(u16,2,(0u+r2),6196495u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6196509u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6196550u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6196562u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6196573u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),6196592u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(88u+r4),6196631u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6196643u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6196652u);
r1=LD(u32,4,(152u+r4),6196655u);
L5e8db6:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6196662u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6196669u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6196676u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6196683u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(88u+r4),6196687u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6196687u);}
{u32 x=LD(u32,4,(24u+r4),6196692u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6196692u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6196698u);
ST(u32,4,(144u+r4),r6,6196702u);
ST(u32,4,(152u+r4),r1,6196709u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6196421u;goto out_flags;}goto L5e8cc5;}
L5e8df2:steps+=17;
r0=LD(u32,4,(176u+r4),6196722u);
{u32 x=LD(u32,4,(44u+r4),6196729u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6196729u);}
{u32 x=LD(u32,4,(84u+r4),6196733u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6196733u);}
r0=LD(u32,4,(56u+r4),6196737u);
r1=LD(u32,4,(100u+r4),6196741u);
r2=LD(u32,4,(184u+r4),6196745u);
{u32 x=LD(u32,4,(92u+r4),6196752u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6196752u);}
{u32 x=LD(u32,4,(80u+r4),6196756u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6196756u);}
{u32 x=LD(u32,4,(76u+r4),6196760u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6196760u);}
r0=LD(u32,4,(180u+r4),6196764u);
r1=LD(u32,4,(172u+r4),6196771u);
r2=LD(u32,4,(188u+r4),6196778u);
{u32 x=LD(u32,4,(68u+r4),6196785u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6196785u);}
{u32 x=LD(u32,4,(60u+r4),6196789u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6196789u);}
{u32 x=LD(u32,4,(64u+r4),6196793u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6196793u);}
{u32 x=LD(u32,4,(40u+r4),6196797u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6196190u;goto out_flags;}goto L5e8bde;}
L5e8e48:steps+=6;
{u32 x=LD(u32,4,r4,6196808u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6196809u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6196810u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6196813u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6196814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
