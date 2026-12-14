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
u32 a1_f5dfd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159696u:goto L5dfd50;
case 6159731u:goto L5dfd73;
case 6159735u:goto L5dfd77;
case 6159743u:goto L5dfd7f;
case 6159753u:goto L5dfd89;
case 6159761u:goto L5dfd91;
case 6159767u:goto L5dfd97;
case 6159795u:goto L5dfdb3;
case 6159825u:goto L5dfdd1;
case 6159855u:goto L5dfdef;
case 6159862u:goto L5dfdf6;
case 6159894u:goto L5dfe16;
case 6159901u:goto L5dfe1d;
case 6159905u:goto L5dfe21;
default:goto out_flags;}
L5dfd50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6159696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6159705u);
r2=LD(u32,4,(4u+r0),6159708u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6159711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6159714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6159716u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6159725u);
if(((sf^of)|zf))goto L5dfd77;
L5dfd73:steps+=2;
r1=r6;
r6=r0;
L5dfd77:steps+=3;
r0=LD(u32,4,(4u+r6),6159735u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6159738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfd89;
L5dfd7f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6159747u);
r7=r0;
L5dfd89:steps+=3;
r2=LD(u32,4,(4u+r1),6159753u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6159756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfd97;
L5dfd91:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5dfd97:steps+=8;
r0=LD(u32,4,(4u+r7),6159767u);
r2=LD(u32,4,(4u+r1),6159770u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dfe21;
L5dfdb3:steps+=11;
r2=LD(u32,4,(4u+r1),6159795u);
r3=LD(u32,4,(0u+r1),6159798u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6159802u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6159807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6159808u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6159809u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6159814u);r4=p;}
ST(u32,4,(44u+r4),r3,6159816u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6159825u,6159820u);r4=p;pc=t;goto out;}
L5dfdd1:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6159829u);
ST(u32,4,(12u+r4),r0,6159833u);
r0=LD(u32,4,(0u+r2),6159837u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6159842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6159843u);r4=p;}
r0=LD(u32,4,(20u+r4),6159844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6159848u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6159849u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6159855u,6159850u);r4=p;pc=t;goto out;}
L5dfdef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6159862u,6159857u);r4=p;pc=t;goto out;}
L5dfdf6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6159864u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6159867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6159874u);
r0=r1;
r1=LD(u32,4,(20u+r4),6159880u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6159884u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6159886u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6159887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6159888u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6159894u,6159889u);r4=p;pc=t;goto out;}
L5dfe16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6159901u,6159896u);r4=p;pc=t;goto out;}
L5dfe1d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6159901u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dfe21:steps+=6;
{u32 x=LD(u32,4,r4,6159905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6159906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6159907u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6159910u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6159911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5dfe30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159920u:goto L5dfe30;
case 6159955u:goto L5dfe53;
case 6159959u:goto L5dfe57;
case 6159967u:goto L5dfe5f;
case 6159977u:goto L5dfe69;
case 6159985u:goto L5dfe71;
case 6159991u:goto L5dfe77;
case 6160019u:goto L5dfe93;
case 6160049u:goto L5dfeb1;
case 6160079u:goto L5dfecf;
case 6160086u:goto L5dfed6;
case 6160118u:goto L5dfef6;
case 6160125u:goto L5dfefd;
case 6160129u:goto L5dff01;
default:goto out_flags;}
L5dfe30:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6159920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6159929u);
r2=LD(u32,4,(4u+r0),6159932u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6159935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6159938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6159940u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6159949u);
if(((sf^of)|zf))goto L5dfe57;
L5dfe53:steps+=2;
r1=r6;
r6=r0;
L5dfe57:steps+=3;
r0=LD(u32,4,(4u+r6),6159959u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6159962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfe69;
L5dfe5f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6159971u);
r7=r0;
L5dfe69:steps+=3;
r2=LD(u32,4,(4u+r1),6159977u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6159980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfe77;
L5dfe71:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5dfe77:steps+=8;
r0=LD(u32,4,(4u+r7),6159991u);
r2=LD(u32,4,(4u+r1),6159994u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dff01;
L5dfe93:steps+=11;
r2=LD(u32,4,(4u+r1),6160019u);
r3=LD(u32,4,(0u+r1),6160022u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6160026u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160032u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6160033u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6160038u);r4=p;}
ST(u32,4,(44u+r4),r3,6160040u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6160049u,6160044u);r4=p;pc=t;goto out;}
L5dfeb1:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6160053u);
ST(u32,4,(12u+r4),r0,6160057u);
r0=LD(u32,4,(0u+r2),6160061u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160067u);r4=p;}
r0=LD(u32,4,(20u+r4),6160068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160072u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6160073u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160079u,6160074u);r4=p;pc=t;goto out;}
L5dfecf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160086u,6160081u);r4=p;pc=t;goto out;}
L5dfed6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6160088u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6160091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6160098u);
r0=r1;
r1=LD(u32,4,(20u+r4),6160104u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6160108u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160110u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160112u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160118u,6160113u);r4=p;pc=t;goto out;}
L5dfef6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160125u,6160120u);r4=p;pc=t;goto out;}
L5dfefd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6160125u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dff01:steps+=6;
{u32 x=LD(u32,4,r4,6160129u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6160130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6160131u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6160134u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6160135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5dff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6160144u:goto L5dff10;
case 6160179u:goto L5dff33;
case 6160183u:goto L5dff37;
case 6160191u:goto L5dff3f;
case 6160201u:goto L5dff49;
case 6160209u:goto L5dff51;
case 6160215u:goto L5dff57;
case 6160243u:goto L5dff73;
case 6160273u:goto L5dff91;
case 6160303u:goto L5dffaf;
case 6160310u:goto L5dffb6;
case 6160342u:goto L5dffd6;
case 6160349u:goto L5dffdd;
case 6160353u:goto L5dffe1;
default:goto out_flags;}
L5dff10:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6160144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6160153u);
r2=LD(u32,4,(4u+r0),6160156u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6160159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160164u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6160173u);
if(((sf^of)|zf))goto L5dff37;
L5dff33:steps+=2;
r1=r6;
r6=r0;
L5dff37:steps+=3;
r0=LD(u32,4,(4u+r6),6160183u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6160186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dff49;
L5dff3f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6160195u);
r7=r0;
L5dff49:steps+=3;
r2=LD(u32,4,(4u+r1),6160201u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6160204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dff57;
L5dff51:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5dff57:steps+=8;
r0=LD(u32,4,(4u+r7),6160215u);
r2=LD(u32,4,(4u+r1),6160218u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dffe1;
L5dff73:steps+=11;
r2=LD(u32,4,(4u+r1),6160243u);
r3=LD(u32,4,(0u+r1),6160246u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6160250u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160255u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160256u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6160257u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6160262u);r4=p;}
ST(u32,4,(44u+r4),r3,6160264u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6160273u,6160268u);r4=p;pc=t;goto out;}
L5dff91:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6160277u);
ST(u32,4,(12u+r4),r0,6160281u);
r0=LD(u32,4,(0u+r2),6160285u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160291u);r4=p;}
r0=LD(u32,4,(20u+r4),6160292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160296u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6160297u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160303u,6160298u);r4=p;pc=t;goto out;}
L5dffaf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160310u,6160305u);r4=p;pc=t;goto out;}
L5dffb6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6160312u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6160315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6160322u);
r0=r1;
r1=LD(u32,4,(20u+r4),6160328u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6160332u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160334u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160336u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160342u,6160337u);r4=p;pc=t;goto out;}
L5dffd6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160349u,6160344u);r4=p;pc=t;goto out;}
L5dffdd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6160349u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dffe1:steps+=6;
{u32 x=LD(u32,4,r4,6160353u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6160354u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6160355u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6160358u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6160359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5dfff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6160368u:goto L5dfff0;
case 6160403u:goto L5e0013;
case 6160407u:goto L5e0017;
case 6160415u:goto L5e001f;
case 6160425u:goto L5e0029;
case 6160433u:goto L5e0031;
case 6160439u:goto L5e0037;
case 6160467u:goto L5e0053;
case 6160497u:goto L5e0071;
case 6160527u:goto L5e008f;
case 6160534u:goto L5e0096;
case 6160566u:goto L5e00b6;
case 6160573u:goto L5e00bd;
case 6160577u:goto L5e00c1;
default:goto out_flags;}
L5dfff0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6160368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6160377u);
r2=LD(u32,4,(4u+r0),6160380u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6160383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160388u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6160397u);
if(((sf^of)|zf))goto L5e0017;
L5e0013:steps+=2;
r1=r6;
r6=r0;
L5e0017:steps+=3;
r0=LD(u32,4,(4u+r6),6160407u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6160410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e0029;
L5e001f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6160419u);
r7=r0;
L5e0029:steps+=3;
r2=LD(u32,4,(4u+r1),6160425u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6160428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e0037;
L5e0031:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5e0037:steps+=8;
r0=LD(u32,4,(4u+r7),6160439u);
r2=LD(u32,4,(4u+r1),6160442u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e00c1;
L5e0053:steps+=11;
r2=LD(u32,4,(4u+r1),6160467u);
r3=LD(u32,4,(0u+r1),6160470u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6160474u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160479u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160480u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6160481u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6160486u);r4=p;}
ST(u32,4,(44u+r4),r3,6160488u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6160497u,6160492u);r4=p;pc=t;goto out;}
L5e0071:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6160501u);
ST(u32,4,(12u+r4),r0,6160505u);
r0=LD(u32,4,(0u+r2),6160509u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160515u);r4=p;}
r0=LD(u32,4,(20u+r4),6160516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160520u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6160521u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160527u,6160522u);r4=p;pc=t;goto out;}
L5e008f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160534u,6160529u);r4=p;pc=t;goto out;}
L5e0096:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6160536u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6160539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6160546u);
r0=r1;
r1=LD(u32,4,(20u+r4),6160552u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6160556u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160558u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160560u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160566u,6160561u);r4=p;pc=t;goto out;}
L5e00b6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160573u,6160568u);r4=p;pc=t;goto out;}
L5e00bd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6160573u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e00c1:steps+=6;
{u32 x=LD(u32,4,r4,6160577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6160578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6160579u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6160582u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6160583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e00d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6160592u:goto L5e00d0;
case 6160646u:goto L5e0106;
case 6160654u:goto L5e010e;
case 6160662u:goto L5e0116;
case 6160682u:goto L5e012a;
case 6160690u:goto L5e0132;
case 6160700u:goto L5e013c;
case 6160743u:goto L5e0167;
case 6160779u:goto L5e018b;
case 6160810u:goto L5e01aa;
case 6160817u:goto L5e01b1;
case 6160847u:goto L5e01cf;
case 6160854u:goto L5e01d6;
case 6160884u:goto L5e01f4;
case 6160891u:goto L5e01fb;
case 6160921u:goto L5e0219;
case 6160928u:goto L5e0220;
case 6160958u:goto L5e023e;
case 6160965u:goto L5e0245;
case 6161020u:goto L5e027c;
case 6161027u:goto L5e0283;
case 6161047u:goto L5e0297;
case 6161086u:goto L5e02be;
case 6161093u:goto L5e02c5;
case 6161139u:goto L5e02f3;
case 6161146u:goto L5e02fa;
case 6161192u:goto L5e0328;
case 6161199u:goto L5e032f;
case 6161245u:goto L5e035d;
case 6161252u:goto L5e0364;
case 6161298u:goto L5e0392;
case 6161305u:goto L5e0399;
case 6161340u:goto L5e03bc;
case 6161371u:goto L5e03db;
case 6161378u:goto L5e03e2;
case 6161420u:goto L5e040c;
case 6161427u:goto L5e0413;
case 6161459u:goto L5e0433;
case 6161466u:goto L5e043a;
case 6161508u:goto L5e0464;
case 6161515u:goto L5e046b;
case 6161553u:goto L5e0491;
case 6161560u:goto L5e0498;
case 6161602u:goto L5e04c2;
case 6161609u:goto L5e04c9;
case 6161647u:goto L5e04ef;
case 6161654u:goto L5e04f6;
case 6161696u:goto L5e0520;
case 6161703u:goto L5e0527;
case 6161747u:goto L5e0553;
case 6161782u:goto L5e0576;
case 6161791u:goto L5e057f;
case 6161798u:goto L5e0586;
case 6161819u:goto L5e059b;
case 6161826u:goto L5e05a2;
case 6161850u:goto L5e05ba;
case 6161861u:goto L5e05c5;
case 6161959u:goto L5e0627;
case 6162013u:goto L5e065d;
case 6162020u:goto L5e0664;
case 6162047u:goto L5e067f;
case 6162054u:goto L5e0686;
case 6162088u:goto L5e06a8;
case 6162095u:goto L5e06af;
case 6162127u:goto L5e06cf;
case 6162134u:goto L5e06d6;
case 6162195u:goto L5e0713;
case 6162206u:goto L5e071e;
case 6162253u:goto L5e074d;
case 6162265u:goto L5e0759;
case 6162441u:goto L5e0809;
case 6162498u:goto L5e0842;
case 6162584u:goto L5e0898;
case 6162589u:goto L5e089d;
case 6162595u:goto L5e08a3;
case 6162606u:goto L5e08ae;
case 6162694u:goto L5e0906;
case 6162748u:goto L5e093c;
case 6162755u:goto L5e0943;
case 6162782u:goto L5e095e;
case 6162789u:goto L5e0965;
case 6162823u:goto L5e0987;
case 6162830u:goto L5e098e;
case 6162862u:goto L5e09ae;
case 6162869u:goto L5e09b5;
case 6162925u:goto L5e09ed;
case 6162928u:goto L5e09f0;
case 6162939u:goto L5e09fb;
case 6162986u:goto L5e0a2a;
case 6162998u:goto L5e0a36;
case 6163166u:goto L5e0ade;
case 6163226u:goto L5e0b1a;
case 6163314u:goto L5e0b72;
case 6163335u:goto L5e0b87;
case 6163371u:goto L5e0bab;
case 6163403u:goto L5e0bcb;
case 6163410u:goto L5e0bd2;
case 6163437u:goto L5e0bed;
case 6163453u:goto L5e0bfd;
case 6163464u:goto L5e0c08;
case 6163563u:goto L5e0c6b;
case 6163614u:goto L5e0c9e;
case 6163621u:goto L5e0ca5;
case 6163655u:goto L5e0cc7;
case 6163662u:goto L5e0cce;
case 6163694u:goto L5e0cee;
case 6163701u:goto L5e0cf5;
case 6163733u:goto L5e0d15;
case 6163740u:goto L5e0d1c;
case 6163791u:goto L5e0d4f;
case 6163792u:goto L5e0d50;
case 6163803u:goto L5e0d5b;
case 6163852u:goto L5e0d8c;
case 6163864u:goto L5e0d98;
case 6163878u:goto L5e0da6;
case 6163881u:goto L5e0da9;
case 6164029u:goto L5e0e3d;
case 6164086u:goto L5e0e76;
case 6164175u:goto L5e0ecf;
case 6164182u:goto L5e0ed6;
case 6164188u:goto L5e0edc;
case 6164199u:goto L5e0ee7;
case 6164298u:goto L5e0f4a;
case 6164352u:goto L5e0f80;
case 6164359u:goto L5e0f87;
case 6164386u:goto L5e0fa2;
case 6164393u:goto L5e0fa9;
case 6164427u:goto L5e0fcb;
case 6164434u:goto L5e0fd2;
case 6164466u:goto L5e0ff2;
case 6164473u:goto L5e0ff9;
case 6164526u:goto L5e102e;
case 6164528u:goto L5e1030;
case 6164539u:goto L5e103b;
case 6164586u:goto L5e106a;
case 6164598u:goto L5e1076;
case 6164763u:goto L5e111b;
case 6164820u:goto L5e1154;
case 6164909u:goto L5e11ad;
default:goto out_flags;}
L5e00d0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6160592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6160604u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160610u);r4=p;}
ST(u32,4,(32u+r4),r0,6160611u);
r0=LD(u32,4,(8u+r5),6160615u);
r2=LD(u32,4,(4u+r0),6160618u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6160621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160627u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(44u+r4),r1,6160633u);
ST(u32,4,(140u+r4),r7,6160637u);
if(((sf^of)|zf))goto L5e010e;
L5e0106:steps+=3;
r6=r1;
ST(u32,4,(44u+r4),r0,6160648u);
r1=r0;
L5e010e:steps+=3;
r0=LD(u32,4,(4u+r1),6160654u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6160657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e012a;
L5e0116:steps+=4;
ST(u32,4,(140u+r4),r1,6160662u);
ST(u32,4,(44u+r4),r7,6160669u);
r1=r7;
r7=LD(u32,4,(140u+r4),6160675u);
L5e012a:steps+=3;
r2=LD(u32,4,(4u+r6),6160682u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6160685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e013c;
L5e0132:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(44u+r4),r0,6160694u);
r1=r0;
L5e013c:steps+=10;
r0=LD(u32,4,(4u+r6),6160700u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6160709u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,6160726u);
ST(u32,4,(192u+r4),r7,6160730u);
if(zf)goto L5e11ad;
L5e0167:steps+=12;
r1=LD(u32,4,(4u+r1),6160743u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,6160755u);
r1=LD(u32,4,(4u+r6),6160759u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160766u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6160767u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6160772u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6160779u,6160774u);r4=p;pc=t;goto out;}
L5e018b:steps+=13;
r1=LD(u32,4,(0u+r6),6160779u);
r7=r0;
r0=LD(u32,4,(140u+r4),6160783u);
r0=LD(u32,4,(0u+r0),6160790u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160794u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160798u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160800u);r4=p;}
ST(u32,4,(120u+r4),r1,6160801u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160810u,6160805u);r4=p;pc=t;goto out;}
L5e01aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160817u,6160812u);r4=p;pc=t;goto out;}
L5e01b1:steps+=10;
r1=LD(u32,4,(140u+r4),6160817u);
ST(u32,4,(180u+r4),r0,6160824u);
r0=LD(u32,4,(8u+r1),6160831u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6160834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160837u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160839u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160841u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160847u,6160842u);r4=p;pc=t;goto out;}
L5e01cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160854u,6160849u);r4=p;pc=t;goto out;}
L5e01d6:steps+=10;
r2=LD(u32,4,(140u+r4),6160854u);
ST(u32,4,(172u+r4),r0,6160861u);
r0=LD(u32,4,(12u+r2),6160868u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6160871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160874u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160876u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160878u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160884u,6160879u);r4=p;pc=t;goto out;}
L5e01f4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160891u,6160886u);r4=p;pc=t;goto out;}
L5e01fb:steps+=10;
ST(u32,4,(164u+r4),r0,6160891u);
r0=LD(u32,4,(140u+r4),6160898u);
r0=LD(u32,4,(16u+r0),6160905u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6160908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160911u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160913u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160915u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160921u,6160916u);r4=p;pc=t;goto out;}
L5e0219:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160928u,6160923u);r4=p;pc=t;goto out;}
L5e0220:steps+=10;
r1=LD(u32,4,(140u+r4),6160928u);
ST(u32,4,(176u+r4),r0,6160935u);
r0=LD(u32,4,(20u+r1),6160942u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6160945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160948u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160950u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160952u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6160958u,6160953u);r4=p;pc=t;goto out;}
L5e023e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6160965u,6160960u);r4=p;pc=t;goto out;}
L5e0245:steps+=18;
r2=LD(u32,4,(44u+r4),6160965u);
ST(u32,4,(168u+r4),r0,6160969u);
r0=LD(u32,4,(4u+r2),6160976u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6160979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),6160985u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6160996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6160997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6160998u);r4=p;}
ST(u32,4,(64u+r4),r1,6160999u);
ST(u32,4,(68u+r4),r7,6161003u);
ST(u32,4,(96u+r4),r0,6161007u);
ST(u32,4,(100u+r4),r2,6161011u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161020u,6161015u);r4=p;pc=t;goto out;}
L5e027c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161027u,6161022u);r4=p;pc=t;goto out;}
L5e0283:steps+=5;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6161027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6161031u);
{u32 x=LD(u32,4,(0u+r1),6161035u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6161037u);
if(zf)goto L5e11ad;
L5e0297:steps+=14;
r0=LD(u32,4,(24u+r4),6161047u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6161054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(84u+r4),6161060u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161064u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),6161067u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161071u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161073u);r4=p;}
ST(u32,4,(204u+r4),r3,6161074u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161086u,6161081u);r4=p;pc=t;goto out;}
L5e02be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161093u,6161088u);r4=p;pc=t;goto out;}
L5e02c5:steps+=13;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6161093u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6161097u);
ST(u32,4,(40u+r4),r0,6161100u);
r0=LD(u32,4,(172u+r4),6161104u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161112u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161113u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161114u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161115u);r4=p;}
ST(u32,4,(128u+r4),r0,6161116u);
ST(u32,4,(132u+r4),r2,6161123u);
ST(u32,4,(116u+r4),r1,6161130u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161139u,6161134u);r4=p;pc=t;goto out;}
L5e02f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161146u,6161141u);r4=p;pc=t;goto out;}
L5e02fa:steps+=13;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6161146u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6161150u);
ST(u32,4,(76u+r4),r0,6161153u);
r0=LD(u32,4,(164u+r4),6161157u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161166u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161167u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161168u);r4=p;}
ST(u32,4,(136u+r4),r0,6161169u);
ST(u32,4,(140u+r4),r2,6161176u);
ST(u32,4,(124u+r4),r1,6161183u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161192u,6161187u);r4=p;pc=t;goto out;}
L5e0328:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161199u,6161194u);r4=p;pc=t;goto out;}
L5e032f:steps+=13;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6161199u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6161203u);
ST(u32,4,(72u+r4),r0,6161206u);
r0=LD(u32,4,(176u+r4),6161210u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161218u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161219u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161221u);r4=p;}
ST(u32,4,(160u+r4),r0,6161222u);
ST(u32,4,(164u+r4),r2,6161229u);
ST(u32,4,(32u+r4),r1,6161236u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161245u,6161240u);r4=p;pc=t;goto out;}
L5e035d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161252u,6161247u);r4=p;pc=t;goto out;}
L5e0364:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6161252u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),6161256u);
ST(u32,4,(64u+r4),r0,6161259u);
r0=LD(u32,4,(168u+r4),6161263u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161271u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161272u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161273u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161274u);r4=p;}
ST(u32,4,(168u+r4),r0,6161275u);
ST(u32,4,(172u+r4),r2,6161282u);
ST(u32,4,(72u+r4),r6,6161289u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161298u,6161293u);r4=p;pc=t;goto out;}
L5e0392:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161305u,6161300u);r4=p;pc=t;goto out;}
L5e0399:steps+=12;
r2=LD(u32,4,(44u+r4),6161305u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6161311u);
r0=LD(u32,4,(0u+r2),6161315u);
ST(u32,4,(96u+r4),r0,6161317u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6161321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161327u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6161328u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6161333u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6161340u,6161335u);r4=p;pc=t;goto out;}
L5e03bc:steps+=11;
r1=LD(u32,4,(48u+r4),6161340u);
r3=r0;
r0=LD(u32,4,(52u+r4),6161346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161350u);r4=p;}
r0=LD(u32,4,(116u+r4),6161351u);
ST(u32,4,(88u+r4),r2,6161355u);
r2=LD(u32,4,(120u+r4),6161359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161365u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161371u,6161366u);r4=p;pc=t;goto out;}
L5e03db:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161378u,6161373u);r4=p;pc=t;goto out;}
L5e03e2:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6161380u);
r1=r0;
r0=LD(u32,4,(8u+r2),6161386u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(100u+r4),6161396u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6161407u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161411u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161414u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161420u,6161415u);r4=p;pc=t;goto out;}
L5e040c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161427u,6161422u);r4=p;pc=t;goto out;}
L5e0413:steps+=10;
r1=LD(u32,4,(48u+r4),6161427u);
r2=LD(u32,4,(124u+r4),6161431u);
ST(u32,4,(132u+r4),r0,6161435u);
r0=LD(u32,4,(52u+r4),6161442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161446u);r4=p;}
r0=LD(u32,4,(124u+r4),6161447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161451u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161453u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161459u,6161454u);r4=p;pc=t;goto out;}
L5e0433:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161466u,6161461u);r4=p;pc=t;goto out;}
L5e043a:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6161468u);
r1=r0;
r0=LD(u32,4,(12u+r2),6161474u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6161484u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6161495u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161499u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161501u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161502u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161508u,6161503u);r4=p;pc=t;goto out;}
L5e0464:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161515u,6161510u);r4=p;pc=t;goto out;}
L5e046b:steps+=10;
ST(u32,4,(128u+r4),r0,6161515u);
r0=LD(u32,4,(52u+r4),6161522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161526u);r4=p;}
r1=LD(u32,4,(52u+r4),6161527u);
r2=LD(u32,4,(152u+r4),6161531u);
r0=LD(u32,4,(148u+r4),6161538u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161545u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161547u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161553u,6161548u);r4=p;pc=t;goto out;}
L5e0491:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161560u,6161555u);r4=p;pc=t;goto out;}
L5e0498:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6161562u);
r1=r0;
r0=LD(u32,4,(16u+r2),6161568u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),6161578u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6161589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161593u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161596u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161602u,6161597u);r4=p;pc=t;goto out;}
L5e04c2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161609u,6161604u);r4=p;pc=t;goto out;}
L5e04c9:steps+=10;
r1=LD(u32,4,(48u+r4),6161609u);
r2=LD(u32,4,(156u+r4),6161613u);
ST(u32,4,(136u+r4),r0,6161620u);
r0=LD(u32,4,(52u+r4),6161627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161631u);r4=p;}
r0=LD(u32,4,(156u+r4),6161632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161639u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161640u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161641u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161647u,6161642u);r4=p;pc=t;goto out;}
L5e04ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161654u,6161649u);r4=p;pc=t;goto out;}
L5e04f6:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6161656u);
r1=r0;
r0=LD(u32,4,(20u+r2),6161662u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6161672u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6161683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161687u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161688u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161690u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161696u,6161691u);r4=p;pc=t;goto out;}
L5e0520:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161703u,6161698u);r4=p;pc=t;goto out;}
L5e0527:steps+=11;
r1=LD(u32,4,(24u+r4),6161703u);
r2=LD(u32,4,(12u+r5),6161707u);
ST(u32,4,(152u+r4),r0,6161710u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6161719u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(60u+r4),r0,6161727u);
r0=LD(u32,4,(88u+r4),6161731u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6161737u);
if(zf)goto L5e0b72;
L5e0553:steps+=12;
r0=LD(u32,4,(96u+r4),6161747u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6161751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6161755u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161760u);r4=p;}
r3=r2;
r2=LD(u32,4,(52u+r4),6161763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161767u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6161768u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6161773u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6161782u,6161777u);r4=p;pc=t;goto out;}
L5e0576:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161783u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161785u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161791u,6161786u);r4=p;pc=t;goto out;}
L5e057f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161798u,6161793u);r4=p;pc=t;goto out;}
L5e0586:steps+=8;
r1=LD(u32,4,(188u+r4),6161798u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161805u);r4=p;}
ST(u32,4,(32u+r4),r0,6161806u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161813u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6161819u,6161814u);r4=p;pc=t;goto out;}
L5e059b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6161826u,6161821u);r4=p;pc=t;goto out;}
L5e05a2:steps+=7;
r2=LD(u32,4,(44u+r4),6161826u);
r1=r0;
r0=LD(u32,4,(0u+r2),6161832u);
r2=LD(u32,4,(92u+r4),6161834u);
{u32 x=r1,y=(LD(u32,4,(104u+r4),6161838u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e089d;
L5e05ba:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6161850u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e0b72;
L5e05c5:steps+=24;
r0=LD(u32,4,(132u+r4),6161861u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6161869u);
r0=LD(u32,4,(128u+r4),6161873u);
ST(u32,4,(124u+r4),r2,6161880u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6161885u);
r0=LD(u32,4,(136u+r4),6161889u);
ST(u32,4,(116u+r4),r2,6161896u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6161901u);
r0=LD(u32,4,(152u+r4),6161905u);
ST(u32,4,(84u+r4),r2,6161912u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6161917u);
r0=LD(u32,4,(36u+r4),6161921u);
ST(u32,4,(52u+r4),r2,6161925u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(40u+r4),6161932u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6161947u);
ST(u32,4,(100u+r4),r1,6161951u);
ST(u32,4,(108u+r4),r0,6161955u);
L5e0627:steps+=16;
r0=LD(u32,4,(108u+r4),6161959u);
r1=LD(u32,4,(124u+r4),6161963u);
{u32 x=LD(u32,4,(32u+r4),6161967u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6161967u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,6161977u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6161984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(120u+r4),6161991u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161995u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161998u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161999u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162000u);r4=p;}
ST(u32,4,(204u+r4),r6,6162001u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6162013u,6162008u);r4=p;pc=t;goto out;}
L5e065d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6162020u,6162015u);r4=p;pc=t;goto out;}
L5e0664:steps+=10;
r1=LD(u32,4,(112u+r4),6162020u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6162024u);r4=p;}
r7=r0;
r0=LD(u32,4,(120u+r4),6162027u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6162031u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6162035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162036u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162037u);r4=p;}
ST(u32,4,(112u+r4),r7,6162038u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6162047u,6162042u);r4=p;pc=t;goto out;}
L5e067f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6162054u,6162049u);r4=p;pc=t;goto out;}
L5e0686:steps+=11;
r2=LD(u32,4,(188u+r4),6162054u);
r1=LD(u32,4,(80u+r4),6162061u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162065u);r4=p;}
r6=r0;
r0=LD(u32,4,(88u+r4),6162068u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6162072u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6162076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162078u);r4=p;}
ST(u32,4,(72u+r4),r6,6162079u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6162088u,6162083u);r4=p;pc=t;goto out;}
L5e06a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6162095u,6162090u);r4=p;pc=t;goto out;}
L5e06af:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6162095u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6162099u);
r1=LD(u32,4,(48u+r4),6162106u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162110u);r4=p;}
ST(u32,4,(20u+r4),r0,6162111u);
r0=LD(u32,4,(56u+r4),6162115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6162119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162121u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6162127u,6162122u);r4=p;pc=t;goto out;}
L5e06cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6162134u,6162129u);r4=p;pc=t;goto out;}
L5e06d6:steps+=15;
r3=LD(u32,4,(100u+r4),6162134u);
r1=r2;
r1=LD(u32,4,(60u+r4),6162140u);
r2=r0;
r0=LD(u32,4,(144u+r4),6162146u);
{u32 x=r2,y=(LD(u32,4,(68u+r4),6162153u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(144u+r4),6162163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,6162181u);
ST(u32,4,(24u+r4),r0,6162185u);
if(((sf^of)|zf))goto L5e0842;
L5e0713:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e074d;
L5e071e:steps+=14;
r1=LD(u32,4,(16u+r4),6162206u);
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
r0=LD(u32,4,(24u+r4),6162241u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6162245u);
goto L5e0809;
L5e074d:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e0809;
L5e0759:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(16u+r4),6162270u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6162282u);
r2=LD(u16,2,(0u+r2),6162286u);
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
ST(u32,4,(144u+r4),r7,6162326u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(144u+r4),6162341u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(144u+r4),6162355u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(96u+r4),6162377u);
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
r1=LD(u32,4,(24u+r4),6162416u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(56u+r4),6162428u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),6162434u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6162438u);
L5e0809:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6162441u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6162448u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6162455u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),6162462u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6162469u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6162469u);}
{u32 x=LD(u32,4,(16u+r4),6162474u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6162474u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,6162480u);
ST(u32,4,(56u+r4),r6,6162484u);
ST(u32,4,(20u+r4),r2,6162488u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6162195u;goto out_flags;}goto L5e0713;}
L5e0842:steps+=17;
r0=LD(u32,4,(180u+r4),6162498u);
{u32 x=LD(u32,4,(40u+r4),6162505u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6162505u);}
{u32 x=LD(u32,4,(108u+r4),6162509u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6162509u);}
r1=LD(u32,4,(28u+r4),6162513u);
r2=LD(u32,4,(104u+r4),6162517u);
r0=LD(u32,4,(172u+r4),6162521u);
{u32 x=LD(u32,4,(100u+r4),6162528u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6162528u);}
{u32 x=LD(u32,4,(60u+r4),6162532u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6162532u);}
{u32 x=LD(u32,4,(76u+r4),6162536u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6162536u);}
r1=LD(u32,4,(164u+r4),6162540u);
r2=LD(u32,4,(176u+r4),6162547u);
r0=LD(u32,4,(168u+r4),6162554u);
{u32 x=LD(u32,4,(72u+r4),6162561u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6162561u);}
{u32 x=LD(u32,4,(64u+r4),6162565u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6162565u);}
{u32 x=LD(u32,4,(68u+r4),6162569u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6162569u);}
{u32 x=LD(u32,4,(32u+r4),6162573u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6161959u;goto out_flags;}goto L5e0627;}
L5e0898:steps+=1;
goto L5e0b72;
L5e089d:steps+=1;
if(((sf^of)|zf))goto L5e0b72;
L5e08a3:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6162595u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e0b72;
L5e08ae:steps+=21;
r0=LD(u32,4,(132u+r4),6162606u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6162614u);
r0=LD(u32,4,(128u+r4),6162618u);
ST(u32,4,(124u+r4),r2,6162625u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6162630u);
r0=LD(u32,4,(136u+r4),6162634u);
ST(u32,4,(116u+r4),r2,6162641u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6162646u);
r0=LD(u32,4,(152u+r4),6162650u);
ST(u32,4,(84u+r4),r2,6162657u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6162662u);
r2=LD(u32,4,(40u+r4),6162666u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6162682u);
ST(u32,4,(100u+r4),r2,6162686u);
ST(u32,4,(108u+r4),r1,6162690u);
L5e0906:steps+=16;
r0=LD(u32,4,(108u+r4),6162694u);
r1=LD(u32,4,(120u+r4),6162698u);
{u32 x=LD(u32,4,(32u+r4),6162702u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6162702u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6162712u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6162716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6162723u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6162726u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6162733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162734u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162735u);r4=p;}
ST(u32,4,(204u+r4),r6,6162736u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6162748u,6162743u);r4=p;pc=t;goto out;}
L5e093c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6162755u,6162750u);r4=p;pc=t;goto out;}
L5e0943:steps+=10;
r2=LD(u32,4,(116u+r4),6162755u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6162759u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6162762u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6162766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6162770u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162772u);r4=p;}
ST(u32,4,(72u+r4),r7,6162773u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6162782u,6162777u);r4=p;pc=t;goto out;}
L5e095e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6162789u,6162784u);r4=p;pc=t;goto out;}
L5e0965:steps+=11;
r1=LD(u32,4,(188u+r4),6162789u);
r2=LD(u32,4,(84u+r4),6162796u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162800u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6162803u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6162807u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6162811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162813u);r4=p;}
ST(u32,4,(112u+r4),r6,6162814u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6162823u,6162818u);r4=p;pc=t;goto out;}
L5e0987:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6162830u,6162825u);r4=p;pc=t;goto out;}
L5e098e:steps+=10;
r1=LD(u32,4,(188u+r4),6162830u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6162837u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6162841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162845u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6162846u);r4=p;}
ST(u32,4,(24u+r4),r0,6162847u);
r0=LD(u32,4,(56u+r4),6162851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162856u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6162862u,6162857u);r4=p;pc=t;goto out;}
L5e09ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6162869u,6162864u);r4=p;pc=t;goto out;}
L5e09b5:steps+=14;
r3=LD(u32,4,(100u+r4),6162869u);
r2=LD(u32,4,(20u+r4),6162873u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6162883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6162889u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(60u+r4),6162893u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(144u+r4),r1,6162908u);
ST(u32,4,(24u+r4),r2,6162915u);
if(((sf^of)|zf))goto L5e0b1a;
L5e09ed:steps+=1;
r1=(0u+r1);
L5e09f0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e0a2a;
L5e09fb:steps+=14;
r0=LD(u32,4,(16u+r4),6162939u);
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
r2=LD(u32,4,(24u+r4),6162974u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6162978u);
goto L5e0ade;
L5e0a2a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e0ade;
L5e0a36:steps+=46;
r2=LD(u32,4,(24u+r4),6162998u);
r2=LD(u16,2,(0u+r2),6163002u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6163016u);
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
ST(u32,4,(20u+r4),r7,6163057u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6163069u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6163080u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),6163099u);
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
r1=LD(u32,4,(24u+r4),6163138u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(96u+r4),6163150u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6163156u);
r1=LD(u32,4,(144u+r4),6163159u);
L5e0ade:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6163166u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6163173u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6163180u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),6163187u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),6163194u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6163194u);}
{u32 x=LD(u32,4,(16u+r4),6163199u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6163199u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6163205u);
ST(u32,4,(96u+r4),r6,6163209u);
ST(u32,4,(144u+r4),r1,6163213u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6162928u;goto out_flags;}goto L5e09f0;}
L5e0b1a:steps+=18;
r0=LD(u32,4,(180u+r4),6163226u);
{u32 x=LD(u32,4,(40u+r4),6163233u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6163233u);}
{u32 x=LD(u32,4,(100u+r4),6163237u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6163237u);}
r0=LD(u32,4,(28u+r4),6163241u);
{u32 x=LD(u32,4,(108u+r4),6163245u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6163245u);}
r0=LD(u32,4,(36u+r4),6163249u);
r1=LD(u32,4,(172u+r4),6163253u);
{u32 x=LD(u32,4,(76u+r4),6163260u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6163260u);}
r2=LD(u32,4,(164u+r4),6163264u);
r1=LD(u32,4,(168u+r4),6163271u);
{u32 x=LD(u32,4,(72u+r4),6163278u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6163278u);}
{u32 x=LD(u32,4,(68u+r4),6163282u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6163282u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6163288u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6163288u);}
r0=LD(u32,4,(176u+r4),6163292u);
{u32 x=LD(u32,4,(64u+r4),6163299u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6163299u);}
{u32 x=LD(u32,4,(32u+r4),6163303u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6162694u;goto out_flags;}goto L5e0906;}
L5e0b72:steps+=4;
r0=LD(u32,4,(192u+r4),6163314u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6163321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6163325u);
if(zf)goto L5e11ad;
L5e0b87:steps+=12;
r0=LD(u32,4,(44u+r4),6163335u);
r7=LD(u32,4,(4u+r0),6163339u);
r6=LD(u32,4,(0u+r0),6163342u);
r3=LD(u32,4,(140u+r4),6163344u);
r0=LD(u32,4,(4u+r3),6163351u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6163357u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6163358u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6163359u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6163364u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6163371u,6163366u);r4=p;pc=t;goto out;}
L5e0bab:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(192u+r4),r0,6163375u);
r0=LD(u32,4,(0u+r3),6163382u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6163387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6163388u);r4=p;}
r0=LD(u32,4,(200u+r4),6163389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6163396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6163397u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6163403u,6163398u);r4=p;pc=t;goto out;}
L5e0bcb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6163410u,6163405u);r4=p;pc=t;goto out;}
L5e0bd2:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),6163412u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6163421u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6163421u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(144u+r4),r1,6163423u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6163437u,6163432u);r4=p;pc=t;goto out;}
L5e0bed:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6163439u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e0ed6;
L5e0bfd:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6163453u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e11ad;
L5e0c08:steps+=24;
r0=LD(u32,4,(132u+r4),6163464u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6163472u);
r0=LD(u32,4,(128u+r4),6163476u);
ST(u32,4,(124u+r4),r2,6163483u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6163488u);
r0=LD(u32,4,(136u+r4),6163492u);
ST(u32,4,(116u+r4),r2,6163499u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6163504u);
r0=LD(u32,4,(152u+r4),6163508u);
ST(u32,4,(84u+r4),r2,6163515u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,6163526u);
r1=LD(u32,4,(40u+r4),6163530u);
ST(u32,4,(52u+r4),r2,6163534u);
r2=LD(u32,4,(36u+r4),6163538u);
ST(u32,4,(48u+r4),r0,6163542u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6163555u);
ST(u32,4,(92u+r4),r1,6163559u);
L5e0c6b:steps+=15;
r7=LD(u32,4,(92u+r4),6163563u);
{u32 x=LD(u32,4,(32u+r4),6163567u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6163567u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6163580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6163585u);r4=p;}
r3=r0;
r0=LD(u32,4,(124u+r4),6163588u);
ST(u32,4,(200u+r4),r2,6163592u);
r2=LD(u32,4,(128u+r4),6163599u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163606u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6163607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6163608u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6163614u,6163609u);r4=p;pc=t;goto out;}
L5e0c9e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6163621u,6163616u);r4=p;pc=t;goto out;}
L5e0ca5:steps+=11;
r1=LD(u32,4,(196u+r4),6163621u);
r2=LD(u32,4,(116u+r4),6163628u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6163632u);r4=p;}
r6=r0;
r0=LD(u32,4,(116u+r4),6163635u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6163639u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163643u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6163644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6163645u);r4=p;}
ST(u32,4,(36u+r4),r6,6163646u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6163655u,6163650u);r4=p;pc=t;goto out;}
L5e0cc7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6163662u,6163657u);r4=p;pc=t;goto out;}
L5e0cce:steps+=10;
r1=LD(u32,4,(196u+r4),6163662u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6163669u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),6163673u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6163677u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163678u);r4=p;}
ST(u32,4,(24u+r4),r0,6163679u);
r0=LD(u32,4,(88u+r4),6163683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6163687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6163688u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6163694u,6163689u);r4=p;pc=t;goto out;}
L5e0cee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6163701u,6163696u);r4=p;pc=t;goto out;}
L5e0cf5:steps+=10;
r1=LD(u32,4,(196u+r4),6163701u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6163708u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6163712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6163716u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163717u);r4=p;}
ST(u32,4,(44u+r4),r0,6163718u);
r0=LD(u32,4,(56u+r4),6163722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6163726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6163727u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6163733u,6163728u);r4=p;pc=t;goto out;}
L5e0d15:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6163740u,6163735u);r4=p;pc=t;goto out;}
L5e0d1c:steps+=15;
r3=LD(u32,4,(88u+r4),6163740u);
r1=r2;
r1=LD(u32,4,(60u+r4),6163746u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(68u+r4),6163752u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(56u+r4),r2,6163777u);
ST(u32,4,(24u+r4),r0,6163781u);
if(((sf^of)|zf))goto L5e0e76;
L5e0d4f:steps+=1;

L5e0d50:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e0d8c;
L5e0d5b:steps+=14;
r1=LD(u32,4,(36u+r4),6163803u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),6163826u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6163840u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6163844u);
goto L5e0e3d;
L5e0d8c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e0e3d;
L5e0d98:steps+=46;
r1=LD(u32,4,(16u+r4),6163864u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6163879u);
r2=LD(u16,2,(0u+r2),6163883u);
r0=r6;
r6=LD(u32,4,(36u+r4),6163888u);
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
ST(u32,4,(28u+r4),r7,6163927u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6163939u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6163950u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r1=LD(u32,4,(24u+r4),6164004u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(20u+r4),6164016u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6164022u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6164026u);
goto L5e0e3d;
L5e0da6:steps+=1;
X->fpc=6163878u;X->fault=2;goto fault;
L5e0da9:steps+=42;
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u16,2,(0u+r2),6163883u);
r0=r6;
r6=LD(u32,4,(36u+r4),6163888u);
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
ST(u32,4,(28u+r4),r7,6163927u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6163939u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6163950u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r1=LD(u32,4,(24u+r4),6164004u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(20u+r4),6164016u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6164022u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6164026u);
L5e0e3d:steps+=11;
{u32 x=r6,y=(LD(u32,4,(132u+r4),6164029u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(128u+r4),6164036u);
r1=LD(u32,4,(136u+r4),6164043u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),6164050u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6164057u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6164057u);}
{u32 x=LD(u32,4,(16u+r4),6164062u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6164062u);}
{u32 x=LD(u32,4,(36u+r4),6164066u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6164066u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6164072u);
ST(u32,4,(56u+r4),r2,6164076u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6163792u;goto out_flags;}goto L5e0d50;}
L5e0e76:steps+=17;
r0=LD(u32,4,(180u+r4),6164086u);
{u32 x=LD(u32,4,(40u+r4),6164093u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6164093u);}
{u32 x=LD(u32,4,(92u+r4),6164097u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6164097u);}
r2=LD(u32,4,(144u+r4),6164101u);
r0=LD(u32,4,(104u+r4),6164108u);
r1=LD(u32,4,(172u+r4),6164112u);
{u32 x=LD(u32,4,(88u+r4),6164119u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6164119u);}
{u32 x=LD(u32,4,(60u+r4),6164123u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6164123u);}
{u32 x=LD(u32,4,(76u+r4),6164127u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6164127u);}
r2=LD(u32,4,(164u+r4),6164131u);
r0=LD(u32,4,(176u+r4),6164138u);
r1=LD(u32,4,(168u+r4),6164145u);
{u32 x=LD(u32,4,(72u+r4),6164152u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6164152u);}
{u32 x=LD(u32,4,(64u+r4),6164156u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6164156u);}
{u32 x=LD(u32,4,(68u+r4),6164160u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6164160u);}
{u32 x=LD(u32,4,(32u+r4),6164164u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6163563u;goto out_flags;}goto L5e0c6b;}
L5e0ecf:steps+=6;
{u32 x=LD(u32,4,r4,6164175u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6164176u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6164177u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6164180u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6164181u);r4+=4;goto out;}
L5e0ed6:steps+=1;
if(((sf^of)|zf))goto L5e11ad;
L5e0edc:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6164188u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e11ad;
L5e0ee7:steps+=24;
r0=LD(u32,4,(132u+r4),6164199u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6164207u);
r0=LD(u32,4,(128u+r4),6164211u);
ST(u32,4,(124u+r4),r2,6164218u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6164223u);
r0=LD(u32,4,(136u+r4),6164227u);
ST(u32,4,(116u+r4),r2,6164234u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6164239u);
r0=LD(u32,4,(152u+r4),6164243u);
ST(u32,4,(84u+r4),r2,6164250u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6164255u);
r2=LD(u32,4,(36u+r4),6164259u);
ST(u32,4,(48u+r4),r0,6164263u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(40u+r4),6164270u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6164286u);
ST(u32,4,(92u+r4),r2,6164290u);
ST(u32,4,(88u+r4),r1,6164294u);
L5e0f4a:steps+=16;
r0=LD(u32,4,(88u+r4),6164298u);
r1=LD(u32,4,(120u+r4),6164302u);
{u32 x=LD(u32,4,(32u+r4),6164306u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6164306u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6164316u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6164320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164327u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6164330u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6164337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6164338u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6164339u);r4=p;}
ST(u32,4,(204u+r4),r6,6164340u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6164352u,6164347u);r4=p;pc=t;goto out;}
L5e0f80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6164359u,6164354u);r4=p;pc=t;goto out;}
L5e0f87:steps+=10;
r2=LD(u32,4,(116u+r4),6164359u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164363u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6164366u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6164370u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6164374u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6164375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6164376u);r4=p;}
ST(u32,4,(36u+r4),r7,6164377u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6164386u,6164381u);r4=p;pc=t;goto out;}
L5e0fa2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6164393u,6164388u);r4=p;pc=t;goto out;}
L5e0fa9:steps+=11;
r1=LD(u32,4,(188u+r4),6164393u);
r2=LD(u32,4,(84u+r4),6164400u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6164404u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6164407u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6164411u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6164415u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6164416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6164417u);r4=p;}
ST(u32,4,(72u+r4),r6,6164418u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6164427u,6164422u);r4=p;pc=t;goto out;}
L5e0fcb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6164434u,6164429u);r4=p;pc=t;goto out;}
L5e0fd2:steps+=10;
r1=LD(u32,4,(188u+r4),6164434u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6164441u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6164445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6164449u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6164450u);r4=p;}
ST(u32,4,(24u+r4),r0,6164451u);
r0=LD(u32,4,(56u+r4),6164455u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6164459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6164460u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6164466u,6164461u);r4=p;pc=t;goto out;}
L5e0ff2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6164473u,6164468u);r4=p;pc=t;goto out;}
L5e0ff9:steps+=14;
r3=LD(u32,4,(92u+r4),6164473u);
r2=LD(u32,4,(28u+r4),6164477u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(28u+r4),6164487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6164493u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(60u+r4),6164497u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(96u+r4),r1,6164512u);
ST(u32,4,(36u+r4),r2,6164516u);
if(((sf^of)|zf))goto L5e1154;
L5e102e:steps+=1;
r7=r7;
L5e1030:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e106a;
L5e103b:steps+=14;
r0=LD(u32,4,(16u+r4),6164539u);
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
r2=LD(u32,4,(36u+r4),6164574u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6164578u);
goto L5e111b;
L5e106a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e111b;
L5e1076:steps+=46;
r2=LD(u32,4,(36u+r4),6164598u);
r2=LD(u16,2,(0u+r2),6164602u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6164616u);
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
ST(u32,4,(28u+r4),r7,6164657u);
r7=r2;
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6164669u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6164680u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(20u+r4),6164699u);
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
r1=LD(u32,4,(36u+r4),6164738u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(56u+r4),6164750u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6164756u);
r1=LD(u32,4,(96u+r4),6164759u);
L5e111b:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6164763u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6164770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6164777u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),6164784u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6164791u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6164791u);}
{u32 x=LD(u32,4,(16u+r4),6164796u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6164796u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6164802u);
ST(u32,4,(56u+r4),r6,6164806u);
ST(u32,4,(96u+r4),r1,6164810u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6164528u;goto out_flags;}goto L5e1030;}
L5e1154:steps+=17;
r0=LD(u32,4,(180u+r4),6164820u);
{u32 x=LD(u32,4,(40u+r4),6164827u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6164827u);}
{u32 x=LD(u32,4,(92u+r4),6164831u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6164831u);}
r0=LD(u32,4,(144u+r4),6164835u);
r1=LD(u32,4,(104u+r4),6164842u);
r2=LD(u32,4,(172u+r4),6164846u);
{u32 x=LD(u32,4,(88u+r4),6164853u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6164853u);}
{u32 x=LD(u32,4,(60u+r4),6164857u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6164857u);}
{u32 x=LD(u32,4,(76u+r4),6164861u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6164861u);}
r0=LD(u32,4,(164u+r4),6164865u);
r1=LD(u32,4,(176u+r4),6164872u);
r2=LD(u32,4,(168u+r4),6164879u);
{u32 x=LD(u32,4,(72u+r4),6164886u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6164886u);}
{u32 x=LD(u32,4,(64u+r4),6164890u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6164890u);}
{u32 x=LD(u32,4,(68u+r4),6164894u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6164894u);}
{u32 x=LD(u32,4,(32u+r4),6164898u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6164298u;goto out_flags;}goto L5e0f4a;}
L5e11ad:steps+=6;
{u32 x=LD(u32,4,r4,6164909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6164910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6164911u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6164914u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6164915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e11c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6164928u:goto L5e11c0;
case 6164982u:goto L5e11f6;
case 6164990u:goto L5e11fe;
case 6164998u:goto L5e1206;
case 6165018u:goto L5e121a;
case 6165026u:goto L5e1222;
case 6165036u:goto L5e122c;
case 6165079u:goto L5e1257;
case 6165115u:goto L5e127b;
case 6165146u:goto L5e129a;
case 6165153u:goto L5e12a1;
case 6165183u:goto L5e12bf;
case 6165190u:goto L5e12c6;
case 6165220u:goto L5e12e4;
case 6165227u:goto L5e12eb;
case 6165257u:goto L5e1309;
case 6165264u:goto L5e1310;
case 6165294u:goto L5e132e;
case 6165301u:goto L5e1335;
case 6165356u:goto L5e136c;
case 6165363u:goto L5e1373;
case 6165383u:goto L5e1387;
case 6165422u:goto L5e13ae;
case 6165429u:goto L5e13b5;
case 6165475u:goto L5e13e3;
case 6165482u:goto L5e13ea;
case 6165528u:goto L5e1418;
case 6165535u:goto L5e141f;
case 6165581u:goto L5e144d;
case 6165588u:goto L5e1454;
case 6165634u:goto L5e1482;
case 6165641u:goto L5e1489;
case 6165676u:goto L5e14ac;
case 6165707u:goto L5e14cb;
case 6165714u:goto L5e14d2;
case 6165756u:goto L5e14fc;
case 6165763u:goto L5e1503;
case 6165795u:goto L5e1523;
case 6165802u:goto L5e152a;
case 6165844u:goto L5e1554;
case 6165851u:goto L5e155b;
case 6165889u:goto L5e1581;
case 6165896u:goto L5e1588;
case 6165938u:goto L5e15b2;
case 6165945u:goto L5e15b9;
case 6165983u:goto L5e15df;
case 6165990u:goto L5e15e6;
case 6166032u:goto L5e1610;
case 6166039u:goto L5e1617;
case 6166083u:goto L5e1643;
case 6166118u:goto L5e1666;
case 6166127u:goto L5e166f;
case 6166134u:goto L5e1676;
case 6166155u:goto L5e168b;
case 6166162u:goto L5e1692;
case 6166186u:goto L5e16aa;
case 6166197u:goto L5e16b5;
case 6166295u:goto L5e1717;
case 6166349u:goto L5e174d;
case 6166356u:goto L5e1754;
case 6166383u:goto L5e176f;
case 6166390u:goto L5e1776;
case 6166424u:goto L5e1798;
case 6166431u:goto L5e179f;
case 6166463u:goto L5e17bf;
case 6166470u:goto L5e17c6;
case 6166531u:goto L5e1803;
case 6166542u:goto L5e180e;
case 6166589u:goto L5e183d;
case 6166601u:goto L5e1849;
case 6166777u:goto L5e18f9;
case 6166834u:goto L5e1932;
case 6166920u:goto L5e1988;
case 6166925u:goto L5e198d;
case 6166931u:goto L5e1993;
case 6166942u:goto L5e199e;
case 6167030u:goto L5e19f6;
case 6167084u:goto L5e1a2c;
case 6167091u:goto L5e1a33;
case 6167118u:goto L5e1a4e;
case 6167125u:goto L5e1a55;
case 6167159u:goto L5e1a77;
case 6167166u:goto L5e1a7e;
case 6167198u:goto L5e1a9e;
case 6167205u:goto L5e1aa5;
case 6167261u:goto L5e1add;
case 6167264u:goto L5e1ae0;
case 6167275u:goto L5e1aeb;
case 6167322u:goto L5e1b1a;
case 6167334u:goto L5e1b26;
case 6167502u:goto L5e1bce;
case 6167562u:goto L5e1c0a;
case 6167650u:goto L5e1c62;
case 6167671u:goto L5e1c77;
case 6167707u:goto L5e1c9b;
case 6167739u:goto L5e1cbb;
case 6167746u:goto L5e1cc2;
case 6167773u:goto L5e1cdd;
case 6167789u:goto L5e1ced;
case 6167800u:goto L5e1cf8;
case 6167899u:goto L5e1d5b;
case 6167950u:goto L5e1d8e;
case 6167957u:goto L5e1d95;
case 6167991u:goto L5e1db7;
case 6167998u:goto L5e1dbe;
case 6168030u:goto L5e1dde;
case 6168037u:goto L5e1de5;
case 6168069u:goto L5e1e05;
case 6168076u:goto L5e1e0c;
case 6168127u:goto L5e1e3f;
case 6168128u:goto L5e1e40;
case 6168139u:goto L5e1e4b;
case 6168188u:goto L5e1e7c;
case 6168200u:goto L5e1e88;
case 6168365u:goto L5e1f2d;
case 6168422u:goto L5e1f66;
case 6168511u:goto L5e1fbf;
case 6168518u:goto L5e1fc6;
case 6168524u:goto L5e1fcc;
case 6168535u:goto L5e1fd7;
case 6168634u:goto L5e203a;
case 6168688u:goto L5e2070;
case 6168695u:goto L5e2077;
case 6168722u:goto L5e2092;
case 6168729u:goto L5e2099;
case 6168763u:goto L5e20bb;
case 6168770u:goto L5e20c2;
case 6168802u:goto L5e20e2;
case 6168809u:goto L5e20e9;
case 6168862u:goto L5e211e;
case 6168864u:goto L5e2120;
case 6168875u:goto L5e212b;
case 6168922u:goto L5e215a;
case 6168934u:goto L5e2166;
case 6169099u:goto L5e220b;
case 6169156u:goto L5e2244;
case 6169245u:goto L5e229d;
default:goto out_flags;}
L5e11c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6164928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6164940u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6164945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164946u);r4=p;}
ST(u32,4,(32u+r4),r0,6164947u);
r0=LD(u32,4,(8u+r5),6164951u);
r2=LD(u32,4,(4u+r0),6164954u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6164957u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6164963u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(44u+r4),r1,6164969u);
ST(u32,4,(140u+r4),r7,6164973u);
if(((sf^of)|zf))goto L5e11fe;
L5e11f6:steps+=3;
r6=r1;
ST(u32,4,(44u+r4),r0,6164984u);
r1=r0;
L5e11fe:steps+=3;
r0=LD(u32,4,(4u+r1),6164990u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6164993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e121a;
L5e1206:steps+=4;
ST(u32,4,(140u+r4),r1,6164998u);
ST(u32,4,(44u+r4),r7,6165005u);
r1=r7;
r7=LD(u32,4,(140u+r4),6165011u);
L5e121a:steps+=3;
r2=LD(u32,4,(4u+r6),6165018u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6165021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e122c;
L5e1222:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(44u+r4),r0,6165030u);
r1=r0;
L5e122c:steps+=10;
r0=LD(u32,4,(4u+r6),6165036u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6165045u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,6165062u);
ST(u32,4,(192u+r4),r7,6165066u);
if(zf)goto L5e229d;
L5e1257:steps+=12;
r1=LD(u32,4,(4u+r1),6165079u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,6165091u);
r1=LD(u32,4,(4u+r6),6165095u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165102u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6165103u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6165108u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6165115u,6165110u);r4=p;pc=t;goto out;}
L5e127b:steps+=13;
r1=LD(u32,4,(0u+r6),6165115u);
r7=r0;
r0=LD(u32,4,(140u+r4),6165119u);
r0=LD(u32,4,(0u+r0),6165126u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165130u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165134u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165136u);r4=p;}
ST(u32,4,(120u+r4),r1,6165137u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165146u,6165141u);r4=p;pc=t;goto out;}
L5e129a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165153u,6165148u);r4=p;pc=t;goto out;}
L5e12a1:steps+=10;
r1=LD(u32,4,(140u+r4),6165153u);
ST(u32,4,(180u+r4),r0,6165160u);
r0=LD(u32,4,(8u+r1),6165167u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6165170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165173u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165177u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165183u,6165178u);r4=p;pc=t;goto out;}
L5e12bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165190u,6165185u);r4=p;pc=t;goto out;}
L5e12c6:steps+=10;
r2=LD(u32,4,(140u+r4),6165190u);
ST(u32,4,(172u+r4),r0,6165197u);
r0=LD(u32,4,(12u+r2),6165204u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6165207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165210u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165212u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165214u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165220u,6165215u);r4=p;pc=t;goto out;}
L5e12e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165227u,6165222u);r4=p;pc=t;goto out;}
L5e12eb:steps+=10;
ST(u32,4,(164u+r4),r0,6165227u);
r0=LD(u32,4,(140u+r4),6165234u);
r0=LD(u32,4,(16u+r0),6165241u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6165244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165247u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165249u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165251u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165257u,6165252u);r4=p;pc=t;goto out;}
L5e1309:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165264u,6165259u);r4=p;pc=t;goto out;}
L5e1310:steps+=10;
r1=LD(u32,4,(140u+r4),6165264u);
ST(u32,4,(176u+r4),r0,6165271u);
r0=LD(u32,4,(20u+r1),6165278u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6165281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165284u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165286u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165287u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165288u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165294u,6165289u);r4=p;pc=t;goto out;}
L5e132e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165301u,6165296u);r4=p;pc=t;goto out;}
L5e1335:steps+=18;
r2=LD(u32,4,(44u+r4),6165301u);
ST(u32,4,(168u+r4),r0,6165305u);
r0=LD(u32,4,(4u+r2),6165312u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6165315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),6165321u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165332u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165334u);r4=p;}
ST(u32,4,(64u+r4),r1,6165335u);
ST(u32,4,(68u+r4),r7,6165339u);
ST(u32,4,(96u+r4),r0,6165343u);
ST(u32,4,(100u+r4),r2,6165347u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165356u,6165351u);r4=p;pc=t;goto out;}
L5e136c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165363u,6165358u);r4=p;pc=t;goto out;}
L5e1373:steps+=5;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6165363u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6165367u);
{u32 x=LD(u32,4,(0u+r1),6165371u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6165373u);
if(zf)goto L5e229d;
L5e1387:steps+=14;
r0=LD(u32,4,(24u+r4),6165383u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6165390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(84u+r4),6165396u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165400u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),6165403u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165407u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165409u);r4=p;}
ST(u32,4,(204u+r4),r3,6165410u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165422u,6165417u);r4=p;pc=t;goto out;}
L5e13ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165429u,6165424u);r4=p;pc=t;goto out;}
L5e13b5:steps+=13;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6165429u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6165433u);
ST(u32,4,(40u+r4),r0,6165436u);
r0=LD(u32,4,(172u+r4),6165440u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165449u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165451u);r4=p;}
ST(u32,4,(128u+r4),r0,6165452u);
ST(u32,4,(132u+r4),r2,6165459u);
ST(u32,4,(116u+r4),r1,6165466u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165475u,6165470u);r4=p;pc=t;goto out;}
L5e13e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165482u,6165477u);r4=p;pc=t;goto out;}
L5e13ea:steps+=13;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6165482u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6165486u);
ST(u32,4,(76u+r4),r0,6165489u);
r0=LD(u32,4,(164u+r4),6165493u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165502u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165504u);r4=p;}
ST(u32,4,(136u+r4),r0,6165505u);
ST(u32,4,(140u+r4),r2,6165512u);
ST(u32,4,(124u+r4),r1,6165519u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165528u,6165523u);r4=p;pc=t;goto out;}
L5e1418:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165535u,6165530u);r4=p;pc=t;goto out;}
L5e141f:steps+=13;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6165535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6165539u);
ST(u32,4,(72u+r4),r0,6165542u);
r0=LD(u32,4,(176u+r4),6165546u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165557u);r4=p;}
ST(u32,4,(160u+r4),r0,6165558u);
ST(u32,4,(164u+r4),r2,6165565u);
ST(u32,4,(32u+r4),r1,6165572u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165581u,6165576u);r4=p;pc=t;goto out;}
L5e144d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165588u,6165583u);r4=p;pc=t;goto out;}
L5e1454:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6165588u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),6165592u);
ST(u32,4,(64u+r4),r0,6165595u);
r0=LD(u32,4,(168u+r4),6165599u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165607u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165608u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165610u);r4=p;}
ST(u32,4,(168u+r4),r0,6165611u);
ST(u32,4,(172u+r4),r2,6165618u);
ST(u32,4,(72u+r4),r6,6165625u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165634u,6165629u);r4=p;pc=t;goto out;}
L5e1482:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165641u,6165636u);r4=p;pc=t;goto out;}
L5e1489:steps+=12;
r2=LD(u32,4,(44u+r4),6165641u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6165647u);
r0=LD(u32,4,(0u+r2),6165651u);
ST(u32,4,(96u+r4),r0,6165653u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6165657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165663u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6165664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6165669u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6165676u,6165671u);r4=p;pc=t;goto out;}
L5e14ac:steps+=11;
r1=LD(u32,4,(48u+r4),6165676u);
r3=r0;
r0=LD(u32,4,(52u+r4),6165682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165686u);r4=p;}
r0=LD(u32,4,(116u+r4),6165687u);
ST(u32,4,(88u+r4),r2,6165691u);
r2=LD(u32,4,(120u+r4),6165695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165701u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165707u,6165702u);r4=p;pc=t;goto out;}
L5e14cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165714u,6165709u);r4=p;pc=t;goto out;}
L5e14d2:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6165716u);
r1=r0;
r0=LD(u32,4,(8u+r2),6165722u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(100u+r4),6165732u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6165743u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165747u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165749u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165750u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165756u,6165751u);r4=p;pc=t;goto out;}
L5e14fc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165763u,6165758u);r4=p;pc=t;goto out;}
L5e1503:steps+=10;
r1=LD(u32,4,(48u+r4),6165763u);
r2=LD(u32,4,(124u+r4),6165767u);
ST(u32,4,(132u+r4),r0,6165771u);
r0=LD(u32,4,(52u+r4),6165778u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165782u);r4=p;}
r0=LD(u32,4,(124u+r4),6165783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165787u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165789u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165795u,6165790u);r4=p;pc=t;goto out;}
L5e1523:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165802u,6165797u);r4=p;pc=t;goto out;}
L5e152a:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6165804u);
r1=r0;
r0=LD(u32,4,(12u+r2),6165810u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6165820u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6165831u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165835u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165837u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165838u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165844u,6165839u);r4=p;pc=t;goto out;}
L5e1554:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165851u,6165846u);r4=p;pc=t;goto out;}
L5e155b:steps+=10;
ST(u32,4,(128u+r4),r0,6165851u);
r0=LD(u32,4,(52u+r4),6165858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165862u);r4=p;}
r1=LD(u32,4,(52u+r4),6165863u);
r2=LD(u32,4,(152u+r4),6165867u);
r0=LD(u32,4,(148u+r4),6165874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165881u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165883u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165889u,6165884u);r4=p;pc=t;goto out;}
L5e1581:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165896u,6165891u);r4=p;pc=t;goto out;}
L5e1588:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6165898u);
r1=r0;
r0=LD(u32,4,(16u+r2),6165904u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),6165914u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6165925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165932u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165938u,6165933u);r4=p;pc=t;goto out;}
L5e15b2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165945u,6165940u);r4=p;pc=t;goto out;}
L5e15b9:steps+=10;
r1=LD(u32,4,(48u+r4),6165945u);
r2=LD(u32,4,(156u+r4),6165949u);
ST(u32,4,(136u+r4),r0,6165956u);
r0=LD(u32,4,(52u+r4),6165963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165967u);r4=p;}
r0=LD(u32,4,(156u+r4),6165968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165975u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165977u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6165983u,6165978u);r4=p;pc=t;goto out;}
L5e15df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6165990u,6165985u);r4=p;pc=t;goto out;}
L5e15e6:steps+=19;
r6=r2;
r2=LD(u32,4,(44u+r4),6165992u);
r1=r0;
r0=LD(u32,4,(20u+r2),6165998u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6166008u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6166019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6166024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166025u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166026u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6166032u,6166027u);r4=p;pc=t;goto out;}
L5e1610:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6166039u,6166034u);r4=p;pc=t;goto out;}
L5e1617:steps+=11;
r1=LD(u32,4,(24u+r4),6166039u);
r2=LD(u32,4,(12u+r5),6166043u);
ST(u32,4,(152u+r4),r0,6166046u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6166055u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(60u+r4),r0,6166063u);
r0=LD(u32,4,(88u+r4),6166067u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6166073u);
if(zf)goto L5e1c62;
L5e1643:steps+=12;
r0=LD(u32,4,(96u+r4),6166083u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6166087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6166091u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166096u);r4=p;}
r3=r2;
r2=LD(u32,4,(52u+r4),6166099u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166103u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6166104u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6166109u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6166118u,6166113u);r4=p;pc=t;goto out;}
L5e1666:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166119u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6166120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166121u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6166127u,6166122u);r4=p;pc=t;goto out;}
L5e166f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6166134u,6166129u);r4=p;pc=t;goto out;}
L5e1676:steps+=8;
r1=LD(u32,4,(188u+r4),6166134u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166141u);r4=p;}
ST(u32,4,(32u+r4),r0,6166142u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166147u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166149u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6166155u,6166150u);r4=p;pc=t;goto out;}
L5e168b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6166162u,6166157u);r4=p;pc=t;goto out;}
L5e1692:steps+=7;
r2=LD(u32,4,(44u+r4),6166162u);
r1=r0;
r0=LD(u32,4,(0u+r2),6166168u);
r2=LD(u32,4,(92u+r4),6166170u);
{u32 x=r1,y=(LD(u32,4,(104u+r4),6166174u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e198d;
L5e16aa:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6166186u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e1c62;
L5e16b5:steps+=24;
r0=LD(u32,4,(132u+r4),6166197u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6166205u);
r0=LD(u32,4,(128u+r4),6166209u);
ST(u32,4,(124u+r4),r2,6166216u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6166221u);
r0=LD(u32,4,(136u+r4),6166225u);
ST(u32,4,(116u+r4),r2,6166232u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6166237u);
r0=LD(u32,4,(152u+r4),6166241u);
ST(u32,4,(84u+r4),r2,6166248u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6166253u);
r0=LD(u32,4,(36u+r4),6166257u);
ST(u32,4,(52u+r4),r2,6166261u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(40u+r4),6166268u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6166283u);
ST(u32,4,(100u+r4),r1,6166287u);
ST(u32,4,(108u+r4),r0,6166291u);
L5e1717:steps+=16;
r0=LD(u32,4,(108u+r4),6166295u);
r1=LD(u32,4,(124u+r4),6166299u);
{u32 x=LD(u32,4,(32u+r4),6166303u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6166303u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,6166313u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6166320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(120u+r4),6166327u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166331u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6166334u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166335u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166336u);r4=p;}
ST(u32,4,(204u+r4),r6,6166337u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6166349u,6166344u);r4=p;pc=t;goto out;}
L5e174d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6166356u,6166351u);r4=p;pc=t;goto out;}
L5e1754:steps+=10;
r1=LD(u32,4,(112u+r4),6166356u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166360u);r4=p;}
r7=r0;
r0=LD(u32,4,(120u+r4),6166363u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6166367u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6166371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166372u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166373u);r4=p;}
ST(u32,4,(112u+r4),r7,6166374u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6166383u,6166378u);r4=p;pc=t;goto out;}
L5e176f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6166390u,6166385u);r4=p;pc=t;goto out;}
L5e1776:steps+=11;
r2=LD(u32,4,(188u+r4),6166390u);
r1=LD(u32,4,(80u+r4),6166397u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166401u);r4=p;}
r6=r0;
r0=LD(u32,4,(88u+r4),6166404u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6166408u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6166412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166414u);r4=p;}
ST(u32,4,(72u+r4),r6,6166415u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6166424u,6166419u);r4=p;pc=t;goto out;}
L5e1798:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6166431u,6166426u);r4=p;pc=t;goto out;}
L5e179f:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6166431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6166435u);
r1=LD(u32,4,(48u+r4),6166442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166446u);r4=p;}
ST(u32,4,(20u+r4),r0,6166447u);
r0=LD(u32,4,(56u+r4),6166451u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6166455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166456u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166457u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6166463u,6166458u);r4=p;pc=t;goto out;}
L5e17bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6166470u,6166465u);r4=p;pc=t;goto out;}
L5e17c6:steps+=15;
r3=LD(u32,4,(100u+r4),6166470u);
r1=r2;
r1=LD(u32,4,(60u+r4),6166476u);
r2=r0;
r0=LD(u32,4,(144u+r4),6166482u);
{u32 x=r2,y=(LD(u32,4,(68u+r4),6166489u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(144u+r4),6166499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,6166517u);
ST(u32,4,(24u+r4),r0,6166521u);
if(((sf^of)|zf))goto L5e1932;
L5e1803:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e183d;
L5e180e:steps+=14;
r1=LD(u32,4,(16u+r4),6166542u);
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
r0=LD(u32,4,(24u+r4),6166577u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6166581u);
goto L5e18f9;
L5e183d:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e18f9;
L5e1849:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(16u+r4),6166606u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6166618u);
r2=LD(u16,2,(0u+r2),6166622u);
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
ST(u32,4,(144u+r4),r7,6166662u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(144u+r4),6166677u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(144u+r4),6166691u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(96u+r4),6166713u);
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
r1=LD(u32,4,(24u+r4),6166752u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(56u+r4),6166764u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),6166770u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6166774u);
L5e18f9:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6166777u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6166784u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6166791u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),6166798u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6166805u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6166805u);}
{u32 x=LD(u32,4,(16u+r4),6166810u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6166810u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,6166816u);
ST(u32,4,(56u+r4),r6,6166820u);
ST(u32,4,(20u+r4),r2,6166824u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6166531u;goto out_flags;}goto L5e1803;}
L5e1932:steps+=17;
r0=LD(u32,4,(180u+r4),6166834u);
{u32 x=LD(u32,4,(40u+r4),6166841u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6166841u);}
{u32 x=LD(u32,4,(108u+r4),6166845u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6166845u);}
r1=LD(u32,4,(28u+r4),6166849u);
r2=LD(u32,4,(104u+r4),6166853u);
r0=LD(u32,4,(172u+r4),6166857u);
{u32 x=LD(u32,4,(100u+r4),6166864u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6166864u);}
{u32 x=LD(u32,4,(60u+r4),6166868u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6166868u);}
{u32 x=LD(u32,4,(76u+r4),6166872u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6166872u);}
r1=LD(u32,4,(164u+r4),6166876u);
r2=LD(u32,4,(176u+r4),6166883u);
r0=LD(u32,4,(168u+r4),6166890u);
{u32 x=LD(u32,4,(72u+r4),6166897u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6166897u);}
{u32 x=LD(u32,4,(64u+r4),6166901u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6166901u);}
{u32 x=LD(u32,4,(68u+r4),6166905u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6166905u);}
{u32 x=LD(u32,4,(32u+r4),6166909u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6166295u;goto out_flags;}goto L5e1717;}
L5e1988:steps+=1;
goto L5e1c62;
L5e198d:steps+=1;
if(((sf^of)|zf))goto L5e1c62;
L5e1993:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6166931u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e1c62;
L5e199e:steps+=21;
r0=LD(u32,4,(132u+r4),6166942u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6166950u);
r0=LD(u32,4,(128u+r4),6166954u);
ST(u32,4,(124u+r4),r2,6166961u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6166966u);
r0=LD(u32,4,(136u+r4),6166970u);
ST(u32,4,(116u+r4),r2,6166977u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6166982u);
r0=LD(u32,4,(152u+r4),6166986u);
ST(u32,4,(84u+r4),r2,6166993u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6166998u);
r2=LD(u32,4,(40u+r4),6167002u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6167018u);
ST(u32,4,(100u+r4),r2,6167022u);
ST(u32,4,(108u+r4),r1,6167026u);
L5e19f6:steps+=16;
r0=LD(u32,4,(108u+r4),6167030u);
r1=LD(u32,4,(120u+r4),6167034u);
{u32 x=LD(u32,4,(32u+r4),6167038u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6167038u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6167048u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6167052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6167059u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6167062u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6167069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167070u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167071u);r4=p;}
ST(u32,4,(204u+r4),r6,6167072u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6167084u,6167079u);r4=p;pc=t;goto out;}
L5e1a2c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6167091u,6167086u);r4=p;pc=t;goto out;}
L5e1a33:steps+=10;
r2=LD(u32,4,(116u+r4),6167091u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6167095u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6167098u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6167102u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6167106u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167108u);r4=p;}
ST(u32,4,(72u+r4),r7,6167109u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6167118u,6167113u);r4=p;pc=t;goto out;}
L5e1a4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6167125u,6167120u);r4=p;pc=t;goto out;}
L5e1a55:steps+=11;
r1=LD(u32,4,(188u+r4),6167125u);
r2=LD(u32,4,(84u+r4),6167132u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167136u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6167139u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6167143u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6167147u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167149u);r4=p;}
ST(u32,4,(112u+r4),r6,6167150u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6167159u,6167154u);r4=p;pc=t;goto out;}
L5e1a77:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6167166u,6167161u);r4=p;pc=t;goto out;}
L5e1a7e:steps+=10;
r1=LD(u32,4,(188u+r4),6167166u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6167173u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6167177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167181u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6167182u);r4=p;}
ST(u32,4,(24u+r4),r0,6167183u);
r0=LD(u32,4,(56u+r4),6167187u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167192u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6167198u,6167193u);r4=p;pc=t;goto out;}
L5e1a9e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6167205u,6167200u);r4=p;pc=t;goto out;}
L5e1aa5:steps+=14;
r3=LD(u32,4,(100u+r4),6167205u);
r2=LD(u32,4,(20u+r4),6167209u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6167219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6167225u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(60u+r4),6167229u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(144u+r4),r1,6167244u);
ST(u32,4,(24u+r4),r2,6167251u);
if(((sf^of)|zf))goto L5e1c0a;
L5e1add:steps+=1;
r1=(0u+r1);
L5e1ae0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e1b1a;
L5e1aeb:steps+=14;
r0=LD(u32,4,(16u+r4),6167275u);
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
r2=LD(u32,4,(24u+r4),6167310u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6167314u);
goto L5e1bce;
L5e1b1a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e1bce;
L5e1b26:steps+=46;
r2=LD(u32,4,(24u+r4),6167334u);
r2=LD(u16,2,(0u+r2),6167338u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6167352u);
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
ST(u32,4,(20u+r4),r7,6167393u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6167405u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6167416u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),6167435u);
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
r1=LD(u32,4,(24u+r4),6167474u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(96u+r4),6167486u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6167492u);
r1=LD(u32,4,(144u+r4),6167495u);
L5e1bce:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6167502u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6167509u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6167516u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),6167523u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),6167530u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6167530u);}
{u32 x=LD(u32,4,(16u+r4),6167535u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6167535u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6167541u);
ST(u32,4,(96u+r4),r6,6167545u);
ST(u32,4,(144u+r4),r1,6167549u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6167264u;goto out_flags;}goto L5e1ae0;}
L5e1c0a:steps+=18;
r0=LD(u32,4,(180u+r4),6167562u);
{u32 x=LD(u32,4,(40u+r4),6167569u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6167569u);}
{u32 x=LD(u32,4,(100u+r4),6167573u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6167573u);}
r0=LD(u32,4,(28u+r4),6167577u);
{u32 x=LD(u32,4,(108u+r4),6167581u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6167581u);}
r0=LD(u32,4,(36u+r4),6167585u);
r1=LD(u32,4,(172u+r4),6167589u);
{u32 x=LD(u32,4,(76u+r4),6167596u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6167596u);}
r2=LD(u32,4,(164u+r4),6167600u);
r1=LD(u32,4,(168u+r4),6167607u);
{u32 x=LD(u32,4,(72u+r4),6167614u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6167614u);}
{u32 x=LD(u32,4,(68u+r4),6167618u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6167618u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6167624u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6167624u);}
r0=LD(u32,4,(176u+r4),6167628u);
{u32 x=LD(u32,4,(64u+r4),6167635u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6167635u);}
{u32 x=LD(u32,4,(32u+r4),6167639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6167030u;goto out_flags;}goto L5e19f6;}
L5e1c62:steps+=4;
r0=LD(u32,4,(192u+r4),6167650u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6167657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6167661u);
if(zf)goto L5e229d;
L5e1c77:steps+=12;
r0=LD(u32,4,(44u+r4),6167671u);
r7=LD(u32,4,(4u+r0),6167675u);
r6=LD(u32,4,(0u+r0),6167678u);
r3=LD(u32,4,(140u+r4),6167680u);
r0=LD(u32,4,(4u+r3),6167687u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167693u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167694u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6167695u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6167700u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6167707u,6167702u);r4=p;pc=t;goto out;}
L5e1c9b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(192u+r4),r0,6167711u);
r0=LD(u32,4,(0u+r3),6167718u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167724u);r4=p;}
r0=LD(u32,4,(200u+r4),6167725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167733u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6167739u,6167734u);r4=p;pc=t;goto out;}
L5e1cbb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6167746u,6167741u);r4=p;pc=t;goto out;}
L5e1cc2:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),6167748u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6167757u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6167757u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(144u+r4),r1,6167759u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6167773u,6167768u);r4=p;pc=t;goto out;}
L5e1cdd:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6167775u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e1fc6;
L5e1ced:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6167789u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e229d;
L5e1cf8:steps+=24;
r0=LD(u32,4,(132u+r4),6167800u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6167808u);
r0=LD(u32,4,(128u+r4),6167812u);
ST(u32,4,(124u+r4),r2,6167819u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6167824u);
r0=LD(u32,4,(136u+r4),6167828u);
ST(u32,4,(116u+r4),r2,6167835u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6167840u);
r0=LD(u32,4,(152u+r4),6167844u);
ST(u32,4,(84u+r4),r2,6167851u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,6167862u);
r1=LD(u32,4,(40u+r4),6167866u);
ST(u32,4,(52u+r4),r2,6167870u);
r2=LD(u32,4,(36u+r4),6167874u);
ST(u32,4,(48u+r4),r0,6167878u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6167891u);
ST(u32,4,(92u+r4),r1,6167895u);
L5e1d5b:steps+=15;
r7=LD(u32,4,(92u+r4),6167899u);
{u32 x=LD(u32,4,(32u+r4),6167903u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6167903u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6167916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167921u);r4=p;}
r3=r0;
r0=LD(u32,4,(124u+r4),6167924u);
ST(u32,4,(200u+r4),r2,6167928u);
r2=LD(u32,4,(128u+r4),6167935u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6167942u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167944u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6167950u,6167945u);r4=p;pc=t;goto out;}
L5e1d8e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6167957u,6167952u);r4=p;pc=t;goto out;}
L5e1d95:steps+=11;
r1=LD(u32,4,(196u+r4),6167957u);
r2=LD(u32,4,(116u+r4),6167964u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167968u);r4=p;}
r6=r0;
r0=LD(u32,4,(116u+r4),6167971u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6167975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6167979u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167981u);r4=p;}
ST(u32,4,(36u+r4),r6,6167982u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6167991u,6167986u);r4=p;pc=t;goto out;}
L5e1db7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6167998u,6167993u);r4=p;pc=t;goto out;}
L5e1dbe:steps+=10;
r1=LD(u32,4,(196u+r4),6167998u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6168005u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),6168009u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168013u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6168014u);r4=p;}
ST(u32,4,(24u+r4),r0,6168015u);
r0=LD(u32,4,(88u+r4),6168019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6168023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6168024u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6168030u,6168025u);r4=p;pc=t;goto out;}
L5e1dde:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6168037u,6168032u);r4=p;pc=t;goto out;}
L5e1de5:steps+=10;
r1=LD(u32,4,(196u+r4),6168037u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6168044u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6168048u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168052u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6168053u);r4=p;}
ST(u32,4,(44u+r4),r0,6168054u);
r0=LD(u32,4,(56u+r4),6168058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6168062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6168063u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6168069u,6168064u);r4=p;pc=t;goto out;}
L5e1e05:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6168076u,6168071u);r4=p;pc=t;goto out;}
L5e1e0c:steps+=15;
r3=LD(u32,4,(88u+r4),6168076u);
r1=r2;
r1=LD(u32,4,(60u+r4),6168082u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(68u+r4),6168088u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(56u+r4),r2,6168113u);
ST(u32,4,(24u+r4),r0,6168117u);
if(((sf^of)|zf))goto L5e1f66;
L5e1e3f:steps+=1;

L5e1e40:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e1e7c;
L5e1e4b:steps+=14;
r1=LD(u32,4,(36u+r4),6168139u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),6168162u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6168176u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6168180u);
goto L5e1f2d;
L5e1e7c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e1f2d;
L5e1e88:steps+=46;
r1=LD(u32,4,(16u+r4),6168200u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6168215u);
r2=LD(u16,2,(0u+r2),6168219u);
r0=r6;
r6=LD(u32,4,(36u+r4),6168224u);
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
ST(u32,4,(28u+r4),r7,6168263u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6168275u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6168286u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r1=LD(u32,4,(24u+r4),6168340u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(20u+r4),6168352u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6168358u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6168362u);
L5e1f2d:steps+=11;
{u32 x=r6,y=(LD(u32,4,(132u+r4),6168365u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(128u+r4),6168372u);
r1=LD(u32,4,(136u+r4),6168379u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),6168386u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6168393u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6168393u);}
{u32 x=LD(u32,4,(16u+r4),6168398u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6168398u);}
{u32 x=LD(u32,4,(36u+r4),6168402u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6168402u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6168408u);
ST(u32,4,(56u+r4),r2,6168412u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6168128u;goto out_flags;}goto L5e1e40;}
L5e1f66:steps+=17;
r0=LD(u32,4,(180u+r4),6168422u);
{u32 x=LD(u32,4,(40u+r4),6168429u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6168429u);}
{u32 x=LD(u32,4,(92u+r4),6168433u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6168433u);}
r2=LD(u32,4,(144u+r4),6168437u);
r0=LD(u32,4,(104u+r4),6168444u);
r1=LD(u32,4,(172u+r4),6168448u);
{u32 x=LD(u32,4,(88u+r4),6168455u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6168455u);}
{u32 x=LD(u32,4,(60u+r4),6168459u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6168459u);}
{u32 x=LD(u32,4,(76u+r4),6168463u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6168463u);}
r2=LD(u32,4,(164u+r4),6168467u);
r0=LD(u32,4,(176u+r4),6168474u);
r1=LD(u32,4,(168u+r4),6168481u);
{u32 x=LD(u32,4,(72u+r4),6168488u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6168488u);}
{u32 x=LD(u32,4,(64u+r4),6168492u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6168492u);}
{u32 x=LD(u32,4,(68u+r4),6168496u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6168496u);}
{u32 x=LD(u32,4,(32u+r4),6168500u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6167899u;goto out_flags;}goto L5e1d5b;}
L5e1fbf:steps+=6;
{u32 x=LD(u32,4,r4,6168511u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6168512u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6168513u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6168516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6168517u);r4+=4;goto out;}
L5e1fc6:steps+=1;
if(((sf^of)|zf))goto L5e229d;
L5e1fcc:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6168524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e229d;
L5e1fd7:steps+=24;
r0=LD(u32,4,(132u+r4),6168535u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6168543u);
r0=LD(u32,4,(128u+r4),6168547u);
ST(u32,4,(124u+r4),r2,6168554u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6168559u);
r0=LD(u32,4,(136u+r4),6168563u);
ST(u32,4,(116u+r4),r2,6168570u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6168575u);
r0=LD(u32,4,(152u+r4),6168579u);
ST(u32,4,(84u+r4),r2,6168586u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6168591u);
r2=LD(u32,4,(36u+r4),6168595u);
ST(u32,4,(48u+r4),r0,6168599u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(40u+r4),6168606u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6168622u);
ST(u32,4,(92u+r4),r2,6168626u);
ST(u32,4,(88u+r4),r1,6168630u);
L5e203a:steps+=16;
r0=LD(u32,4,(88u+r4),6168634u);
r1=LD(u32,4,(120u+r4),6168638u);
{u32 x=LD(u32,4,(32u+r4),6168642u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6168642u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6168652u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6168656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6168663u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6168666u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6168673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6168674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168675u);r4=p;}
ST(u32,4,(204u+r4),r6,6168676u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6168688u,6168683u);r4=p;pc=t;goto out;}
L5e2070:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6168695u,6168690u);r4=p;pc=t;goto out;}
L5e2077:steps+=10;
r2=LD(u32,4,(116u+r4),6168695u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6168699u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6168702u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6168706u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6168710u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6168711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6168712u);r4=p;}
ST(u32,4,(36u+r4),r7,6168713u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6168722u,6168717u);r4=p;pc=t;goto out;}
L5e2092:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6168729u,6168724u);r4=p;pc=t;goto out;}
L5e2099:steps+=11;
r1=LD(u32,4,(188u+r4),6168729u);
r2=LD(u32,4,(84u+r4),6168736u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168740u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6168743u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6168747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6168751u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6168752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6168753u);r4=p;}
ST(u32,4,(72u+r4),r6,6168754u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6168763u,6168758u);r4=p;pc=t;goto out;}
L5e20bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6168770u,6168765u);r4=p;pc=t;goto out;}
L5e20c2:steps+=10;
r1=LD(u32,4,(188u+r4),6168770u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6168777u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6168781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168785u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6168786u);r4=p;}
ST(u32,4,(24u+r4),r0,6168787u);
r0=LD(u32,4,(56u+r4),6168791u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6168795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6168796u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6168802u,6168797u);r4=p;pc=t;goto out;}
L5e20e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6168809u,6168804u);r4=p;pc=t;goto out;}
L5e20e9:steps+=14;
r3=LD(u32,4,(92u+r4),6168809u);
r2=LD(u32,4,(28u+r4),6168813u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(28u+r4),6168823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6168829u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(60u+r4),6168833u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(96u+r4),r1,6168848u);
ST(u32,4,(36u+r4),r2,6168852u);
if(((sf^of)|zf))goto L5e2244;
L5e211e:steps+=1;
r7=r7;
L5e2120:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e215a;
L5e212b:steps+=14;
r0=LD(u32,4,(16u+r4),6168875u);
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
r2=LD(u32,4,(36u+r4),6168910u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6168914u);
goto L5e220b;
L5e215a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e220b;
L5e2166:steps+=46;
r2=LD(u32,4,(36u+r4),6168934u);
r2=LD(u16,2,(0u+r2),6168938u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6168952u);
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
ST(u32,4,(28u+r4),r7,6168993u);
r7=r2;
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6169005u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6169016u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(20u+r4),6169035u);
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
r1=LD(u32,4,(36u+r4),6169074u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(56u+r4),6169086u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6169092u);
r1=LD(u32,4,(96u+r4),6169095u);
L5e220b:steps+=11;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6169099u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(128u+r4),6169106u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6169113u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),6169120u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6169127u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6169127u);}
{u32 x=LD(u32,4,(16u+r4),6169132u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6169132u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6169138u);
ST(u32,4,(56u+r4),r6,6169142u);
ST(u32,4,(96u+r4),r1,6169146u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6168864u;goto out_flags;}goto L5e2120;}
L5e2244:steps+=17;
r0=LD(u32,4,(180u+r4),6169156u);
{u32 x=LD(u32,4,(40u+r4),6169163u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6169163u);}
{u32 x=LD(u32,4,(92u+r4),6169167u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6169167u);}
r0=LD(u32,4,(144u+r4),6169171u);
r1=LD(u32,4,(104u+r4),6169178u);
r2=LD(u32,4,(172u+r4),6169182u);
{u32 x=LD(u32,4,(88u+r4),6169189u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6169189u);}
{u32 x=LD(u32,4,(60u+r4),6169193u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6169193u);}
{u32 x=LD(u32,4,(76u+r4),6169197u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6169197u);}
r0=LD(u32,4,(164u+r4),6169201u);
r1=LD(u32,4,(176u+r4),6169208u);
r2=LD(u32,4,(168u+r4),6169215u);
{u32 x=LD(u32,4,(72u+r4),6169222u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6169222u);}
{u32 x=LD(u32,4,(64u+r4),6169226u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6169226u);}
{u32 x=LD(u32,4,(68u+r4),6169230u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6169230u);}
{u32 x=LD(u32,4,(32u+r4),6169234u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6168634u;goto out_flags;}goto L5e203a;}
L5e229d:steps+=6;
{u32 x=LD(u32,4,r4,6169245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6169246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6169247u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6169250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6169251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e22b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6169264u:goto L5e22b0;
case 6169318u:goto L5e22e6;
case 6169326u:goto L5e22ee;
case 6169334u:goto L5e22f6;
case 6169354u:goto L5e230a;
case 6169362u:goto L5e2312;
case 6169372u:goto L5e231c;
case 6169581u:goto L5e23ed;
case 6169614u:goto L5e240e;
case 6169648u:goto L5e2430;
case 6169655u:goto L5e2437;
case 6169692u:goto L5e245c;
case 6169699u:goto L5e2463;
case 6169736u:goto L5e2488;
case 6169743u:goto L5e248f;
case 6169780u:goto L5e24b4;
case 6169787u:goto L5e24bb;
case 6169821u:goto L5e24dd;
case 6169828u:goto L5e24e4;
case 6169882u:goto L5e251a;
case 6169889u:goto L5e2521;
case 6169907u:goto L5e2533;
case 6169945u:goto L5e2559;
case 6169952u:goto L5e2560;
case 6169991u:goto L5e2587;
case 6169998u:goto L5e258e;
case 6170037u:goto L5e25b5;
case 6170044u:goto L5e25bc;
case 6170083u:goto L5e25e3;
case 6170090u:goto L5e25ea;
case 6170129u:goto L5e2611;
case 6170136u:goto L5e2618;
case 6170165u:goto L5e2635;
case 6170198u:goto L5e2656;
case 6170205u:goto L5e265d;
case 6170247u:goto L5e2687;
case 6170254u:goto L5e268e;
case 6170286u:goto L5e26ae;
case 6170293u:goto L5e26b5;
case 6170335u:goto L5e26df;
case 6170342u:goto L5e26e6;
case 6170380u:goto L5e270c;
case 6170387u:goto L5e2713;
case 6170429u:goto L5e273d;
case 6170436u:goto L5e2744;
case 6170474u:goto L5e276a;
case 6170481u:goto L5e2771;
case 6170523u:goto L5e279b;
case 6170530u:goto L5e27a2;
case 6170571u:goto L5e27cb;
case 6170604u:goto L5e27ec;
case 6170613u:goto L5e27f5;
case 6170620u:goto L5e27fc;
case 6170641u:goto L5e2811;
case 6170648u:goto L5e2818;
case 6170672u:goto L5e2830;
case 6170683u:goto L5e283b;
case 6170778u:goto L5e289a;
case 6170829u:goto L5e28cd;
case 6170836u:goto L5e28d4;
case 6170869u:goto L5e28f5;
case 6170876u:goto L5e28fc;
case 6170913u:goto L5e2921;
case 6170920u:goto L5e2928;
case 6170952u:goto L5e2948;
case 6170959u:goto L5e294f;
case 6171014u:goto L5e2986;
case 6171024u:goto L5e2990;
case 6171035u:goto L5e299b;
case 6171082u:goto L5e29ca;
case 6171094u:goto L5e29d6;
case 6171267u:goto L5e2a83;
case 6171327u:goto L5e2abf;
case 6171413u:goto L5e2b15;
case 6171418u:goto L5e2b1a;
case 6171424u:goto L5e2b20;
case 6171435u:goto L5e2b2b;
case 6171520u:goto L5e2b80;
case 6171571u:goto L5e2bb3;
case 6171578u:goto L5e2bba;
case 6171608u:goto L5e2bd8;
case 6171615u:goto L5e2bdf;
case 6171652u:goto L5e2c04;
case 6171659u:goto L5e2c0b;
case 6171691u:goto L5e2c2b;
case 6171698u:goto L5e2c32;
case 6171751u:goto L5e2c67;
case 6171760u:goto L5e2c70;
case 6171771u:goto L5e2c7b;
case 6171818u:goto L5e2caa;
case 6171830u:goto L5e2cb6;
case 6172001u:goto L5e2d61;
case 6172061u:goto L5e2d9d;
case 6172149u:goto L5e2df5;
case 6172153u:goto L5e2df9;
case 6172174u:goto L5e2e0e;
case 6172206u:goto L5e2e2e;
case 6172238u:goto L5e2e4e;
case 6172245u:goto L5e2e55;
case 6172269u:goto L5e2e6d;
case 6172285u:goto L5e2e7d;
case 6172296u:goto L5e2e88;
case 6172392u:goto L5e2ee8;
case 6172443u:goto L5e2f1b;
case 6172450u:goto L5e2f22;
case 6172477u:goto L5e2f3d;
case 6172484u:goto L5e2f44;
case 6172521u:goto L5e2f69;
case 6172528u:goto L5e2f70;
case 6172560u:goto L5e2f90;
case 6172567u:goto L5e2f97;
case 6172625u:goto L5e2fd1;
case 6172636u:goto L5e2fdc;
case 6172683u:goto L5e300b;
case 6172695u:goto L5e3017;
case 6172720u:goto L5e3030;
case 6172730u:goto L5e303a;
case 6172868u:goto L5e30c4;
case 6172928u:goto L5e3100;
case 6173014u:goto L5e3156;
case 6173021u:goto L5e315d;
case 6173027u:goto L5e3163;
case 6173038u:goto L5e316e;
case 6173134u:goto L5e31ce;
case 6173185u:goto L5e3201;
case 6173192u:goto L5e3208;
case 6173219u:goto L5e3223;
case 6173226u:goto L5e322a;
case 6173263u:goto L5e324f;
case 6173270u:goto L5e3256;
case 6173302u:goto L5e3276;
case 6173309u:goto L5e327d;
case 6173365u:goto L5e32b5;
case 6173376u:goto L5e32c0;
case 6173423u:goto L5e32ef;
case 6173435u:goto L5e32fb;
case 6173606u:goto L5e33a6;
case 6173666u:goto L5e33e2;
case 6173752u:goto L5e3438;
default:goto out_flags;}
L5e22b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6169264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6169276u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6169281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6169282u);r4=p;}
ST(u32,4,(84u+r4),r0,6169283u);
r0=LD(u32,4,(8u+r5),6169287u);
r1=LD(u32,4,(4u+r0),6169290u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6169293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169299u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(72u+r4),r3,6169305u);
ST(u32,4,(192u+r4),r7,6169309u);
if(((sf^of)|zf))goto L5e22ee;
L5e22e6:steps+=3;
r6=r3;
ST(u32,4,(72u+r4),r0,6169320u);
r3=r0;
L5e22ee:steps+=3;
r2=LD(u32,4,(4u+r3),6169326u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),6169329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e230a;
L5e22f6:steps+=4;
ST(u32,4,(192u+r4),r3,6169334u);
ST(u32,4,(72u+r4),r7,6169341u);
r3=r7;
r7=LD(u32,4,(192u+r4),6169347u);
L5e230a:steps+=3;
r0=LD(u32,4,(4u+r6),6169354u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6169357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e231c;
L5e2312:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(72u+r4),r0,6169366u);
r3=r0;
L5e231c:steps+=61;
r0=LD(u32,4,(24u+r5),6169372u);
r1=LD(u32,4,(8u+r6),6169375u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6169378u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6169381u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6169387u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6169390u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6169394u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6169400u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6169403u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6169407u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6169413u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6169416u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6169423u);
r1=LD(u32,4,(8u+r3),6169426u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6169429u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6169432u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6169438u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6169441u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6169445u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6169451u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6169454u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),6169458u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6169464u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6169467u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,6169474u);
r1=LD(u32,4,(8u+r7),6169477u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6169480u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6169483u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6169489u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6169492u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6169496u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6169502u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6169505u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6169512u);
r1=LD(u32,4,(20u+r7),6169515u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6169518u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,6169525u);
r2=LD(u32,4,(4u+r6),6169528u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,6169540u);
r0=LD(u32,4,(4u+r7),6169544u);
ST(u32,4,(20u+r4),r1,6169547u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(24u+r4),6169560u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6169564u);
ST(u32,4,(196u+r4),r1,6169568u);
if(zf)goto L5e3438;
L5e23ed:steps+=11;
r1=LD(u32,4,(4u+r3),6169581u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169588u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6169595u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6169603u);r4=p;}
ST(u32,4,(108u+r4),r1,6169605u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6169614u,6169609u);r4=p;pc=t;goto out;}
L5e240e:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6169616u);
ST(u32,4,(32u+r4),r0,6169618u);
r0=LD(u32,4,(0u+r7),6169622u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169624u);r4=p;}
ST(u32,4,(40u+r4),r1,6169625u);
r1=LD(u32,4,(36u+r4),6169629u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6169635u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169640u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169642u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6169648u,6169643u);r4=p;pc=t;goto out;}
L5e2430:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6169655u,6169650u);r4=p;pc=t;goto out;}
L5e2437:steps+=13;
r1=LD(u32,4,(8u+r6),6169655u);
ST(u32,4,(176u+r4),r0,6169658u);
r0=LD(u32,4,(8u+r7),6169665u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6169670u);
r1=LD(u32,4,(36u+r4),6169674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169678u);r4=p;}
r1=LD(u32,4,(36u+r4),6169679u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169684u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169686u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6169692u,6169687u);r4=p;pc=t;goto out;}
L5e245c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6169699u,6169694u);r4=p;pc=t;goto out;}
L5e2463:steps+=13;
r1=LD(u32,4,(12u+r6),6169699u);
ST(u32,4,(184u+r4),r0,6169702u);
r0=LD(u32,4,(12u+r7),6169709u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,6169714u);
r1=LD(u32,4,(36u+r4),6169718u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169722u);r4=p;}
r1=LD(u32,4,(36u+r4),6169723u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169728u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169730u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6169736u,6169731u);r4=p;pc=t;goto out;}
L5e2488:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6169743u,6169738u);r4=p;pc=t;goto out;}
L5e248f:steps+=13;
r1=LD(u32,4,(16u+r6),6169743u);
ST(u32,4,(180u+r4),r0,6169746u);
r0=LD(u32,4,(16u+r7),6169753u);
r7=LD(u32,4,(32u+r4),6169756u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,6169762u);
r1=LD(u32,4,(36u+r4),6169766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169770u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169772u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169774u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6169780u,6169775u);r4=p;pc=t;goto out;}
L5e24b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6169787u,6169782u);r4=p;pc=t;goto out;}
L5e24bb:steps+=12;
r6=LD(u32,4,(20u+r6),6169787u);
r1=LD(u32,4,(36u+r4),6169790u);
ST(u32,4,(172u+r4),r0,6169794u);
r0=LD(u32,4,(20u+r4),6169801u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169807u);r4=p;}
ST(u32,4,(100u+r4),r6,6169808u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169813u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169815u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6169821u,6169816u);r4=p;pc=t;goto out;}
L5e24dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6169828u,6169823u);r4=p;pc=t;goto out;}
L5e24e4:steps+=18;
r7=LD(u32,4,(16u+r4),6169828u);
ST(u32,4,(188u+r4),r0,6169832u);
r0=LD(u32,4,(4u+r3),6169839u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6169847u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6169857u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169858u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169860u);r4=p;}
ST(u32,4,(48u+r4),r1,6169861u);
ST(u32,4,(52u+r4),r6,6169865u);
ST(u32,4,(64u+r4),r0,6169869u);
ST(u32,4,(68u+r4),r2,6169873u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6169882u,6169877u);r4=p;pc=t;goto out;}
L5e251a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6169889u,6169884u);r4=p;pc=t;goto out;}
L5e2521:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6169889u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),6169893u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,6169897u);
if(zf)goto L5e3438;
L5e2533:steps+=14;
r0=LD(u32,4,(24u+r4),6169907u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),6169919u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169923u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6169926u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6169930u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169932u);r4=p;}
ST(u32,4,(180u+r4),r7,6169933u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6169945u,6169940u);r4=p;pc=t;goto out;}
L5e2559:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6169952u,6169947u);r4=p;pc=t;goto out;}
L5e2560:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6169952u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169956u);r4=p;}
ST(u32,4,(48u+r4),r0,6169957u);
r0=LD(u32,4,(188u+r4),6169961u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6169969u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169971u);r4=p;}
ST(u32,4,(136u+r4),r0,6169972u);
ST(u32,4,(140u+r4),r2,6169979u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6169991u,6169986u);r4=p;pc=t;goto out;}
L5e2587:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6169998u,6169993u);r4=p;pc=t;goto out;}
L5e258e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6169998u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170002u);r4=p;}
ST(u32,4,(80u+r4),r0,6170003u);
r0=LD(u32,4,(184u+r4),6170007u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6170015u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170017u);r4=p;}
ST(u32,4,(128u+r4),r0,6170018u);
ST(u32,4,(132u+r4),r2,6170025u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170037u,6170032u);r4=p;pc=t;goto out;}
L5e25b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170044u,6170039u);r4=p;pc=t;goto out;}
L5e25bc:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6170044u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170048u);r4=p;}
ST(u32,4,(72u+r4),r0,6170049u);
r0=LD(u32,4,(176u+r4),6170053u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6170061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170063u);r4=p;}
ST(u32,4,(160u+r4),r0,6170064u);
ST(u32,4,(164u+r4),r2,6170071u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170083u,6170078u);r4=p;pc=t;goto out;}
L5e25e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170090u,6170085u);r4=p;pc=t;goto out;}
L5e25ea:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6170090u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170094u);r4=p;}
ST(u32,4,(64u+r4),r0,6170095u);
r0=LD(u32,4,(192u+r4),6170099u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6170107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170109u);r4=p;}
ST(u32,4,(168u+r4),r0,6170110u);
ST(u32,4,(172u+r4),r2,6170117u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170129u,6170124u);r4=p;pc=t;goto out;}
L5e2611:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170136u,6170131u);r4=p;pc=t;goto out;}
L5e2618:steps+=10;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6170136u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6170140u);
r0=LD(u32,4,(0u+r3),6170144u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6170146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170152u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6170153u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6170158u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6170165u,6170160u);r4=p;pc=t;goto out;}
L5e2635:steps+=11;
r1=LD(u32,4,(36u+r4),6170165u);
ST(u32,4,(48u+r4),r0,6170169u);
ST(u32,4,(52u+r4),r2,6170173u);
r2=LD(u32,4,(32u+r4),6170177u);
r0=LD(u32,4,(124u+r4),6170181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170185u);r4=p;}
r1=LD(u32,4,(124u+r4),6170186u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170192u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170198u,6170193u);r4=p;pc=t;goto out;}
L5e2656:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170205u,6170200u);r4=p;pc=t;goto out;}
L5e265d:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),6170207u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6170219u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6170228u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6170234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170239u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170241u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170247u,6170242u);r4=p;pc=t;goto out;}
L5e2687:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170254u,6170249u);r4=p;pc=t;goto out;}
L5e268e:steps+=10;
r1=LD(u32,4,(36u+r4),6170254u);
r2=LD(u32,4,(32u+r4),6170258u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170262u);r4=p;}
r1=LD(u32,4,(116u+r4),6170263u);
ST(u32,4,(144u+r4),r0,6170267u);
r0=LD(u32,4,(120u+r4),6170274u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170280u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170286u,6170281u);r4=p;pc=t;goto out;}
L5e26ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170293u,6170288u);r4=p;pc=t;goto out;}
L5e26b5:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),6170295u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),6170307u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6170316u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6170322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170327u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170329u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170335u,6170330u);r4=p;pc=t;goto out;}
L5e26df:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170342u,6170337u);r4=p;pc=t;goto out;}
L5e26e6:steps+=10;
r1=LD(u32,4,(36u+r4),6170342u);
r2=LD(u32,4,(32u+r4),6170346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170350u);r4=p;}
r1=LD(u32,4,(148u+r4),6170351u);
ST(u32,4,(136u+r4),r0,6170358u);
r0=LD(u32,4,(152u+r4),6170365u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170373u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170374u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170380u,6170375u);r4=p;pc=t;goto out;}
L5e270c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170387u,6170382u);r4=p;pc=t;goto out;}
L5e2713:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),6170389u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6170401u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6170410u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6170416u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170420u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170422u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170423u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170429u,6170424u);r4=p;pc=t;goto out;}
L5e273d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170436u,6170431u);r4=p;pc=t;goto out;}
L5e2744:steps+=10;
r1=LD(u32,4,(36u+r4),6170436u);
r2=LD(u32,4,(32u+r4),6170440u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170444u);r4=p;}
r1=LD(u32,4,(156u+r4),6170445u);
ST(u32,4,(140u+r4),r0,6170452u);
r0=LD(u32,4,(160u+r4),6170459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170468u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170474u,6170469u);r4=p;pc=t;goto out;}
L5e276a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170481u,6170476u);r4=p;pc=t;goto out;}
L5e2771:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),6170483u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(96u+r4),6170495u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6170504u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6170510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170516u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170517u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170523u,6170518u);r4=p;pc=t;goto out;}
L5e279b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170530u,6170525u);r4=p;pc=t;goto out;}
L5e27a2:steps+=11;
r1=LD(u32,4,(24u+r4),6170530u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),6170536u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,6170541u);
r0=LD(u32,4,(12u+r5),6170545u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(92u+r4),6170551u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r2,6170557u);
ST(u32,4,(40u+r4),r0,6170561u);
if(zf)goto L5e2df9;
L5e27cb:steps+=12;
r0=LD(u32,4,(0u+r3),6170571u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6170573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6170577u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),6170584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170588u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170589u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6170590u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6170595u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6170604u,6170599u);r4=p;pc=t;goto out;}
L5e27ec:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170604u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170605u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6170606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170607u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170613u,6170608u);r4=p;pc=t;goto out;}
L5e27f5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170620u,6170615u);r4=p;pc=t;goto out;}
L5e27fc:steps+=8;
r1=LD(u32,4,(164u+r4),6170620u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170627u);r4=p;}
ST(u32,4,(24u+r4),r0,6170628u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6170633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170635u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170641u,6170636u);r4=p;pc=t;goto out;}
L5e2811:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170648u,6170643u);r4=p;pc=t;goto out;}
L5e2818:steps+=7;
r2=LD(u32,4,(72u+r4),6170648u);
r1=r0;
r0=LD(u32,4,(0u+r2),6170654u);
r2=LD(u32,4,(84u+r4),6170656u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),6170660u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e2b1a;
L5e2830:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6170672u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e2df5;
L5e283b:steps+=24;
r0=LD(u32,4,(140u+r4),6170683u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6170691u);
r0=LD(u32,4,(132u+r4),6170695u);
ST(u32,4,(116u+r4),r2,6170702u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6170707u);
r0=LD(u32,4,(136u+r4),6170711u);
ST(u32,4,(124u+r4),r2,6170718u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6170723u);
r0=LD(u32,4,(96u+r4),6170727u);
ST(u32,4,(52u+r4),r2,6170731u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,6170736u);
r0=LD(u32,4,(88u+r4),6170740u);
ST(u32,4,(36u+r4),r2,6170744u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6170751u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6170766u);
ST(u32,4,(108u+r4),r1,6170770u);
ST(u32,4,(104u+r4),r0,6170774u);
L5e289a:steps+=16;
r0=LD(u32,4,(104u+r4),6170778u);
r1=LD(u32,4,(116u+r4),6170782u);
{u32 x=LD(u32,4,(40u+r4),6170786u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6170786u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6170796u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6170800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6170807u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6170811u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6170814u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170815u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170816u);r4=p;}
ST(u32,4,(180u+r4),r6,6170817u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170829u,6170824u);r4=p;pc=t;goto out;}
L5e28cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170836u,6170831u);r4=p;pc=t;goto out;}
L5e28d4:steps+=10;
r1=LD(u32,4,(120u+r4),6170836u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6170840u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6170843u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6170850u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6170854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170856u);r4=p;}
ST(u32,4,(168u+r4),r7,6170857u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170869u,6170864u);r4=p;pc=t;goto out;}
L5e28f5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170876u,6170871u);r4=p;pc=t;goto out;}
L5e28fc:steps+=11;
r2=LD(u32,4,(164u+r4),6170876u);
r1=LD(u32,4,(48u+r4),6170883u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170887u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6170890u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6170894u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6170898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170900u);r4=p;}
ST(u32,4,(160u+r4),r6,6170901u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170913u,6170908u);r4=p;pc=t;goto out;}
L5e2921:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170920u,6170915u);r4=p;pc=t;goto out;}
L5e2928:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6170920u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6170924u);
r1=LD(u32,4,(32u+r4),6170931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170935u);r4=p;}
ST(u32,4,(28u+r4),r0,6170936u);
r0=LD(u32,4,(40u+r4),6170940u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6170944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170945u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170946u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6170952u,6170947u);r4=p;pc=t;goto out;}
L5e2948:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6170959u,6170954u);r4=p;pc=t;goto out;}
L5e294f:steps+=15;
r3=LD(u32,4,(108u+r4),6170959u);
r1=r2;
r1=LD(u32,4,(80u+r4),6170965u);
r2=r0;
r0=LD(u32,4,(56u+r4),6170971u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),6170975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(56u+r4),6170985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(16u+r4),r2,6171000u);
ST(u32,4,(28u+r4),r0,6171004u);
if(((sf^of)|zf))goto L5e2abf;
L5e2986:steps+=1;
goto L5e2990;
L5e2990:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e29ca;
L5e299b:steps+=14;
r1=LD(u32,4,(24u+r4),6171035u);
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
r0=LD(u32,4,(28u+r4),6171070u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6171074u);
goto L5e2a83;
L5e29ca:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e2a83;
L5e29d6:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),6171099u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6171111u);
r2=LD(u16,2,(0u+r2),6171115u);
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
ST(u32,4,(56u+r4),r7,6171155u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),6171167u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6171178u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(152u+r4),6171197u);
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
r1=LD(u32,4,(28u+r4),6171239u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6171251u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),6171260u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6171264u);
L5e2a83:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6171267u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6171274u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6171281u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),6171288u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6171292u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6171292u);}
{u32 x=LD(u32,4,(24u+r4),6171297u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6171297u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,6171303u);
ST(u32,4,(144u+r4),r6,6171310u);
ST(u32,4,(16u+r4),r2,6171317u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6171024u;goto out_flags;}goto L5e2990;}
L5e2abf:steps+=17;
r0=LD(u32,4,(176u+r4),6171327u);
{u32 x=LD(u32,4,(44u+r4),6171334u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6171334u);}
{u32 x=LD(u32,4,(104u+r4),6171338u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6171338u);}
r1=LD(u32,4,(20u+r4),6171342u);
r2=LD(u32,4,(100u+r4),6171346u);
r0=LD(u32,4,(184u+r4),6171350u);
{u32 x=LD(u32,4,(108u+r4),6171357u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6171357u);}
{u32 x=LD(u32,4,(80u+r4),6171361u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6171361u);}
{u32 x=LD(u32,4,(76u+r4),6171365u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6171365u);}
r1=LD(u32,4,(180u+r4),6171369u);
r2=LD(u32,4,(172u+r4),6171376u);
r0=LD(u32,4,(188u+r4),6171383u);
{u32 x=LD(u32,4,(68u+r4),6171390u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6171390u);}
{u32 x=LD(u32,4,(60u+r4),6171394u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6171394u);}
{u32 x=LD(u32,4,(64u+r4),6171398u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6171398u);}
{u32 x=LD(u32,4,(40u+r4),6171402u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6170778u;goto out_flags;}goto L5e289a;}
L5e2b15:steps+=1;
goto L5e2df5;
L5e2b1a:steps+=1;
if(((sf^of)|zf))goto L5e2df5;
L5e2b20:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6171424u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e2df5;
L5e2b2b:steps+=21;
r0=LD(u32,4,(140u+r4),6171435u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6171443u);
r0=LD(u32,4,(132u+r4),6171447u);
ST(u32,4,(116u+r4),r2,6171454u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6171459u);
r0=LD(u32,4,(136u+r4),6171463u);
ST(u32,4,(124u+r4),r2,6171470u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6171475u);
r0=LD(u32,4,(96u+r4),6171479u);
ST(u32,4,(52u+r4),r2,6171483u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6171488u);
r2=LD(u32,4,(44u+r4),6171492u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6171508u);
ST(u32,4,(108u+r4),r2,6171512u);
ST(u32,4,(104u+r4),r1,6171516u);
L5e2b80:steps+=16;
r0=LD(u32,4,(104u+r4),6171520u);
r1=LD(u32,4,(112u+r4),6171524u);
{u32 x=LD(u32,4,(40u+r4),6171528u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6171528u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6171538u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6171542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6171549u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6171552u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6171556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6171557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6171558u);r4=p;}
ST(u32,4,(180u+r4),r6,6171559u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6171571u,6171566u);r4=p;pc=t;goto out;}
L5e2bb3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6171578u,6171573u);r4=p;pc=t;goto out;}
L5e2bba:steps+=10;
r2=LD(u32,4,(124u+r4),6171578u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6171582u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6171585u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6171589u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6171593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6171594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6171595u);r4=p;}
ST(u32,4,(160u+r4),r7,6171596u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6171608u,6171603u);r4=p;pc=t;goto out;}
L5e2bd8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6171615u,6171610u);r4=p;pc=t;goto out;}
L5e2bdf:steps+=11;
r1=LD(u32,4,(164u+r4),6171615u);
r2=LD(u32,4,(52u+r4),6171622u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6171626u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6171629u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6171633u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6171637u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6171638u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6171639u);r4=p;}
ST(u32,4,(168u+r4),r6,6171640u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6171652u,6171647u);r4=p;pc=t;goto out;}
L5e2c04:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6171659u,6171654u);r4=p;pc=t;goto out;}
L5e2c0b:steps+=10;
r1=LD(u32,4,(164u+r4),6171659u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6171666u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6171670u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6171674u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6171675u);r4=p;}
ST(u32,4,(32u+r4),r0,6171676u);
r0=LD(u32,4,(40u+r4),6171680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6171684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6171685u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6171691u,6171686u);r4=p;pc=t;goto out;}
L5e2c2b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6171698u,6171693u);r4=p;pc=t;goto out;}
L5e2c32:steps+=14;
r3=LD(u32,4,(108u+r4),6171698u);
r2=LD(u32,4,(16u+r4),6171702u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6171712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),6171718u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6171722u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(56u+r4),r1,6171737u);
ST(u32,4,(28u+r4),r2,6171741u);
if(((sf^of)|zf))goto L5e2d9d;
L5e2c67:steps+=1;
goto L5e2c70;
L5e2c70:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e2caa;
L5e2c7b:steps+=14;
r0=LD(u32,4,(24u+r4),6171771u);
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
r2=LD(u32,4,(28u+r4),6171806u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6171810u);
goto L5e2d61;
L5e2caa:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e2d61;
L5e2cb6:steps+=46;
r2=LD(u32,4,(28u+r4),6171830u);
r2=LD(u16,2,(0u+r2),6171834u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6171848u);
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
ST(u32,4,(16u+r4),r7,6171889u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6171901u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6171912u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(144u+r4),6171931u);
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
r1=LD(u32,4,(28u+r4),6171973u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(152u+r4),6171985u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6171994u);
r1=LD(u32,4,(56u+r4),6171997u);
L5e2d61:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6172001u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6172008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6172015u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6172022u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),6172026u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6172026u);}
{u32 x=LD(u32,4,(24u+r4),6172031u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6172031u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,6172037u);
ST(u32,4,(152u+r4),r6,6172044u);
ST(u32,4,(56u+r4),r1,6172051u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6171760u;goto out_flags;}goto L5e2c70;}
L5e2d9d:steps+=18;
r0=LD(u32,4,(176u+r4),6172061u);
{u32 x=LD(u32,4,(44u+r4),6172068u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6172068u);}
{u32 x=LD(u32,4,(108u+r4),6172072u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6172072u);}
r0=LD(u32,4,(20u+r4),6172076u);
{u32 x=LD(u32,4,(104u+r4),6172080u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6172080u);}
r0=LD(u32,4,(88u+r4),6172084u);
r1=LD(u32,4,(184u+r4),6172088u);
{u32 x=LD(u32,4,(76u+r4),6172095u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6172095u);}
r2=LD(u32,4,(180u+r4),6172099u);
r1=LD(u32,4,(188u+r4),6172106u);
{u32 x=LD(u32,4,(68u+r4),6172113u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6172113u);}
{u32 x=LD(u32,4,(64u+r4),6172117u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6172117u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6172123u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6172123u);}
r0=LD(u32,4,(172u+r4),6172127u);
{u32 x=LD(u32,4,(60u+r4),6172134u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6172134u);}
{u32 x=LD(u32,4,(40u+r4),6172138u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6171520u;goto out_flags;}goto L5e2b80;}
L5e2df5:steps+=1;
r3=LD(u32,4,(72u+r4),6172149u);
L5e2df9:steps+=4;
r0=LD(u32,4,(196u+r4),6172153u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6172160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6172164u);
if(zf)goto L5e3438;
L5e2e0e:steps+=11;
r7=LD(u32,4,(192u+r4),6172174u);
r6=LD(u32,4,(4u+r3),6172181u);
r0=LD(u32,4,(4u+r7),6172184u);
r3=LD(u32,4,(0u+r3),6172187u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6172192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6172193u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6172194u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6172199u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6172206u,6172201u);r4=p;pc=t;goto out;}
L5e2e2e:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6172210u);
r0=LD(u32,4,(0u+r7),6172217u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6172222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6172223u);r4=p;}
r0=LD(u32,4,(204u+r4),6172224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6172231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6172232u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6172238u,6172233u);r4=p;pc=t;goto out;}
L5e2e4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6172245u,6172240u);r4=p;pc=t;goto out;}
L5e2e55:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),6172247u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6172256u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6172256u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r1,6172258u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6172269u,6172264u);r4=p;pc=t;goto out;}
L5e2e6d:steps+=5;
r1=r0;
r0=LD(u32,4,(84u+r4),6172271u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e315d;
L5e2e7d:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6172285u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e3438;
L5e2e88:steps+=24;
r0=LD(u32,4,(140u+r4),6172296u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6172304u);
r0=LD(u32,4,(132u+r4),6172308u);
ST(u32,4,(116u+r4),r2,6172315u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6172320u);
r0=LD(u32,4,(136u+r4),6172324u);
ST(u32,4,(124u+r4),r2,6172331u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6172336u);
r0=LD(u32,4,(96u+r4),6172340u);
ST(u32,4,(52u+r4),r2,6172344u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r1,6172355u);
r1=LD(u32,4,(44u+r4),6172359u);
ST(u32,4,(36u+r4),r2,6172363u);
r2=LD(u32,4,(88u+r4),6172367u);
ST(u32,4,(32u+r4),r0,6172371u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6172384u);
ST(u32,4,(84u+r4),r1,6172388u);
L5e2ee8:steps+=16;
r0=LD(u32,4,(84u+r4),6172392u);
{u32 x=LD(u32,4,(40u+r4),6172396u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6172396u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6172406u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6172410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),6172417u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172421u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),6172424u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6172428u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6172429u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6172430u);r4=p;}
ST(u32,4,(180u+r4),r6,6172431u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6172443u,6172438u);r4=p;pc=t;goto out;}
L5e2f1b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6172450u,6172445u);r4=p;pc=t;goto out;}
L5e2f22:steps+=10;
r1=LD(u32,4,(124u+r4),6172450u);
r2=LD(u32,4,(120u+r4),6172454u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6172459u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(84u+r4),6172462u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6172466u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6172467u);r4=p;}
ST(u32,4,(32u+r4),r7,6172468u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6172477u,6172472u);r4=p;pc=t;goto out;}
L5e2f3d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6172484u,6172479u);r4=p;pc=t;goto out;}
L5e2f44:steps+=11;
r1=LD(u32,4,(52u+r4),6172484u);
r2=LD(u32,4,(48u+r4),6172488u);
r6=r0;
r0=LD(u32,4,(164u+r4),6172494u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),6172501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6172505u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6172506u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6172507u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6172508u);r4=p;}
ST(u32,4,(160u+r4),r6,6172509u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6172521u,6172516u);r4=p;pc=t;goto out;}
L5e2f69:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6172528u,6172523u);r4=p;pc=t;goto out;}
L5e2f70:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6172528u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6172532u);
r2=LD(u32,4,(32u+r4),6172536u);
ST(u32,4,(24u+r4),r0,6172540u);
r0=LD(u32,4,(164u+r4),6172544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6172551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6172552u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6172553u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6172554u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6172560u,6172555u);r4=p;pc=t;goto out;}
L5e2f90:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6172567u,6172562u);r4=p;pc=t;goto out;}
L5e2f97:steps+=15;
r3=LD(u32,4,(92u+r4),6172567u);
r1=r2;
r1=LD(u32,4,(80u+r4),6172573u);
r2=r0;
r0=LD(u32,4,(20u+r4),6172579u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),6172583u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6172593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(152u+r4),r2,6172608u);
ST(u32,4,(28u+r4),r0,6172615u);
if(((sf^of)|zf))goto L5e3100;
L5e2fd1:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e300b;
L5e2fdc:steps+=14;
r1=LD(u32,4,(24u+r4),6172636u);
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
r0=LD(u32,4,(28u+r4),6172671u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6172675u);
goto L5e30c4;
L5e300b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e30c4;
L5e3017:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),6172700u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6172712u);
r2=LD(u16,2,(0u+r2),6172716u);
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
ST(u32,4,(20u+r4),r7,6172756u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6172768u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6172779u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),6172798u);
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
r1=LD(u32,4,(28u+r4),6172837u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6172849u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6172858u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6172865u);
goto L5e30c4;
L5e3030:steps+=2;
r1=2937000168u;
X->fpc=6172726u;X->fault=2;goto fault;
L5e303a:steps+=3;
{u32 x=((r3>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r7),6172732u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6172732u);}
X->fpc=6172734u;X->fault=2;goto fault;
L5e30c4:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6172868u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6172875u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6172882u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),6172889u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6172893u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6172893u);}
{u32 x=LD(u32,4,(24u+r4),6172898u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6172898u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6172904u);
ST(u32,4,(144u+r4),r6,6172908u);
ST(u32,4,(152u+r4),r2,6172915u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6172625u;goto out_flags;}goto L5e2fd1;}
L5e3100:steps+=17;
r0=LD(u32,4,(176u+r4),6172928u);
{u32 x=LD(u32,4,(44u+r4),6172935u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6172935u);}
{u32 x=LD(u32,4,(84u+r4),6172939u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6172939u);}
r1=LD(u32,4,(56u+r4),6172943u);
r2=LD(u32,4,(100u+r4),6172947u);
r0=LD(u32,4,(184u+r4),6172951u);
{u32 x=LD(u32,4,(92u+r4),6172958u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6172958u);}
{u32 x=LD(u32,4,(80u+r4),6172962u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6172962u);}
{u32 x=LD(u32,4,(76u+r4),6172966u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6172966u);}
r1=LD(u32,4,(180u+r4),6172970u);
r2=LD(u32,4,(172u+r4),6172977u);
r0=LD(u32,4,(188u+r4),6172984u);
{u32 x=LD(u32,4,(68u+r4),6172991u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6172991u);}
{u32 x=LD(u32,4,(60u+r4),6172995u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6172995u);}
{u32 x=LD(u32,4,(64u+r4),6172999u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6172999u);}
{u32 x=LD(u32,4,(40u+r4),6173003u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6172392u;goto out_flags;}goto L5e2ee8;}
L5e3156:steps+=6;
{u32 x=LD(u32,4,r4,6173014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6173015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6173016u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6173019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6173020u);r4+=4;goto out;}
L5e315d:steps+=1;
if(((sf^of)|zf))goto L5e3438;
L5e3163:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6173027u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e3438;
L5e316e:steps+=24;
r0=LD(u32,4,(140u+r4),6173038u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6173046u);
r0=LD(u32,4,(132u+r4),6173050u);
ST(u32,4,(116u+r4),r2,6173057u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6173062u);
r0=LD(u32,4,(136u+r4),6173066u);
ST(u32,4,(124u+r4),r2,6173073u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6173078u);
r0=LD(u32,4,(96u+r4),6173082u);
ST(u32,4,(52u+r4),r2,6173086u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6173091u);
r2=LD(u32,4,(88u+r4),6173095u);
ST(u32,4,(32u+r4),r0,6173099u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(44u+r4),6173106u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6173122u);
ST(u32,4,(84u+r4),r2,6173126u);
ST(u32,4,(92u+r4),r1,6173130u);
L5e31ce:steps+=16;
r0=LD(u32,4,(92u+r4),6173134u);
r1=LD(u32,4,(112u+r4),6173138u);
{u32 x=LD(u32,4,(40u+r4),6173142u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6173142u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6173152u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6173156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173163u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6173166u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6173170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6173171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6173172u);r4=p;}
ST(u32,4,(180u+r4),r6,6173173u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6173185u,6173180u);r4=p;pc=t;goto out;}
L5e3201:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6173192u,6173187u);r4=p;pc=t;goto out;}
L5e3208:steps+=10;
r2=LD(u32,4,(124u+r4),6173192u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173196u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6173199u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6173203u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6173207u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6173208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6173209u);r4=p;}
ST(u32,4,(32u+r4),r7,6173210u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6173219u,6173214u);r4=p;pc=t;goto out;}
L5e3223:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6173226u,6173221u);r4=p;pc=t;goto out;}
L5e322a:steps+=11;
r1=LD(u32,4,(164u+r4),6173226u);
r2=LD(u32,4,(52u+r4),6173233u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6173237u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6173240u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6173244u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6173248u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6173249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6173250u);r4=p;}
ST(u32,4,(160u+r4),r6,6173251u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6173263u,6173258u);r4=p;pc=t;goto out;}
L5e324f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6173270u,6173265u);r4=p;pc=t;goto out;}
L5e3256:steps+=10;
r1=LD(u32,4,(164u+r4),6173270u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6173277u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6173281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6173285u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6173286u);r4=p;}
ST(u32,4,(32u+r4),r0,6173287u);
r0=LD(u32,4,(40u+r4),6173291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6173295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6173296u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6173302u,6173297u);r4=p;pc=t;goto out;}
L5e3276:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6173309u,6173304u);r4=p;pc=t;goto out;}
L5e327d:steps+=14;
r3=LD(u32,4,(84u+r4),6173309u);
r2=LD(u32,4,(20u+r4),6173313u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6173323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),6173329u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6173333u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(152u+r4),r1,6173348u);
ST(u32,4,(88u+r4),r2,6173355u);
if(((sf^of)|zf))goto L5e33e2;
L5e32b5:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e32ef;
L5e32c0:steps+=14;
r0=LD(u32,4,(24u+r4),6173376u);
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
r2=LD(u32,4,(88u+r4),6173411u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6173415u);
goto L5e33a6;
L5e32ef:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e33a6;
L5e32fb:steps+=46;
r2=LD(u32,4,(88u+r4),6173435u);
r2=LD(u16,2,(0u+r2),6173439u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6173453u);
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
ST(u32,4,(20u+r4),r7,6173494u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6173506u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6173517u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),6173536u);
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
r1=LD(u32,4,(88u+r4),6173575u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6173587u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6173596u);
r1=LD(u32,4,(152u+r4),6173599u);
L5e33a6:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6173606u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6173613u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6173620u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6173627u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(88u+r4),6173631u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6173631u);}
{u32 x=LD(u32,4,(24u+r4),6173636u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6173636u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6173642u);
ST(u32,4,(144u+r4),r6,6173646u);
ST(u32,4,(152u+r4),r1,6173653u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6173365u;goto out_flags;}goto L5e32b5;}
L5e33e2:steps+=17;
r0=LD(u32,4,(176u+r4),6173666u);
{u32 x=LD(u32,4,(44u+r4),6173673u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6173673u);}
{u32 x=LD(u32,4,(84u+r4),6173677u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6173677u);}
r0=LD(u32,4,(56u+r4),6173681u);
r1=LD(u32,4,(100u+r4),6173685u);
r2=LD(u32,4,(184u+r4),6173689u);
{u32 x=LD(u32,4,(92u+r4),6173696u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6173696u);}
{u32 x=LD(u32,4,(80u+r4),6173700u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6173700u);}
{u32 x=LD(u32,4,(76u+r4),6173704u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6173704u);}
r0=LD(u32,4,(180u+r4),6173708u);
r1=LD(u32,4,(172u+r4),6173715u);
r2=LD(u32,4,(188u+r4),6173722u);
{u32 x=LD(u32,4,(68u+r4),6173729u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6173729u);}
{u32 x=LD(u32,4,(60u+r4),6173733u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6173733u);}
{u32 x=LD(u32,4,(64u+r4),6173737u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6173737u);}
{u32 x=LD(u32,4,(40u+r4),6173741u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6173134u;goto out_flags;}goto L5e31ce;}
L5e3438:steps+=6;
{u32 x=LD(u32,4,r4,6173752u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6173753u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6173754u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6173757u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6173758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5e3440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173760u:goto L5e3440;
case 6173814u:goto L5e3476;
case 6173822u:goto L5e347e;
case 6173830u:goto L5e3486;
case 6173850u:goto L5e349a;
case 6173858u:goto L5e34a2;
case 6173868u:goto L5e34ac;
case 6174077u:goto L5e357d;
case 6174110u:goto L5e359e;
case 6174144u:goto L5e35c0;
case 6174151u:goto L5e35c7;
case 6174188u:goto L5e35ec;
case 6174195u:goto L5e35f3;
case 6174232u:goto L5e3618;
case 6174239u:goto L5e361f;
case 6174276u:goto L5e3644;
case 6174283u:goto L5e364b;
case 6174317u:goto L5e366d;
case 6174324u:goto L5e3674;
case 6174378u:goto L5e36aa;
case 6174385u:goto L5e36b1;
case 6174403u:goto L5e36c3;
case 6174441u:goto L5e36e9;
case 6174448u:goto L5e36f0;
case 6174487u:goto L5e3717;
case 6174494u:goto L5e371e;
case 6174533u:goto L5e3745;
case 6174540u:goto L5e374c;
case 6174579u:goto L5e3773;
case 6174586u:goto L5e377a;
case 6174625u:goto L5e37a1;
case 6174632u:goto L5e37a8;
case 6174661u:goto L5e37c5;
case 6174694u:goto L5e37e6;
case 6174701u:goto L5e37ed;
case 6174743u:goto L5e3817;
case 6174750u:goto L5e381e;
case 6174782u:goto L5e383e;
case 6174789u:goto L5e3845;
case 6174831u:goto L5e386f;
case 6174838u:goto L5e3876;
case 6174876u:goto L5e389c;
case 6174883u:goto L5e38a3;
case 6174925u:goto L5e38cd;
case 6174932u:goto L5e38d4;
case 6174970u:goto L5e38fa;
case 6174977u:goto L5e3901;
case 6175019u:goto L5e392b;
case 6175026u:goto L5e3932;
case 6175067u:goto L5e395b;
case 6175100u:goto L5e397c;
case 6175109u:goto L5e3985;
case 6175116u:goto L5e398c;
case 6175137u:goto L5e39a1;
case 6175144u:goto L5e39a8;
case 6175168u:goto L5e39c0;
case 6175179u:goto L5e39cb;
case 6175274u:goto L5e3a2a;
case 6175325u:goto L5e3a5d;
case 6175332u:goto L5e3a64;
case 6175365u:goto L5e3a85;
case 6175372u:goto L5e3a8c;
case 6175409u:goto L5e3ab1;
case 6175416u:goto L5e3ab8;
case 6175448u:goto L5e3ad8;
case 6175455u:goto L5e3adf;
case 6175510u:goto L5e3b16;
case 6175520u:goto L5e3b20;
case 6175531u:goto L5e3b2b;
case 6175578u:goto L5e3b5a;
case 6175590u:goto L5e3b66;
case 6175763u:goto L5e3c13;
case 6175823u:goto L5e3c4f;
case 6175909u:goto L5e3ca5;
case 6175914u:goto L5e3caa;
case 6175920u:goto L5e3cb0;
case 6175931u:goto L5e3cbb;
case 6176016u:goto L5e3d10;
case 6176067u:goto L5e3d43;
case 6176074u:goto L5e3d4a;
case 6176104u:goto L5e3d68;
case 6176111u:goto L5e3d6f;
case 6176148u:goto L5e3d94;
case 6176155u:goto L5e3d9b;
case 6176187u:goto L5e3dbb;
case 6176194u:goto L5e3dc2;
case 6176247u:goto L5e3df7;
case 6176256u:goto L5e3e00;
case 6176267u:goto L5e3e0b;
case 6176314u:goto L5e3e3a;
case 6176326u:goto L5e3e46;
case 6176497u:goto L5e3ef1;
case 6176557u:goto L5e3f2d;
case 6176645u:goto L5e3f85;
case 6176649u:goto L5e3f89;
case 6176670u:goto L5e3f9e;
case 6176702u:goto L5e3fbe;
case 6176734u:goto L5e3fde;
case 6176741u:goto L5e3fe5;
case 6176765u:goto L5e3ffd;
case 6176781u:goto L5e400d;
case 6176792u:goto L5e4018;
case 6176888u:goto L5e4078;
case 6176939u:goto L5e40ab;
case 6176946u:goto L5e40b2;
case 6176973u:goto L5e40cd;
case 6176980u:goto L5e40d4;
case 6177017u:goto L5e40f9;
case 6177024u:goto L5e4100;
case 6177056u:goto L5e4120;
case 6177063u:goto L5e4127;
case 6177121u:goto L5e4161;
case 6177132u:goto L5e416c;
case 6177179u:goto L5e419b;
case 6177191u:goto L5e41a7;
case 6177364u:goto L5e4254;
case 6177424u:goto L5e4290;
case 6177510u:goto L5e42e6;
case 6177517u:goto L5e42ed;
case 6177523u:goto L5e42f3;
case 6177534u:goto L5e42fe;
case 6177630u:goto L5e435e;
case 6177681u:goto L5e4391;
case 6177688u:goto L5e4398;
case 6177715u:goto L5e43b3;
case 6177722u:goto L5e43ba;
case 6177759u:goto L5e43df;
case 6177766u:goto L5e43e6;
case 6177798u:goto L5e4406;
case 6177805u:goto L5e440d;
case 6177861u:goto L5e4445;
case 6177872u:goto L5e4450;
case 6177919u:goto L5e447f;
case 6177931u:goto L5e448b;
case 6178102u:goto L5e4536;
case 6178162u:goto L5e4572;
case 6178248u:goto L5e45c8;
default:goto out_flags;}
L5e3440:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6173760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6173772u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6173777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173778u);r4=p;}
ST(u32,4,(84u+r4),r0,6173779u);
r0=LD(u32,4,(8u+r5),6173783u);
r1=LD(u32,4,(4u+r0),6173786u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6173789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6173795u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(72u+r4),r3,6173801u);
ST(u32,4,(192u+r4),r7,6173805u);
if(((sf^of)|zf))goto L5e347e;
L5e3476:steps+=3;
r6=r3;
ST(u32,4,(72u+r4),r0,6173816u);
r3=r0;
L5e347e:steps+=3;
r2=LD(u32,4,(4u+r3),6173822u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),6173825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e349a;
L5e3486:steps+=4;
ST(u32,4,(192u+r4),r3,6173830u);
ST(u32,4,(72u+r4),r7,6173837u);
r3=r7;
r7=LD(u32,4,(192u+r4),6173843u);
L5e349a:steps+=3;
r0=LD(u32,4,(4u+r6),6173850u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6173853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e34ac;
L5e34a2:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(72u+r4),r0,6173862u);
r3=r0;
L5e34ac:steps+=61;
r0=LD(u32,4,(24u+r5),6173868u);
r1=LD(u32,4,(8u+r6),6173871u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6173874u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6173877u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6173883u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6173886u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6173890u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6173896u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6173899u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6173903u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6173909u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6173912u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6173919u);
r1=LD(u32,4,(8u+r3),6173922u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6173925u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6173928u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6173934u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6173937u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6173941u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6173947u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6173950u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),6173954u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6173960u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6173963u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,6173970u);
r1=LD(u32,4,(8u+r7),6173973u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6173976u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6173979u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6173985u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6173988u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6173992u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6173998u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6174001u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6174008u);
r1=LD(u32,4,(20u+r7),6174011u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6174014u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,6174021u);
r2=LD(u32,4,(4u+r6),6174024u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,6174036u);
r0=LD(u32,4,(4u+r7),6174040u);
ST(u32,4,(20u+r4),r1,6174043u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(24u+r4),6174056u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6174060u);
ST(u32,4,(196u+r4),r1,6174064u);
if(zf)goto L5e45c8;
L5e357d:steps+=11;
r1=LD(u32,4,(4u+r3),6174077u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174084u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6174091u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6174099u);r4=p;}
ST(u32,4,(108u+r4),r1,6174101u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6174110u,6174105u);r4=p;pc=t;goto out;}
L5e359e:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6174112u);
ST(u32,4,(32u+r4),r0,6174114u);
r0=LD(u32,4,(0u+r7),6174118u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174120u);r4=p;}
ST(u32,4,(40u+r4),r1,6174121u);
r1=LD(u32,4,(36u+r4),6174125u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6174131u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174136u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174138u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174144u,6174139u);r4=p;pc=t;goto out;}
L5e35c0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174151u,6174146u);r4=p;pc=t;goto out;}
L5e35c7:steps+=13;
r1=LD(u32,4,(8u+r6),6174151u);
ST(u32,4,(176u+r4),r0,6174154u);
r0=LD(u32,4,(8u+r7),6174161u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6174166u);
r1=LD(u32,4,(36u+r4),6174170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174174u);r4=p;}
r1=LD(u32,4,(36u+r4),6174175u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174180u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174182u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174188u,6174183u);r4=p;pc=t;goto out;}
L5e35ec:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174195u,6174190u);r4=p;pc=t;goto out;}
L5e35f3:steps+=13;
r1=LD(u32,4,(12u+r6),6174195u);
ST(u32,4,(184u+r4),r0,6174198u);
r0=LD(u32,4,(12u+r7),6174205u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,6174210u);
r1=LD(u32,4,(36u+r4),6174214u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174218u);r4=p;}
r1=LD(u32,4,(36u+r4),6174219u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174226u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174232u,6174227u);r4=p;pc=t;goto out;}
L5e3618:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174239u,6174234u);r4=p;pc=t;goto out;}
L5e361f:steps+=13;
r1=LD(u32,4,(16u+r6),6174239u);
ST(u32,4,(180u+r4),r0,6174242u);
r0=LD(u32,4,(16u+r7),6174249u);
r7=LD(u32,4,(32u+r4),6174252u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,6174258u);
r1=LD(u32,4,(36u+r4),6174262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174266u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174268u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174270u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174276u,6174271u);r4=p;pc=t;goto out;}
L5e3644:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174283u,6174278u);r4=p;pc=t;goto out;}
L5e364b:steps+=12;
r6=LD(u32,4,(20u+r6),6174283u);
r1=LD(u32,4,(36u+r4),6174286u);
ST(u32,4,(172u+r4),r0,6174290u);
r0=LD(u32,4,(20u+r4),6174297u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174303u);r4=p;}
ST(u32,4,(100u+r4),r6,6174304u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174309u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174311u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174317u,6174312u);r4=p;pc=t;goto out;}
L5e366d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174324u,6174319u);r4=p;pc=t;goto out;}
L5e3674:steps+=18;
r7=LD(u32,4,(16u+r4),6174324u);
ST(u32,4,(188u+r4),r0,6174328u);
r0=LD(u32,4,(4u+r3),6174335u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6174343u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174354u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174356u);r4=p;}
ST(u32,4,(48u+r4),r1,6174357u);
ST(u32,4,(52u+r4),r6,6174361u);
ST(u32,4,(64u+r4),r0,6174365u);
ST(u32,4,(68u+r4),r2,6174369u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174378u,6174373u);r4=p;pc=t;goto out;}
L5e36aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174385u,6174380u);r4=p;pc=t;goto out;}
L5e36b1:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6174385u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),6174389u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,6174393u);
if(zf)goto L5e45c8;
L5e36c3:steps+=14;
r0=LD(u32,4,(24u+r4),6174403u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),6174415u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174419u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6174422u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174426u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174428u);r4=p;}
ST(u32,4,(180u+r4),r7,6174429u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174441u,6174436u);r4=p;pc=t;goto out;}
L5e36e9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174448u,6174443u);r4=p;pc=t;goto out;}
L5e36f0:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6174448u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174452u);r4=p;}
ST(u32,4,(48u+r4),r0,6174453u);
r0=LD(u32,4,(188u+r4),6174457u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174465u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174467u);r4=p;}
ST(u32,4,(136u+r4),r0,6174468u);
ST(u32,4,(140u+r4),r2,6174475u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174487u,6174482u);r4=p;pc=t;goto out;}
L5e3717:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174494u,6174489u);r4=p;pc=t;goto out;}
L5e371e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6174494u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174498u);r4=p;}
ST(u32,4,(80u+r4),r0,6174499u);
r0=LD(u32,4,(184u+r4),6174503u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174511u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174513u);r4=p;}
ST(u32,4,(128u+r4),r0,6174514u);
ST(u32,4,(132u+r4),r2,6174521u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174533u,6174528u);r4=p;pc=t;goto out;}
L5e3745:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174540u,6174535u);r4=p;pc=t;goto out;}
L5e374c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6174540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174544u);r4=p;}
ST(u32,4,(72u+r4),r0,6174545u);
r0=LD(u32,4,(176u+r4),6174549u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174557u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174559u);r4=p;}
ST(u32,4,(160u+r4),r0,6174560u);
ST(u32,4,(164u+r4),r2,6174567u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174579u,6174574u);r4=p;pc=t;goto out;}
L5e3773:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174586u,6174581u);r4=p;pc=t;goto out;}
L5e377a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6174586u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174590u);r4=p;}
ST(u32,4,(64u+r4),r0,6174591u);
r0=LD(u32,4,(192u+r4),6174595u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174603u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174604u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174605u);r4=p;}
ST(u32,4,(168u+r4),r0,6174606u);
ST(u32,4,(172u+r4),r2,6174613u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174625u,6174620u);r4=p;pc=t;goto out;}
L5e37a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174632u,6174627u);r4=p;pc=t;goto out;}
L5e37a8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6174632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6174636u);
r0=LD(u32,4,(0u+r3),6174640u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6174642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174648u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6174649u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6174654u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6174661u,6174656u);r4=p;pc=t;goto out;}
L5e37c5:steps+=11;
r1=LD(u32,4,(36u+r4),6174661u);
ST(u32,4,(48u+r4),r0,6174665u);
ST(u32,4,(52u+r4),r2,6174669u);
r2=LD(u32,4,(32u+r4),6174673u);
r0=LD(u32,4,(124u+r4),6174677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174681u);r4=p;}
r1=LD(u32,4,(124u+r4),6174682u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174686u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174688u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174694u,6174689u);r4=p;pc=t;goto out;}
L5e37e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174701u,6174696u);r4=p;pc=t;goto out;}
L5e37ed:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),6174703u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6174715u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6174724u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6174730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174735u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174736u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174737u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174743u,6174738u);r4=p;pc=t;goto out;}
L5e3817:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174750u,6174745u);r4=p;pc=t;goto out;}
L5e381e:steps+=10;
r1=LD(u32,4,(36u+r4),6174750u);
r2=LD(u32,4,(32u+r4),6174754u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174758u);r4=p;}
r1=LD(u32,4,(116u+r4),6174759u);
ST(u32,4,(144u+r4),r0,6174763u);
r0=LD(u32,4,(120u+r4),6174770u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174776u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174782u,6174777u);r4=p;pc=t;goto out;}
L5e383e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174789u,6174784u);r4=p;pc=t;goto out;}
L5e3845:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),6174791u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),6174803u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6174812u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6174818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174823u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174824u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174825u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174831u,6174826u);r4=p;pc=t;goto out;}
L5e386f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174838u,6174833u);r4=p;pc=t;goto out;}
L5e3876:steps+=10;
r1=LD(u32,4,(36u+r4),6174838u);
r2=LD(u32,4,(32u+r4),6174842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174846u);r4=p;}
r1=LD(u32,4,(148u+r4),6174847u);
ST(u32,4,(136u+r4),r0,6174854u);
r0=LD(u32,4,(152u+r4),6174861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174870u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174876u,6174871u);r4=p;pc=t;goto out;}
L5e389c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174883u,6174878u);r4=p;pc=t;goto out;}
L5e38a3:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),6174885u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6174897u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6174906u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6174912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174918u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174919u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174925u,6174920u);r4=p;pc=t;goto out;}
L5e38cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174932u,6174927u);r4=p;pc=t;goto out;}
L5e38d4:steps+=10;
r1=LD(u32,4,(36u+r4),6174932u);
r2=LD(u32,4,(32u+r4),6174936u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174940u);r4=p;}
r1=LD(u32,4,(156u+r4),6174941u);
ST(u32,4,(140u+r4),r0,6174948u);
r0=LD(u32,4,(160u+r4),6174955u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6174962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174964u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6174970u,6174965u);r4=p;pc=t;goto out;}
L5e38fa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6174977u,6174972u);r4=p;pc=t;goto out;}
L5e3901:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),6174979u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(96u+r4),6174991u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6175000u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6175006u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6175010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6175011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6175012u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6175013u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6175019u,6175014u);r4=p;pc=t;goto out;}
L5e392b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6175026u,6175021u);r4=p;pc=t;goto out;}
L5e3932:steps+=11;
r1=LD(u32,4,(24u+r4),6175026u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),6175032u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,6175037u);
r0=LD(u32,4,(12u+r5),6175041u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(92u+r4),6175047u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r2,6175053u);
ST(u32,4,(40u+r4),r0,6175057u);
if(zf)goto L5e3f89;
L5e395b:steps+=12;
r0=LD(u32,4,(0u+r3),6175067u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6175069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6175073u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),6175080u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6175084u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6175085u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6175086u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6175091u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6175100u,6175095u);r4=p;pc=t;goto out;}
L5e397c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6175100u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6175101u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6175102u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6175103u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6175109u,6175104u);r4=p;pc=t;goto out;}
L5e3985:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6175116u,6175111u);r4=p;pc=t;goto out;}
L5e398c:steps+=8;
r1=LD(u32,4,(164u+r4),6175116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6175123u);r4=p;}
ST(u32,4,(24u+r4),r0,6175124u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6175129u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6175130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6175131u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6175137u,6175132u);r4=p;pc=t;goto out;}
L5e39a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6175144u,6175139u);r4=p;pc=t;goto out;}
L5e39a8:steps+=7;
r2=LD(u32,4,(72u+r4),6175144u);
r1=r0;
r0=LD(u32,4,(0u+r2),6175150u);
r2=LD(u32,4,(84u+r4),6175152u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),6175156u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e3caa;
L5e39c0:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6175168u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e3f85;
L5e39cb:steps+=24;
r0=LD(u32,4,(140u+r4),6175179u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6175187u);
r0=LD(u32,4,(132u+r4),6175191u);
ST(u32,4,(116u+r4),r2,6175198u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6175203u);
r0=LD(u32,4,(136u+r4),6175207u);
ST(u32,4,(124u+r4),r2,6175214u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6175219u);
r0=LD(u32,4,(96u+r4),6175223u);
ST(u32,4,(52u+r4),r2,6175227u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,6175232u);
r0=LD(u32,4,(88u+r4),6175236u);
ST(u32,4,(36u+r4),r2,6175240u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6175247u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6175262u);
ST(u32,4,(108u+r4),r1,6175266u);
ST(u32,4,(104u+r4),r0,6175270u);
L5e3a2a:steps+=16;
r0=LD(u32,4,(104u+r4),6175274u);
r1=LD(u32,4,(116u+r4),6175278u);
{u32 x=LD(u32,4,(40u+r4),6175282u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6175282u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6175292u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6175296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6175303u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6175307u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6175310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6175311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6175312u);r4=p;}
ST(u32,4,(180u+r4),r6,6175313u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6175325u,6175320u);r4=p;pc=t;goto out;}
L5e3a5d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6175332u,6175327u);r4=p;pc=t;goto out;}
L5e3a64:steps+=10;
r1=LD(u32,4,(120u+r4),6175332u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6175336u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6175339u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6175346u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6175350u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6175351u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6175352u);r4=p;}
ST(u32,4,(168u+r4),r7,6175353u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6175365u,6175360u);r4=p;pc=t;goto out;}
L5e3a85:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6175372u,6175367u);r4=p;pc=t;goto out;}
L5e3a8c:steps+=11;
r2=LD(u32,4,(164u+r4),6175372u);
r1=LD(u32,4,(48u+r4),6175379u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6175383u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6175386u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6175390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6175394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6175395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6175396u);r4=p;}
ST(u32,4,(160u+r4),r6,6175397u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6175409u,6175404u);r4=p;pc=t;goto out;}
L5e3ab1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6175416u,6175411u);r4=p;pc=t;goto out;}
L5e3ab8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6175416u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6175420u);
r1=LD(u32,4,(32u+r4),6175427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6175431u);r4=p;}
ST(u32,4,(28u+r4),r0,6175432u);
r0=LD(u32,4,(40u+r4),6175436u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6175440u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6175441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6175442u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6175448u,6175443u);r4=p;pc=t;goto out;}
L5e3ad8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6175455u,6175450u);r4=p;pc=t;goto out;}
L5e3adf:steps+=15;
r3=LD(u32,4,(108u+r4),6175455u);
r1=r2;
r1=LD(u32,4,(80u+r4),6175461u);
r2=r0;
r0=LD(u32,4,(56u+r4),6175467u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),6175471u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(56u+r4),6175481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(16u+r4),r2,6175496u);
ST(u32,4,(28u+r4),r0,6175500u);
if(((sf^of)|zf))goto L5e3c4f;
L5e3b16:steps+=1;
goto L5e3b20;
L5e3b20:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e3b5a;
L5e3b2b:steps+=14;
r1=LD(u32,4,(24u+r4),6175531u);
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
r0=LD(u32,4,(28u+r4),6175566u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6175570u);
goto L5e3c13;
L5e3b5a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e3c13;
L5e3b66:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),6175595u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6175607u);
r2=LD(u16,2,(0u+r2),6175611u);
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
ST(u32,4,(56u+r4),r7,6175651u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),6175663u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6175674u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(152u+r4),6175693u);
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
r1=LD(u32,4,(28u+r4),6175735u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6175747u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),6175756u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6175760u);
L5e3c13:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6175763u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6175770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6175777u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),6175784u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6175788u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6175788u);}
{u32 x=LD(u32,4,(24u+r4),6175793u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6175793u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,6175799u);
ST(u32,4,(144u+r4),r6,6175806u);
ST(u32,4,(16u+r4),r2,6175813u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6175520u;goto out_flags;}goto L5e3b20;}
L5e3c4f:steps+=17;
r0=LD(u32,4,(176u+r4),6175823u);
{u32 x=LD(u32,4,(44u+r4),6175830u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6175830u);}
{u32 x=LD(u32,4,(104u+r4),6175834u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6175834u);}
r1=LD(u32,4,(20u+r4),6175838u);
r2=LD(u32,4,(100u+r4),6175842u);
r0=LD(u32,4,(184u+r4),6175846u);
{u32 x=LD(u32,4,(108u+r4),6175853u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6175853u);}
{u32 x=LD(u32,4,(80u+r4),6175857u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6175857u);}
{u32 x=LD(u32,4,(76u+r4),6175861u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6175861u);}
r1=LD(u32,4,(180u+r4),6175865u);
r2=LD(u32,4,(172u+r4),6175872u);
r0=LD(u32,4,(188u+r4),6175879u);
{u32 x=LD(u32,4,(68u+r4),6175886u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6175886u);}
{u32 x=LD(u32,4,(60u+r4),6175890u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6175890u);}
{u32 x=LD(u32,4,(64u+r4),6175894u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6175894u);}
{u32 x=LD(u32,4,(40u+r4),6175898u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6175274u;goto out_flags;}goto L5e3a2a;}
L5e3ca5:steps+=1;
goto L5e3f85;
L5e3caa:steps+=1;
if(((sf^of)|zf))goto L5e3f85;
L5e3cb0:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6175920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e3f85;
L5e3cbb:steps+=21;
r0=LD(u32,4,(140u+r4),6175931u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6175939u);
r0=LD(u32,4,(132u+r4),6175943u);
ST(u32,4,(116u+r4),r2,6175950u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6175955u);
r0=LD(u32,4,(136u+r4),6175959u);
ST(u32,4,(124u+r4),r2,6175966u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6175971u);
r0=LD(u32,4,(96u+r4),6175975u);
ST(u32,4,(52u+r4),r2,6175979u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6175984u);
r2=LD(u32,4,(44u+r4),6175988u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6176004u);
ST(u32,4,(108u+r4),r2,6176008u);
ST(u32,4,(104u+r4),r1,6176012u);
L5e3d10:steps+=16;
r0=LD(u32,4,(104u+r4),6176016u);
r1=LD(u32,4,(112u+r4),6176020u);
{u32 x=LD(u32,4,(40u+r4),6176024u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6176024u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6176034u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6176038u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176045u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6176048u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6176052u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6176054u);r4=p;}
ST(u32,4,(180u+r4),r6,6176055u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6176067u,6176062u);r4=p;pc=t;goto out;}
L5e3d43:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6176074u,6176069u);r4=p;pc=t;goto out;}
L5e3d4a:steps+=10;
r2=LD(u32,4,(124u+r4),6176074u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176078u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6176081u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6176085u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6176089u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6176090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176091u);r4=p;}
ST(u32,4,(160u+r4),r7,6176092u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6176104u,6176099u);r4=p;pc=t;goto out;}
L5e3d68:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6176111u,6176106u);r4=p;pc=t;goto out;}
L5e3d6f:steps+=11;
r1=LD(u32,4,(164u+r4),6176111u);
r2=LD(u32,4,(52u+r4),6176118u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6176122u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6176125u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6176129u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6176133u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6176134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176135u);r4=p;}
ST(u32,4,(168u+r4),r6,6176136u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6176148u,6176143u);r4=p;pc=t;goto out;}
L5e3d94:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6176155u,6176150u);r4=p;pc=t;goto out;}
L5e3d9b:steps+=10;
r1=LD(u32,4,(164u+r4),6176155u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6176162u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6176166u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6176170u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6176171u);r4=p;}
ST(u32,4,(32u+r4),r0,6176172u);
r0=LD(u32,4,(40u+r4),6176176u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6176180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176181u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6176187u,6176182u);r4=p;pc=t;goto out;}
L5e3dbb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6176194u,6176189u);r4=p;pc=t;goto out;}
L5e3dc2:steps+=14;
r3=LD(u32,4,(108u+r4),6176194u);
r2=LD(u32,4,(16u+r4),6176198u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6176208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),6176214u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6176218u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(56u+r4),r1,6176233u);
ST(u32,4,(28u+r4),r2,6176237u);
if(((sf^of)|zf))goto L5e3f2d;
L5e3df7:steps+=1;
goto L5e3e00;
L5e3e00:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e3e3a;
L5e3e0b:steps+=14;
r0=LD(u32,4,(24u+r4),6176267u);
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
r2=LD(u32,4,(28u+r4),6176302u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6176306u);
goto L5e3ef1;
L5e3e3a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e3ef1;
L5e3e46:steps+=46;
r2=LD(u32,4,(28u+r4),6176326u);
r2=LD(u16,2,(0u+r2),6176330u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6176344u);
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
ST(u32,4,(16u+r4),r7,6176385u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6176397u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6176408u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(144u+r4),6176427u);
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
r1=LD(u32,4,(28u+r4),6176469u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(152u+r4),6176481u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6176490u);
r1=LD(u32,4,(56u+r4),6176493u);
L5e3ef1:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6176497u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6176504u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6176511u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6176518u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),6176522u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6176522u);}
{u32 x=LD(u32,4,(24u+r4),6176527u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6176527u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,6176533u);
ST(u32,4,(152u+r4),r6,6176540u);
ST(u32,4,(56u+r4),r1,6176547u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6176256u;goto out_flags;}goto L5e3e00;}
L5e3f2d:steps+=18;
r0=LD(u32,4,(176u+r4),6176557u);
{u32 x=LD(u32,4,(44u+r4),6176564u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6176564u);}
{u32 x=LD(u32,4,(108u+r4),6176568u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6176568u);}
r0=LD(u32,4,(20u+r4),6176572u);
{u32 x=LD(u32,4,(104u+r4),6176576u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6176576u);}
r0=LD(u32,4,(88u+r4),6176580u);
r1=LD(u32,4,(184u+r4),6176584u);
{u32 x=LD(u32,4,(76u+r4),6176591u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6176591u);}
r2=LD(u32,4,(180u+r4),6176595u);
r1=LD(u32,4,(188u+r4),6176602u);
{u32 x=LD(u32,4,(68u+r4),6176609u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6176609u);}
{u32 x=LD(u32,4,(64u+r4),6176613u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6176613u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6176619u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6176619u);}
r0=LD(u32,4,(172u+r4),6176623u);
{u32 x=LD(u32,4,(60u+r4),6176630u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6176630u);}
{u32 x=LD(u32,4,(40u+r4),6176634u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6176016u;goto out_flags;}goto L5e3d10;}
L5e3f85:steps+=1;
r3=LD(u32,4,(72u+r4),6176645u);
L5e3f89:steps+=4;
r0=LD(u32,4,(196u+r4),6176649u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6176656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6176660u);
if(zf)goto L5e45c8;
L5e3f9e:steps+=11;
r7=LD(u32,4,(192u+r4),6176670u);
r6=LD(u32,4,(4u+r3),6176677u);
r0=LD(u32,4,(4u+r7),6176680u);
r3=LD(u32,4,(0u+r3),6176683u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6176688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176689u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6176690u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6176695u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6176702u,6176697u);r4=p;pc=t;goto out;}
L5e3fbe:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6176706u);
r0=LD(u32,4,(0u+r7),6176713u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6176718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176719u);r4=p;}
r0=LD(u32,4,(204u+r4),6176720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176727u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6176728u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6176734u,6176729u);r4=p;pc=t;goto out;}
L5e3fde:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6176741u,6176736u);r4=p;pc=t;goto out;}
L5e3fe5:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),6176743u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6176752u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6176752u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r1,6176754u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6176765u,6176760u);r4=p;pc=t;goto out;}
L5e3ffd:steps+=5;
r1=r0;
r0=LD(u32,4,(84u+r4),6176767u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e42ed;
L5e400d:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6176781u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e45c8;
L5e4018:steps+=24;
r0=LD(u32,4,(140u+r4),6176792u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6176800u);
r0=LD(u32,4,(132u+r4),6176804u);
ST(u32,4,(116u+r4),r2,6176811u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6176816u);
r0=LD(u32,4,(136u+r4),6176820u);
ST(u32,4,(124u+r4),r2,6176827u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6176832u);
r0=LD(u32,4,(96u+r4),6176836u);
ST(u32,4,(52u+r4),r2,6176840u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r1,6176851u);
r1=LD(u32,4,(44u+r4),6176855u);
ST(u32,4,(36u+r4),r2,6176859u);
r2=LD(u32,4,(88u+r4),6176863u);
ST(u32,4,(32u+r4),r0,6176867u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6176880u);
ST(u32,4,(84u+r4),r1,6176884u);
L5e4078:steps+=16;
r0=LD(u32,4,(84u+r4),6176888u);
{u32 x=LD(u32,4,(40u+r4),6176892u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6176892u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6176902u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6176906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),6176913u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176917u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),6176920u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6176924u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6176925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176926u);r4=p;}
ST(u32,4,(180u+r4),r6,6176927u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6176939u,6176934u);r4=p;pc=t;goto out;}
L5e40ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6176946u,6176941u);r4=p;pc=t;goto out;}
L5e40b2:steps+=10;
r1=LD(u32,4,(124u+r4),6176946u);
r2=LD(u32,4,(120u+r4),6176950u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176954u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6176955u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(84u+r4),6176958u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6176962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6176963u);r4=p;}
ST(u32,4,(32u+r4),r7,6176964u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6176973u,6176968u);r4=p;pc=t;goto out;}
L5e40cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6176980u,6176975u);r4=p;pc=t;goto out;}
L5e40d4:steps+=11;
r1=LD(u32,4,(52u+r4),6176980u);
r2=LD(u32,4,(48u+r4),6176984u);
r6=r0;
r0=LD(u32,4,(164u+r4),6176990u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),6176997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6177001u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6177002u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6177003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6177004u);r4=p;}
ST(u32,4,(160u+r4),r6,6177005u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6177017u,6177012u);r4=p;pc=t;goto out;}
L5e40f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6177024u,6177019u);r4=p;pc=t;goto out;}
L5e4100:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6177024u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6177028u);
r2=LD(u32,4,(32u+r4),6177032u);
ST(u32,4,(24u+r4),r0,6177036u);
r0=LD(u32,4,(164u+r4),6177040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6177047u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6177048u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6177049u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6177050u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6177056u,6177051u);r4=p;pc=t;goto out;}
L5e4120:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6177063u,6177058u);r4=p;pc=t;goto out;}
L5e4127:steps+=15;
r3=LD(u32,4,(92u+r4),6177063u);
r1=r2;
r1=LD(u32,4,(80u+r4),6177069u);
r2=r0;
r0=LD(u32,4,(20u+r4),6177075u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),6177079u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6177089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(152u+r4),r2,6177104u);
ST(u32,4,(28u+r4),r0,6177111u);
if(((sf^of)|zf))goto L5e4290;
L5e4161:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e419b;
L5e416c:steps+=14;
r1=LD(u32,4,(24u+r4),6177132u);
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
r0=LD(u32,4,(28u+r4),6177167u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6177171u);
goto L5e4254;
L5e419b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e4254;
L5e41a7:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),6177196u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6177208u);
r2=LD(u16,2,(0u+r2),6177212u);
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
ST(u32,4,(20u+r4),r7,6177252u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6177264u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6177275u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),6177294u);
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
r1=LD(u32,4,(28u+r4),6177333u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6177345u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6177354u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6177361u);
L5e4254:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6177364u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6177371u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6177378u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),6177385u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6177389u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6177389u);}
{u32 x=LD(u32,4,(24u+r4),6177394u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6177394u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6177400u);
ST(u32,4,(144u+r4),r6,6177404u);
ST(u32,4,(152u+r4),r2,6177411u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6177121u;goto out_flags;}goto L5e4161;}
L5e4290:steps+=17;
r0=LD(u32,4,(176u+r4),6177424u);
{u32 x=LD(u32,4,(44u+r4),6177431u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6177431u);}
{u32 x=LD(u32,4,(84u+r4),6177435u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6177435u);}
r1=LD(u32,4,(56u+r4),6177439u);
r2=LD(u32,4,(100u+r4),6177443u);
r0=LD(u32,4,(184u+r4),6177447u);
{u32 x=LD(u32,4,(92u+r4),6177454u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6177454u);}
{u32 x=LD(u32,4,(80u+r4),6177458u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6177458u);}
{u32 x=LD(u32,4,(76u+r4),6177462u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6177462u);}
r1=LD(u32,4,(180u+r4),6177466u);
r2=LD(u32,4,(172u+r4),6177473u);
r0=LD(u32,4,(188u+r4),6177480u);
{u32 x=LD(u32,4,(68u+r4),6177487u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6177487u);}
{u32 x=LD(u32,4,(60u+r4),6177491u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6177491u);}
{u32 x=LD(u32,4,(64u+r4),6177495u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6177495u);}
{u32 x=LD(u32,4,(40u+r4),6177499u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6176888u;goto out_flags;}goto L5e4078;}
L5e42e6:steps+=6;
{u32 x=LD(u32,4,r4,6177510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6177511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6177512u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6177515u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6177516u);r4+=4;goto out;}
L5e42ed:steps+=1;
if(((sf^of)|zf))goto L5e45c8;
L5e42f3:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6177523u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e45c8;
L5e42fe:steps+=24;
r0=LD(u32,4,(140u+r4),6177534u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6177542u);
r0=LD(u32,4,(132u+r4),6177546u);
ST(u32,4,(116u+r4),r2,6177553u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6177558u);
r0=LD(u32,4,(136u+r4),6177562u);
ST(u32,4,(124u+r4),r2,6177569u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6177574u);
r0=LD(u32,4,(96u+r4),6177578u);
ST(u32,4,(52u+r4),r2,6177582u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6177587u);
r2=LD(u32,4,(88u+r4),6177591u);
ST(u32,4,(32u+r4),r0,6177595u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(44u+r4),6177602u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6177618u);
ST(u32,4,(84u+r4),r2,6177622u);
ST(u32,4,(92u+r4),r1,6177626u);
L5e435e:steps+=16;
r0=LD(u32,4,(92u+r4),6177630u);
r1=LD(u32,4,(112u+r4),6177634u);
{u32 x=LD(u32,4,(40u+r4),6177638u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6177638u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6177648u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6177652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6177659u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6177662u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6177666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6177667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6177668u);r4=p;}
ST(u32,4,(180u+r4),r6,6177669u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6177681u,6177676u);r4=p;pc=t;goto out;}
L5e4391:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6177688u,6177683u);r4=p;pc=t;goto out;}
L5e4398:steps+=10;
r2=LD(u32,4,(124u+r4),6177688u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6177692u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6177695u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),6177699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6177703u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6177704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6177705u);r4=p;}
ST(u32,4,(32u+r4),r7,6177706u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6177715u,6177710u);r4=p;pc=t;goto out;}
L5e43b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6177722u,6177717u);r4=p;pc=t;goto out;}
L5e43ba:steps+=11;
r1=LD(u32,4,(164u+r4),6177722u);
r2=LD(u32,4,(52u+r4),6177729u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6177733u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6177736u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6177740u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6177744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6177745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6177746u);r4=p;}
ST(u32,4,(160u+r4),r6,6177747u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6177759u,6177754u);r4=p;pc=t;goto out;}
L5e43df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6177766u,6177761u);r4=p;pc=t;goto out;}
L5e43e6:steps+=10;
r1=LD(u32,4,(164u+r4),6177766u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6177773u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6177777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6177781u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6177782u);r4=p;}
ST(u32,4,(32u+r4),r0,6177783u);
r0=LD(u32,4,(40u+r4),6177787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6177791u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6177792u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6177798u,6177793u);r4=p;pc=t;goto out;}
L5e4406:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6177805u,6177800u);r4=p;pc=t;goto out;}
L5e440d:steps+=14;
r3=LD(u32,4,(84u+r4),6177805u);
r2=LD(u32,4,(20u+r4),6177809u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6177819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),6177825u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6177829u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(152u+r4),r1,6177844u);
ST(u32,4,(88u+r4),r2,6177851u);
if(((sf^of)|zf))goto L5e4572;
L5e4445:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e447f;
L5e4450:steps+=14;
r0=LD(u32,4,(24u+r4),6177872u);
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
r2=LD(u32,4,(88u+r4),6177907u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6177911u);
goto L5e4536;
L5e447f:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e4536;
L5e448b:steps+=46;
r2=LD(u32,4,(88u+r4),6177931u);
r2=LD(u16,2,(0u+r2),6177935u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6177949u);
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
ST(u32,4,(20u+r4),r7,6177990u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6178002u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6178013u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),6178032u);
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
r1=LD(u32,4,(88u+r4),6178071u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6178083u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6178092u);
r1=LD(u32,4,(152u+r4),6178095u);
L5e4536:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6178102u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6178109u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6178116u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6178123u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(88u+r4),6178127u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6178127u);}
{u32 x=LD(u32,4,(24u+r4),6178132u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6178132u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6178138u);
ST(u32,4,(144u+r4),r6,6178142u);
ST(u32,4,(152u+r4),r1,6178149u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6177861u;goto out_flags;}goto L5e4445;}
L5e4572:steps+=17;
r0=LD(u32,4,(176u+r4),6178162u);
{u32 x=LD(u32,4,(44u+r4),6178169u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6178169u);}
{u32 x=LD(u32,4,(84u+r4),6178173u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6178173u);}
r0=LD(u32,4,(56u+r4),6178177u);
r1=LD(u32,4,(100u+r4),6178181u);
r2=LD(u32,4,(184u+r4),6178185u);
{u32 x=LD(u32,4,(92u+r4),6178192u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6178192u);}
{u32 x=LD(u32,4,(80u+r4),6178196u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6178196u);}
{u32 x=LD(u32,4,(76u+r4),6178200u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6178200u);}
r0=LD(u32,4,(180u+r4),6178204u);
r1=LD(u32,4,(172u+r4),6178211u);
r2=LD(u32,4,(188u+r4),6178218u);
{u32 x=LD(u32,4,(68u+r4),6178225u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6178225u);}
{u32 x=LD(u32,4,(60u+r4),6178229u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6178229u);}
{u32 x=LD(u32,4,(64u+r4),6178233u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6178233u);}
{u32 x=LD(u32,4,(40u+r4),6178237u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6177630u;goto out_flags;}goto L5e435e;}
L5e45c8:steps+=6;
{u32 x=LD(u32,4,r4,6178248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178250u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6178253u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6178254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
