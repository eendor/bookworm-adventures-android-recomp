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
u32 a1_f55cb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622624u:goto L55cb60;
case 5622639u:goto L55cb6f;
case 5622660u:goto L55cb84;
case 5622683u:goto L55cb9b;
case 5622698u:goto L55cbaa;
default:goto out_flags;}
L55cb60:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5622629u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5622629u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55cb9b;
L55cb6f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622642u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5622647u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5622660u,5622655u);r4=p;pc=t;goto out;}
L55cb84:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5622660u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622669u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5622670u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5622683u,5622678u);r4=p;pc=t;goto out;}
L55cb9b:steps+=6;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622692u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5622698u,5622693u);r4=p;pc=t;goto out;}
L55cbaa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622704u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55cbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622736u:goto L55cbd0;
case 5622751u:goto L55cbdf;
case 5622772u:goto L55cbf4;
case 5622795u:goto L55cc0b;
case 5622807u:goto L55cc17;
default:goto out_flags;}
L55cbd0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5622741u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5622741u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55cc0b;
L55cbdf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622754u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5622759u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5622772u,5622767u);r4=p;pc=t;goto out;}
L55cbf4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5622772u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622781u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5622782u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5622795u,5622790u);r4=p;pc=t;goto out;}
L55cc0b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622801u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5622807u,5622802u);r4=p;pc=t;goto out;}
L55cc17:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55cc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622832u:goto L55cc30;
case 5622847u:goto L55cc3f;
case 5622868u:goto L55cc54;
case 5622891u:goto L55cc6b;
case 5622900u:goto L55cc74;
default:goto out_flags;}
L55cc30:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5622837u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5622837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55cc6b;
L55cc3f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622850u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5622855u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5622868u,5622863u);r4=p;pc=t;goto out;}
L55cc54:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5622868u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622877u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5622878u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5622891u,5622886u);r4=p;pc=t;goto out;}
L55cc6b:steps+=3;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622894u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5622900u,5622895u);r4=p;pc=t;goto out;}
L55cc74:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ccd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622992u:goto L55ccd0;
case 5623007u:goto L55ccdf;
case 5623028u:goto L55ccf4;
case 5623051u:goto L55cd0b;
case 5623064u:goto L55cd18;
case 5623096u:goto L55cd38;
case 5623128u:goto L55cd58;
case 5623160u:goto L55cd78;
case 5623208u:goto L55cda8;
case 5623250u:goto L55cdd2;
case 5623288u:goto L55cdf8;
case 5623330u:goto L55ce22;
case 5623368u:goto L55ce48;
default:goto out_flags;}
L55ccd0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5622997u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5622997u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55cd0b;
L55ccdf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623010u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5623015u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5623028u,5623023u);r4=p;pc=t;goto out;}
L55ccf4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5623028u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5623037u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5623038u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5623051u,5623046u);r4=p;pc=t;goto out;}
L55cd0b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5623058u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5623064u,5623059u);r4=p;pc=t;goto out;}
L55cd18:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5623070u);r4+=4;goto out;}
L55cd38:steps+=1;
{pc=LD(u32,4,r4,5623096u);r4+=4;goto out;}
L55cd58:steps+=1;
{pc=LD(u32,4,r4,5623128u);r4+=4;goto out;}
L55cd78:steps+=1;
{pc=LD(u32,4,r4,5623160u);r4+=4;goto out;}
L55cda8:steps+=1;
{pc=LD(u32,4,r4,5623208u);r4+=4;goto out;}
L55cdd2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5623252u);
ST(u32,4,(32u+r6),r0,5623259u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5623262u);
{pc=LD(u32,4,r4,5623265u);r4+=4;goto out;}
L55cdf8:steps+=1;
{pc=LD(u32,4,r4,5623288u);r4+=4;goto out;}
L55ce22:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r6),15u,5623332u);
ST(u32,4,(36u+r6),r0,5623339u);
ST(u8,1,(20u+r6),((r0>>0)&255u),5623342u);
{pc=LD(u32,4,r4,5623345u);r4+=4;goto out;}
L55ce48:steps+=1;
{pc=LD(u32,4,r4,5623368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ce60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5623392u:goto L55ce60;
case 5623407u:goto L55ce6f;
case 5623428u:goto L55ce84;
case 5623451u:goto L55ce9b;
case 5623468u:goto L55ceac;
case 5623512u:goto L55ced8;
default:goto out_flags;}
L55ce60:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5623397u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5623397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55ce9b;
L55ce6f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623410u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5623415u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5623428u,5623423u);r4=p;pc=t;goto out;}
L55ce84:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5623428u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5623437u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5623438u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5623451u,5623446u);r4=p;pc=t;goto out;}
L55ce9b:steps+=7;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5623462u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5623468u,5623463u);r4=p;pc=t;goto out;}
L55ceac:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5623474u);r4+=4;goto out;}
L55ced8:steps+=1;
{pc=LD(u32,4,r4,5623512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55cef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5623536u:goto L55cef0;
case 5623551u:goto L55ceff;
case 5623572u:goto L55cf14;
case 5623595u:goto L55cf2b;
case 5623608u:goto L55cf38;
case 5623640u:goto L55cf58;
default:goto out_flags;}
L55cef0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5623541u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5623541u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55cf2b;
L55ceff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623554u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5623559u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5623572u,5623567u);r4=p;pc=t;goto out;}
L55cf14:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5623572u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5623581u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5623582u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5623595u,5623590u);r4=p;pc=t;goto out;}
L55cf2b:steps+=5;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5623602u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5623608u,5623603u);r4=p;pc=t;goto out;}
L55cf38:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5623614u);r4+=4;goto out;}
L55cf58:steps+=1;
{pc=LD(u32,4,r4,5623640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55cf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5623664u:goto L55cf70;
case 5623679u:goto L55cf7f;
case 5623700u:goto L55cf94;
case 5623723u:goto L55cfab;
case 5623738u:goto L55cfba;
case 5623784u:goto L55cfe8;
default:goto out_flags;}
L55cf70:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5623669u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5623669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55cfab;
L55cf7f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623682u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5623687u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5623700u,5623695u);r4=p;pc=t;goto out;}
L55cf94:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5623700u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5623709u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5623710u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5623723u,5623718u);r4=p;pc=t;goto out;}
L55cfab:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5623732u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5623738u,5623733u);r4=p;pc=t;goto out;}
L55cfba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5623744u);r4+=4;goto out;}
L55cfe8:steps+=1;
{pc=LD(u32,4,r4,5623784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5623808u:goto L55d000;
case 5623823u:goto L55d00f;
case 5623844u:goto L55d024;
case 5623867u:goto L55d03b;
case 5623886u:goto L55d04e;
case 5623928u:goto L55d078;
case 5623976u:goto L55d0a8;
case 5624066u:goto L55d102;
case 5624130u:goto L55d142;
case 5624178u:goto L55d172;
case 5624258u:goto L55d1c2;
case 5624322u:goto L55d202;
case 5624370u:goto L55d232;
default:goto out_flags;}
L55d000:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5623813u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5623813u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55d03b;
L55d00f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5623826u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5623831u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5623844u,5623839u);r4=p;pc=t;goto out;}
L55d024:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5623844u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5623853u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5623854u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5623867u,5623862u);r4=p;pc=t;goto out;}
L55d03b:steps+=6;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5623880u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5623886u,5623881u);r4=p;pc=t;goto out;}
L55d04e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5623892u);r4+=4;goto out;}
L55d078:steps+=1;
{pc=LD(u32,4,r4,5623928u);r4+=4;goto out;}
L55d0a8:steps+=1;
{pc=LD(u32,4,r4,5623976u);r4+=4;goto out;}
L55d102:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r6),r0,5624068u);
ST(u32,4,(32u+r6),15u,5624071u);
ST(u8,1,(12u+r6),((r0>>0)&255u),5624078u);
r0=r6;
{pc=LD(u32,4,r4,5624083u);r4+=4;goto out;}
L55d142:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,5624132u);
ST(u32,4,(36u+r6),15u,5624135u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5624142u);
r0=r6;
{pc=LD(u32,4,r4,5624147u);r4+=4;goto out;}
L55d172:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),r0,5624180u);
ST(u32,4,(40u+r6),15u,5624183u);
ST(u8,1,(20u+r6),((r0>>0)&255u),5624190u);
r0=r6;
{pc=LD(u32,4,r4,5624195u);r4+=4;goto out;}
L55d1c2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,5624260u);
ST(u32,4,(28u+r6),r0,5624267u);
ST(u8,1,(12u+r6),((r0>>0)&255u),5624270u);
{pc=LD(u32,4,r4,5624273u);r4+=4;goto out;}
L55d202:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5624324u);
ST(u32,4,(32u+r6),r0,5624331u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5624334u);
{pc=LD(u32,4,r4,5624337u);r4+=4;goto out;}
L55d232:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r6),15u,5624372u);
ST(u32,4,(36u+r6),r0,5624379u);
ST(u8,1,(20u+r6),((r0>>0)&255u),5624382u);
{pc=LD(u32,4,r4,5624385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624416u:goto L55d260;
case 5624427u:goto L55d26b;
case 5624441u:goto L55d279;
case 5624450u:goto L55d282;
case 5624454u:goto L55d286;
case 5624469u:goto L55d295;
case 5624478u:goto L55d29e;
case 5624481u:goto L55d2a1;
default:goto out_flags;}
L55d260:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5624416u);r4=p;}
r0=LD(u32,4,(32u+r6),5624417u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5624420u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d286;
L55d26b:steps+=5;
r1=LD(u32,4,(4u+r4),5624427u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5624431u);r4=p;}
r7=LD(u32,4,(36u+r6),5624432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5624435u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5624441u,5624436u);r4=p;pc=t;goto out;}
L55d279:steps+=3;
r2=LD(u32,4,(32u+r6),5624441u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5624444u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5624450u,5624445u);r4=p;pc=t;goto out;}
L55d282:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5624453u);r4+=4;r7=x;}
L55d286:steps+=5;
ST(u32,4,(32u+r6),r3,5624454u);
ST(u32,4,(36u+r6),r3,5624457u);
ST(u32,4,(40u+r6),r3,5624460u);
{u32 x=LD(u32,4,(24u+r6),5624463u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55d2a1;
L55d295:steps+=3;
r0=LD(u32,4,(4u+r6),5624469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5624478u,5624473u);r4=p;pc=t;goto out;}
L55d29e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55d2a1:steps+=6;
ST(u32,4,(20u+r6),r3,5624481u);
ST(u32,4,(24u+r6),15u,5624484u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5624491u);
{u32 x=LD(u32,4,r4,5624494u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5624495u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5624496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624512u:goto L55d2c0;
case 5624554u:goto L55d2ea;
case 5624559u:goto L55d2ef;
case 5624566u:goto L55d2f6;
case 5624585u:goto L55d309;
case 5624594u:goto L55d312;
case 5624596u:goto L55d314;
case 5624598u:goto L55d316;
case 5624600u:goto L55d318;
default:goto out_flags;}
L55d2c0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5624512u);r4=p;}
{u32 x=7823163u,p=r4-4;ST(u32,4,p,x,5624514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5624519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5624526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5624527u);r4=p;}
r0=LD(u32,4,(8474856u),5624528u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624535u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5624540u);
r6=LD(u32,4,(28u+r4),5624546u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d318;
L55d2ea:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5624554u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d318;
L55d2ef:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5624559u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5624566u,5624561u);r4=p;pc=t;goto out;}
L55d2f6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5624569u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5624575u);
if(zf)goto L55d314;
L55d309:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5624585u);r4=p;}
r1=r0;
{u32 t=5624736u,p=r4-4;ST(u32,4,p,5624594u,5624589u);r4=p;pc=t;goto out;}
L55d312:steps+=1;
goto L55d316;
L55d314:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55d316:steps+=1;
ST(u32,4,(0u+r6),r0,5624598u);
L55d318:steps+=7;
r0=4u;
r1=LD(u32,4,(12u+r4),5624605u);
ST(u32,4,(0u+X->fs),r1,5624609u);
{u32 x=LD(u32,4,r4,5624616u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5624617u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5624621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624624u:goto L55d330;
case 5624666u:goto L55d35a;
case 5624671u:goto L55d35f;
case 5624678u:goto L55d366;
case 5624697u:goto L55d379;
case 5624706u:goto L55d382;
case 5624708u:goto L55d384;
case 5624710u:goto L55d386;
case 5624712u:goto L55d388;
default:goto out_flags;}
L55d330:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5624624u);r4=p;}
{u32 x=7823115u,p=r4-4;ST(u32,4,p,x,5624626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5624631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5624638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5624639u);r4=p;}
r0=LD(u32,4,(8474856u),5624640u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624647u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5624652u);
r6=LD(u32,4,(28u+r4),5624658u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d388;
L55d35a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5624666u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d388;
L55d35f:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5624671u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5624678u,5624673u);r4=p;pc=t;goto out;}
L55d366:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5624681u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5624687u);
if(zf)goto L55d384;
L55d379:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5624697u);r4=p;}
r1=r0;
{u32 t=5624912u,p=r4-4;ST(u32,4,p,5624706u,5624701u);r4=p;pc=t;goto out;}
L55d382:steps+=1;
goto L55d386;
L55d384:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55d386:steps+=1;
ST(u32,4,(0u+r6),r0,5624710u);
L55d388:steps+=7;
r0=4u;
r1=LD(u32,4,(12u+r4),5624717u);
ST(u32,4,(0u+X->fs),r1,5624721u);
{u32 x=LD(u32,4,r4,5624728u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5624729u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5624733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624736u:goto L55d3a0;
case 5624839u:goto L55d407;
case 5624844u:goto L55d40c;
case 5624859u:goto L55d41b;
case 5624891u:goto L55d43b;
default:goto out_flags;}
L55d3a0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5624736u);r4=p;}
{u32 x=7823051u,p=r4-4;ST(u32,4,p,x,5624738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5624743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624749u);r4=p;}
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5624756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,5624763u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5624770u);r4=p;}
r0=LD(u32,4,(8474856u),5624771u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624778u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,5624786u);
r0=LD(u32,4,(156u+r4),5624792u);
r6=r1;
ST(u32,4,(12u+r4),r6,5624801u);
ST(u32,4,(4u+r6),r0,5624805u);
ST(u32,4,(148u+r4),0u,5624808u);
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,5624819u);r4=p;}
r1=(20u+r4);
ST(u32,4,(0u+r6),7964976u,5624828u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,5624839u,5624834u);r4=p;pc=t;goto out;}
L55d407:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,5624844u,5624839u);r4=p;pc=t;goto out;}
L55d40c:steps+=4;
r1=(16u+r4);
ST(u32,4,(8u+r6),r0,5624848u);
ST(u32,4,(12u+r6),r2,5624851u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,5624859u,5624854u);r4=p;pc=t;goto out;}
L55d41b:steps+=8;
r0=r6;
r1=LD(u32,4,(140u+r4),5624861u);
ST(u32,4,(0u+X->fs),r1,5624868u);
{u32 x=LD(u32,4,r4,5624875u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5624876u);r4+=4;r6=x;}
r1=LD(u32,4,(128u+r4),5624877u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5624891u,5624886u);r4=p;pc=t;goto out;}
L55d43b:steps+=2;
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5624897u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5624912u:goto L55d450;
case 5625015u:goto L55d4b7;
case 5625035u:goto L55d4cb;
case 5625041u:goto L55d4d1;
case 5625046u:goto L55d4d6;
case 5625050u:goto L55d4da;
case 5625067u:goto L55d4eb;
case 5625099u:goto L55d50b;
default:goto out_flags;}
L55d450:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5624912u);r4=p;}
{u32 x=7822982u,p=r4-4;ST(u32,4,p,x,5624914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5624919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624925u);r4=p;}
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5624932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,5624939u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5624946u);r4=p;}
r0=LD(u32,4,(8474856u),5624947u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5624954u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,5624962u);
r0=LD(u32,4,(156u+r4),5624968u);
r6=r1;
ST(u32,4,(12u+r4),r6,5624977u);
ST(u32,4,(4u+r6),r0,5624981u);
ST(u32,4,(148u+r4),0u,5624984u);
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,5624995u);r4=p;}
r1=(20u+r4);
ST(u32,4,(0u+r6),7965016u,5625004u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,5625015u,5625010u);r4=p;pc=t;goto out;}
L55d4b7:steps+=5;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5625019u);r4=p;}
r1=r6;
ST(u8,1,(152u+r4),1u,5625022u);
{u32 t=5625152u,p=r4-4;ST(u32,4,p,5625035u,5625030u);r4=p;pc=t;goto out;}
L55d4cb:steps+=2;
{u32 x=LD(u8,1,(13u+r6),5625035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d4da;
L55d4d1:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,5625046u,5625041u);r4=p;pc=t;goto out;}
L55d4d6:steps+=1;
ST(u8,1,(13u+r6),44u,5625046u);
L55d4da:steps+=3;
r1=(16u+r4);
ST(u8,1,(148u+r4),0u,5625054u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,5625067u,5625062u);r4=p;pc=t;goto out;}
L55d4eb:steps+=8;
r0=r6;
r1=LD(u32,4,(140u+r4),5625069u);
ST(u32,4,(0u+X->fs),r1,5625076u);
{u32 x=LD(u32,4,r4,5625083u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5625084u);r4+=4;r6=x;}
r1=LD(u32,4,(128u+r4),5625085u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5625099u,5625094u);r4=p;pc=t;goto out;}
L55d50b:steps+=2;
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5625105u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625152u:goto L55d540;
case 5625205u:goto L55d575;
case 5625226u:goto L55d58a;
case 5625240u:goto L55d598;
case 5625251u:goto L55d5a3;
case 5625266u:goto L55d5b2;
case 5625277u:goto L55d5bd;
case 5625292u:goto L55d5cc;
case 5625303u:goto L55d5d7;
case 5625315u:goto L55d5e3;
case 5625343u:goto L55d5ff;
case 5625351u:goto L55d607;
case 5625360u:goto L55d610;
default:goto out_flags;}
L55d540:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5625152u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5625155u);r4=p;}
{u32 x=7787984u,p=r4-4;ST(u32,4,p,x,5625157u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5625162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625168u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5625172u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5625173u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625174u);r4=p;}
r0=LD(u32,4,(8474856u),5625175u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625182u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5625186u);
ST(u32,4,(4294967280u+r5),r4,5625192u);
r6=r1;
ST(u32,4,(4294967272u+r5),r6,5625197u);
{u32 t=7573838u,p=r4-4;ST(u32,4,p,5625205u,5625200u);r4=p;pc=t;goto out;}
L55d575:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
ST(u32,4,(8u+r6),r3,5625209u);
ST(u32,4,(16u+r6),r3,5625212u);
ST(u32,4,(20u+r6),r3,5625215u);
ST(u32,4,(4294967292u+r5),r3,5625218u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,5625226u,5625221u);r4=p;pc=t;goto out;}
L55d58a:steps+=6;
r1=LD(u32,4,(8u+r7),5625226u);
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5625233u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5625234u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,5625240u,5625235u);r4=p;pc=t;goto out;}
L55d598:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,5625243u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,5625251u,5625246u);r4=p;pc=t;goto out;}
L55d5a3:steps+=5;
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5625254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5625255u);r4=p;}
{u32 x=8102420u,p=r4-4;ST(u32,4,p,x,5625256u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,5625266u,5625261u);r4=p;pc=t;goto out;}
L55d5b2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,5625269u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,5625277u,5625272u);r4=p;pc=t;goto out;}
L55d5bd:steps+=5;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5625280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5625281u);r4=p;}
{u32 x=8102428u,p=r4-4;ST(u32,4,p,x,5625282u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,5625292u,5625287u);r4=p;pc=t;goto out;}
L55d5cc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,5625295u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,5625303u,5625298u);r4=p;pc=t;goto out;}
L55d5d7:steps+=4;
r1=LD(u32,4,(0u+r7),5625303u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5625305u)))<<0)&255u);
ST(u8,1,(12u+r6),((r2>>0)&255u),5625307u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,5625315u,5625310u);r4=p;pc=t;goto out;}
L55d5e3:steps+=12;
r0=LD(u32,4,(4u+r7),5625315u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5625318u)))<<0)&255u);
ST(u8,1,(13u+r6),((r1>>0)&255u),5625320u);
r1=LD(u32,4,(4294967284u+r5),5625323u);
ST(u32,4,(0u+X->fs),r1,5625326u);
{u32 x=LD(u32,4,r4,5625333u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5625334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5625335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5625336u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5625339u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5625340u);r4+=8;goto out;}
L55d5ff:steps+=2;
r1=LD(u32,4,(4294967272u+r5),5625343u);
{u32 t=5615440u,p=r4-4;ST(u32,4,p,5625351u,5625346u);r4=p;pc=t;goto out;}
L55d607:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5625353u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5625354u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5625360u,5625355u);r4=p;pc=t;goto out;}
L55d610:steps+=1;
X->fpc=5625360u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625376u:goto L55d620;
case 5625408u:goto L55d640;
case 5625412u:goto L55d644;
case 5625419u:goto L55d64b;
case 5625423u:goto L55d64f;
case 5625455u:goto L55d66f;
default:goto out_flags;}
L55d620:steps+=5;
r2=LD(u32,4,(4u+r1),5625376u);
r1=LD(u32,4,(0u+r1),5625379u);
ST(u32,4,(4u+r0),r2,5625381u);
ST(u32,4,(0u+r0),r1,5625384u);
{pc=LD(u32,4,r4,5625386u);r4+=4;goto out;}
L55d640:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d64f;
L55d644:steps+=3;
r7=LD(u32,4,(8u+r1),5625412u);
{u32 x=r7,y=(LD(u32,4,(0u+r6),5625415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d64f;
L55d64b:steps+=2;
r1=LD(u32,4,(0u+r1),5625419u);
{if(steps>=X->end){pc=5625408u;goto out_flags;}goto L55d640;}
L55d64f:steps+=5;
r2=LD(u32,4,(8u+r4),5625423u);
ST(u32,4,(0u+r0),r2,5625427u);
ST(u32,4,(4u+r0),r1,5625429u);
{u32 x=LD(u32,4,r4,5625432u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5625433u);r4+=4;goto out;}
L55d66f:steps+=3;
ST(u32,4,(4u+r6),r7,5625455u);
{u32 x=LD(u32,4,r4,5625458u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5625459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625472u:goto L55d680;
case 5625488u:goto L55d690;
case 5625497u:goto L55d699;
case 5625508u:goto L55d6a4;
case 5625517u:goto L55d6ad;
case 5625520u:goto L55d6b0;
case 5625537u:goto L55d6c1;
case 5625575u:goto L55d6e7;
default:goto out_flags;}
L55d680:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5625472u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625473u);r4=p;}
r7=LD(u32,4,(12u+r4),5625474u);
r0=r7;
r2=(1u+r0);
goto L55d690;
L55d690:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5625488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5625488u;goto out_flags;}goto L55d690;}
L55d699:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(1u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5625502u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5625508u,5625503u);r4=p;pc=t;goto out;}
L55d6a4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L55d6c1;
L55d6ad:steps+=1;
r1=(0u+r1);
L55d6b0:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5625520u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5625522u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5625520u;goto out_flags;}goto L55d6b0;}
L55d6c1:steps+=3;
{u32 x=LD(u32,4,r4,5625537u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5625538u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5625539u);r4+=4;goto out;}
L55d6e7:steps+=3;
r2=LD(u32,4,(8u+r4),5625575u);
ST(u32,4,(4u+r6),r2,5625579u);
{pc=LD(u32,4,r4,5625582u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625600u:goto L55d700;
default:goto out_flags;}
L55d700:steps+=3;
r0=LD(u32,4,(4u+r0),5625600u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5625606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625616u:goto L55d710;
default:goto out_flags;}
L55d710:steps+=4;
r1=LD(u32,4,(4u+r0),5625616u);
r2=LD(u32,4,(0u+r1),5625619u);
ST(u32,4,(4u+r0),r2,5625621u);
{pc=LD(u32,4,r4,5625624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625648u:goto L55d730;
default:goto out_flags;}
L55d730:steps+=3;
r0=LD(u32,4,(4u+r0),5625648u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5625654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625664u:goto L55d740;
default:goto out_flags;}
L55d740:steps+=4;
r1=LD(u32,4,(4u+r0),5625664u);
r2=LD(u32,4,(0u+r1),5625667u);
ST(u32,4,(4u+r0),r2,5625669u);
{pc=LD(u32,4,r4,5625672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625696u:goto L55d760;
default:goto out_flags;}
L55d760:steps+=5;
r2=LD(u32,4,(4u+r1),5625696u);
r1=LD(u32,4,(0u+r1),5625699u);
ST(u32,4,(4u+r0),r2,5625701u);
ST(u32,4,(0u+r0),r1,5625704u);
{pc=LD(u32,4,r4,5625706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625712u:goto L55d770;
default:goto out_flags;}
L55d770:steps+=5;
r2=LD(u32,4,(4u+r1),5625712u);
r1=LD(u32,4,(0u+r1),5625715u);
ST(u32,4,(4u+r0),r2,5625717u);
ST(u32,4,(0u+r0),r1,5625720u);
{pc=LD(u32,4,r4,5625722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625728u:goto L55d780;
default:goto out_flags;}
L55d780:steps+=3;
ST(u32,4,(4u+r0),r1,5625728u);
ST(u32,4,(0u+r0),r2,5625731u);
{pc=LD(u32,4,r4,5625733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625744u:goto L55d790;
case 5625780u:goto L55d7b4;
case 5625785u:goto L55d7b9;
case 5625793u:goto L55d7c1;
case 5625795u:goto L55d7c3;
case 5625813u:goto L55d7d5;
case 5625821u:goto L55d7dd;
case 5625832u:goto L55d7e8;
case 5625836u:goto L55d7ec;
default:goto out_flags;}
L55d790:steps+=3;
ST(u32,4,(4u+r0),r1,5625744u);
ST(u32,4,(0u+r0),r2,5625747u);
{pc=LD(u32,4,r4,5625749u);r4+=4;goto out;}
L55d7b4:steps+=2;
{u32 x=LD(u16,2,(0u+r0),5625780u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d7c3;
L55d7b9:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5625780u;goto out_flags;}goto L55d7b4;}
L55d7c1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55d7c3:steps+=1;
{pc=LD(u32,4,r4,5625795u);r4+=4;goto out;}
L55d7d5:steps+=3;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5625813u)))<<0)&65535u);
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(0u+r1),5625816u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d7ec;
L55d7dd:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5625813u;goto out_flags;}goto L55d7d5;}
L55d7e8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5625834u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5625835u);r4+=4;goto out;}
L55d7ec:steps+=7;
r0=LD(u16,2,(0u+r0),5625836u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r1),5625839u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5625842u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5625851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5625856u:goto L55d800;
case 5625864u:goto L55d808;
case 5625901u:goto L55d82d;
case 5625941u:goto L55d855;
case 5625949u:goto L55d85d;
case 5625960u:goto L55d868;
case 5625964u:goto L55d86c;
case 5625991u:goto L55d887;
case 5625996u:goto L55d88c;
case 5626004u:goto L55d894;
case 5626006u:goto L55d896;
case 5626061u:goto L55d8cd;
default:goto out_flags;}
L55d800:steps+=3;
r1=LD(u32,4,(12u+r4),5625856u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55d82d;
L55d808:steps+=17;
r0=LD(u32,4,(8u+r4),5625864u);
r2=LD(u32,4,(4u+r4),5625868u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5625872u);r4=p;}
r6=(r6&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5625876u);r4=p;}
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r6=(r6&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5625889u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5625889u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5625893u;if(X->exec(X->cpu,89,67937792688128ull,38654705664ull,0ull)){X->fault=3;*X->steps=steps;return 5625893u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5625896u);r4+=4;r7=x;}
r0=r2;
{u32 x=LD(u32,4,r4,5625899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5625900u);r4+=4;goto out;}
L55d82d:steps+=2;
r0=LD(u32,4,(4u+r4),5625901u);
{pc=LD(u32,4,r4,5625905u);r4+=4;goto out;}
L55d855:steps+=3;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5625941u)))<<0)&65535u);
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(0u+r1),5625944u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55d86c;
L55d85d:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5625941u;goto out_flags;}goto L55d855;}
L55d868:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5625962u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5625963u);r4+=4;goto out;}
L55d86c:steps+=7;
r0=LD(u16,2,(0u+r0),5625964u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r1),5625967u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5625970u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5625979u);r4+=4;goto out;}
L55d887:steps+=2;
{u32 x=LD(u16,2,(0u+r0),5625991u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55d896;
L55d88c:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5625991u;goto out_flags;}goto L55d887;}
L55d894:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55d896:steps+=1;
{pc=LD(u32,4,r4,5626006u);r4+=4;goto out;}
L55d8cd:steps+=2;
r0=LD(u32,4,(4u+r4),5626061u);
{pc=LD(u32,4,r4,5626065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626080u:goto L55d8e0;
case 5626131u:goto L55d913;
case 5626185u:goto L55d949;
case 5626212u:goto L55d964;
case 5626231u:goto L55d977;
case 5626246u:goto L55d986;
case 5626255u:goto L55d98f;
default:goto out_flags;}
L55d8e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5626080u);r4=p;}
{u32 x=7802956u,p=r4-4;ST(u32,4,p,x,5626082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5626087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626093u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5626097u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626098u);r4=p;}
r0=LD(u32,4,(8474856u),5626099u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626106u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5626111u);
r6=LD(u32,4,(100u+r4),5626117u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5626123u);r4=p;}
r1=r6;
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5626131u,5626126u);r4=p;pc=t;goto out;}
L55d913:steps+=17;
ST(u32,4,(92u+r4),r3,5626131u);
r0=15u;
ST(u32,4,(28u+r6),r0,5626140u);
ST(u32,4,(24u+r6),r3,5626143u);
ST(u8,1,(8u+r6),((r3>>0)&255u),5626146u);
ST(u32,4,(56u+r6),r0,5626149u);
ST(u32,4,(52u+r6),r3,5626152u);
ST(u8,1,(36u+r6),((r3>>0)&255u),5626155u);
ST(u32,4,(84u+r6),r0,5626158u);
ST(u32,4,(80u+r6),r3,5626161u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5626164u);
ST(u32,4,(112u+r6),r0,5626167u);
ST(u32,4,(108u+r6),r3,5626170u);
ST(u8,1,(92u+r6),((r3>>0)&255u),5626173u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(92u+r4),4u,5626178u);
if(!zf)goto L55d986;
L55d949:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626185u);r4=p;}
{u32 x=8093828u,p=r4-4;ST(u32,4,p,x,5626186u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),r0,5626195u);
ST(u32,4,(40u+r4),r3,5626199u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5626203u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5626212u,5626207u);r4=p;pc=t;goto out;}
L55d964:steps+=5;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626216u);r4=p;}
r1=(44u+r4);
ST(u8,1,(96u+r4),5u,5626221u);
{u32 t=4959168u,p=r4-4;ST(u32,4,p,5626231u,5626226u);r4=p;pc=t;goto out;}
L55d977:steps+=4;
{u32 x=8299520u,p=r4-4;ST(u32,4,p,x,5626231u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626240u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5626246u,5626241u);r4=p;pc=t;goto out;}
L55d986:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626246u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,5626247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626249u);r4=p;}
{u32 t=7474896u,p=r4-4;ST(u32,4,p,5626255u,5626250u);r4=p;pc=t;goto out;}
L55d98f:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(84u+r4),5626260u);
ST(u32,4,(0u+X->fs),r1,5626264u);
{u32 x=LD(u32,4,r4,5626271u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5626272u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5626273u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5626277u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626288u:goto L55d9b0;
case 5626327u:goto L55d9d7;
default:goto out_flags;}
L55d9b0:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626289u);r4=p;}
r6=LD(u32,4,(12u+r4),5626290u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5626296u);r4=p;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626301u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626302u);r4=p;}
ST(u32,4,(24u+r6),15u,5626303u);
ST(u32,4,(20u+r6),r0,5626310u);
r1=r6;
ST(u32,4,(16u+r4),r0,5626315u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5626319u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5626327u,5626322u);r4=p;pc=t;goto out;}
L55d9d7:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5626329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5626330u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5626331u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55d9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626336u:goto L55d9e0;
case 5626396u:goto L55da1c;
case 5626405u:goto L55da25;
case 5626414u:goto L55da2e;
case 5626417u:goto L55da31;
default:goto out_flags;}
L55d9e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5626336u);r4=p;}
{u32 x=7789811u,p=r4-4;ST(u32,4,p,x,5626338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5626343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626350u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626351u);r4=p;}
r0=LD(u32,4,(8474856u),5626352u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626359u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5626364u);
r6=r1;
ST(u32,4,(8u+r4),r6,5626372u);
ST(u32,4,(0u+r6),7964752u,5626376u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626382u);r4=p;}
ST(u32,4,(24u+r4),1u,5626383u);
{u32 t=7471244u,p=r4-4;ST(u32,4,p,5626396u,5626391u);r4=p;pc=t;goto out;}
L55da1c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r6),5626399u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55da31;
L55da25:steps+=3;
r0=LD(u32,4,(28u+r6),5626405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5626414u,5626409u);r4=p;pc=t;goto out;}
L55da2e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55da31:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r6),15u,5626419u);
ST(u32,4,(44u+r6),r0,5626426u);
ST(u8,1,(28u+r6),((r0>>0)&255u),5626429u);
ST(u32,4,(0u+r6),7964460u,5626432u);
r1=LD(u32,4,(12u+r4),5626438u);
ST(u32,4,(0u+X->fs),r1,5626442u);
{u32 x=LD(u32,4,r4,5626449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5626450u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5626454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55da60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626464u:goto L55da60;
case 5626567u:goto L55dac7;
default:goto out_flags;}
L55da60:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5626464u);r4=p;}
{u32 x=7802856u,p=r4-4;ST(u32,4,p,x,5626466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5626471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626479u);r4=p;}
r0=LD(u32,4,(8474856u),5626480u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626487u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5626492u);
r6=r1;
ST(u32,4,(8u+r4),r6,5626500u);
ST(u32,4,(4u+r6),1u,5626504u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(28u+r4),5626511u)))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5626517u);
ST(u8,1,(20u+r6),((r1>>0)&255u),5626521u);
r1=(24u+r6);
ST(u32,4,(0u+r6),7964752u,5626527u);
ST(u32,4,(8u+r6),r0,5626533u);
ST(u32,4,(12u+r6),r0,5626536u);
ST(u32,4,(16u+r6),r0,5626539u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5626542u);r4=p;}
ST(u32,4,(24u+r1),15u,5626544u);
ST(u32,4,(20u+r1),r0,5626551u);
{u32 x=8107380u,p=r4-4;ST(u32,4,p,x,5626554u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),5626559u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5626567u,5626562u);r4=p;pc=t;goto out;}
L55dac7:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5626569u);
ST(u32,4,(0u+X->fs),r1,5626573u);
{u32 x=LD(u32,4,r4,5626580u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5626581u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5626585u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55dae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626592u:goto L55dae0;
case 5626658u:goto L55db22;
case 5626678u:goto L55db36;
case 5626687u:goto L55db3f;
case 5626689u:goto L55db41;
case 5626691u:goto L55db43;
case 5626705u:goto L55db51;
case 5626717u:goto L55db5d;
case 5626739u:goto L55db73;
case 5626763u:goto L55db8b;
case 5626781u:goto L55db9d;
case 5626793u:goto L55dba9;
case 5626796u:goto L55dbac;
case 5626800u:goto L55dbb0;
case 5626845u:goto L55dbdd;
case 5626867u:goto L55dbf3;
case 5626884u:goto L55dc04;
case 5626903u:goto L55dc17;
case 5626921u:goto L55dc29;
case 5626947u:goto L55dc43;
case 5626951u:goto L55dc47;
case 5626964u:goto L55dc54;
case 5626968u:goto L55dc58;
case 5626978u:goto L55dc62;
case 5626987u:goto L55dc6b;
default:goto out_flags;}
L55dae0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5626592u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5626595u);r4=p;}
{u32 x=7822911u,p=r4-4;ST(u32,4,p,x,5626597u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5626602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626608u);r4=p;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5626615u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,5626622u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5626625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5626627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626628u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5626632u);
ST(u32,4,(4294967280u+r5),r4,5626638u);
r6=r1;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,5626643u);r4=p;}
ST(u32,4,(4294967148u+r5),r6,5626645u);
r7=r2;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5626658u,5626653u);r4=p;pc=t;goto out;}
L55db22:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967116u+r5),r0,5626661u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),0u,5626669u);
if(zf)goto L55db41;
L55db36:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5626678u);r4=p;}
r1=r0;
{u32 t=5626464u,p=r4-4;ST(u32,4,p,5626687u,5626682u);r4=p;pc=t;goto out;}
L55db3f:steps+=1;
goto L55db43;
L55db41:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55db43:steps+=3;
ST(u32,4,(0u+r6),r0,5626691u);
ST(u32,4,(4294967292u+r5),1u,5626693u);
{u32 t=7471499u,p=r4-4;ST(u32,4,p,5626705u,5626700u);r4=p;pc=t;goto out;}
L55db51:steps+=3;
r0=(4294967152u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626711u);r4=p;}
{u32 t=5626080u,p=r4-4;ST(u32,4,p,5626717u,5626712u);r4=p;pc=t;goto out;}
L55db5d:steps+=5;
r1=(4294967120u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626723u);r4=p;}
r1=(4294967152u+r5);
ST(u8,1,(4294967292u+r5),2u,5626730u);
{u32 t=5626288u,p=r4-4;ST(u32,4,p,5626739u,5626734u);r4=p;pc=t;goto out;}
L55db73:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5626739u);r4=p;}
ST(u8,1,(4294967292u+r5),3u,5626741u);
r2=LD(u32,4,(20u+r0),5626745u);
{u32 x=8107380u,p=r4-4;ST(u32,4,p,x,5626748u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5626753u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5626754u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5626763u,5626758u);r4=p;pc=t;goto out;}
L55db8b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(4294967292u+r5),2u,5626768u);
{u32 x=LD(u32,4,(4294967144u+r5),5626772u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55dbac;
L55db9d:steps+=3;
r0=LD(u32,4,(4294967124u+r5),5626781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626787u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5626793u,5626788u);r4=p;pc=t;goto out;}
L55dba9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55dbac:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55dc04;
L55dbb0:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5626800u);r4=p;}
{u32 x=8093828u,p=r4-4;ST(u32,4,p,x,5626802u);r4=p;}
r1=(4294967120u+r5);
ST(u32,4,(4294967144u+r5),15u,5626813u);
ST(u32,4,(4294967140u+r5),0u,5626823u);
ST(u8,1,(4294967124u+r5),0u,5626833u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5626845u,5626840u);r4=p;pc=t;goto out;}
L55dbdd:steps+=5;
r1=(4294967120u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626851u);r4=p;}
r1=(4294967076u+r5);
ST(u8,1,(4294967292u+r5),4u,5626858u);
{u32 t=4959168u,p=r4-4;ST(u32,4,p,5626867u,5626862u);r4=p;pc=t;goto out;}
L55dbf3:steps+=4;
{u32 x=8299520u,p=r4-4;ST(u32,4,p,x,5626867u);r4=p;}
r2=(4294967076u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5626878u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5626884u,5626879u);r4=p;pc=t;goto out;}
L55dc04:steps+=7;
r0=LD(u32,4,(0u+r6),5626884u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5626886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5626888u);r4=p;}
r1=(4294967152u+r5);
{u32 x=63u,p=r4-4;ST(u32,4,p,x,5626895u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626897u);r4=p;}
{u32 t=7475169u,p=r4-4;ST(u32,4,p,5626903u,5626898u);r4=p;pc=t;goto out;}
L55dc17:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967152u+r5);
ST(u8,1,(4294967292u+r5),1u,5626912u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,5626921u,5626916u);r4=p;pc=t;goto out;}
L55dc29:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5626923u);
ST(u32,4,(0u+X->fs),r1,5626926u);
{u32 x=LD(u32,4,r4,5626933u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5626934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5626935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5626936u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),5626937u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5626947u,5626942u);r4=p;pc=t;goto out;}
L55dc43:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5626949u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5626950u);r4+=4;goto out;}
L55dc47:steps+=3;
r2=LD(u32,4,(4294967148u+r5),5626951u);
r1=LD(u32,4,(0u+r2),5626957u);
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5626964u,5626959u);r4=p;pc=t;goto out;}
L55dc54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55dc62;
L55dc58:steps+=5;
r2=LD(u32,4,(0u+r0),5626968u);
r1=r0;
r0=LD(u32,4,(0u+r2),5626972u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5626974u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5626978u,5626976u);r4=p;pc=t;goto out;}
L55dc62:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5626978u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5626980u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5626987u,5626982u);r4=p;pc=t;goto out;}
L55dc6b:steps+=1;
X->fpc=5626987u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55dc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5626992u:goto L55dc70;
case 5627006u:goto L55dc7e;
case 5627011u:goto L55dc83;
case 5627015u:goto L55dc87;
case 5627025u:goto L55dc91;
case 5627044u:goto L55dca4;
case 5627052u:goto L55dcac;
case 5627058u:goto L55dcb2;
case 5627067u:goto L55dcbb;
default:goto out_flags;}
L55dc70:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5626992u);r4=p;}
r1=LD(u32,4,(8763700u),5626993u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5626999u);r4=p;}
r6=r0;
{u32 x=r1,y=(LD(u32,4,(0u+r6),5627002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55dcbb;
L55dc7e:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5627011u,5627006u);r4=p;pc=t;goto out;}
L55dc83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55dc91;
L55dc87:steps+=5;
r2=LD(u32,4,(0u+r0),5627015u);
r1=r0;
r0=LD(u32,4,(0u+r2),5627019u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5627021u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5627025u,5627023u);r4=p;pc=t;goto out;}
L55dc91:steps+=5;
r6=LD(u32,4,(0u+r6),5627025u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5627027u);r4=p;}
r1=(8u+r4);
ST(u32,4,(8763700u),r6,5627033u);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5627044u,5627039u);r4=p;pc=t;goto out;}
L55dca4:steps+=3;
r0=LD(u32,4,(4u+r6),5627044u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55dcb2;
L55dcac:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,5627055u);
L55dcb2:steps+=2;
r1=(4u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5627067u,5627062u);r4=p;pc=t;goto out;}
L55dcbb:steps+=4;
r0=8763700u;
{u32 x=LD(u32,4,r4,5627072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5627073u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5627074u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55dcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627088u:goto L55dcd0;
case 5627096u:goto L55dcd8;
case 5627103u:goto L55dcdf;
case 5627109u:goto L55dce5;
case 5627112u:goto L55dce8;
default:goto out_flags;}
L55dcd0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627088u);r4=p;}
r6=r1;
{u32 t=5626336u,p=r4-4;ST(u32,4,p,5627096u,5627091u);r4=p;pc=t;goto out;}
L55dcd8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5627096u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55dce8;
L55dcdf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627103u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5627109u,5627104u);r4=p;pc=t;goto out;}
L55dce5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55dce8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5627114u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5627115u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55dcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627120u:goto L55dcf0;
case 5627130u:goto L55dcfa;
case 5627135u:goto L55dcff;
case 5627138u:goto L55dd02;
case 5627143u:goto L55dd07;
case 5627153u:goto L55dd11;
case 5627166u:goto L55dd1e;
case 5627176u:goto L55dd28;
default:goto out_flags;}
L55dcf0:steps+=3;
r2=16u;
{u32 x=LD(u32,4,(24u+r0),5627125u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55dcff;
L55dcfa:steps+=2;
r0=LD(u32,4,(4u+r0),5627130u);
goto L55dd02;
L55dcff:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55dd02:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5627138u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55dd1e;
L55dd07:steps+=4;
r1=LD(u32,4,(4u+r1),5627143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627146u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627147u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5627153u,5627148u);r4=p;pc=t;goto out;}
L55dd11:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5627165u);r4+=4;goto out;}
L55dd1e:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627169u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627170u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5627176u,5627171u);r4=p;pc=t;goto out;}
L55dd28:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5627188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55dd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627200u:goto L55dd40;
case 5627229u:goto L55dd5d;
case 5627235u:goto L55dd63;
case 5627251u:goto L55dd73;
case 5627274u:goto L55dd8a;
case 5627297u:goto L55dda1;
case 5627318u:goto L55ddb6;
case 5627325u:goto L55ddbd;
case 5627347u:goto L55ddd3;
default:goto out_flags;}
L55dd40:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5627206u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5627213u);
{u32 x=LD(u32,4,(8546772u),5627220u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ddbd;
L55dd5d:steps+=1;
{u32 t=LD(u32,4,(7962816u),5627229u),p=r4-4;ST(u32,4,p,5627235u,5627229u);r4=p;pc=t;goto out;}
L55dd63:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627235u);r4=p;}
r0=(4u+r4);
{u32 x=8084252u,p=r4-4;ST(u32,4,p,x,5627240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627245u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5627251u,5627246u);r4=p;pc=t;goto out;}
L55dd73:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627257u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5627258u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5627260u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5627262u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5627264u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5627266u);r4=p;}
{u32 t=LD(u32,4,(7962820u),5627268u),p=r4-4;ST(u32,4,p,5627274u,5627268u);r4=p;pc=t;goto out;}
L55dd8a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5627274u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5627276u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5627278u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5627280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627285u);r4=p;}
ST(u32,4,(8546772u),r0,5627286u);
{u32 t=LD(u32,4,(7962828u),5627291u),p=r4-4;ST(u32,4,p,5627297u,5627291u);r4=p;pc=t;goto out;}
L55dda1:steps+=5;
ST(u32,4,(8546776u),r0,5627297u);
r0=LD(u32,4,(0u+r0),5627302u);
r1=LD(u32,4,(256u+r4),5627304u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5627318u,5627313u);r4=p;pc=t;goto out;}
L55ddb6:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627324u);r4+=4;goto out;}
L55ddbd:steps+=5;
r1=LD(u32,4,(256u+r4),5627325u);
r2=LD(u32,4,(8546776u),5627332u);
r0=LD(u32,4,(0u+r2),5627338u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5627347u,5627342u);r4=p;pc=t;goto out;}
L55ddd3:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627353u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55dde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627360u:goto L55dde0;
case 5627368u:goto L55dde8;
case 5627378u:goto L55ddf2;
case 5627392u:goto L55de00;
case 5627394u:goto L55de02;
case 5627399u:goto L55de07;
case 5627408u:goto L55de10;
case 5627410u:goto L55de12;
case 5627417u:goto L55de19;
case 5627424u:goto L55de20;
case 5627444u:goto L55de34;
default:goto out_flags;}
L55dde0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627360u);r4=p;}
r6=r0;
{u32 t=5627200u,p=r4-4;ST(u32,4,p,5627368u,5627363u);r4=p;pc=t;goto out;}
L55dde8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,5627370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627375u);r4=p;}
if(zf)goto L55de02;
L55ddf2:steps+=5;
r0=LD(u32,4,(8546776u),5627378u);
r1=LD(u32,4,(0u+r0),5627383u);
r2=LD(u32,4,(0u+r1),5627385u);
r0=LD(u32,4,(4u+r2),5627387u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5627392u,5627390u);r4=p;pc=t;goto out;}
L55de00:steps+=2;
{u32 x=LD(u32,4,r4,5627392u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5627393u);r4+=4;goto out;}
L55de02:steps+=1;
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5627399u,5627394u);r4=p;pc=t;goto out;}
L55de07:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55de12;
L55de10:steps+=2;
{u32 x=LD(u32,4,r4,5627408u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5627409u);r4+=4;goto out;}
L55de12:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5627410u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5627417u,5627412u);r4=p;pc=t;goto out;}
L55de19:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55de34;
L55de20:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5627426u);
ST(u32,4,(4u+r0),r1,5627428u);
ST(u32,4,(8u+r0),r1,5627431u);
ST(u32,4,(8u+r0),r6,5627434u);
ST(u32,4,(0u+r0),r1,5627437u);
ST(u32,4,(4u+r0),r1,5627439u);
{u32 x=LD(u32,4,r4,5627442u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5627443u);r4+=4;goto out;}
L55de34:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,5627446u);
ST(u32,4,(0u+r0),r0,5627449u);
ST(u32,4,(4u+r0),r0,5627451u);
{u32 x=LD(u32,4,r4,5627454u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5627455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55de40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627456u:goto L55de40;
case 5627461u:goto L55de45;
case 5627465u:goto L55de49;
case 5627480u:goto L55de58;
case 5627481u:goto L55de59;
case 5627491u:goto L55de63;
case 5627499u:goto L55de6b;
default:goto out_flags;}
L55de40:steps+=1;
{u32 t=5627200u,p=r4-4;ST(u32,4,p,5627461u,5627456u);r4=p;pc=t;goto out;}
L55de45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55de59;
L55de49:steps+=6;
r0=LD(u32,4,(8546776u),5627465u);
r1=LD(u32,4,(0u+r0),5627470u);
r2=LD(u32,4,(0u+r1),5627472u);
r0=LD(u32,4,(8u+r2),5627474u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627477u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5627480u,5627478u);r4=p;pc=t;goto out;}
L55de58:steps+=1;
{pc=LD(u32,4,r4,5627480u);r4+=4;goto out;}
L55de59:steps+=4;
r1=LD(u32,4,(8u+r6),5627481u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5627484u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627485u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5627491u,5627486u);r4=p;pc=t;goto out;}
L55de63:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627491u);r4=p;}
r7=r0;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5627499u,5627494u);r4=p;pc=t;goto out;}
L55de6b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5627504u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5627505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55de80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627520u:goto L55de80;
case 5627525u:goto L55de85;
case 5627532u:goto L55de8c;
case 5627547u:goto L55de9b;
case 5627548u:goto L55de9c;
case 5627557u:goto L55dea5;
default:goto out_flags;}
L55de80:steps+=1;
{u32 t=5627200u,p=r4-4;ST(u32,4,p,5627525u,5627520u);r4=p;pc=t;goto out;}
L55de85:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627527u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5627528u);r4=p;}
if(zf)goto L55de9c;
L55de8c:steps+=6;
r0=LD(u32,4,(8546776u),5627532u);
r1=LD(u32,4,(0u+r0),5627537u);
r2=LD(u32,4,(0u+r1),5627539u);
r0=LD(u32,4,(12u+r2),5627541u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5627544u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5627547u,5627545u);r4=p;pc=t;goto out;}
L55de9b:steps+=1;
{pc=LD(u32,4,r4,5627547u);r4+=4;goto out;}
L55de9c:steps+=3;
r1=LD(u32,4,(8u+r7),5627548u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627551u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,5627557u,5627552u);r4=p;pc=t;goto out;}
L55dea5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55deb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627568u:goto L55deb0;
case 5627573u:goto L55deb5;
case 5627577u:goto L55deb9;
case 5627592u:goto L55dec8;
case 5627593u:goto L55dec9;
case 5627602u:goto L55ded2;
default:goto out_flags;}
L55deb0:steps+=1;
{u32 t=5627200u,p=r4-4;ST(u32,4,p,5627573u,5627568u);r4=p;pc=t;goto out;}
L55deb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55dec9;
L55deb9:steps+=6;
r0=LD(u32,4,(8546776u),5627577u);
r1=LD(u32,4,(0u+r0),5627582u);
r2=LD(u32,4,(0u+r1),5627584u);
r0=LD(u32,4,(16u+r2),5627586u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627589u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5627592u,5627590u);r4=p;pc=t;goto out;}
L55dec8:steps+=1;
{pc=LD(u32,4,r4,5627592u);r4+=4;goto out;}
L55dec9:steps+=3;
r1=LD(u32,4,(8u+r6),5627593u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627596u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,5627602u,5627597u);r4=p;pc=t;goto out;}
L55ded2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55dee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627616u:goto L55dee0;
case 5627621u:goto L55dee5;
case 5627625u:goto L55dee9;
case 5627644u:goto L55defc;
case 5627645u:goto L55defd;
case 5627658u:goto L55df0a;
default:goto out_flags;}
L55dee0:steps+=1;
{u32 t=5627200u,p=r4-4;ST(u32,4,p,5627621u,5627616u);r4=p;pc=t;goto out;}
L55dee5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55defd;
L55dee9:steps+=9;
r0=LD(u32,4,(8546776u),5627625u);
r1=LD(u32,4,(0u+r0),5627630u);
r2=LD(u32,4,(0u+r1),5627632u);
r0=LD(u32,4,(20u+r2),5627634u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627637u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5627638u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5627640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5627641u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5627644u,5627642u);r4=p;pc=t;goto out;}
L55defc:steps+=1;
{pc=LD(u32,4,r4,5627644u);r4+=4;goto out;}
L55defd:steps+=6;
r1=LD(u32,4,(8u+r6),5627645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627648u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5627649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5627651u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5627652u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5627658u,5627653u);r4=p;pc=t;goto out;}
L55df0a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55df10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627664u:goto L55df10;
case 5627669u:goto L55df15;
case 5627673u:goto L55df19;
case 5627688u:goto L55df28;
case 5627689u:goto L55df29;
case 5627698u:goto L55df32;
default:goto out_flags;}
L55df10:steps+=1;
{u32 t=5627200u,p=r4-4;ST(u32,4,p,5627669u,5627664u);r4=p;pc=t;goto out;}
L55df15:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55df29;
L55df19:steps+=6;
r0=LD(u32,4,(8546776u),5627673u);
r1=LD(u32,4,(0u+r0),5627678u);
r2=LD(u32,4,(0u+r1),5627680u);
r0=LD(u32,4,(24u+r2),5627682u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627685u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5627688u,5627686u);r4=p;pc=t;goto out;}
L55df28:steps+=1;
{pc=LD(u32,4,r4,5627688u);r4+=4;goto out;}
L55df29:steps+=3;
r1=LD(u32,4,(8u+r6),5627689u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627692u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,5627698u,5627693u);r4=p;pc=t;goto out;}
L55df32:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55df40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627712u:goto L55df40;
case 5627717u:goto L55df45;
case 5627721u:goto L55df49;
case 5627737u:goto L55df59;
case 5627738u:goto L55df5a;
case 5627748u:goto L55df64;
default:goto out_flags;}
L55df40:steps+=1;
{u32 t=5627200u,p=r4-4;ST(u32,4,p,5627717u,5627712u);r4=p;pc=t;goto out;}
L55df45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55df5a;
L55df49:steps+=7;
r0=LD(u32,4,(8546776u),5627721u);
r1=LD(u32,4,(0u+r0),5627726u);
r2=LD(u32,4,(0u+r1),5627728u);
r0=LD(u32,4,(28u+r2),5627730u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627733u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5627734u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5627737u,5627735u);r4=p;pc=t;goto out;}
L55df59:steps+=1;
{pc=LD(u32,4,r4,5627737u);r4+=4;goto out;}
L55df5a:steps+=4;
r1=LD(u32,4,(8u+r6),5627738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5627742u);r4=p;}
{u32 t=7570396u,p=r4-4;ST(u32,4,p,5627748u,5627743u);r4=p;pc=t;goto out;}
L55df64:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627751u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55df70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627760u:goto L55df70;
case 5627765u:goto L55df75;
case 5627769u:goto L55df79;
case 5627784u:goto L55df88;
case 5627785u:goto L55df89;
case 5627794u:goto L55df92;
default:goto out_flags;}
L55df70:steps+=1;
{u32 t=5627200u,p=r4-4;ST(u32,4,p,5627765u,5627760u);r4=p;pc=t;goto out;}
L55df75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55df89;
L55df79:steps+=6;
r0=LD(u32,4,(8546776u),5627769u);
r1=LD(u32,4,(0u+r0),5627774u);
r2=LD(u32,4,(0u+r1),5627776u);
r0=LD(u32,4,(40u+r2),5627778u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627781u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5627784u,5627782u);r4=p;pc=t;goto out;}
L55df88:steps+=1;
{pc=LD(u32,4,r4,5627784u);r4+=4;goto out;}
L55df89:steps+=3;
r1=LD(u32,4,(8u+r6),5627785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627788u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,5627794u,5627789u);r4=p;pc=t;goto out;}
L55df92:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55dfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627808u:goto L55dfa0;
default:goto out_flags;}
L55dfa0:steps+=35;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5627808u);r4=p;}
{u32 x=7822838u,p=r4-4;ST(u32,4,p,x,5627810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5627815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627821u);r4=p;}
r0=LD(u32,4,(8474856u),5627822u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627829u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,5627834u);
r0=LD(u32,4,(20u+r4),5627840u);
ST(u32,4,(0u+r0),8119672u,5627844u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=15u;
ST(u32,4,(28u+r0),r2,5627857u);
ST(u32,4,(24u+r0),r1,5627860u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5627863u);
ST(u32,4,(56u+r0),r2,5627866u);
ST(u32,4,(52u+r0),r1,5627869u);
ST(u8,1,(36u+r0),((r1>>0)&255u),5627872u);
ST(u32,4,(76u+r0),r1,5627875u);
ST(u32,4,(80u+r0),r1,5627878u);
ST(u32,4,(84u+r0),r1,5627881u);
ST(u32,4,(112u+r0),r2,5627884u);
ST(u32,4,(108u+r0),r1,5627887u);
ST(u8,1,(92u+r0),((r1>>0)&255u),5627890u);
ST(u32,4,(64u+r0),r1,5627893u);
ST(u32,4,(60u+r0),r1,5627896u);
ST(u8,1,(69u+r0),((r1>>0)&255u),5627899u);
ST(u32,4,(116u+r0),5629104u,5627902u);
ST(u8,1,(120u+r0),((r1>>0)&255u),5627909u);
r1=LD(u32,4,(4u+r4),5627912u);
ST(u32,4,(0u+X->fs),r1,5627916u);
{u32 x=LD(u32,4,r4,5627923u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5627927u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627936u:goto L55e020;
case 5627944u:goto L55e028;
case 5627951u:goto L55e02f;
case 5627957u:goto L55e035;
case 5627960u:goto L55e038;
default:goto out_flags;}
L55e020:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627936u);r4=p;}
r6=r1;
{u32 t=5627968u,p=r4-4;ST(u32,4,p,5627944u,5627939u);r4=p;pc=t;goto out;}
L55e028:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5627944u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e038;
L55e02f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627951u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5627957u,5627952u);r4=p;pc=t;goto out;}
L55e035:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e038:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5627962u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5627963u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5627968u:goto L55e040;
case 5628033u:goto L55e081;
case 5628038u:goto L55e086;
case 5628044u:goto L55e08c;
case 5628053u:goto L55e095;
case 5628056u:goto L55e098;
case 5628077u:goto L55e0ad;
case 5628083u:goto L55e0b3;
case 5628086u:goto L55e0b6;
case 5628101u:goto L55e0c5;
case 5628110u:goto L55e0ce;
case 5628113u:goto L55e0d1;
case 5628128u:goto L55e0e0;
case 5628137u:goto L55e0e9;
case 5628140u:goto L55e0ec;
case 5628188u:goto L55e11c;
case 5628200u:goto L55e128;
case 5628212u:goto L55e134;
case 5628224u:goto L55e140;
case 5628236u:goto L55e14c;
default:goto out_flags;}
L55e040:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5627968u);r4=p;}
{u32 x=7789756u,p=r4-4;ST(u32,4,p,x,5627970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5627975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5627982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5627983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5627984u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5627985u);r4=p;}
r0=LD(u32,4,(8474856u),5627986u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5627993u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5627998u);
r7=r1;
ST(u32,4,(16u+r4),r7,5628006u);
ST(u32,4,(0u+r7),8119672u,5628010u);
ST(u32,4,(28u+r4),3u,5628016u);
r6=LD(u32,4,(64u+r7),5628024u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e086;
L55e081:steps+=1;
{u32 t=5627456u,p=r4-4;ST(u32,4,p,5628038u,5628033u);r4=p;pc=t;goto out;}
L55e086:steps+=2;
{u32 x=LD(u32,4,(112u+r7),5628038u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55e098;
L55e08c:steps+=3;
r0=LD(u32,4,(92u+r7),5628044u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628047u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5628053u,5628048u);r4=p;pc=t;goto out;}
L55e095:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e098:steps+=7;
r6=15u;
ST(u32,4,(112u+r7),r6,5628061u);
ST(u32,4,(108u+r7),r3,5628064u);
ST(u8,1,(92u+r7),((r3>>0)&255u),5628067u);
r0=LD(u32,4,(76u+r7),5628070u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e0b6;
L55e0ad:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628077u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5628083u,5628078u);r4=p;pc=t;goto out;}
L55e0b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e0b6:steps+=5;
ST(u32,4,(76u+r7),r3,5628086u);
ST(u32,4,(80u+r7),r3,5628089u);
ST(u32,4,(84u+r7),r3,5628092u);
{u32 x=LD(u32,4,(56u+r7),5628095u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55e0d1;
L55e0c5:steps+=3;
r1=LD(u32,4,(36u+r7),5628101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628104u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5628110u,5628105u);r4=p;pc=t;goto out;}
L55e0ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e0d1:steps+=5;
ST(u32,4,(56u+r7),r6,5628113u);
ST(u32,4,(52u+r7),r3,5628116u);
ST(u8,1,(36u+r7),((r3>>0)&255u),5628119u);
{u32 x=LD(u32,4,(28u+r7),5628122u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55e0ec;
L55e0e0:steps+=3;
r2=LD(u32,4,(8u+r7),5628128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628131u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5628137u,5628132u);r4=p;pc=t;goto out;}
L55e0e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e0ec:steps+=11;
ST(u32,4,(28u+r7),r6,5628140u);
ST(u32,4,(24u+r7),r3,5628143u);
ST(u8,1,(8u+r7),((r3>>0)&255u),5628146u);
r1=LD(u32,4,(20u+r4),5628149u);
ST(u32,4,(0u+X->fs),r1,5628153u);
{u32 x=LD(u32,4,r4,5628160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5628161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5628162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5628163u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5628167u);r4+=4;goto out;}
L55e11c:steps+=3;
ST(u32,4,(116u+r0),5629040u,5628188u);
ST(u8,1,(120u+r0),1u,5628195u);
{pc=LD(u32,4,r4,5628199u);r4+=4;goto out;}
L55e128:steps+=3;
ST(u32,4,(116u+r0),5629104u,5628200u);
ST(u8,1,(120u+r0),1u,5628207u);
{pc=LD(u32,4,r4,5628211u);r4+=4;goto out;}
L55e134:steps+=3;
ST(u32,4,(116u+r0),5629600u,5628212u);
ST(u8,1,(120u+r0),1u,5628219u);
{pc=LD(u32,4,r4,5628223u);r4+=4;goto out;}
L55e140:steps+=3;
ST(u32,4,(116u+r0),5629888u,5628224u);
ST(u8,1,(120u+r0),1u,5628231u);
{pc=LD(u32,4,r4,5628235u);r4+=4;goto out;}
L55e14c:steps+=3;
ST(u32,4,(116u+r0),5630032u,5628236u);
ST(u8,1,(120u+r0),1u,5628243u);
{pc=LD(u32,4,r4,5628247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5628272u:goto L55e170;
case 5628289u:goto L55e181;
default:goto out_flags;}
L55e170:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5628272u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5628274u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628276u);r4=p;}
r1=(32u+r0);
ST(u8,1,(68u+r0),1u,5628280u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5628289u,5628284u);r4=p;pc=t;goto out;}
L55e181:steps+=1;
{pc=LD(u32,4,r4,5628289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5628304u:goto L55e190;
case 5628319u:goto L55e19f;
case 5628345u:goto L55e1b9;
default:goto out_flags;}
L55e190:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5628304u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5628306u);r4=p;}
r1=(88u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5628319u,5628314u);r4=p;pc=t;goto out;}
L55e19f:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5628319u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5628321u);r4=p;}
r1=(32u+r6);
ST(u32,4,(60u+r6),1u,5628329u);
ST(u8,1,(68u+r6),0u,5628336u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5628345u,5628340u);r4=p;pc=t;goto out;}
L55e1b9:steps+=3;
ST(u8,1,(121u+r6),1u,5628345u);
ST(u8,1,(122u+r6),0u,5628349u);
{pc=LD(u32,4,r4,5628353u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5628368u:goto L55e1d0;
case 5628429u:goto L55e20d;
case 5628450u:goto L55e222;
case 5628485u:goto L55e245;
case 5628495u:goto L55e24f;
case 5628498u:goto L55e252;
case 5628526u:goto L55e26e;
case 5628536u:goto L55e278;
case 5628539u:goto L55e27b;
case 5628564u:goto L55e294;
case 5628571u:goto L55e29b;
case 5628576u:goto L55e2a0;
case 5628585u:goto L55e2a9;
case 5628590u:goto L55e2ae;
case 5628607u:goto L55e2bf;
case 5628609u:goto L55e2c1;
case 5628629u:goto L55e2d5;
case 5628633u:goto L55e2d9;
case 5628659u:goto L55e2f3;
case 5628668u:goto L55e2fc;
case 5628676u:goto L55e304;
default:goto out_flags;}
L55e1d0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5628368u);r4=p;}
{u32 x=7845544u,p=r4-4;ST(u32,4,p,x,5628370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5628375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628381u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5628385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5628386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5628387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628388u);r4=p;}
r0=LD(u32,4,(8474856u),5628389u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628396u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5628401u);
r7=r1;
r5=LD(u32,4,(120u+r4),5628409u);
r0=LD(u32,4,(124u+r4),5628413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628418u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628423u);r4=p;}
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5628429u,5628424u);r4=p;pc=t;goto out;}
L55e20d:steps+=5;
r2=(116u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628432u);r4=p;}
r3=(40u+r4);
ST(u32,4,(116u+r4),0u,5628437u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5628450u,5628445u);r4=p;pc=t;goto out;}
L55e222:steps+=9;
r1=LD(u32,4,(0u+r0),5628450u);
r6=LD(u32,4,(4u+r0),5628452u);
r3=LD(u32,4,(8u+r0),5628455u);
ST(u32,4,(112u+r4),4294967295u,5628458u);
{u32 x=LD(u32,4,(100u+r4),5628466u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5628471u);
ST(u32,4,(28u+r4),r6,5628475u);
ST(u32,4,(32u+r4),r3,5628479u);
if(cf)goto L55e252;
L55e245:steps+=3;
r2=LD(u32,4,(80u+r4),5628485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628489u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5628495u,5628490u);r4=p;pc=t;goto out;}
L55e24f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e252:steps+=5;
{u32 x=LD(u32,4,(72u+r4),5628498u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5628503u);
ST(u32,4,(96u+r4),0u,5628511u);
ST(u8,1,(80u+r4),0u,5628519u);
if(cf)goto L55e27b;
L55e26e:steps+=3;
r0=LD(u32,4,(52u+r4),5628526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5628536u,5628531u);r4=p;pc=t;goto out;}
L55e278:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e27b:steps+=5;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5628541u);
ST(u32,4,(68u+r4),0u,5628549u);
ST(u8,1,(52u+r4),0u,5628557u);
if(!zf)goto L55e2c1;
L55e294:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5628564u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e2a0;
L55e29b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5628576u,5628571u);r4=p;pc=t;goto out;}
L55e2a0:steps+=3;
r1=LD(u32,4,(24u+r4),5628576u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),5628580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e2ae;
L55e2a9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5628590u,5628585u);r4=p;pc=t;goto out;}
L55e2ae:steps+=6;
r2=LD(u32,4,(124u+r4),5628590u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5628594u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5628596u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628598u);r4=p;}
r1=(40u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5628607u,5628602u);r4=p;pc=t;goto out;}
L55e2bf:steps+=1;
goto L55e304;
L55e2c1:steps+=7;
r0=LD(u32,4,(20u+r7),5628609u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5628612u);r4=p;}
{u32 x=8103888u,p=r4-4;ST(u32,4,p,x,5628614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628619u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5628620u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5628629u,5628624u);r4=p;pc=t;goto out;}
L55e2d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e304;
L55e2d9:steps+=7;
r7=LD(u32,4,(144u+r5),5628633u);
r1=LD(u32,4,(4u+r7),5628639u);
{u32 x=r5,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628649u);r4=p;}
r6=(32u+r4);
{u32 t=5797040u,p=r4-4;ST(u32,4,p,5628659u,5628654u);r4=p;pc=t;goto out;}
L55e2f3:steps+=3;
r1=r5;
r6=r0;
{u32 t=5797104u,p=r4-4;ST(u32,4,p,5628668u,5628663u);r4=p;pc=t;goto out;}
L55e2fc:steps+=3;
ST(u32,4,(4u+r7),r6,5628668u);
r2=LD(u32,4,(4u+r6),5628671u);
ST(u32,4,(0u+r2),r6,5628674u);
L55e304:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(104u+r4),5628678u);
ST(u32,4,(0u+X->fs),r1,5628682u);
{u32 x=LD(u32,4,r4,5628689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5628690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5628691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5628692u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5628693u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5628697u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5628704u:goto L55e320;
case 5628765u:goto L55e35d;
case 5628789u:goto L55e375;
case 5628824u:goto L55e398;
case 5628834u:goto L55e3a2;
case 5628837u:goto L55e3a5;
case 5628865u:goto L55e3c1;
case 5628875u:goto L55e3cb;
case 5628878u:goto L55e3ce;
case 5628903u:goto L55e3e7;
case 5628910u:goto L55e3ee;
case 5628915u:goto L55e3f3;
case 5628924u:goto L55e3fc;
case 5628929u:goto L55e401;
case 5628946u:goto L55e412;
case 5628948u:goto L55e414;
case 5628968u:goto L55e428;
case 5628972u:goto L55e42c;
case 5628998u:goto L55e446;
case 5629007u:goto L55e44f;
case 5629015u:goto L55e457;
default:goto out_flags;}
L55e320:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5628704u);r4=p;}
{u32 x=7845496u,p=r4-4;ST(u32,4,p,x,5628706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5628711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628717u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5628721u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5628722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5628723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628724u);r4=p;}
r0=LD(u32,4,(8474856u),5628725u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628732u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5628737u);
r7=r1;
r5=LD(u32,4,(120u+r4),5628745u);
r0=LD(u32,4,(124u+r4),5628749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628753u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628754u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628759u);r4=p;}
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5628765u,5628760u);r4=p;pc=t;goto out;}
L55e35d:steps+=5;
r2=(128u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628771u);r4=p;}
r3=(40u+r4);
ST(u32,4,(116u+r4),0u,5628776u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5628789u,5628784u);r4=p;pc=t;goto out;}
L55e375:steps+=9;
r1=LD(u32,4,(0u+r0),5628789u);
r6=LD(u32,4,(4u+r0),5628791u);
r3=LD(u32,4,(8u+r0),5628794u);
ST(u32,4,(112u+r4),4294967295u,5628797u);
{u32 x=LD(u32,4,(100u+r4),5628805u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5628810u);
ST(u32,4,(28u+r4),r6,5628814u);
ST(u32,4,(32u+r4),r3,5628818u);
if(cf)goto L55e3a5;
L55e398:steps+=3;
r2=LD(u32,4,(80u+r4),5628824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628828u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5628834u,5628829u);r4=p;pc=t;goto out;}
L55e3a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e3a5:steps+=5;
{u32 x=LD(u32,4,(72u+r4),5628837u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5628842u);
ST(u32,4,(96u+r4),0u,5628850u);
ST(u8,1,(80u+r4),0u,5628858u);
if(cf)goto L55e3ce;
L55e3c1:steps+=3;
r0=LD(u32,4,(52u+r4),5628865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628869u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5628875u,5628870u);r4=p;pc=t;goto out;}
L55e3cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e3ce:steps+=5;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5628880u);
ST(u32,4,(68u+r4),0u,5628888u);
ST(u8,1,(52u+r4),0u,5628896u);
if(!zf)goto L55e414;
L55e3e7:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5628903u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e3f3;
L55e3ee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5628915u,5628910u);r4=p;pc=t;goto out;}
L55e3f3:steps+=3;
r1=LD(u32,4,(24u+r4),5628915u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),5628919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e401;
L55e3fc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5628929u,5628924u);r4=p;pc=t;goto out;}
L55e401:steps+=6;
r2=LD(u32,4,(124u+r4),5628929u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5628933u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5628935u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5628937u);r4=p;}
r1=(40u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5628946u,5628941u);r4=p;pc=t;goto out;}
L55e412:steps+=1;
goto L55e457;
L55e414:steps+=7;
r0=LD(u32,4,(20u+r7),5628948u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5628951u);r4=p;}
{u32 x=8103888u,p=r4-4;ST(u32,4,p,x,5628953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5628958u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5628959u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5628968u,5628963u);r4=p;pc=t;goto out;}
L55e428:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e457;
L55e42c:steps+=7;
r7=LD(u32,4,(156u+r5),5628972u);
r1=LD(u32,4,(4u+r7),5628978u);
{u32 x=r5,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5628987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5628988u);r4=p;}
r6=(32u+r4);
{u32 t=5797040u,p=r4-4;ST(u32,4,p,5628998u,5628993u);r4=p;pc=t;goto out;}
L55e446:steps+=3;
r1=r5;
r6=r0;
{u32 t=5797104u,p=r4-4;ST(u32,4,p,5629007u,5629002u);r4=p;pc=t;goto out;}
L55e44f:steps+=3;
ST(u32,4,(4u+r7),r6,5629007u);
r2=LD(u32,4,(4u+r6),5629010u);
ST(u32,4,(0u+r2),r6,5629013u);
L55e457:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(104u+r4),5629017u);
ST(u32,4,(0u+X->fs),r1,5629021u);
{u32 x=LD(u32,4,r4,5629028u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5629029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629031u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5629032u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5629036u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5629040u:goto L55e470;
case 5629069u:goto L55e48d;
case 5629077u:goto L55e495;
case 5629083u:goto L55e49b;
default:goto out_flags;}
L55e470:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629040u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629042u);r4=p;}
r6=LD(u32,4,(64u+r1),5629043u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629046u);r4=p;}
r7=1u;
r3=(12u+r4);
ST(u32,4,(12u+r4),0u,5629056u);
{u32 t=5627616u,p=r4-4;ST(u32,4,p,5629069u,5629064u);r4=p;pc=t;goto out;}
L55e48d:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5629072u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629073u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629074u);r4+=4;r3=x;}
if(zf)goto L55e49b;
L55e495:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5629079u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5629080u);r4+=12;goto out;}
L55e49b:steps+=6;
r0=LD(u32,4,(8u+r4),5629083u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r4),5629087u)))<<0)&65535u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5629091u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5629096u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5629097u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5629104u:goto L55e4b0;
case 5629148u:goto L55e4dc;
case 5629156u:goto L55e4e4;
case 5629168u:goto L55e4f0;
case 5629185u:goto L55e501;
case 5629201u:goto L55e511;
case 5629220u:goto L55e524;
case 5629228u:goto L55e52c;
case 5629240u:goto L55e538;
case 5629249u:goto L55e541;
case 5629284u:goto L55e564;
case 5629305u:goto L55e579;
case 5629313u:goto L55e581;
case 5629334u:goto L55e596;
case 5629370u:goto L55e5ba;
case 5629374u:goto L55e5be;
case 5629386u:goto L55e5ca;
case 5629393u:goto L55e5d1;
case 5629401u:goto L55e5d9;
case 5629407u:goto L55e5df;
case 5629414u:goto L55e5e6;
case 5629425u:goto L55e5f1;
case 5629440u:goto L55e600;
case 5629447u:goto L55e607;
case 5629457u:goto L55e611;
case 5629476u:goto L55e624;
case 5629486u:goto L55e62e;
case 5629491u:goto L55e633;
case 5629498u:goto L55e63a;
case 5629503u:goto L55e63f;
case 5629510u:goto L55e646;
case 5629515u:goto L55e64b;
case 5629522u:goto L55e652;
case 5629527u:goto L55e657;
case 5629537u:goto L55e661;
case 5629563u:goto L55e67b;
case 5629567u:goto L55e67f;
default:goto out_flags;}
L55e4b0:steps+=13;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629107u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5629108u);r4=p;}
r5=LD(u32,4,(60u+r4),5629109u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629114u);r4=p;}
ST(u8,1,(0u+r5),1u,5629115u);
r6=LD(u32,4,(64u+r1),5629119u);
r7=1u;
r3=(16u+r4);
ST(u32,4,(28u+r4),r1,5629131u);
ST(u32,4,(16u+r4),0u,5629135u);
{u32 t=5627616u,p=r4-4;ST(u32,4,p,5629148u,5629143u);r4=p;pc=t;goto out;}
L55e4dc:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e67b;
L55e4e4:steps+=3;
r0=LD(u32,4,(16u+r4),5629156u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L55e5df;
L55e4f0:steps+=4;
r1=r0;
{u32 x=r1,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(192u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e67f;
L55e501:steps+=5;
r2=r0;
r1=(40u+r4);
ST(u32,4,(36u+r4),r2,5629191u);
ST(u32,4,(24u+r4),r1,5629195u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L55e511:steps+=6;
r1=LD(u16,2,(8107384u+(r5<<1)),5629201u);
r6=(0u+r1+(r1<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e538;
L55e524:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5629201u;goto out_flags;}goto L55e511;}
L55e52c:steps+=7;
{u32 x=LD(u32,4,r4,5629228u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629229u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629230u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5629233u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5629237u);r4+=12;goto out;}
L55e538:steps+=2;
{u32 x=r5,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55e67f;
L55e541:steps+=9;
r1=LD(u16,2,(8107384u+(r5<<1)),5629249u);
r1=~(r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(1u+r5);
ST(u32,4,(16u+r4),r0,5629266u);
ST(u32,4,(32u+r4),r1,5629270u);
ST(u32,4,(20u+r4),0u,5629274u);
if(((sf^of)|zf))goto L55e5be;
L55e564:steps+=5;
r2=LD(u32,4,(28u+r4),5629284u);
r6=LD(u32,4,(64u+r2),5629288u);
r7=1u;
r3=(20u+r4);
{u32 t=5627616u,p=r4-4;ST(u32,4,p,5629305u,5629300u);r4=p;pc=t;goto out;}
L55e579:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e67f;
L55e581:steps+=5;
r0=LD(u32,4,(20u+r4),5629313u);
r1=r0;
{u32 x=r1,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e67f;
L55e596:steps+=12;
r1=LD(u32,4,(24u+r4),5629334u);
r2=LD(u32,4,(16u+r4),5629338u);
ST(u32,4,(0u+r1),r0,5629342u);
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5629360u);
ST(u32,4,(16u+r4),r0,5629364u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5629284u;goto out_flags;}goto L55e564;}
L55e5ba:steps+=1;
r2=LD(u32,4,(36u+r4),5629370u);
L55e5be:steps+=4;
r1=LD(u32,4,(32u+r4),5629374u);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L55e5df;
L55e5ca:steps+=1;
{pc=LD(u32,4,(5629580u+(r1<<2)),5629386u);if(steps>=X->end)goto out_flags;goto dispatch;}
L55e5d1:steps+=3;
{u32 x=((r2>>0)&255u),y=(62u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L55e5d9:steps+=1;
if(zf)goto L55e67f;
L55e5df:steps+=2;
{u32 x=r0,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55e5f1;
L55e5e6:steps+=2;
{u32 x=r0,y=(57343u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55e67f;
L55e5f1:steps+=3;
r1=(4294901762u+r0);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55e67f;
L55e600:steps+=2;
{u32 x=r0,y=(65279u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e661;
L55e607:steps+=3;
r1=LD(u32,4,(28u+r4),5629447u);
{u32 x=LD(u8,1,(121u+r1),5629451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e661;
L55e611:steps+=6;
r2=LD(u32,4,(68u+r4),5629457u);
r0=LD(u32,4,(64u+r4),5629461u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629465u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629466u);r4=p;}
ST(u8,1,(121u+r1),0u,5629467u);
{u32 t=5629104u,p=r4-4;ST(u32,4,p,5629476u,5629471u);r4=p;pc=t;goto out;}
L55e624:steps+=6;
{u32 x=LD(u32,4,r4,5629476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5629479u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5629483u);r4+=12;goto out;}
L55e62e:steps+=2;
{u32 x=((r2>>0)&255u),y=(31u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5629407u;goto out_flags;}goto L55e5df;}
L55e633:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5629491u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5629401u;goto out_flags;}goto L55e5d9;}
L55e63a:steps+=2;
{u32 x=((r2>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5629407u;goto out_flags;}goto L55e5df;}
L55e63f:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5629503u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5629401u;goto out_flags;}goto L55e5d9;}
L55e646:steps+=2;
{u32 x=((r2>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5629407u;goto out_flags;}goto L55e5df;}
L55e64b:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5629515u),y=(56u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5629401u;goto out_flags;}goto L55e5d9;}
L55e652:steps+=2;
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5629407u;goto out_flags;}goto L55e5df;}
L55e657:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5629527u),y=(60u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5629401u;goto out_flags;}goto L55e5d9;}
L55e661:steps+=11;
r1=LD(u32,4,(64u+r4),5629537u);
r2=LD(u32,4,(68u+r4),5629541u);
{u32 x=LD(u32,4,r4,5629545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629546u);r4+=4;r6=x;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5629547u);
{u32 x=LD(u32,4,r4,5629550u);r4+=4;r5=x;}
ST(u8,1,(0u+r2),0u,5629551u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5629556u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5629560u);r4+=12;goto out;}
L55e67b:steps+=1;
ST(u8,1,(0u+r5),0u,5629563u);
L55e67f:steps+=7;
{u32 x=LD(u32,4,r4,5629567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629568u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629569u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5629572u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5629576u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5629600u:goto L55e6a0;
case 5629632u:goto L55e6c0;
case 5629637u:goto L55e6c5;
case 5629647u:goto L55e6cf;
case 5629658u:goto L55e6da;
case 5629667u:goto L55e6e3;
case 5629687u:goto L55e6f7;
case 5629695u:goto L55e6ff;
case 5629701u:goto L55e705;
case 5629722u:goto L55e71a;
case 5629730u:goto L55e722;
case 5629735u:goto L55e727;
case 5629746u:goto L55e732;
case 5629762u:goto L55e742;
case 5629778u:goto L55e752;
case 5629787u:goto L55e75b;
case 5629793u:goto L55e761;
case 5629807u:goto L55e76f;
case 5629811u:goto L55e773;
case 5629831u:goto L55e787;
case 5629862u:goto L55e7a6;
default:goto out_flags;}
L55e6a0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629601u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5629602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629603u);r4=p;}
r5=r1;
r6=LD(u32,4,(64u+r5),5629606u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629609u);r4=p;}
r7=2u;
r3=(16u+r4);
ST(u32,4,(16u+r4),0u,5629619u);
{u32 t=5627616u,p=r4-4;ST(u32,4,p,5629632u,5629627u);r4=p;pc=t;goto out;}
L55e6c0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e6cf;
L55e6c5:steps+=7;
{u32 x=LD(u32,4,r4,5629637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629639u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5629642u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5629643u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5629644u);r4+=12;goto out;}
L55e6cf:steps+=4;
r0=LD(u32,4,(16u+r4),5629647u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(121u+r5),5629653u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e722;
L55e6da:steps+=3;
{u32 x=((r0>>0)&65535u),y=(65279u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(121u+r5),((r1>>0)&255u),5629662u);
if(!zf)goto L55e6ff;
L55e6e3:steps+=7;
r0=LD(u32,4,(28u+r4),5629667u);
ST(u8,1,(122u+r5),((r1>>0)&255u),5629671u);
r1=LD(u32,4,(24u+r4),5629674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629678u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5629679u);r4=p;}
r1=r5;
{u32 t=5629600u,p=r4-4;ST(u32,4,p,5629687u,5629682u);r4=p;pc=t;goto out;}
L55e6f7:steps+=6;
{u32 x=LD(u32,4,r4,5629687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629689u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5629690u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5629691u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5629692u);r4+=12;goto out;}
L55e6ff:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65534u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e722;
L55e705:steps+=7;
r2=LD(u32,4,(28u+r4),5629701u);
r0=LD(u32,4,(24u+r4),5629705u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5629709u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5629710u);r4=p;}
r1=r5;
ST(u8,1,(122u+r5),1u,5629713u);
{u32 t=5629600u,p=r4-4;ST(u32,4,p,5629722u,5629717u);r4=p;pc=t;goto out;}
L55e71a:steps+=6;
{u32 x=LD(u32,4,r4,5629722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629724u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5629725u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5629726u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5629727u);r4+=12;goto out;}
L55e722:steps+=2;
{u32 x=LD(u8,1,(122u+r5),5629730u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e732;
L55e727:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5629735u;if(X->exec(X->cpu,3,38654705664ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 5629735u;}LOAD_REGS;LOAD_FLAGS;
r0=((r0>>0)&65535u);
ST(u32,4,(16u+r4),r0,5629742u);
L55e732:steps+=4;
r2=r0;
{u32 x=r2,y=(55296u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e7a6;
L55e742:steps+=4;
r6=LD(u32,4,(64u+r5),5629762u);
r3=(28u+r4);
ST(u32,4,(28u+r4),r1,5629769u);
{u32 t=5627616u,p=r4-4;ST(u32,4,p,5629778u,5629773u);r4=p;pc=t;goto out;}
L55e752:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5629637u;goto out_flags;}goto L55e6c5;}
L55e75b:steps+=2;
{u32 x=LD(u8,1,(122u+r5),5629787u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e76f;
L55e761:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(28u+r4),5629793u)))<<0)&65535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5629798u;if(X->exec(X->cpu,3,38654705664ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 5629798u;}LOAD_REGS;LOAD_FLAGS;
r0=((r0>>0)&65535u);
goto L55e773;
L55e76f:steps+=1;
r0=LD(u32,4,(28u+r4),5629807u);
L55e773:steps+=4;
r1=r0;
{u32 x=r1,y=(56320u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(56320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5629637u;goto out_flags;}goto L55e6c5;}
L55e787:steps+=13;
r2=LD(u32,4,(16u+r4),5629831u);
r1=LD(u32,4,(24u+r4),5629835u);
{u32 x=LD(u32,4,r4,5629839u);r4+=4;r7=x;}
{u32 x=r0,y=(9215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(10u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,5629848u);r4+=4;r6=x;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5629851u);r4+=4;r5=x;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5629852u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5629857u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5629858u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5629859u);r4+=12;goto out;}
L55e7a6:steps+=9;
r2=LD(u32,4,(24u+r4),5629862u);
{u32 x=LD(u32,4,r4,5629866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629868u);r4+=4;r5=x;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5629869u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5629874u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5629875u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5629876u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5629888u:goto L55e7c0;
case 5629922u:goto L55e7e2;
case 5629927u:goto L55e7e7;
case 5629939u:goto L55e7f3;
case 5629955u:goto L55e803;
case 5629975u:goto L55e817;
case 5629980u:goto L55e81c;
case 5630000u:goto L55e830;
case 5630020u:goto L55e844;
default:goto out_flags;}
L55e7c0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5629891u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5629892u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5629893u);r4=p;}
r5=r1;
r6=LD(u32,4,(64u+r5),5629896u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5629899u);r4=p;}
r7=2u;
r3=(16u+r4);
ST(u32,4,(16u+r4),0u,5629909u);
{u32 t=5627616u,p=r4-4;ST(u32,4,p,5629922u,5629917u);r4=p;pc=t;goto out;}
L55e7e2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e7f3;
L55e7e7:steps+=7;
{u32 x=LD(u32,4,r4,5629927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5629928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5629929u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5629932u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5629936u);r4+=12;goto out;}
L55e7f3:steps+=4;
r0=LD(u32,4,(16u+r4),5629939u);
{u32 x=r0,y=(55296u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e844;
L55e803:steps+=4;
r6=LD(u32,4,(64u+r5),5629955u);
r3=(20u+r4);
ST(u32,4,(20u+r4),0u,5629962u);
{u32 t=5627616u,p=r4-4;ST(u32,4,p,5629975u,5629970u);r4=p;pc=t;goto out;}
L55e817:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5629927u;goto out_flags;}goto L55e7e7;}
L55e81c:steps+=5;
r0=LD(u32,4,(16u+r4),5629980u);
r1=r0;
{u32 x=r1,y=(56320u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(56320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5629927u;goto out_flags;}goto L55e7e7;}
L55e830:steps+=6;
r2=r0;
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(9215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(28u+r4),5630013u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),5630017u);
L55e844:steps+=7;
{u32 x=LD(u32,4,r4,5630020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5630021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5630022u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5630025u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5630029u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630032u:goto L55e850;
case 5630066u:goto L55e872;
case 5630071u:goto L55e877;
case 5630083u:goto L55e883;
case 5630111u:goto L55e89f;
case 5630131u:goto L55e8b3;
case 5630136u:goto L55e8b8;
case 5630166u:goto L55e8d6;
case 5630183u:goto L55e8e7;
default:goto out_flags;}
L55e850:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630035u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5630036u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630037u);r4=p;}
r5=r1;
r6=LD(u32,4,(64u+r5),5630040u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5630043u);r4=p;}
r7=2u;
r3=(16u+r4);
ST(u32,4,(16u+r4),0u,5630053u);
{u32 t=5627616u,p=r4-4;ST(u32,4,p,5630066u,5630061u);r4=p;pc=t;goto out;}
L55e872:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55e883;
L55e877:steps+=7;
{u32 x=LD(u32,4,r4,5630071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5630072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5630073u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5630076u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5630080u);r4+=12;goto out;}
L55e883:steps+=7;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(16u+r4),5630083u)))<<0)&65535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5630088u;if(X->exec(X->cpu,3,38654705664ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 5630088u;}LOAD_REGS;LOAD_FLAGS;
r0=((r0>>0)&65535u);
ST(u32,4,(16u+r4),r0,5630095u);
{u32 x=r0,y=(55296u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55e8e7;
L55e89f:steps+=4;
r6=LD(u32,4,(64u+r5),5630111u);
r3=(20u+r4);
ST(u32,4,(20u+r4),0u,5630118u);
{u32 t=5627616u,p=r4-4;ST(u32,4,p,5630131u,5630126u);r4=p;pc=t;goto out;}
L55e8b3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5630071u;goto out_flags;}goto L55e877;}
L55e8b8:steps+=8;
r1=LD(u32,4,(16u+r4),5630136u);
r2=(r2&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5630143u;if(X->exec(X->cpu,3,588410519552ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 5630143u;}LOAD_REGS;LOAD_FLAGS;
r0=((r2>>0)&65535u);
r2=r0;
{u32 x=r2,y=(56320u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(56320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5630071u;goto out_flags;}goto L55e877;}
L55e8d6:steps+=5;
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(9215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5630176u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),5630180u);
L55e8e7:steps+=7;
{u32 x=LD(u32,4,r4,5630183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5630184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5630185u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5630188u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5630192u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55e900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630208u:goto L55e900;
case 5630268u:goto L55e93c;
case 5630270u:goto L55e93e;
case 5630275u:goto L55e943;
case 5630282u:goto L55e94a;
case 5630300u:goto L55e95c;
case 5630316u:goto L55e96c;
case 5630333u:goto L55e97d;
case 5630344u:goto L55e988;
case 5630354u:goto L55e992;
case 5630357u:goto L55e995;
case 5630380u:goto L55e9ac;
case 5630390u:goto L55e9b6;
case 5630393u:goto L55e9b9;
case 5630400u:goto L55e9c0;
case 5630410u:goto L55e9ca;
case 5630422u:goto L55e9d6;
case 5630430u:goto L55e9de;
case 5630444u:goto L55e9ec;
case 5630458u:goto L55e9fa;
case 5630466u:goto L55ea02;
case 5630476u:goto L55ea0c;
case 5630484u:goto L55ea14;
case 5630491u:goto L55ea1b;
case 5630493u:goto L55ea1d;
case 5630501u:goto L55ea25;
case 5630508u:goto L55ea2c;
case 5630515u:goto L55ea33;
case 5630525u:goto L55ea3d;
case 5630535u:goto L55ea47;
case 5630539u:goto L55ea4b;
case 5630548u:goto L55ea54;
case 5630555u:goto L55ea5b;
case 5630563u:goto L55ea63;
case 5630573u:goto L55ea6d;
case 5630587u:goto L55ea7b;
case 5630595u:goto L55ea83;
case 5630603u:goto L55ea8b;
case 5630610u:goto L55ea92;
case 5630617u:goto L55ea99;
case 5630627u:goto L55eaa3;
case 5630639u:goto L55eaaf;
case 5630649u:goto L55eab9;
case 5630653u:goto L55eabd;
case 5630663u:goto L55eac7;
case 5630665u:goto L55eac9;
case 5630672u:goto L55ead0;
case 5630681u:goto L55ead9;
case 5630693u:goto L55eae5;
case 5630700u:goto L55eaec;
case 5630702u:goto L55eaee;
default:goto out_flags;}
L55e900:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5630208u);r4=p;}
{u32 x=7845456u,p=r4-4;ST(u32,4,p,x,5630210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5630215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630221u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5630226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5630228u);r4=p;}
r0=LD(u32,4,(8474856u),5630229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630236u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5630241u);
r5=LD(u32,4,(96u+r4),5630247u);
r3=LD(u32,4,(100u+r4),5630251u);
{u32 x=LD(u32,4,(24u+r3),5630255u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r3);
ST(u32,4,(96u+r4),r0,5630262u);
if(cf)goto L55e93e;
L55e93c:steps+=1;
r0=LD(u32,4,(0u+r0),5630268u);
L55e93e:steps+=1;
{u32 t=5627360u,p=r4-4;ST(u32,4,p,5630275u,5630270u);r4=p;pc=t;goto out;}
L55e943:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r5),r0,5630277u);
if(!zf)goto L55e9c0;
L55e94a:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630282u);r4=p;}
r7=8107396u;
r6=(56u+r4);
ST(u32,4,(60u+r5),r0,5630292u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5630300u,5630295u);r4=p;pc=t;goto out;}
L55e95c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630302u);r4=p;}
r6=(32u+r4);
ST(u32,4,(96u+r4),r7,5630307u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5630316u,5630311u);r4=p;pc=t;goto out;}
L55e96c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r5;
ST(u8,1,(88u+r4),1u,5630323u);
{u32 t=5628272u,p=r4-4;ST(u32,4,p,5630333u,5630328u);r4=p;pc=t;goto out;}
L55e97d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5630338u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55e995;
L55e988:steps+=3;
r0=LD(u32,4,(28u+r4),5630344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630348u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5630354u,5630349u);r4=p;pc=t;goto out;}
L55e992:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e995:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5630357u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5630361u);
ST(u32,4,(44u+r4),r7,5630369u);
ST(u8,1,(28u+r4),0u,5630373u);
if(cf)goto L55e9b9;
L55e9ac:steps+=3;
r1=LD(u32,4,(56u+r4),5630380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5630384u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5630390u,5630385u);r4=p;pc=t;goto out;}
L55e9b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55e9b9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L55eaee;
L55e9c0:steps+=2;
{u32 x=LD(u8,1,(120u+r5),5630400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55eabd;
L55e9ca:steps+=3;
r6=2u;
r7=r0;
{u32 t=5627520u,p=r4-4;ST(u32,4,p,5630422u,5630417u);r4=p;pc=t;goto out;}
L55e9d6:steps+=2;
r6=LD(u32,4,(64u+r5),5630422u);
{u32 t=5627568u,p=r4-4;ST(u32,4,p,5630430u,5630425u);r4=p;pc=t;goto out;}
L55e9de:steps+=4;
r7=LD(u32,4,(64u+r5),5630430u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r0,5630435u);
{u32 t=5627520u,p=r4-4;ST(u32,4,p,5630444u,5630439u);r4=p;pc=t;goto out;}
L55e9ec:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5630444u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r5),5629040u,5630449u);
if((sf^of))goto L55ea4b;
L55e9fa:steps+=2;
r6=LD(u32,4,(64u+r5),5630458u);
{u32 t=5627664u,p=r4-4;ST(u32,4,p,5630466u,5630461u);r4=p;pc=t;goto out;}
L55ea02:steps+=3;
r6=LD(u32,4,(64u+r5),5630466u);
r3=r0;
{u32 t=5627664u,p=r4-4;ST(u32,4,p,5630476u,5630471u);r4=p;pc=t;goto out;}
L55ea0c:steps+=2;
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ea1d;
L55ea14:steps+=2;
{u32 x=r0,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ea2c;
L55ea1b:steps+=1;
goto L55ea33;
L55ea1d:steps+=2;
{u32 x=r3,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ea33;
L55ea25:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ea33;
L55ea2c:steps+=1;
ST(u32,4,(116u+r5),5629600u,5630508u);
L55ea33:steps+=3;
r6=LD(u32,4,(64u+r5),5630515u);
r7=r0;
{u32 t=5627712u,p=r4-4;ST(u32,4,p,5630525u,5630520u);r4=p;pc=t;goto out;}
L55ea3d:steps+=3;
r6=LD(u32,4,(64u+r5),5630525u);
r7=r3;
{u32 t=5627712u,p=r4-4;ST(u32,4,p,5630535u,5630530u);r4=p;pc=t;goto out;}
L55ea47:steps+=1;
r3=LD(u32,4,(100u+r4),5630535u);
L55ea4b:steps+=2;
{u32 x=LD(u32,4,(116u+r5),5630539u),y=(5629040u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55eabd;
L55ea54:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5630548u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55eabd;
L55ea5b:steps+=2;
r6=LD(u32,4,(64u+r5),5630555u);
{u32 t=5627664u,p=r4-4;ST(u32,4,p,5630563u,5630558u);r4=p;pc=t;goto out;}
L55ea63:steps+=3;
r6=LD(u32,4,(64u+r5),5630563u);
r3=r0;
{u32 t=5627664u,p=r4-4;ST(u32,4,p,5630573u,5630568u);r4=p;pc=t;goto out;}
L55ea6d:steps+=4;
r6=LD(u32,4,(64u+r5),5630573u);
r7=r0;
ST(u32,4,(20u+r4),r7,5630578u);
{u32 t=5627664u,p=r4-4;ST(u32,4,p,5630587u,5630582u);r4=p;pc=t;goto out;}
L55ea7b:steps+=2;
{u32 x=r3,y=(239u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ea99;
L55ea83:steps+=2;
{u32 x=r7,y=(187u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ea99;
L55ea8b:steps+=2;
{u32 x=r0,y=(191u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ea99;
L55ea92:steps+=1;
ST(u32,4,(116u+r5),5629104u,5630610u);
L55ea99:steps+=3;
r6=LD(u32,4,(64u+r5),5630617u);
r7=r0;
{u32 t=5627712u,p=r4-4;ST(u32,4,p,5630627u,5630622u);r4=p;pc=t;goto out;}
L55eaa3:steps+=3;
r6=LD(u32,4,(64u+r5),5630627u);
r7=LD(u32,4,(20u+r4),5630630u);
{u32 t=5627712u,p=r4-4;ST(u32,4,p,5630639u,5630634u);r4=p;pc=t;goto out;}
L55eaaf:steps+=3;
r6=LD(u32,4,(64u+r5),5630639u);
r7=r3;
{u32 t=5627712u,p=r4-4;ST(u32,4,p,5630649u,5630644u);r4=p;pc=t;goto out;}
L55eab9:steps+=1;
r3=LD(u32,4,(100u+r4),5630649u);
L55eabd:steps+=3;
{u32 x=LD(u32,4,(24u+r3),5630653u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(96u+r4),5630657u);
if(cf)goto L55eac9;
L55eac7:steps+=1;
r2=LD(u32,4,(0u+r2),5630663u);
L55eac9:steps+=3;
r0=r2;
r6=(1u+r0);
r7=r7;
L55ead0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5630672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5630672u;goto out_flags;}goto L55ead0;}
L55ead9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630683u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5630684u);r4=p;}
r1=(4u+r5);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5630693u,5630688u);r4=p;pc=t;goto out;}
L55eae5:steps+=2;
r6=r5;
{u32 t=5628304u,p=r4-4;ST(u32,4,p,5630700u,5630695u);r4=p;pc=t;goto out;}
L55eaec:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L55eaee:steps+=9;
r1=LD(u32,4,(80u+r4),5630702u);
ST(u32,4,(0u+X->fs),r1,5630706u);
{u32 x=LD(u32,4,r4,5630713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5630714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5630715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5630716u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5630717u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5630721u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55eb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630736u:goto L55eb10;
case 5630752u:goto L55eb20;
case 5630770u:goto L55eb32;
case 5630776u:goto L55eb38;
case 5630792u:goto L55eb48;
case 5630797u:goto L55eb4d;
case 5630801u:goto L55eb51;
case 5630807u:goto L55eb57;
case 5630819u:goto L55eb63;
case 5630826u:goto L55eb6a;
case 5630833u:goto L55eb71;
case 5630844u:goto L55eb7c;
case 5630849u:goto L55eb81;
case 5630871u:goto L55eb97;
default:goto out_flags;}
L55eb10:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5630736u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5630738u);r4=p;}
r5=LD(u32,4,(16u+r4),5630739u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5630744u);r4=p;}
r6=r5;
{u32 t=5628304u,p=r4-4;ST(u32,4,p,5630752u,5630747u);r4=p;pc=t;goto out;}
L55eb20:steps+=6;
r0=LD(u32,4,(28u+r4),5630752u);
r3=LD(u32,4,(20u+r0),5630756u);
{u32 x=r5,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5630762u);r4=p;}
r0=r5;
{u32 t=5779232u,p=r4-4;ST(u32,4,p,5630770u,5630765u);r4=p;pc=t;goto out;}
L55eb32:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55eb97;
L55eb38:steps+=6;
r0=LD(u32,4,(28u+r4),5630776u);
r7=r3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r0),5630787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55eb51;
L55eb48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5630797u,5630792u);r4=p;pc=t;goto out;}
L55eb4d:steps+=1;
r0=LD(u32,4,(28u+r4),5630797u);
L55eb51:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5630801u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55eb63;
L55eb57:steps+=4;
r1=LD(u32,4,(4u+r0),5630807u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,5630813u);
goto L55eb6a;
L55eb63:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5630822u);
L55eb6a:steps+=3;
r1=LD(u32,4,(4u+r5),5630826u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55eb7c;
L55eb71:steps+=5;
r0=LD(u32,4,(8u+r5),5630833u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55eb81;
L55eb7c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5630849u,5630844u);r4=p;pc=t;goto out;}
L55eb81:steps+=7;
r0=LD(u32,4,(24u+r4),5630849u);
r2=LD(u32,4,(4u+r5),5630853u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0+(r7<<1)),5630856u)))<<0)&65535u);
ST(u16,2,(0u+r2+(r6<<1)),((r1>>0)&65535u),5630860u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5630776u;goto out_flags;}goto L55eb38;}
L55eb97:steps+=6;
{u32 x=LD(u32,4,r4,5630871u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5630872u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5630873u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5630874u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5630875u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5630876u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55eba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630880u:goto L55eba0;
case 5630925u:goto L55ebcd;
case 5630944u:goto L55ebe0;
case 5630951u:goto L55ebe7;
case 5630961u:goto L55ebf1;
case 5630964u:goto L55ebf4;
default:goto out_flags;}
L55eba0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5630880u);r4=p;}
{u32 x=7858328u,p=r4-4;ST(u32,4,p,x,5630882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5630887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630893u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5630897u);r4=p;}
r0=LD(u32,4,(8474856u),5630898u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630905u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5630910u);
r6=(8u+r4);
{u32 t=5689696u,p=r4-4;ST(u32,4,p,5630925u,5630920u);r4=p;pc=t;goto out;}
L55ebcd:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630925u);r4=p;}
r0=LD(u32,4,(56u+r4),5630926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5630930u);r4=p;}
ST(u32,4,(52u+r4),0u,5630931u);
{u32 t=5630736u,p=r4-4;ST(u32,4,p,5630944u,5630939u);r4=p;pc=t;goto out;}
L55ebe0:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5630944u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55ebf4;
L55ebe7:steps+=3;
r1=LD(u32,4,(12u+r4),5630951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5630955u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5630961u,5630956u);r4=p;pc=t;goto out;}
L55ebf1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55ebf4:steps+=6;
r1=LD(u32,4,(36u+r4),5630964u);
ST(u32,4,(0u+X->fs),r1,5630968u);
{u32 x=LD(u32,4,r4,5630975u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5630976u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5630980u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5630992u:goto L55ec10;
case 5631072u:goto L55ec60;
case 5631099u:goto L55ec7b;
case 5631113u:goto L55ec89;
case 5631127u:goto L55ec97;
case 5631144u:goto L55eca8;
case 5631187u:goto L55ecd3;
case 5631218u:goto L55ecf2;
case 5631251u:goto L55ed13;
case 5631259u:goto L55ed1b;
case 5631272u:goto L55ed28;
case 5631305u:goto L55ed49;
case 5631312u:goto L55ed50;
case 5631320u:goto L55ed58;
case 5631333u:goto L55ed65;
case 5631470u:goto L55edee;
case 5631484u:goto L55edfc;
case 5631493u:goto L55ee05;
case 5631499u:goto L55ee0b;
case 5631506u:goto L55ee12;
case 5631513u:goto L55ee19;
case 5631524u:goto L55ee24;
case 5631529u:goto L55ee29;
case 5631546u:goto L55ee3a;
case 5631557u:goto L55ee45;
case 5631565u:goto L55ee4d;
case 5631575u:goto L55ee57;
case 5631597u:goto L55ee6d;
case 5631605u:goto L55ee75;
case 5631609u:goto L55ee79;
case 5631620u:goto L55ee84;
case 5631624u:goto L55ee88;
case 5631635u:goto L55ee93;
case 5631648u:goto L55eea0;
case 5631663u:goto L55eeaf;
case 5631672u:goto L55eeb8;
case 5631679u:goto L55eebf;
case 5631684u:goto L55eec4;
case 5631693u:goto L55eecd;
case 5631697u:goto L55eed1;
case 5631699u:goto L55eed3;
case 5631710u:goto L55eede;
case 5631718u:goto L55eee6;
case 5631723u:goto L55eeeb;
case 5631729u:goto L55eef1;
case 5631731u:goto L55eef3;
case 5631742u:goto L55eefe;
case 5631759u:goto L55ef0f;
case 5631779u:goto L55ef23;
case 5631798u:goto L55ef36;
case 5631808u:goto L55ef40;
case 5631817u:goto L55ef49;
case 5631826u:goto L55ef52;
case 5631832u:goto L55ef58;
case 5631843u:goto L55ef63;
case 5631846u:goto L55ef66;
case 5631856u:goto L55ef70;
case 5631871u:goto L55ef7f;
case 5631880u:goto L55ef88;
case 5631887u:goto L55ef8f;
case 5631892u:goto L55ef94;
case 5631898u:goto L55ef9a;
case 5631903u:goto L55ef9f;
case 5631906u:goto L55efa2;
case 5631916u:goto L55efac;
case 5631933u:goto L55efbd;
case 5631954u:goto L55efd2;
case 5631973u:goto L55efe5;
case 5631983u:goto L55efef;
case 5631991u:goto L55eff7;
case 5631997u:goto L55effd;
case 5632013u:goto L55f00d;
case 5632018u:goto L55f012;
case 5632022u:goto L55f016;
case 5632026u:goto L55f01a;
case 5632033u:goto L55f021;
case 5632038u:goto L55f026;
case 5632046u:goto L55f02e;
case 5632056u:goto L55f038;
case 5632062u:goto L55f03e;
case 5632069u:goto L55f045;
case 5632084u:goto L55f054;
case 5632093u:goto L55f05d;
case 5632104u:goto L55f068;
case 5632109u:goto L55f06d;
case 5632116u:goto L55f074;
case 5632122u:goto L55f07a;
case 5632131u:goto L55f083;
case 5632141u:goto L55f08d;
case 5632152u:goto L55f098;
case 5632162u:goto L55f0a2;
case 5632168u:goto L55f0a8;
case 5632173u:goto L55f0ad;
case 5632194u:goto L55f0c2;
case 5632198u:goto L55f0c6;
case 5632209u:goto L55f0d1;
case 5632213u:goto L55f0d5;
case 5632219u:goto L55f0db;
case 5632224u:goto L55f0e0;
case 5632245u:goto L55f0f5;
case 5632249u:goto L55f0f9;
case 5632260u:goto L55f104;
case 5632264u:goto L55f108;
case 5632273u:goto L55f111;
case 5632280u:goto L55f118;
case 5632303u:goto L55f12f;
case 5632307u:goto L55f133;
case 5632312u:goto L55f138;
case 5632321u:goto L55f141;
case 5632333u:goto L55f14d;
case 5632341u:goto L55f155;
case 5632352u:goto L55f160;
case 5632366u:goto L55f16e;
case 5632380u:goto L55f17c;
case 5632401u:goto L55f191;
case 5632408u:goto L55f198;
case 5632418u:goto L55f1a2;
case 5632421u:goto L55f1a5;
case 5632435u:goto L55f1b3;
case 5632448u:goto L55f1c0;
case 5632451u:goto L55f1c3;
case 5632489u:goto L55f1e9;
case 5632502u:goto L55f1f6;
case 5632505u:goto L55f1f9;
case 5632536u:goto L55f218;
case 5632549u:goto L55f225;
case 5632552u:goto L55f228;
case 5632587u:goto L55f24b;
case 5632600u:goto L55f258;
case 5632609u:goto L55f261;
case 5632620u:goto L55f26c;
case 5632631u:goto L55f277;
case 5632638u:goto L55f27e;
case 5632644u:goto L55f284;
case 5632649u:goto L55f289;
case 5632659u:goto L55f293;
case 5632670u:goto L55f29e;
case 5632686u:goto L55f2ae;
case 5632705u:goto L55f2c1;
case 5632731u:goto L55f2db;
case 5632753u:goto L55f2f1;
case 5632770u:goto L55f302;
case 5632784u:goto L55f310;
case 5632797u:goto L55f31d;
case 5632800u:goto L55f320;
case 5632842u:goto L55f34a;
case 5632852u:goto L55f354;
case 5632857u:goto L55f359;
case 5632883u:goto L55f373;
case 5632893u:goto L55f37d;
case 5632898u:goto L55f382;
case 5632925u:goto L55f39d;
case 5632935u:goto L55f3a7;
case 5632938u:goto L55f3aa;
case 5632954u:goto L55f3ba;
case 5632980u:goto L55f3d4;
case 5632997u:goto L55f3e5;
case 5633003u:goto L55f3eb;
case 5633013u:goto L55f3f5;
case 5633016u:goto L55f3f8;
case 5633047u:goto L55f417;
case 5633057u:goto L55f421;
case 5633060u:goto L55f424;
case 5633073u:goto L55f431;
case 5633086u:goto L55f43e;
case 5633099u:goto L55f44b;
case 5633112u:goto L55f458;
case 5633118u:goto L55f45e;
case 5633123u:goto L55f463;
case 5633128u:goto L55f468;
case 5633133u:goto L55f46d;
case 5633140u:goto L55f474;
case 5633151u:goto L55f47f;
case 5633156u:goto L55f484;
case 5633162u:goto L55f48a;
case 5633177u:goto L55f499;
case 5633191u:goto L55f4a7;
case 5633198u:goto L55f4ae;
case 5633206u:goto L55f4b6;
case 5633211u:goto L55f4bb;
case 5633222u:goto L55f4c6;
case 5633231u:goto L55f4cf;
case 5633242u:goto L55f4da;
case 5633273u:goto L55f4f9;
case 5633281u:goto L55f501;
case 5633295u:goto L55f50f;
case 5633311u:goto L55f51f;
case 5633336u:goto L55f538;
case 5633351u:goto L55f547;
case 5633361u:goto L55f551;
case 5633364u:goto L55f554;
case 5633388u:goto L55f56c;
case 5633404u:goto L55f57c;
case 5633426u:goto L55f592;
case 5633452u:goto L55f5ac;
case 5633471u:goto L55f5bf;
case 5633488u:goto L55f5d0;
case 5633499u:goto L55f5db;
case 5633509u:goto L55f5e5;
case 5633512u:goto L55f5e8;
case 5633541u:goto L55f605;
case 5633551u:goto L55f60f;
case 5633554u:goto L55f612;
case 5633583u:goto L55f62f;
case 5633596u:goto L55f63c;
case 5633599u:goto L55f63f;
case 5633640u:goto L55f668;
case 5633650u:goto L55f672;
case 5633653u:goto L55f675;
case 5633669u:goto L55f685;
case 5633695u:goto L55f69f;
case 5633712u:goto L55f6b0;
case 5633718u:goto L55f6b6;
case 5633728u:goto L55f6c0;
case 5633731u:goto L55f6c3;
case 5633766u:goto L55f6e6;
case 5633776u:goto L55f6f0;
case 5633779u:goto L55f6f3;
case 5633792u:goto L55f700;
case 5633805u:goto L55f70d;
case 5633820u:goto L55f71c;
case 5633836u:goto L55f72c;
case 5633853u:goto L55f73d;
case 5633896u:goto L55f768;
case 5633911u:goto L55f777;
case 5633921u:goto L55f781;
case 5633924u:goto L55f784;
case 5633952u:goto L55f7a0;
case 5633968u:goto L55f7b0;
case 5633973u:goto L55f7b5;
case 5633992u:goto L55f7c8;
case 5634011u:goto L55f7db;
case 5634040u:goto L55f7f8;
case 5634057u:goto L55f809;
case 5634069u:goto L55f815;
case 5634078u:goto L55f81e;
case 5634095u:goto L55f82f;
case 5634100u:goto L55f834;
case 5634116u:goto L55f844;
case 5634136u:goto L55f858;
case 5634153u:goto L55f869;
case 5634168u:goto L55f878;
case 5634178u:goto L55f882;
case 5634181u:goto L55f885;
case 5634192u:goto L55f890;
case 5634208u:goto L55f8a0;
case 5634213u:goto L55f8a5;
case 5634232u:goto L55f8b8;
case 5634261u:goto L55f8d5;
case 5634278u:goto L55f8e6;
case 5634290u:goto L55f8f2;
case 5634299u:goto L55f8fb;
case 5634304u:goto L55f900;
case 5634322u:goto L55f912;
case 5634335u:goto L55f91f;
case 5634338u:goto L55f922;
case 5634349u:goto L55f92d;
case 5634367u:goto L55f93f;
case 5634396u:goto L55f95c;
case 5634414u:goto L55f96e;
case 5634424u:goto L55f978;
case 5634427u:goto L55f97b;
case 5634452u:goto L55f994;
case 5634459u:goto L55f99b;
case 5634481u:goto L55f9b1;
case 5634491u:goto L55f9bb;
case 5634497u:goto L55f9c1;
case 5634513u:goto L55f9d1;
case 5634518u:goto L55f9d6;
case 5634528u:goto L55f9e0;
case 5634544u:goto L55f9f0;
case 5634555u:goto L55f9fb;
case 5634569u:goto L55fa09;
case 5634578u:goto L55fa12;
case 5634595u:goto L55fa23;
case 5634615u:goto L55fa37;
case 5634630u:goto L55fa46;
case 5634635u:goto L55fa4b;
case 5634649u:goto L55fa59;
case 5634663u:goto L55fa67;
case 5634681u:goto L55fa79;
case 5634686u:goto L55fa7e;
case 5634726u:goto L55faa6;
case 5634745u:goto L55fab9;
case 5634763u:goto L55facb;
case 5634776u:goto L55fad8;
case 5634779u:goto L55fadb;
case 5634789u:goto L55fae5;
case 5634804u:goto L55faf4;
case 5634824u:goto L55fb08;
case 5634829u:goto L55fb0d;
case 5634838u:goto L55fb16;
case 5634858u:goto L55fb2a;
case 5634865u:goto L55fb31;
case 5634875u:goto L55fb3b;
case 5634894u:goto L55fb4e;
case 5634919u:goto L55fb67;
case 5634927u:goto L55fb6f;
case 5634932u:goto L55fb74;
case 5634947u:goto L55fb83;
case 5634964u:goto L55fb94;
case 5634966u:goto L55fb96;
case 5634981u:goto L55fba5;
case 5635007u:goto L55fbbf;
case 5635014u:goto L55fbc6;
case 5635043u:goto L55fbe3;
case 5635061u:goto L55fbf5;
case 5635069u:goto L55fbfd;
case 5635074u:goto L55fc02;
case 5635077u:goto L55fc05;
case 5635079u:goto L55fc07;
case 5635092u:goto L55fc14;
case 5635108u:goto L55fc24;
case 5635130u:goto L55fc3a;
case 5635156u:goto L55fc54;
case 5635175u:goto L55fc67;
case 5635192u:goto L55fc78;
case 5635199u:goto L55fc7f;
case 5635209u:goto L55fc89;
case 5635212u:goto L55fc8c;
case 5635239u:goto L55fca7;
case 5635249u:goto L55fcb1;
case 5635252u:goto L55fcb4;
case 5635283u:goto L55fcd3;
case 5635296u:goto L55fce0;
case 5635299u:goto L55fce3;
case 5635340u:goto L55fd0c;
case 5635350u:goto L55fd16;
case 5635353u:goto L55fd19;
case 5635369u:goto L55fd29;
case 5635395u:goto L55fd43;
case 5635412u:goto L55fd54;
case 5635419u:goto L55fd5b;
case 5635429u:goto L55fd65;
case 5635432u:goto L55fd68;
case 5635464u:goto L55fd88;
case 5635474u:goto L55fd92;
case 5635479u:goto L55fd97;
case 5635484u:goto L55fd9c;
case 5635499u:goto L55fdab;
case 5635510u:goto L55fdb6;
case 5635529u:goto L55fdc9;
case 5635544u:goto L55fdd8;
case 5635554u:goto L55fde2;
case 5635557u:goto L55fde5;
case 5635583u:goto L55fdff;
case 5635597u:goto L55fe0d;
case 5635611u:goto L55fe1b;
case 5635624u:goto L55fe28;
case 5635627u:goto L55fe2b;
case 5635658u:goto L55fe4a;
case 5635671u:goto L55fe57;
case 5635674u:goto L55fe5a;
case 5635705u:goto L55fe79;
case 5635718u:goto L55fe86;
case 5635721u:goto L55fe89;
case 5635767u:goto L55feb7;
case 5635780u:goto L55fec4;
case 5635788u:goto L55fecc;
case 5635795u:goto L55fed3;
case 5635844u:goto L55ff04;
case 5635866u:goto L55ff1a;
case 5635884u:goto L55ff2c;
case 5635897u:goto L55ff39;
case 5635900u:goto L55ff3c;
case 5635905u:goto L55ff41;
case 5635919u:goto L55ff4f;
case 5635938u:goto L55ff62;
case 5635945u:goto L55ff69;
case 5635955u:goto L55ff73;
case 5635958u:goto L55ff76;
case 5635972u:goto L55ff84;
case 5635985u:goto L55ff91;
case 5635988u:goto L55ff94;
case 5636026u:goto L55ffba;
case 5636039u:goto L55ffc7;
case 5636042u:goto L55ffca;
case 5636073u:goto L55ffe9;
case 5636086u:goto L55fff6;
case 5636089u:goto L55fff9;
case 5636111u:goto L56000f;
case 5636120u:goto L560018;
case 5636128u:goto L560020;
case 5636133u:goto L560025;
case 5636136u:goto L560028;
case 5636138u:goto L56002a;
case 5636171u:goto L56004b;
case 5636180u:goto L560054;
case 5636184u:goto L560058;
case 5636225u:goto L560081;
case 5636249u:goto L560099;
case 5636259u:goto L5600a3;
case 5636272u:goto L5600b0;
case 5636275u:goto L5600b3;
case 5636289u:goto L5600c1;
case 5636302u:goto L5600ce;
case 5636305u:goto L5600d1;
case 5636341u:goto L5600f5;
case 5636354u:goto L560102;
case 5636357u:goto L560105;
case 5636388u:goto L560124;
case 5636401u:goto L560131;
case 5636404u:goto L560134;
case 5636439u:goto L560157;
case 5636452u:goto L560164;
case 5636466u:goto L560172;
case 5636485u:goto L560185;
case 5636494u:goto L56018e;
case 5636506u:goto L56019a;
case 5636518u:goto L5601a6;
case 5636530u:goto L5601b2;
case 5636542u:goto L5601be;
case 5636547u:goto L5601c3;
case 5636565u:goto L5601d5;
case 5636591u:goto L5601ef;
case 5636620u:goto L56020c;
case 5636643u:goto L560223;
case 5636665u:goto L560239;
case 5636676u:goto L560244;
case 5636686u:goto L56024e;
case 5636689u:goto L560251;
case 5636718u:goto L56026e;
case 5636728u:goto L560278;
case 5636731u:goto L56027b;
case 5636753u:goto L560291;
case 5636763u:goto L56029b;
case 5636766u:goto L56029e;
case 5636788u:goto L5602b4;
case 5636801u:goto L5602c1;
case 5636804u:goto L5602c4;
case 5636813u:goto L5602cd;
case 5636826u:goto L5602da;
case 5636829u:goto L5602dd;
case 5636865u:goto L560301;
case 5636878u:goto L56030e;
case 5636881u:goto L560311;
case 5636917u:goto L560335;
case 5636930u:goto L560342;
case 5636933u:goto L560345;
case 5636964u:goto L560364;
case 5636977u:goto L560371;
case 5636980u:goto L560374;
case 5637007u:goto L56038f;
case 5637021u:goto L56039d;
case 5637034u:goto L5603aa;
case 5637037u:goto L5603ad;
case 5637068u:goto L5603cc;
case 5637081u:goto L5603d9;
case 5637084u:goto L5603dc;
case 5637115u:goto L5603fb;
case 5637128u:goto L560408;
case 5637131u:goto L56040b;
case 5637162u:goto L56042a;
case 5637175u:goto L560437;
case 5637178u:goto L56043a;
case 5637185u:goto L560441;
case 5637234u:goto L560472;
case 5637258u:goto L56048a;
case 5637272u:goto L560498;
case 5637285u:goto L5604a5;
default:goto out_flags;}
L55ec10:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5630992u);r4=p;}
{u32 x=7858263u,p=r4-4;ST(u32,4,p,x,5630994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5630999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631005u);r4=p;}
{u32 x=r4,y=(336u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5631012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(328u+r4),r0,5631019u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5631026u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5631027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5631029u);r4=p;}
r0=LD(u32,4,(8474856u),5631030u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631037u);r4=p;}
r0=(356u+r4);
ST(u32,4,(0u+X->fs),r0,5631045u);
r0=LD(u32,4,(372u+r4),5631051u);
ST(u32,4,(36u+r4),r0,5631058u);
ST(u32,4,(96u+r4),r1,5631062u);
r3=(0u+r3);
L55ec60:steps+=10;
r0=LD(u32,4,(36u+r4),5631072u);
r7=LD(u32,4,(96u+r4),5631076u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5631080u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631084u);r4=p;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631088u);r4=p;}
r1=(4u+r7);
ST(u32,4,(0u+r7),r6,5631092u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5631099u,5631094u);r4=p;pc=t;goto out;}
L55ec7b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631099u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5631100u);r4=p;}
r1=(32u+r7);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5631113u,5631108u);r4=p;pc=t;goto out;}
L55ec89:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631113u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5631114u);r4=p;}
r1=(60u+r7);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5631127u,5631122u);r4=p;pc=t;goto out;}
L55ec97:steps+=6;
r2=LD(u32,4,(120u+r7),5631127u);
r0=LD(u32,4,(4u+r2),5631130u);
r3=(116u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631136u);r4=p;}
r1=r3;
{u32 t=4811840u,p=r4-4;ST(u32,4,p,5631144u,5631139u);r4=p;pc=t;goto out;}
L55eca8:steps+=13;
r0=LD(u32,4,(4u+r3),5631144u);
ST(u32,4,(4u+r0),r0,5631147u);
r0=LD(u32,4,(4u+r3),5631150u);
ST(u32,4,(8u+r3),r6,5631153u);
ST(u32,4,(0u+r0),r0,5631156u);
r0=LD(u32,4,(4u+r3),5631158u);
ST(u32,4,(8u+r0),r0,5631161u);
r1=LD(u32,4,(132u+r7),5631164u);
r2=LD(u32,4,(4u+r1),5631170u);
r3=(128u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5631179u);r4=p;}
r1=r3;
{u32 t=4811840u,p=r4-4;ST(u32,4,p,5631187u,5631182u);r4=p;pc=t;goto out;}
L55ecd3:steps+=11;
r0=LD(u32,4,(4u+r3),5631187u);
ST(u32,4,(4u+r0),r0,5631190u);
r0=LD(u32,4,(4u+r3),5631193u);
ST(u32,4,(8u+r3),r6,5631196u);
ST(u32,4,(0u+r0),r0,5631199u);
r0=LD(u32,4,(4u+r3),5631201u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5631204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631206u);r4=p;}
r1=(88u+r7);
ST(u32,4,(8u+r0),r0,5631210u);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5631218u,5631213u);r4=p;pc=t;goto out;}
L55ecf2:steps+=8;
r0=LD(u32,4,(144u+r7),5631218u);
r1=LD(u32,4,(0u+r0),5631224u);
ST(u32,4,(0u+r0),r0,5631226u);
r0=LD(u32,4,(144u+r7),5631228u);
ST(u32,4,(4u+r0),r0,5631234u);
{u32 x=r1,y=(LD(u32,4,(144u+r7),5631237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r7),r6,5631243u);
if(zf)goto L55ed28;
L55ed13:steps+=3;
r3=LD(u32,4,(0u+r1),5631251u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5631253u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5631259u,5631254u);r4=p;pc=t;goto out;}
L55ed1b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(144u+r7),5631262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!zf){if(steps>=X->end){pc=5631251u;goto out_flags;}goto L55ed13;}
L55ed28:steps+=8;
r1=LD(u32,4,(156u+r7),5631272u);
r0=LD(u32,4,(0u+r1),5631278u);
ST(u32,4,(0u+r1),r1,5631280u);
r1=LD(u32,4,(156u+r7),5631282u);
ST(u32,4,(4u+r1),r1,5631288u);
{u32 x=r0,y=(LD(u32,4,(156u+r7),5631291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r7),r6,5631297u);
if(zf)goto L55ed65;
L55ed49:steps+=1;
r4=(0u+r4);
L55ed50:steps+=3;
r3=LD(u32,4,(0u+r0),5631312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631314u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5631320u,5631315u);r4=p;pc=t;goto out;}
L55ed58:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(156u+r7),5631323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!zf){if(steps>=X->end){pc=5631312u;goto out_flags;}goto L55ed50;}
L55ed65:steps+=21;
r0=7u;
ST(u8,1,(28u+r4),0u,5631338u);
ST(u8,1,(30u+r4),0u,5631343u);
ST(u8,1,(23u+r4),0u,5631348u);
ST(u8,1,(31u+r4),0u,5631353u);
ST(u8,1,(29u+r4),0u,5631358u);
ST(u32,4,(344u+r4),r0,5631363u);
ST(u32,4,(340u+r4),r6,5631370u);
ST(u16,2,(324u+r4),((r6>>0)&65535u),5631377u);
ST(u32,4,(364u+r4),r6,5631385u);
ST(u32,4,(260u+r4),r0,5631392u);
ST(u32,4,(256u+r4),r6,5631399u);
ST(u16,2,(240u+r4),((r6>>0)&65535u),5631406u);
ST(u32,4,(288u+r4),r0,5631414u);
ST(u32,4,(284u+r4),r6,5631421u);
ST(u16,2,(268u+r4),((r6>>0)&65535u),5631428u);
ST(u32,4,(316u+r4),r0,5631436u);
ST(u32,4,(312u+r4),r6,5631443u);
ST(u16,2,(296u+r4),((r6>>0)&65535u),5631450u);
r3=LD(u32,4,(96u+r4),5631458u);
ST(u8,1,(364u+r4),3u,5631462u);
L55edee:steps+=5;
r7=LD(u32,4,(36u+r4),5631470u);
r0=LD(u32,4,(76u+r7),5631474u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(72u+r7);
if(zf)goto L55ee4d;
L55edfc:steps+=4;
r1=LD(u32,4,(8u+r5),5631484u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L55ee4d;
L55ee05:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ee12;
L55ee0b:steps+=3;
r0=LD(u32,4,(8u+r5),5631499u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L55ee12:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L55ee24;
L55ee19:steps+=5;
r0=LD(u32,4,(8u+r5),5631513u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55ee29;
L55ee24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5631529u,5631524u);r4=p;pc=t;goto out;}
L55ee29:steps+=6;
r2=LD(u32,4,(4u+r5),5631529u);
r0=LD(u16,2,(0u+r2+(r6<<1)),5631532u);
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5631540u);
if(zf)goto L55ee79;
L55ee3a:steps+=5;
r2=LD(u32,4,(8u+r5),5631546u);
r6=r2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
if(zf)goto L55ee79;
L55ee45:steps+=3;
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r5),r2,5631560u);
goto L55ee79;
L55ee4d:steps+=2;
{u32 x=LD(u32,4,(64u+r7),5631565u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ff3c;
L55ee57:steps+=8;
r2=LD(u32,4,(116u+r7),5631575u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631582u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5631587u);r4=p;}
r1=r7;
ST(u8,1,(32u+r4),0u,5631590u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5631597u,5631595u);r4=p;pc=t;goto out;}
L55ee6d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fecc;
L55ee75:steps+=1;
r0=LD(u32,4,(32u+r4),5631605u);
L55ee79:steps+=3;
{u32 x=((r0>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),0u,5631613u);
if(!zf)goto L55ee88;
L55ee84:steps+=1;
{u32 x=LD(u32,4,(60u+r7),5631620u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,5631620u);}
L55ee88:steps+=3;
r1=LD(u32,4,(0u+r3),5631624u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ef40;
L55ee93:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631635u);r4=p;}
r7=(88u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5631639u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5631648u,5631643u);r4=p;pc=t;goto out;}
L55eea0:steps+=3;
{u32 x=LD(u16,2,(32u+r4),5631648u),y=(62u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(20u+r7),5631654u);
if(!zf){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55eeaf:steps+=2;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55eeb8:steps+=3;
r0=(4294967294u+r5);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55eec4;
L55eebf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5631684u,5631679u);r4=p;pc=t;goto out;}
L55eec4:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5631684u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(cf)goto L55eed1;
L55eecd:steps+=2;
r0=LD(u32,4,(0u+r6),5631693u);
goto L55eed3;
L55eed1:steps+=1;
r0=r6;
L55eed3:steps+=2;
{u32 x=LD(u8,1,(4294967294u+r0+(r5<<0)),5631699u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55eede:steps+=3;
r0=(4294967293u+r5);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5631713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55eeeb;
L55eee6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5631723u,5631718u);r4=p;pc=t;goto out;}
L55eeeb:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5631723u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55eef3;
L55eef1:steps+=1;
r6=LD(u32,4,(0u+r6),5631729u);
L55eef3:steps+=2;
{u32 x=LD(u8,1,(4294967293u+r6+(r5<<0)),5631731u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55eefe:steps+=6;
{u32 x=r5,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5631745u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(72u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5631759u,5631754u);r4=p;pc=t;goto out;}
L55ef0f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5631759u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5631761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631763u);r4=p;}
r1=r7;
ST(u8,1,(376u+r4),5u,5631766u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5631779u,5631774u);r4=p;pc=t;goto out;}
L55ef23:steps+=3;
ST(u8,1,(364u+r4),3u,5631779u);
{u32 x=LD(u32,4,(92u+r4),5631787u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fc05;
L55ef36:steps+=3;
r0=LD(u32,4,(72u+r4),5631798u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631802u);r4=p;}
goto L55fbfd;
L55ef40:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55eff7;
L55ef49:steps+=3;
{u32 x=LD(u32,4,(108u+r3),5631817u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r3);
if(!zf)goto L55ef63;
L55ef52:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631826u);r4=p;}
{u32 t=7578293u,p=r4-4;ST(u32,4,p,5631832u,5631827u);r4=p;pc=t;goto out;}
L55ef58:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),5631837u);
if(zf)goto L55ef66;
L55ef63:steps+=1;
r7=(88u+r3);
L55ef66:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631846u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5631847u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5631856u,5631851u);r4=p;pc=t;goto out;}
L55ef70:steps+=3;
{u32 x=LD(u16,2,(32u+r4),5631856u),y=(62u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r7),5631862u);
if(!zf){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55ef7f:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55ef88:steps+=3;
r5=(4294967294u+r6);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55ef94;
L55ef8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5631892u,5631887u);r4=p;pc=t;goto out;}
L55ef94:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5631892u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55ef9f;
L55ef9a:steps+=2;
r0=LD(u32,4,(4u+r7),5631898u);
goto L55efa2;
L55ef9f:steps+=1;
r0=(4u+r7);
L55efa2:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r5<<0)),5631906u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55efac:steps+=6;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5631919u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(72u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5631933u,5631928u);r4=p;pc=t;goto out;}
L55efbd:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5631933u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5631937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5631938u);r4=p;}
r1=r7;
ST(u8,1,(376u+r4),6u,5631941u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5631954u,5631949u);r4=p;pc=t;goto out;}
L55efd2:steps+=3;
ST(u8,1,(364u+r4),3u,5631954u);
{u32 x=LD(u32,4,(92u+r4),5631962u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fc07;
L55efe5:steps+=3;
r1=LD(u32,4,(72u+r4),5631973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5631977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5631983u,5631978u);r4=p;pc=t;goto out;}
L55efef:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L55fc07;
L55eff7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(34u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f06d;
L55effd:steps+=5;
{u32 x=LD(u8,1,(30u+r4),5631997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(30u+r4),((r2>>0)&255u),5632007u);
if(zf)goto L55f012;
L55f00d:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f016;
L55f012:steps+=2;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
goto L55f01a;
L55f016:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),5632022u)))<<0)&255u);
L55f01a:steps+=2;
{u32 x=LD(u8,1,(30u+r4),5632026u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f026;
L55f021:steps+=1;
ST(u8,1,(23u+r4),1u,5632033u);
L55f026:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f02e:steps+=3;
r1=LD(u32,4,(0u+r3),5632046u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f258;
L55f038:steps+=1;
ST(u32,4,(0u+r3),3u,5632056u);
L55f03e:steps+=2;
{u32 x=LD(u8,1,(28u+r4),5632062u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f05d;
L55f045:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5632069u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,5632071u);r4=p;}
r1=(32u+r3);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5632084u,5632079u);r4=p;pc=t;goto out;}
L55f054:steps+=2;
r0=LD(u32,4,(32u+r4),5632084u);
ST(u8,1,(28u+r4),0u,5632088u);
L55f05d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632093u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5632094u);r4=p;}
r1=(32u+r3);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5632104u,5632099u);r4=p;pc=t;goto out;}
L55f068:steps+=1;
{if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f06d:steps+=2;
{u32 x=LD(u8,1,(30u+r4),5632109u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5632046u;goto out_flags;}goto L55f02e;}
L55f074:steps+=2;
{u32 x=((r0>>0)&65535u),y=(60u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f098;
L55f07a:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f4bb;
L55f083:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560054;
L55f08d:steps+=2;
ST(u32,4,(0u+r3),1u,5632141u);
{if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f098:steps+=2;
{u32 x=((r0>>0)&65535u),y=(62u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f4cf;
L55f0a2:steps+=2;
{u32 x=((r0>>0)&65535u),y=(47u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f0d5;
L55f0a8:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f108;
L55f0ad:steps+=7;
r0=LD(u32,4,(52u+r3),5632173u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5632176u);r4=p;}
r1=(32u+r3);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5632181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632186u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5632187u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5632194u,5632189u);r4=p;pc=t;goto out;}
L55f0c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f0d1;
L55f0c6:steps+=2;
ST(u32,4,(0u+r3),2u,5632198u);
{if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f0d1:steps+=1;
r0=LD(u32,4,(32u+r4),5632209u);
L55f0d5:steps+=2;
{u32 x=((r0>>0)&65535u),y=(63u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f108;
L55f0db:steps+=2;
{u32 x=LD(u32,4,(0u+r3),5632219u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f108;
L55f0e0:steps+=7;
r2=LD(u32,4,(52u+r3),5632224u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5632227u);r4=p;}
r1=(32u+r3);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5632232u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632237u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5632238u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5632245u,5632240u);r4=p;pc=t;goto out;}
L55f0f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f104;
L55f0f9:steps+=2;
ST(u32,4,(0u+r3),4u,5632249u);
{if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f104:steps+=1;
r0=LD(u32,4,(32u+r4),5632260u);
L55f108:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632267u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,5632273u,5632268u);r4=p;pc=t;goto out;}
L55f111:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f160;
L55f118:steps+=8;
r1=LD(u32,4,(52u+r3),5632280u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5632283u);r4=p;}
r7=(32u+r3);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5632288u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5632293u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5632294u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5632303u,5632298u);r4=p;pc=t;goto out;}
L55f12f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f138;
L55f133:steps+=1;
ST(u8,1,(28u+r4),1u,5632307u);
L55f138:steps+=2;
{u32 x=LD(u32,4,(0u+r3),5632312u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f141:steps+=3;
r6=8107532u;
r1=r7;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5632333u,5632328u);r4=p;pc=t;goto out;}
L55f14d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f155:steps+=2;
ST(u32,4,(0u+r3),5u,5632341u);
{if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f160:steps+=3;
r0=LD(u32,4,(32u+r4),5632352u);
{u32 x=((r0>>0)&65535u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5632046u;goto out_flags;}goto L55f02e;}
L55f16e:steps+=3;
{u32 x=8107420u,p=r4-4;ST(u32,4,p,x,5632366u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5632380u,5632375u);r4=p;pc=t;goto out;}
L55f17c:steps+=4;
r0=LD(u32,4,(36u+r4),5632380u);
r1=(68u+r4);
ST(u8,1,(364u+r4),35u,5632388u);
{u32 t=5628272u,p=r4-4;ST(u32,4,p,5632401u,5632396u);r4=p;pc=t;goto out;}
L55f191:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5632401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f1a5;
L55f198:steps+=3;
r2=LD(u32,4,(72u+r4),5632408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632412u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5632418u,5632413u);r4=p;pc=t;goto out;}
L55f1a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f1a5:steps+=3;
r7=8u;
{u32 x=LD(u32,4,(316u+r4),5632426u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f1c3;
L55f1b3:steps+=3;
r0=LD(u32,4,(296u+r4),5632435u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632442u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5632448u,5632443u);r4=p;pc=t;goto out;}
L55f1c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f1c3:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(288u+r4),5632453u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=7u;
ST(u32,4,(316u+r4),r3,5632465u);
ST(u32,4,(312u+r4),r6,5632472u);
ST(u16,2,(296u+r4),((r6>>0)&65535u),5632479u);
if(cf)goto L55f1f9;
L55f1e9:steps+=3;
r1=LD(u32,4,(268u+r4),5632489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5632496u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5632502u,5632497u);r4=p;pc=t;goto out;}
L55f1f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f1f9:steps+=5;
{u32 x=LD(u32,4,(260u+r4),5632505u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),r3,5632512u);
ST(u32,4,(284u+r4),r6,5632519u);
ST(u16,2,(268u+r4),((r6>>0)&65535u),5632526u);
if(cf)goto L55f228;
L55f218:steps+=3;
r2=LD(u32,4,(240u+r4),5632536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632543u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5632549u,5632544u);r4=p;pc=t;goto out;}
L55f225:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f228:steps+=5;
{u32 x=LD(u32,4,(344u+r4),5632552u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(260u+r4),r3,5632559u);
ST(u32,4,(256u+r4),r6,5632566u);
ST(u16,2,(240u+r4),((r6>>0)&65535u),5632573u);
if(cf)goto L560028;
L55f24b:steps+=3;
r0=LD(u32,4,(324u+r4),5632587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632594u);r4=p;}
goto L560020;
L55f258:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5632062u;goto out_flags;}goto L55f03e;}
L55f261:steps+=2;
{u32 x=LD(u8,1,(28u+r4),5632609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f46d;
L55f26c:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5632620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f45e;
L55f277:steps+=2;
{u32 x=LD(u8,1,(29u+r4),5632631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f289;
L55f27e:steps+=2;
{u32 x=((r0>>0)&65535u),y=(61u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f29e;
L55f284:steps+=1;
goto L55f468;
L55f289:steps+=2;
{u32 x=LD(u32,4,(256u+r4),5632649u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L55f29e;
L55f293:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5632659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f468;
L55f29e:steps+=3;
r2=(236u+r4);
r1=(68u+r4);
{u32 t=5698544u,p=r4-4;ST(u32,4,p,5632686u,5632681u);r4=p;pc=t;goto out;}
L55f2ae:steps+=4;
r1=r0;
r0=(40u+r4);
ST(u8,1,(364u+r4),36u,5632692u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5632705u,5632700u);r4=p;pc=t;goto out;}
L55f2c1:steps+=5;
r6=r0;
r2=(320u+r4);
r1=(104u+r4);
ST(u8,1,(364u+r4),37u,5632718u);
{u32 t=5698544u,p=r4-4;ST(u32,4,p,5632731u,5632726u);r4=p;pc=t;goto out;}
L55f2db:steps+=4;
r1=r0;
r0=(208u+r4);
ST(u8,1,(364u+r4),38u,5632740u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5632753u,5632748u);r4=p;pc=t;goto out;}
L55f2f1:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5632753u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5632754u);r4=p;}
r1=r0;
ST(u8,1,(372u+r4),39u,5632757u);
{u32 t=5628368u,p=r4-4;ST(u32,4,p,5632770u,5632765u);r4=p;pc=t;goto out;}
L55f302:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(232u+r4),5632775u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f320;
L55f310:steps+=3;
r2=LD(u32,4,(212u+r4),5632784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632791u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5632797u,5632792u);r4=p;pc=t;goto out;}
L55f31d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f320:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=8u;
{u32 x=LD(u32,4,(128u+r4),5632807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(232u+r4),r7,5632819u);
ST(u32,4,(228u+r4),r0,5632826u);
ST(u8,1,(212u+r4),((r0>>0)&255u),5632833u);
if(cf)goto L55f359;
L55f34a:steps+=3;
r0=LD(u32,4,(108u+r4),5632842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5632846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5632852u,5632847u);r4=p;pc=t;goto out;}
L55f354:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55f359:steps+=5;
{u32 x=LD(u32,4,(64u+r4),5632857u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),7u,5632861u);
ST(u32,4,(124u+r4),r0,5632872u);
ST(u16,2,(108u+r4),((r0>>0)&65535u),5632876u);
if(cf)goto L55f382;
L55f373:steps+=3;
r1=LD(u32,4,(44u+r4),5632883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5632887u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5632893u,5632888u);r4=p;pc=t;goto out;}
L55f37d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55f382:steps+=6;
ST(u8,1,(364u+r4),3u,5632898u);
{u32 x=LD(u32,4,(92u+r4),5632906u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,5632910u);
ST(u32,4,(60u+r4),r0,5632914u);
ST(u8,1,(44u+r4),0u,5632918u);
if(cf)goto L55f3aa;
L55f39d:steps+=3;
r2=LD(u32,4,(72u+r4),5632925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5632929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5632935u,5632930u);r4=p;pc=t;goto out;}
L55f3a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f3aa:steps+=3;
r1=(236u+r4);
r0=(68u+r4);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5632954u,5632949u);r4=p;pc=t;goto out;}
L55f3ba:steps+=5;
r6=r0;
r1=(320u+r4);
r0=(40u+r4);
ST(u8,1,(364u+r4),40u,5632967u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5632980u,5632975u);r4=p;pc=t;goto out;}
L55f3d4:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5632980u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5632981u);r4=p;}
r1=r0;
ST(u8,1,(372u+r4),41u,5632984u);
{u32 t=5628704u,p=r4-4;ST(u32,4,p,5632997u,5632992u);r4=p;pc=t;goto out;}
L55f3e5:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5632997u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f3f8;
L55f3eb:steps+=3;
r0=LD(u32,4,(44u+r4),5633003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633007u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633013u,5633008u);r4=p;pc=t;goto out;}
L55f3f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f3f8:steps+=6;
ST(u8,1,(364u+r4),3u,5633016u);
{u32 x=LD(u32,4,(92u+r4),5633024u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,5633028u);
ST(u32,4,(60u+r4),0u,5633032u);
ST(u8,1,(44u+r4),0u,5633040u);
if(cf)goto L55f424;
L55f417:steps+=3;
r1=LD(u32,4,(72u+r4),5633047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5633051u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633057u,5633052u);r4=p;pc=t;goto out;}
L55f421:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f424:steps+=3;
r2=(320u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633067u);r4=p;}
{u32 t=5764336u,p=r4-4;ST(u32,4,p,5633073u,5633068u);r4=p;pc=t;goto out;}
L55f431:steps+=3;
r0=(236u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633080u);r4=p;}
{u32 t=5764336u,p=r4-4;ST(u32,4,p,5633086u,5633081u);r4=p;pc=t;goto out;}
L55f43e:steps+=3;
r1=(264u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5633093u);r4=p;}
{u32 t=5764336u,p=r4-4;ST(u32,4,p,5633099u,5633094u);r4=p;pc=t;goto out;}
L55f44b:steps+=3;
r2=(292u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633106u);r4=p;}
{u32 t=5764336u,p=r4-4;ST(u32,4,p,5633112u,5633107u);r4=p;pc=t;goto out;}
L55f458:steps+=2;
r0=LD(u32,4,(32u+r4),5633112u);
goto L55f463;
L55f45e:steps+=1;
ST(u8,1,(31u+r4),1u,5633118u);
L55f463:steps+=1;
ST(u8,1,(29u+r4),0u,5633123u);
L55f468:steps+=1;
ST(u8,1,(28u+r4),0u,5633128u);
L55f46d:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5633133u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f484;
L55f474:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633140u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5633141u);r4=p;}
r1=(32u+r3);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5633151u,5633146u);r4=p;pc=t;goto out;}
L55f47f:steps+=1;
{if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f484:steps+=2;
{u32 x=((r0>>0)&65535u),y=(61u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f499;
L55f48a:steps+=3;
ST(u8,1,(29u+r4),1u,5633162u);
ST(u8,1,(23u+r4),0u,5633167u);
{if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f499:steps+=3;
{u32 x=LD(u8,1,(29u+r4),5633177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(320u+r4);
if(zf)goto L55f4ae;
L55f4a7:steps+=1;
r1=(236u+r4);
L55f4ae:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633198u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5633199u);r4=p;}
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5633206u,5633201u);r4=p;pc=t;goto out;}
L55f4b6:steps+=1;
{if(steps>=X->end){pc=5631470u;goto out_flags;}goto L55edee;}
L55f4bb:steps+=3;
r3=(32u+r4);
r6=r5;
{u32 t=5765520u,p=r4-4;ST(u32,4,p,5633222u,5633217u);r4=p;pc=t;goto out;}
L55f4c6:steps+=2;
r3=LD(u32,4,(96u+r4),5633222u);
goto L55fc05;
L55f4cf:steps+=3;
r0=r1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb0d;
L55f4da:steps+=6;
r0=LD(u32,4,(340u+r4),5633242u);
r7=r1;
{u32 x=8107456u,p=r4-4;ST(u32,4,p,x,5633251u);r4=p;}
r1=(324u+r4);
ST(u8,1,(27u+r4),0u,5633263u);
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5633273u,5633268u);r4=p;pc=t;goto out;}
L55f4f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f92d;
L55f501:steps+=2;
{u32 x=LD(u32,4,(340u+r4),5633281u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55f70d;
L55f50f:steps+=3;
r2=(320u+r4);
r1=(68u+r4);
{u32 t=5698544u,p=r4-4;ST(u32,4,p,5633311u,5633306u);r4=p;pc=t;goto out;}
L55f51f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5633311u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5633313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633315u);r4=p;}
r1=(276u+r4);
ST(u8,1,(376u+r4),8u,5633323u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5633336u,5633331u);r4=p;pc=t;goto out;}
L55f538:steps+=3;
ST(u8,1,(364u+r4),3u,5633336u);
{u32 x=LD(u32,4,(92u+r4),5633344u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f554;
L55f547:steps+=3;
r2=LD(u32,4,(72u+r4),5633351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633355u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633361u,5633356u);r4=p;pc=t;goto out;}
L55f551:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f554:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5633364u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5633366u);r4=p;}
r0=(328u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633375u);r4=p;}
r1=(304u+r4);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5633388u,5633383u);r4=p;pc=t;goto out;}
L55f56c:steps+=3;
r2=(236u+r4);
r1=(68u+r4);
{u32 t=5698544u,p=r4-4;ST(u32,4,p,5633404u,5633399u);r4=p;pc=t;goto out;}
L55f57c:steps+=4;
r1=r0;
r0=(208u+r4);
ST(u8,1,(364u+r4),9u,5633413u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5633426u,5633421u);r4=p;pc=t;goto out;}
L55f592:steps+=5;
r6=r0;
r2=(320u+r4);
r1=(104u+r4);
ST(u8,1,(364u+r4),10u,5633439u);
{u32 t=5698544u,p=r4-4;ST(u32,4,p,5633452u,5633447u);r4=p;pc=t;goto out;}
L55f5ac:steps+=4;
r1=r0;
r0=(40u+r4);
ST(u8,1,(364u+r4),11u,5633458u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5633471u,5633466u);r4=p;pc=t;goto out;}
L55f5bf:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633471u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633472u);r4=p;}
r1=r0;
ST(u8,1,(372u+r4),12u,5633475u);
{u32 t=5628368u,p=r4-4;ST(u32,4,p,5633488u,5633483u);r4=p;pc=t;goto out;}
L55f5d0:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(64u+r4),5633493u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f5e8;
L55f5db:steps+=3;
r1=LD(u32,4,(44u+r4),5633499u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5633503u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633509u,5633504u);r4=p;pc=t;goto out;}
L55f5e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f5e8:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(128u+r4),5633514u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,5633522u);
ST(u32,4,(60u+r4),r6,5633530u);
ST(u8,1,(44u+r4),0u,5633534u);
if(cf)goto L55f612;
L55f605:steps+=3;
r2=LD(u32,4,(108u+r4),5633541u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633545u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633551u,5633546u);r4=p;pc=t;goto out;}
L55f60f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f612:steps+=5;
{u32 x=LD(u32,4,(232u+r4),5633554u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),7u,5633561u);
ST(u32,4,(124u+r4),r6,5633572u);
ST(u16,2,(108u+r4),((r6>>0)&65535u),5633576u);
if(cf)goto L55f63f;
L55f62f:steps+=3;
r0=LD(u32,4,(212u+r4),5633583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633590u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633596u,5633591u);r4=p;pc=t;goto out;}
L55f63c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f63f:steps+=6;
ST(u8,1,(364u+r4),3u,5633599u);
{u32 x=LD(u32,4,(92u+r4),5633607u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),15u,5633612u);
ST(u32,4,(228u+r4),r6,5633623u);
ST(u8,1,(212u+r4),0u,5633630u);
if(cf)goto L55f675;
L55f668:steps+=3;
r1=LD(u32,4,(72u+r4),5633640u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5633644u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633650u,5633645u);r4=p;pc=t;goto out;}
L55f672:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f675:steps+=3;
r1=(236u+r4);
r0=(68u+r4);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5633669u,5633664u);r4=p;pc=t;goto out;}
L55f685:steps+=5;
r6=r0;
r1=(320u+r4);
r0=(40u+r4);
ST(u8,1,(364u+r4),13u,5633682u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5633695u,5633690u);r4=p;pc=t;goto out;}
L55f69f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633695u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633696u);r4=p;}
r1=r0;
ST(u8,1,(372u+r4),14u,5633699u);
{u32 t=5628704u,p=r4-4;ST(u32,4,p,5633712u,5633707u);r4=p;pc=t;goto out;}
L55f6b0:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5633712u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f6c3;
L55f6b6:steps+=3;
r2=LD(u32,4,(44u+r4),5633718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633722u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633728u,5633723u);r4=p;pc=t;goto out;}
L55f6c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f6c3:steps+=6;
ST(u8,1,(364u+r4),3u,5633731u);
{u32 x=LD(u32,4,(92u+r4),5633739u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,5633743u);
ST(u32,4,(60u+r4),0u,5633751u);
ST(u8,1,(44u+r4),0u,5633759u);
if(cf)goto L55f6f3;
L55f6e6:steps+=3;
r0=LD(u32,4,(72u+r4),5633766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633770u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633776u,5633771u);r4=p;pc=t;goto out;}
L55f6f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f6f3:steps+=3;
r1=(320u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5633786u);r4=p;}
{u32 t=5764336u,p=r4-4;ST(u32,4,p,5633792u,5633787u);r4=p;pc=t;goto out;}
L55f700:steps+=3;
r2=(236u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633799u);r4=p;}
{u32 t=5764336u,p=r4-4;ST(u32,4,p,5633805u,5633800u);r4=p;pc=t;goto out;}
L55f70d:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(284u+r4),5633807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55f9f0;
L55f71c:steps+=3;
r1=(264u+r4);
r0=(40u+r4);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5633836u,5633831u);r4=p;pc=t;goto out;}
L55f72c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633836u);r4=p;}
r1=(116u+r3);
ST(u8,1,(368u+r4),15u,5633840u);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,5633853u,5633848u);r4=p;pc=t;goto out;}
L55f73d:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5633853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633855u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633861u);r4=p;}
r1=(220u+r4);
ST(u32,4,(244u+r4),r7,5633869u);
ST(u32,4,(240u+r4),r6,5633876u);
ST(u8,1,(224u+r4),0u,5633883u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5633896u,5633891u);r4=p;pc=t;goto out;}
L55f768:steps+=3;
ST(u8,1,(364u+r4),17u,5633896u);
{u32 x=LD(u32,4,(64u+r4),5633904u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f784;
L55f777:steps+=3;
r0=LD(u32,4,(44u+r4),5633911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5633915u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5633921u,5633916u);r4=p;pc=t;goto out;}
L55f781:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f784:steps+=6;
r0=LD(u32,4,(228u+r4),5633924u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,5633933u);
ST(u32,4,(60u+r4),r6,5633937u);
ST(u8,1,(44u+r4),0u,5633941u);
if(((sf^of)|zf))goto L55f834;
L55f7a0:steps+=4;
r6=(4294967295u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633955u);r4=p;}
r1=(212u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5633968u,5633963u);r4=p;pc=t;goto out;}
L55f7b0:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5633968u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f834;
L55f7b5:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633973u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(108u+r4);
r2=(212u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5633992u,5633987u);r4=p;pc=t;goto out;}
L55f7c8:steps+=4;
r2=r0;
r1=(68u+r4);
ST(u8,1,(364u+r4),18u,5633998u);
{u32 t=5697840u,p=r4-4;ST(u32,4,p,5634011u,5634006u);r4=p;pc=t;goto out;}
L55f7db:steps+=5;
r6=r0;
r1=(264u+r4);
r0=(140u+r4);
ST(u8,1,(364u+r4),19u,5634027u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5634040u,5634035u);r4=p;pc=t;goto out;}
L55f7f8:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5634040u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5634041u);r4=p;}
r1=r0;
ST(u8,1,(372u+r4),20u,5634044u);
{u32 t=5628368u,p=r4-4;ST(u32,4,p,5634057u,5634052u);r4=p;pc=t;goto out;}
L55f809:steps+=2;
r1=(140u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5634069u,5634064u);r4=p;pc=t;goto out;}
L55f815:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5634078u,5634073u);r4=p;pc=t;goto out;}
L55f81e:steps+=3;
r1=(104u+r4);
ST(u8,1,(364u+r4),17u,5634082u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5634095u,5634090u);r4=p;pc=t;goto out;}
L55f82f:steps+=1;
ST(u8,1,(23u+r4),1u,5634095u);
L55f834:steps+=3;
r1=(292u+r4);
r0=(68u+r4);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5634116u,5634111u);r4=p;pc=t;goto out;}
L55f844:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634116u);r4=p;}
r1=(128u+r3);
ST(u8,1,(368u+r4),21u,5634123u);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,5634136u,5634131u);r4=p;pc=t;goto out;}
L55f858:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5634136u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5634138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634140u);r4=p;}
r1=(220u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5634153u,5634148u);r4=p;pc=t;goto out;}
L55f869:steps+=3;
ST(u8,1,(364u+r4),17u,5634153u);
{u32 x=LD(u32,4,(92u+r4),5634161u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f885;
L55f878:steps+=3;
r1=LD(u32,4,(72u+r4),5634168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5634172u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5634178u,5634173u);r4=p;pc=t;goto out;}
L55f882:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f885:steps+=3;
r0=LD(u32,4,(228u+r4),5634181u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55f900;
L55f890:steps+=4;
r6=(4294967295u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5634195u);r4=p;}
r1=(212u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5634208u,5634203u);r4=p;pc=t;goto out;}
L55f8a0:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5634208u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f900;
L55f8a5:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5634213u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(72u+r4);
r2=(212u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5634232u,5634227u);r4=p;pc=t;goto out;}
L55f8b8:steps+=5;
r6=r0;
r1=(292u+r4);
r0=(140u+r4);
ST(u8,1,(364u+r4),22u,5634248u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5634261u,5634256u);r4=p;pc=t;goto out;}
L55f8d5:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5634261u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5634262u);r4=p;}
r1=r0;
ST(u8,1,(372u+r4),23u,5634265u);
{u32 t=5628704u,p=r4-4;ST(u32,4,p,5634278u,5634273u);r4=p;pc=t;goto out;}
L55f8e6:steps+=2;
r1=(140u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5634290u,5634285u);r4=p;pc=t;goto out;}
L55f8f2:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5634299u,5634294u);r4=p;pc=t;goto out;}
L55f8fb:steps+=1;
ST(u8,1,(23u+r4),1u,5634299u);
L55f900:steps+=3;
ST(u8,1,(364u+r4),3u,5634304u);
{u32 x=LD(u32,4,(232u+r4),5634312u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f922;
L55f912:steps+=3;
r2=LD(u32,4,(212u+r4),5634322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5634329u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5634335u,5634330u);r4=p;pc=t;goto out;}
L55f91f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f922:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5634338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fadb;
L55f92d:steps+=5;
r0=(32u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634352u);r4=p;}
r7=8107464u;
r6=(44u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5634367u,5634362u);r4=p;pc=t;goto out;}
L55f93f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634370u);r4=p;}
r7=8107460u;
r6=(212u+r4);
ST(u8,1,(368u+r4),25u,5634383u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5634396u,5634391u);r4=p;pc=t;goto out;}
L55f95c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(364u+r4),27u,5634399u);
{u32 x=LD(u32,4,(64u+r4),5634407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55f97b;
L55f96e:steps+=3;
r0=LD(u32,4,(44u+r4),5634414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634418u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5634424u,5634419u);r4=p;pc=t;goto out;}
L55f978:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55f97b:steps+=7;
r1=LD(u32,4,(4u+r5),5634427u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,5634434u);
ST(u32,4,(60u+r4),r0,5634442u);
ST(u8,1,(44u+r4),((r0>>0)&255u),5634446u);
if(zf)goto L55f99b;
L55f994:steps+=3;
r0=LD(u32,4,(8u+r5),5634452u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L55f99b:steps+=6;
r3=LD(u32,4,(228u+r4),5634459u);
r1=(0u+r3+(r0<<0));
ST(u32,4,(100u+r4),r0,5634469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5634473u);r4=p;}
r0=r5;
{u32 t=5779232u,p=r4-4;ST(u32,4,p,5634481u,5634476u);r4=p;pc=t;goto out;}
L55f9b1:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55faa6;
L55f9bb:steps+=2;
r5=LD(u32,4,(100u+r4),5634491u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L55f9c1:steps+=5;
r7=r3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(228u+r4),5634504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55f9d6;
L55f9d1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5634518u,5634513u);r4=p;pc=t;goto out;}
L55f9d6:steps+=2;
{u32 x=LD(u32,4,(232u+r4),5634518u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fa4b;
L55f9e0:steps+=3;
r2=LD(u32,4,(212u+r4),5634528u);
ST(u32,4,(132u+r4),r2,5634535u);
goto L55fa59;
L55f9f0:steps+=3;
r0=LD(u32,4,(52u+r3),5634544u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55fadb;
L55f9fb:steps+=5;
r6=(4294967295u+r0);
r7=(32u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5634561u);r4=p;}
r1=r7;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5634569u,5634564u);r4=p;pc=t;goto out;}
L55fa09:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5634569u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fadb;
L55fa12:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5634578u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(144u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5634595u,5634590u);r4=p;pc=t;goto out;}
L55fa23:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5634595u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5634597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634599u);r4=p;}
r1=r7;
ST(u8,1,(376u+r4),24u,5634602u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5634615u,5634610u);r4=p;pc=t;goto out;}
L55fa37:steps+=3;
r1=r6;
ST(u8,1,(364u+r4),3u,5634617u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5634630u,5634625u);r4=p;pc=t;goto out;}
L55fa46:steps+=1;
{if(steps>=X->end){pc=5634349u;goto out_flags;}goto L55f92d;}
L55fa4b:steps+=2;
r0=(212u+r4);
ST(u32,4,(132u+r4),r0,5634642u);
L55fa59:steps+=5;
r0=LD(u32,4,(36u+r4),5634649u);
r1=LD(u32,4,(76u+r0),5634653u);
{u32 x=r0,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fa79;
L55fa67:steps+=7;
r0=LD(u32,4,(8u+r0),5634663u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5634668u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r6+(r1<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fa7e;
L55fa79:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5634686u,5634681u);r4=p;pc=t;goto out;}
L55fa7e:steps+=10;
r0=LD(u32,4,(132u+r4),5634686u);
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r7+(r0<<0)),5634693u))))<<0)&65535u);
r0=LD(u32,4,(36u+r4),5634698u);
r2=LD(u32,4,(76u+r0),5634702u);
{u32 x=r0,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2+(r5<<0)),((r1>>0)&65535u),5634708u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5634497u;goto out_flags;}goto L55f9c1;}
L55faa6:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5634726u);r4=p;}
{u32 x=8096084u,p=r4-4;ST(u32,4,p,x,5634728u);r4=p;}
r1=(328u+r4);
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5634745u,5634740u);r4=p;pc=t;goto out;}
L55fab9:steps+=3;
ST(u8,1,(364u+r4),3u,5634745u);
{u32 x=LD(u32,4,(232u+r4),5634753u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fadb;
L55facb:steps+=3;
r0=LD(u32,4,(212u+r4),5634763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634770u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5634776u,5634771u);r4=p;pc=t;goto out;}
L55fad8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fadb:steps+=3;
r6=LD(u32,4,(36u+r4),5634779u);
{u32 x=LD(u32,4,(108u+r6),5634783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55faf4;
L55fae5:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5634789u);r4=p;}
{u32 x=8103888u,p=r4-4;ST(u32,4,p,x,5634791u);r4=p;}
r1=(88u+r6);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5634804u,5634799u);r4=p;pc=t;goto out;}
L55faf4:steps+=7;
r3=LD(u32,4,(96u+r4),5634804u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5634808u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5634810u);r4=p;}
r0=(32u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634815u);r4=p;}
r1=(88u+r6);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5634824u,5634819u);r4=p;pc=t;goto out;}
L55fb08:steps+=1;
goto L55fc05;
L55fb0d:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560441;
L55fb16:steps+=6;
r1=(24u+r4);
r6=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5634844u);r4=p;}
r7=(88u+r6);
ST(u8,1,(28u+r4),47u,5634848u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5634858u,5634853u);r4=p;pc=t;goto out;}
L55fb2a:steps+=3;
r5=r0;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb3b;
L55fb31:steps+=2;
{u32 x=LD(u32,4,(108u+r6),5634865u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560164;
L55fb3b:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5634875u);r4=p;}
r1=(1u+r5);
r6=(212u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5634894u,5634889u);r4=p;pc=t;goto out;}
L55fb4e:steps+=5;
r6=(32u+r3);
r0=r6;
r1=(208u+r4);
ST(u8,1,(364u+r4),29u,5634906u);
{u32 t=5619824u,p=r4-4;ST(u32,4,p,5634919u,5634914u);r4=p;pc=t;goto out;}
L55fb67:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5601c3;
L55fb6f:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb96;
L55fb74:steps+=4;
r2=(176u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5634939u);r4=p;}
r1=r7;
{u32 t=4321632u,p=r4-4;ST(u32,4,p,5634947u,5634942u);r4=p;pc=t;goto out;}
L55fb83:steps+=5;
r6=r0;
r0=(168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634956u);r4=p;}
r1=r7;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,5634964u,5634959u);r4=p;pc=t;goto out;}
L55fb94:steps+=1;
goto L55fbc6;
L55fb96:steps+=4;
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5634973u);r4=p;}
r1=r7;
{u32 t=4321632u,p=r4-4;ST(u32,4,p,5634981u,5634976u);r4=p;pc=t;goto out;}
L55fba5:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5634981u);r4=p;}
r2=(204u+r4);
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5634991u);r4=p;}
r0=(200u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634999u);r4=p;}
r1=r7;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,5635007u,5635002u);r4=p;pc=t;goto out;}
L55fbbf:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,5635014u,5635009u);r4=p;pc=t;goto out;}
L55fbc6:steps+=12;
r1=LD(u32,4,(4u+r6),5635014u);
r2=LD(u32,4,(0u+r6),5635017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635019u);r4=p;}
r1=LD(u32,4,(4u+r0),5635020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635023u);r4=p;}
r2=LD(u32,4,(0u+r0),5635024u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635027u);r4=p;}
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635035u);r4=p;}
r0=r7;
{u32 t=4325920u,p=r4-4;ST(u32,4,p,5635043u,5635038u);r4=p;pc=t;goto out;}
L55fbe3:steps+=3;
ST(u8,1,(364u+r4),3u,5635043u);
{u32 x=LD(u32,4,(232u+r4),5635051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fc05;
L55fbf5:steps+=2;
r1=LD(u32,4,(212u+r4),5635061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635068u);r4=p;}
L55fbfd:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635074u,5635069u);r4=p;pc=t;goto out;}
L55fc02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fc05:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L55fc07:steps+=2;
{u32 x=LD(u32,4,(340u+r4),5635079u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55fd97;
L55fc14:steps+=3;
r2=(236u+r4);
r1=(68u+r4);
{u32 t=5698544u,p=r4-4;ST(u32,4,p,5635108u,5635103u);r4=p;pc=t;goto out;}
L55fc24:steps+=4;
r1=r0;
r0=(208u+r4);
ST(u8,1,(364u+r4),43u,5635117u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5635130u,5635125u);r4=p;pc=t;goto out;}
L55fc3a:steps+=5;
r6=r0;
r2=(320u+r4);
r1=(104u+r4);
ST(u8,1,(364u+r4),44u,5635143u);
{u32 t=5698544u,p=r4-4;ST(u32,4,p,5635156u,5635151u);r4=p;pc=t;goto out;}
L55fc54:steps+=4;
r1=r0;
r0=(40u+r4);
ST(u8,1,(364u+r4),45u,5635162u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5635175u,5635170u);r4=p;pc=t;goto out;}
L55fc67:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5635175u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5635176u);r4=p;}
r1=r0;
ST(u8,1,(372u+r4),46u,5635179u);
{u32 t=5628368u,p=r4-4;ST(u32,4,p,5635192u,5635187u);r4=p;pc=t;goto out;}
L55fc78:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5635192u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fc8c;
L55fc7f:steps+=3;
r2=LD(u32,4,(44u+r4),5635199u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635203u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635209u,5635204u);r4=p;pc=t;goto out;}
L55fc89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fc8c:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5635212u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,5635220u);
ST(u32,4,(60u+r4),r5,5635228u);
ST(u8,1,(44u+r4),0u,5635232u);
if(cf)goto L55fcb4;
L55fca7:steps+=3;
r0=LD(u32,4,(108u+r4),5635239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635243u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635249u,5635244u);r4=p;pc=t;goto out;}
L55fcb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fcb4:steps+=6;
{u32 x=LD(u32,4,(232u+r4),5635252u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=7u;
ST(u32,4,(128u+r4),r7,5635265u);
ST(u32,4,(124u+r4),r5,5635272u);
ST(u16,2,(108u+r4),((r5>>0)&65535u),5635276u);
if(cf)goto L55fce3;
L55fcd3:steps+=3;
r1=LD(u32,4,(212u+r4),5635283u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635290u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635296u,5635291u);r4=p;pc=t;goto out;}
L55fce0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fce3:steps+=6;
ST(u8,1,(364u+r4),3u,5635299u);
{u32 x=LD(u32,4,(92u+r4),5635307u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),15u,5635312u);
ST(u32,4,(228u+r4),r5,5635323u);
ST(u8,1,(212u+r4),0u,5635330u);
if(cf)goto L55fd19;
L55fd0c:steps+=3;
r2=LD(u32,4,(72u+r4),5635340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635344u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635350u,5635345u);r4=p;pc=t;goto out;}
L55fd16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fd19:steps+=3;
r1=(236u+r4);
r0=(68u+r4);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5635369u,5635364u);r4=p;pc=t;goto out;}
L55fd29:steps+=5;
r6=r0;
r1=(320u+r4);
r0=(40u+r4);
ST(u8,1,(364u+r4),47u,5635382u);
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5635395u,5635390u);r4=p;pc=t;goto out;}
L55fd43:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5635395u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5635396u);r4=p;}
r1=r0;
ST(u8,1,(372u+r4),48u,5635399u);
{u32 t=5628368u,p=r4-4;ST(u32,4,p,5635412u,5635407u);r4=p;pc=t;goto out;}
L55fd54:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5635412u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fd68;
L55fd5b:steps+=3;
r0=LD(u32,4,(44u+r4),5635419u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635423u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635429u,5635424u);r4=p;pc=t;goto out;}
L55fd65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fd68:steps+=6;
ST(u8,1,(364u+r4),3u,5635432u);
{u32 x=LD(u32,4,(92u+r4),5635440u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,5635445u);
ST(u32,4,(60u+r4),r5,5635453u);
ST(u8,1,(44u+r4),0u,5635457u);
if(cf)goto L55fd9c;
L55fd88:steps+=3;
r1=LD(u32,4,(72u+r4),5635464u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635468u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635474u,5635469u);r4=p;pc=t;goto out;}
L55fd92:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L55fd9c;
L55fd97:steps+=1;
r7=7u;
L55fd9c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5635484u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5635486u);r4=p;}
r6=(32u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5635490u);r4=p;}
r1=(60u+r3);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5635499u,5635494u);r4=p;pc=t;goto out;}
L55fdab:steps+=3;
r2=r6;
r1=(40u+r4);
{u32 t=5697840u,p=r4-4;ST(u32,4,p,5635510u,5635505u);r4=p;pc=t;goto out;}
L55fdb6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5635510u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5635512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635513u);r4=p;}
r1=r6;
ST(u8,1,(376u+r4),49u,5635516u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5635529u,5635524u);r4=p;pc=t;goto out;}
L55fdc9:steps+=3;
ST(u8,1,(364u+r4),3u,5635529u);
{u32 x=LD(u32,4,(64u+r4),5635537u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fde5;
L55fdd8:steps+=3;
r2=LD(u32,4,(44u+r4),5635544u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635554u,5635549u);r4=p;pc=t;goto out;}
L55fde2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fde5:steps+=5;
{u32 x=LD(u32,4,(0u+r3),5635557u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,5635560u);
ST(u32,4,(60u+r4),r5,5635568u);
ST(u8,1,(44u+r4),0u,5635572u);
if(!zf)goto L56038f;
L55fdff:steps+=3;
r0=LD(u32,4,(36u+r4),5635583u);
{u32 x=LD(u8,1,(69u+r0),5635587u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56038f;
L55fe0d:steps+=3;
r6=8u;
{u32 x=LD(u32,4,(316u+r4),5635602u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fe2b;
L55fe1b:steps+=3;
r1=LD(u32,4,(296u+r4),5635611u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635618u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635624u,5635619u);r4=p;pc=t;goto out;}
L55fe28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fe2b:steps+=5;
{u32 x=LD(u32,4,(288u+r4),5635627u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(316u+r4),r7,5635634u);
ST(u32,4,(312u+r4),r5,5635641u);
ST(u16,2,(296u+r4),((r5>>0)&65535u),5635648u);
if(cf)goto L55fe5a;
L55fe4a:steps+=3;
r2=LD(u32,4,(268u+r4),5635658u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635665u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635671u,5635666u);r4=p;pc=t;goto out;}
L55fe57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fe5a:steps+=5;
{u32 x=LD(u32,4,(260u+r4),5635674u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),r7,5635681u);
ST(u32,4,(284u+r4),r5,5635688u);
ST(u16,2,(268u+r4),((r5>>0)&65535u),5635695u);
if(cf)goto L55fe89;
L55fe79:steps+=3;
r0=LD(u32,4,(240u+r4),5635705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635712u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635718u,5635713u);r4=p;pc=t;goto out;}
L55fe86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fe89:steps+=6;
ST(u32,4,(364u+r4),4294967295u,5635721u);
{u32 x=LD(u32,4,(344u+r4),5635732u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(260u+r4),r7,5635739u);
ST(u32,4,(256u+r4),r5,5635746u);
ST(u16,2,(240u+r4),((r5>>0)&65535u),5635753u);
if(cf){if(steps>=X->end){pc=5631072u;goto out_flags;}goto L55ec60;}
L55feb7:steps+=3;
r1=LD(u32,4,(324u+r4),5635767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635774u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635780u,5635775u);r4=p;pc=t;goto out;}
L55fec4:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5631072u;goto out_flags;}goto L55ec60;}
L55fecc:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5635788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ff3c;
L55fed3:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5635795u);r4=p;}
{u32 x=8107420u,p=r4-4;ST(u32,4,p,x,5635797u);r4=p;}
r1=(216u+r4);
ST(u32,4,(240u+r4),15u,5635809u);
ST(u32,4,(236u+r4),0u,5635820u);
ST(u8,1,(220u+r4),0u,5635831u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5635844u,5635839u);r4=p;pc=t;goto out;}
L55ff04:steps+=4;
r1=(208u+r4);
r0=r7;
ST(u8,1,(364u+r4),4u,5635853u);
{u32 t=5628272u,p=r4-4;ST(u32,4,p,5635866u,5635861u);r4=p;pc=t;goto out;}
L55ff1a:steps+=3;
ST(u8,1,(364u+r4),3u,5635866u);
{u32 x=LD(u32,4,(232u+r4),5635874u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55ff3c;
L55ff2c:steps+=3;
r2=LD(u32,4,(212u+r4),5635884u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635891u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635897u,5635892u);r4=p;pc=t;goto out;}
L55ff39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55ff3c:steps+=2;
{u32 x=LD(u32,4,(0u+r3),5635900u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ff76;
L55ff41:steps+=3;
{u32 x=8107536u,p=r4-4;ST(u32,4,p,x,5635905u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5635919u,5635914u);r4=p;pc=t;goto out;}
L55ff4f:steps+=4;
r1=(68u+r4);
r0=r7;
ST(u8,1,(364u+r4),42u,5635925u);
{u32 t=5628272u,p=r4-4;ST(u32,4,p,5635938u,5635933u);r4=p;pc=t;goto out;}
L55ff62:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5635938u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55ff76;
L55ff69:steps+=3;
r1=LD(u32,4,(72u+r4),5635945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635949u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635955u,5635950u);r4=p;pc=t;goto out;}
L55ff73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55ff76:steps+=3;
r6=8u;
{u32 x=LD(u32,4,(316u+r4),5635963u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55ff94;
L55ff84:steps+=3;
r2=LD(u32,4,(296u+r4),5635972u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635979u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5635985u,5635980u);r4=p;pc=t;goto out;}
L55ff91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55ff94:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(288u+r4),5635990u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=7u;
ST(u32,4,(316u+r4),r3,5636002u);
ST(u32,4,(312u+r4),r7,5636009u);
ST(u16,2,(296u+r4),((r7>>0)&65535u),5636016u);
if(cf)goto L55ffca;
L55ffba:steps+=3;
r0=LD(u32,4,(268u+r4),5636026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636039u,5636034u);r4=p;pc=t;goto out;}
L55ffc7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55ffca:steps+=5;
{u32 x=LD(u32,4,(260u+r4),5636042u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),r3,5636049u);
ST(u32,4,(284u+r4),r7,5636056u);
ST(u16,2,(268u+r4),((r7>>0)&65535u),5636063u);
if(cf)goto L55fff9;
L55ffe9:steps+=3;
r1=LD(u32,4,(240u+r4),5636073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5636080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636086u,5636081u);r4=p;pc=t;goto out;}
L55fff6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55fff9:steps+=3;
{u32 x=LD(u32,4,(344u+r4),5636089u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r7,5636096u);
ST(u16,2,(240u+r4),((r7>>0)&65535u),5636103u);
L56000f:steps+=2;
ST(u32,4,(260u+r4),r3,5636111u);
if(cf)goto L560028;
L560018:steps+=2;
r2=LD(u32,4,(324u+r4),5636120u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636127u);r4=p;}
L560020:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636133u,5636128u);r4=p;pc=t;goto out;}
L560025:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L560028:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L56002a:steps+=10;
r1=LD(u32,4,(356u+r4),5636138u);
ST(u32,4,(0u+X->fs),r1,5636145u);
{u32 x=LD(u32,4,r4,5636152u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5636153u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5636154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5636155u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5636156u);r4+=4;r3=x;}
r1=LD(u32,4,(328u+r4),5636157u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5636171u,5636166u);r4=p;pc=t;goto out;}
L56004b:steps+=2;
{u32 x=r4,y=(348u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5636177u);r4+=8;goto out;}
L560054:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5636180u);r4=p;}
{u32 x=8107440u,p=r4-4;ST(u32,4,p,x,5636182u);r4=p;}
r1=(216u+r4);
ST(u32,4,(240u+r4),15u,5636194u);
ST(u32,4,(236u+r4),r6,5636205u);
ST(u8,1,(220u+r4),0u,5636212u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5636225u,5636220u);r4=p;pc=t;goto out;}
L560058:steps+=7;
r1=(r1&4294902015u)|((((u32)(123u))<<8)&65280u);
{u32 x=LD(u8,1,(14165132u+r5),5636186u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(14165132u+r5),z,5636186u);}
{u32 x=LD(u8,1,(0u+r0),5636192u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5636192u);}
ST(u32,4,(240u+r4),15u,5636194u);
ST(u32,4,(236u+r4),r6,5636205u);
ST(u8,1,(220u+r4),0u,5636212u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5636225u,5636220u);r4=p;pc=t;goto out;}
L560081:steps+=4;
r0=LD(u32,4,(36u+r4),5636225u);
r1=(208u+r4);
ST(u8,1,(364u+r4),7u,5636236u);
{u32 t=5628272u,p=r4-4;ST(u32,4,p,5636249u,5636244u);r4=p;pc=t;goto out;}
L560099:steps+=2;
{u32 x=LD(u32,4,(232u+r4),5636249u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5600b3;
L5600a3:steps+=3;
r0=LD(u32,4,(212u+r4),5636259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636266u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636272u,5636267u);r4=p;pc=t;goto out;}
L5600b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5600b3:steps+=3;
r7=8u;
{u32 x=LD(u32,4,(316u+r4),5636280u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5600d1;
L5600c1:steps+=3;
r1=LD(u32,4,(296u+r4),5636289u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5636296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636302u,5636297u);r4=p;pc=t;goto out;}
L5600ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5600d1:steps+=6;
{u32 x=LD(u32,4,(288u+r4),5636305u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=7u;
ST(u32,4,(316u+r4),r3,5636317u);
ST(u32,4,(312u+r4),r6,5636324u);
ST(u16,2,(296u+r4),((r6>>0)&65535u),5636331u);
if(cf)goto L560105;
L5600f5:steps+=3;
r2=LD(u32,4,(268u+r4),5636341u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636348u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636354u,5636349u);r4=p;pc=t;goto out;}
L560102:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L560105:steps+=5;
{u32 x=LD(u32,4,(260u+r4),5636357u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),r3,5636364u);
ST(u32,4,(284u+r4),r6,5636371u);
ST(u16,2,(268u+r4),((r6>>0)&65535u),5636378u);
if(cf)goto L560134;
L560124:steps+=3;
r0=LD(u32,4,(240u+r4),5636388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636395u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636401u,5636396u);r4=p;pc=t;goto out;}
L560131:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L560134:steps+=5;
{u32 x=LD(u32,4,(344u+r4),5636404u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(260u+r4),r3,5636411u);
ST(u32,4,(256u+r4),r6,5636418u);
ST(u16,2,(240u+r4),((r6>>0)&65535u),5636425u);
if(cf){if(steps>=X->end){pc=5636136u;goto out_flags;}goto L560028;}
L560157:steps+=3;
r1=LD(u32,4,(324u+r4),5636439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5636446u);r4=p;}
{if(steps>=X->end){pc=5636128u;goto out_flags;}goto L560020;}
L560164:steps+=3;
{u32 x=8107468u,p=r4-4;ST(u32,4,p,x,5636452u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5636466u,5636461u);r4=p;pc=t;goto out;}
L560172:steps+=4;
r1=(68u+r4);
r0=r6;
ST(u8,1,(364u+r4),28u,5636472u);
{u32 t=5628272u,p=r4-4;ST(u32,4,p,5636485u,5636480u);r4=p;pc=t;goto out;}
L560185:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5636494u,5636489u);r4=p;pc=t;goto out;}
L56018e:steps+=2;
r1=(292u+r4);
{u32 t=5333888u,p=r4-4;ST(u32,4,p,5636506u,5636501u);r4=p;pc=t;goto out;}
L56019a:steps+=2;
r1=(264u+r4);
{u32 t=5333888u,p=r4-4;ST(u32,4,p,5636518u,5636513u);r4=p;pc=t;goto out;}
L5601a6:steps+=2;
r1=(236u+r4);
{u32 t=5333888u,p=r4-4;ST(u32,4,p,5636530u,5636525u);r4=p;pc=t;goto out;}
L5601b2:steps+=2;
r1=(320u+r4);
{u32 t=5333888u,p=r4-4;ST(u32,4,p,5636542u,5636537u);r4=p;pc=t;goto out;}
L5601be:steps+=1;
{if(steps>=X->end){pc=5636136u;goto out_flags;}goto L560028;}
L5601c3:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5636547u);r4=p;}
r7=8107508u;
r6=(144u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5636565u,5636560u);r4=p;pc=t;goto out;}
L5601d5:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636568u);r4=p;}
r7=8107484u;
r6=(72u+r4);
ST(u8,1,(368u+r4),30u,5636578u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5636591u,5636586u);r4=p;pc=t;goto out;}
L5601ef:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(208u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636602u);r4=p;}
r6=(112u+r4);
ST(u8,1,(372u+r4),31u,5636607u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5636620u,5636615u);r4=p;pc=t;goto out;}
L56020c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636620u);r4=p;}
r7=8103680u;
r6=(52u+r4);
ST(u8,1,(376u+r4),32u,5636630u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5636643u,5636638u);r4=p;pc=t;goto out;}
L560223:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5636648u);
ST(u8,1,(364u+r4),33u,5636652u);
{u32 t=5628272u,p=r4-4;ST(u32,4,p,5636665u,5636660u);r4=p;pc=t;goto out;}
L560239:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(64u+r4),5636670u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L560251;
L560244:steps+=3;
r0=LD(u32,4,(44u+r4),5636676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636680u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636686u,5636681u);r4=p;pc=t;goto out;}
L56024e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L560251:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(128u+r4),5636691u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=15u;
ST(u32,4,(64u+r4),r3,5636703u);
ST(u32,4,(60u+r4),r6,5636707u);
ST(u8,1,(44u+r4),0u,5636711u);
if(cf)goto L56027b;
L56026e:steps+=3;
r1=LD(u32,4,(108u+r4),5636718u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5636722u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636728u,5636723u);r4=p;pc=t;goto out;}
L560278:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56027b:steps+=5;
{u32 x=LD(u32,4,(92u+r4),5636731u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r3,5636735u);
ST(u32,4,(124u+r4),r6,5636742u);
ST(u8,1,(108u+r4),0u,5636746u);
if(cf)goto L56029e;
L560291:steps+=3;
r2=LD(u32,4,(72u+r4),5636753u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636757u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636763u,5636758u);r4=p;pc=t;goto out;}
L56029b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56029e:steps+=5;
{u32 x=LD(u32,4,(164u+r4),5636766u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,5636773u);
ST(u32,4,(88u+r4),r6,5636777u);
ST(u8,1,(72u+r4),0u,5636781u);
if(cf)goto L5602c4;
L5602b4:steps+=3;
r0=LD(u32,4,(144u+r4),5636788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636795u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636801u,5636796u);r4=p;pc=t;goto out;}
L5602c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5602c4:steps+=2;
{u32 x=LD(u32,4,(232u+r4),5636804u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5602dd;
L5602cd:steps+=3;
r1=LD(u32,4,(212u+r4),5636813u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5636820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636826u,5636821u);r4=p;pc=t;goto out;}
L5602da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5602dd:steps+=6;
r7=8u;
{u32 x=LD(u32,4,(316u+r4),5636834u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r3,5636841u);
ST(u32,4,(228u+r4),r6,5636848u);
ST(u8,1,(212u+r4),0u,5636855u);
if(cf)goto L560311;
L560301:steps+=3;
r2=LD(u32,4,(296u+r4),5636865u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636872u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636878u,5636873u);r4=p;pc=t;goto out;}
L56030e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L560311:steps+=6;
{u32 x=LD(u32,4,(288u+r4),5636881u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=7u;
ST(u32,4,(316u+r4),r3,5636893u);
ST(u32,4,(312u+r4),r6,5636900u);
ST(u16,2,(296u+r4),((r6>>0)&65535u),5636907u);
if(cf)goto L560345;
L560335:steps+=3;
r0=LD(u32,4,(268u+r4),5636917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636924u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636930u,5636925u);r4=p;pc=t;goto out;}
L560342:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L560345:steps+=5;
{u32 x=LD(u32,4,(260u+r4),5636933u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),r3,5636940u);
ST(u32,4,(284u+r4),r6,5636947u);
ST(u16,2,(268u+r4),((r6>>0)&65535u),5636954u);
if(cf)goto L560374;
L560364:steps+=3;
r1=LD(u32,4,(240u+r4),5636964u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5636971u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5636977u,5636972u);r4=p;pc=t;goto out;}
L560371:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L560374:steps+=4;
{u32 x=LD(u32,4,(344u+r4),5636980u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r6,5636987u);
ST(u16,2,(240u+r4),((r6>>0)&65535u),5636994u);
{if(steps>=X->end){pc=5636111u;goto out_flags;}goto L56000f;}
L56038f:steps+=3;
r6=8u;
{u32 x=LD(u32,4,(316u+r4),5637012u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5603ad;
L56039d:steps+=3;
r0=LD(u32,4,(296u+r4),5637021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637028u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5637034u,5637029u);r4=p;pc=t;goto out;}
L5603aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5603ad:steps+=5;
{u32 x=LD(u32,4,(288u+r4),5637037u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(316u+r4),r7,5637044u);
ST(u32,4,(312u+r4),r5,5637051u);
ST(u16,2,(296u+r4),((r5>>0)&65535u),5637058u);
if(cf)goto L5603dc;
L5603cc:steps+=3;
r1=LD(u32,4,(268u+r4),5637068u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637075u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5637081u,5637076u);r4=p;pc=t;goto out;}
L5603d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5603dc:steps+=5;
{u32 x=LD(u32,4,(260u+r4),5637084u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),r7,5637091u);
ST(u32,4,(284u+r4),r5,5637098u);
ST(u16,2,(268u+r4),((r5>>0)&65535u),5637105u);
if(cf)goto L56040b;
L5603fb:steps+=3;
r2=LD(u32,4,(240u+r4),5637115u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5637122u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5637128u,5637123u);r4=p;pc=t;goto out;}
L560408:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56040b:steps+=5;
{u32 x=LD(u32,4,(344u+r4),5637131u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(260u+r4),r7,5637138u);
ST(u32,4,(256u+r4),r5,5637145u);
ST(u16,2,(240u+r4),((r5>>0)&65535u),5637152u);
if(cf)goto L56043a;
L56042a:steps+=3;
r0=LD(u32,4,(324u+r4),5637162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637169u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5637175u,5637170u);r4=p;pc=t;goto out;}
L560437:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56043a:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=5636138u;goto out_flags;}goto L56002a;}
L560441:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5637185u);r4=p;}
{u32 x=8107516u,p=r4-4;ST(u32,4,p,x,5637187u);r4=p;}
r1=(216u+r4);
ST(u32,4,(240u+r4),15u,5637199u);
ST(u32,4,(236u+r4),0u,5637210u);
ST(u8,1,(220u+r4),0u,5637221u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5637234u,5637229u);r4=p;pc=t;goto out;}
L560472:steps+=4;
r0=LD(u32,4,(36u+r4),5637234u);
r1=(208u+r4);
ST(u8,1,(364u+r4),34u,5637245u);
{u32 t=5628272u,p=r4-4;ST(u32,4,p,5637258u,5637253u);r4=p;pc=t;goto out;}
L56048a:steps+=2;
{u32 x=LD(u32,4,(232u+r4),5637258u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5636494u;goto out_flags;}goto L56018e;}
L560498:steps+=3;
r1=LD(u32,4,(212u+r4),5637272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637279u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5637285u,5637280u);r4=p;pc=t;goto out;}
L5604a5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5636494u;goto out_flags;}goto L56018e;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5604b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637296u:goto L5604b0;
default:goto out_flags;}
L5604b0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r0),5637296u)))<<0)&255u);
{pc=LD(u32,4,r4,5637299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5604c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637312u:goto L5604c0;
case 5637350u:goto L5604e6;
default:goto out_flags;}
L5604c0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637312u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5637315u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5637318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637320u);r4=p;}
ST(u32,4,(8u+r4),r0,5637321u);
ST(u32,4,(24u+r6),15u,5637325u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5637332u);
r0=LD(u32,4,(16u+r4),5637335u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637342u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5637350u,5637345u);r4=p;pc=t;goto out;}
L5604e6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5637352u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5637353u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5604f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637360u:goto L5604f0;
default:goto out_flags;}
L5604f0:steps+=2;
r0=LD(u32,4,(60u+r0),5637360u);
{pc=LD(u32,4,r4,5637363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637376u:goto L560500;
case 5637414u:goto L560526;
default:goto out_flags;}
L560500:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637376u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5637379u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5637382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637384u);r4=p;}
ST(u32,4,(8u+r4),r0,5637385u);
ST(u32,4,(24u+r6),15u,5637389u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5637396u);
r0=LD(u32,4,(16u+r4),5637399u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637406u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5637414u,5637409u);r4=p;pc=t;goto out;}
L560526:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5637416u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5637417u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637472u:goto L560560;
default:goto out_flags;}
L560560:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637472u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637472u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637474u;if(X->exec(X->cpu,30,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637477u;if(X->exec(X->cpu,30,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637480u;if(X->exec(X->cpu,30,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637483u;if(X->exec(X->cpu,30,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637486u;if(X->exec(X->cpu,30,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637489u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637492u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637494u;if(X->exec(X->cpu,30,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637497u;if(X->exec(X->cpu,30,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637500u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637500u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5637502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637504u:goto L560580;
case 5637527u:goto L560597;
case 5637534u:goto L56059e;
case 5637587u:goto L5605d3;
case 5637595u:goto L5605db;
default:goto out_flags;}
L560580:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637504u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637504u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5637506u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5637507u);r4=p;}
r5=LD(u32,4,(12u+r4),5637508u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637512u);r4=p;}
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637516u);r4=p;}
r6=r0;
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=3u;
L560597:steps+=2;
r1=r5;
r7=3u;
L56059e:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637534u;if(X->exec(X->cpu,4,66327179952104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637534u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5637540u;if(X->exec(X->cpu,27,66602057859064ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637540u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5637549u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637549u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637551u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637551u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637555u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637559u;if(X->exec(X->cpu,4,66327179952112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637562u;if(X->exec(X->cpu,27,66602057859068ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637565u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637567u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637571u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637575u;if(X->exec(X->cpu,4,66327179952124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637578u;if(X->exec(X->cpu,27,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637580u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637582u;if(X->exec(X->cpu,5,67701569486844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637582u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5637534u;goto out_flags;}goto L56059e;}
L5605d3:steps+=3;
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5637527u;goto out_flags;}goto L560597;}
L5605db:steps+=6;
{u32 x=LD(u32,4,r4,5637595u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5637596u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637596u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5637598u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5637599u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5637600u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5637601u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5605f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637616u:goto L5605f0;
default:goto out_flags;}
L5605f0:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637616u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637619u;if(X->exec(X->cpu,27,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637619u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637622u;if(X->exec(X->cpu,4,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637624u;if(X->exec(X->cpu,27,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637624u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637626u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637628u;if(X->exec(X->cpu,18,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637628u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637631u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637631u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637633u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637636u;if(X->exec(X->cpu,27,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637638u;if(X->exec(X->cpu,4,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637641u;if(X->exec(X->cpu,27,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637644u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637646u;if(X->exec(X->cpu,18,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637646u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637649u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637649u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5637652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637664u:goto L560620;
default:goto out_flags;}
L560620:steps+=28;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637664u;if(X->exec(X->cpu,4,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637664u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637667u;if(X->exec(X->cpu,27,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637667u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637670u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637672u;if(X->exec(X->cpu,27,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637674u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637674u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637676u;if(X->exec(X->cpu,4,66597762891784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637679u;if(X->exec(X->cpu,27,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637682u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637684u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637686u;if(X->exec(X->cpu,4,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637689u;if(X->exec(X->cpu,27,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637691u;if(X->exec(X->cpu,4,66597762891792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637694u;if(X->exec(X->cpu,27,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637694u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637697u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637699u;if(X->exec(X->cpu,4,66597762891796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637699u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637702u;if(X->exec(X->cpu,27,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637705u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637707u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637710u;if(X->exec(X->cpu,4,66597762891800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637713u;if(X->exec(X->cpu,27,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637713u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637715u;if(X->exec(X->cpu,4,66597762891804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637718u;if(X->exec(X->cpu,27,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637721u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637723u;if(X->exec(X->cpu,4,66597762891808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637726u;if(X->exec(X->cpu,27,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637729u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637729u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637731u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637731u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5637734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637744u:goto L560670;
case 5637761u:goto L560681;
default:goto out_flags;}
L560670:steps+=7;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637749u);r4=p;}
r0=(12u+r4);
r2=r3;
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5637761u,5637756u);r4=p;pc=t;goto out;}
L560681:steps+=9;
r6=r0;
r1=9u;
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637770u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5637770u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5637772u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5637775u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5637779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5606a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637792u:goto L5606a0;
default:goto out_flags;}
L5606a0:steps+=1;
{pc=5637472u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5606c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637824u:goto L5606c0;
default:goto out_flags;}
L5606c0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637824u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637825u);r4=p;}
r1=9u;
r6=r2;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637835u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5637835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5637837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5637838u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5637839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5606d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637840u:goto L5606d0;
default:goto out_flags;}
L5606d0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637840u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637841u);r4=p;}
r1=9u;
r6=r2;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637851u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5637851u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5637853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5637854u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5637855u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5606e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637856u:goto L5606e0;
case 5637867u:goto L5606eb;
case 5637903u:goto L56070f;
case 5637912u:goto L560718;
default:goto out_flags;}
L5606e0:steps+=3;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=5637472u,p=r4-4;ST(u32,4,p,5637867u,5637862u);r4=p;pc=t;goto out;}
L5606eb:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637867u;if(X->exec(X->cpu,4,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637871u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637871u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637875u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5637876u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637876u;}LOAD_REGS;LOAD_FLAGS;
r0=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5637884u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637884u;}LOAD_REGS;LOAD_FLAGS;
r2=(4u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5637892u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637892u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637894u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637894u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5637903u,5637898u);r4=p;pc=t;goto out;}
L56070f:steps+=3;
r2=r0;
r0=r6;
{u32 t=5637840u,p=r4-4;ST(u32,4,p,5637912u,5637907u);r4=p;pc=t;goto out;}
L560718:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5637915u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5637920u:goto L560720;
case 5637932u:goto L56072c;
case 5637941u:goto L560735;
case 5637964u:goto L56074c;
case 5638018u:goto L560782;
case 5638027u:goto L56078b;
default:goto out_flags;}
L560720:steps+=3;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(8u+r4);
{u32 t=5637472u,p=r4-4;ST(u32,4,p,5637932u,5637927u);r4=p;pc=t;goto out;}
L56072c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637932u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637932u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758544u,p=r4-4;ST(u32,4,p,5637941u,5637936u);r4=p;pc=t;goto out;}
L560735:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637941u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637945u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637945u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637949u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637951u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637955u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637955u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7759152u,p=r4-4;ST(u32,4,p,5637964u,5637959u);r4=p;pc=t;goto out;}
L56074c:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637964u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637968u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637968u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637972u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5637973u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637973u;}LOAD_REGS;LOAD_FLAGS;
r0=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5637981u;if(X->exec(X->cpu,4,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637981u;}LOAD_REGS;LOAD_FLAGS;
r2=(12u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5637989u;if(X->exec(X->cpu,30,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637993u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637997u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5637999u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5637999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638001u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638005u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638009u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638009u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5638018u,5638013u);r4=p;pc=t;goto out;}
L560782:steps+=3;
r2=r0;
r0=r6;
{u32 t=5637840u,p=r4-4;ST(u32,4,p,5638027u,5638022u);r4=p;pc=t;goto out;}
L56078b:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5638030u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5607d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638096u:goto L5607d0;
case 5638107u:goto L5607db;
case 5638136u:goto L5607f8;
case 5638145u:goto L560801;
case 5638176u:goto L560820;
case 5638273u:goto L560881;
case 5638297u:goto L560899;
case 5638320u:goto L5608b0;
default:goto out_flags;}
L5607d0:steps+=3;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=5637472u,p=r4-4;ST(u32,4,p,5638107u,5638102u);r4=p;pc=t;goto out;}
L5607db:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638107u;if(X->exec(X->cpu,4,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638107u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638111u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638114u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5638115u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638115u;}LOAD_REGS;LOAD_FLAGS;
r0=(40u+r4);
r2=(4u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5638127u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638127u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5638136u,5638131u);r4=p;pc=t;goto out;}
L5607f8:steps+=3;
r2=r0;
r0=r6;
{u32 t=5637840u,p=r4-4;ST(u32,4,p,5638145u,5638140u);r4=p;pc=t;goto out;}
L560801:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5638148u);r4+=12;goto out;}
L560820:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638176u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5638180u;if(X->exec(X->cpu,30,66048007077932ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638180u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(36u+r0),1u,5638183u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5638187u;if(X->exec(X->cpu,30,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638187u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(37u+r0),((r1>>0)&255u),5638190u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5638193u;if(X->exec(X->cpu,30,66048007077940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638193u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(38u+r0),((r1>>0)&255u),5638196u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5638199u;if(X->exec(X->cpu,30,66048007077936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638199u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(39u+r0),((r1>>0)&255u),5638202u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5638205u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638207u;if(X->exec(X->cpu,30,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638207u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638210u;if(X->exec(X->cpu,5,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638213u;if(X->exec(X->cpu,5,66048007077952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638213u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5638216u);r4+=4;goto out;}
L560881:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638273u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638277u;if(X->exec(X->cpu,18,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638277u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638280u;if(X->exec(X->cpu,5,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638283u;if(X->exec(X->cpu,4,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638286u;if(X->exec(X->cpu,18,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638286u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638290u;if(X->exec(X->cpu,5,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638290u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5638293u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5638294u);r4+=12;goto out;}
L560899:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638297u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638297u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5638304u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638308u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638312u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638312u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5638320u,5638315u);r4=p;pc=t;goto out;}
L5608b0:steps+=2;
{u32 x=LD(u32,4,r4,5638320u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5638321u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5608c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638336u:goto L5608c0;
case 5638345u:goto L5608c9;
case 5638351u:goto L5608cf;
case 5638356u:goto L5608d4;
case 5638369u:goto L5608e1;
case 5638373u:goto L5608e5;
case 5638520u:goto L560978;
case 5638529u:goto L560981;
case 5638553u:goto L560999;
case 5638555u:goto L56099b;
case 5638566u:goto L5609a6;
case 5638570u:goto L5609aa;
case 5638589u:goto L5609bd;
default:goto out_flags;}
L5608c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638336u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(37u+r6),5638339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5608d4;
L5608c9:steps+=2;
{u32 x=LD(u8,1,(39u+r6),5638345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5608e5;
L5608cf:steps+=1;
{u32 t=5638608u,p=r4-4;ST(u32,4,p,5638356u,5638351u);r4=p;pc=t;goto out;}
L5608d4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638356u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638356u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638360u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5638361u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638361u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637920u,p=r4-4;ST(u32,4,p,5638369u,5638364u);r4=p;pc=t;goto out;}
L5608e1:steps+=2;
{u32 x=LD(u32,4,r4,5638369u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5638370u);r4+=8;goto out;}
L5608e5:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638373u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638373u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5638379u;if(X->exec(X->cpu,18,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638379u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(36u+r6),((r0>>0)&255u),5638382u);
ST(u8,1,(38u+r6),((r0>>0)&255u),5638385u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5638388u;if(X->exec(X->cpu,5,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638388u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5638391u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5638392u);r4+=8;goto out;}
L560978:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638520u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638522u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638522u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56099b;
L560981:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638529u;if(X->exec(X->cpu,27,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638529u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r6),((r0>>0)&255u),5638534u);
ST(u8,1,(39u+r6),((r0>>0)&255u),5638537u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5638540u;if(X->exec(X->cpu,5,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638540u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638543u;if(X->exec(X->cpu,27,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638543u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638546u;if(X->exec(X->cpu,5,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638546u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5638549u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5638550u);r4+=12;goto out;}
L560999:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638553u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638553u;}LOAD_REGS;LOAD_FLAGS;
L56099b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638555u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638555u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638559u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638559u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5638608u,p=r4-4;ST(u32,4,p,5638566u,5638561u);r4=p;pc=t;goto out;}
L5609a6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638566u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638566u;}LOAD_REGS;LOAD_FLAGS;
L5609aa:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5638573u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638577u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638581u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638581u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5638096u,p=r4-4;ST(u32,4,p,5638589u,5638584u);r4=p;pc=t;goto out;}
L5609bd:steps+=2;
{u32 x=LD(u32,4,r4,5638589u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5638590u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5609d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638608u:goto L5609d0;
case 5638614u:goto L5609d6;
case 5638623u:goto L5609df;
default:goto out_flags;}
L5609d0:steps+=2;
{u32 x=LD(u8,1,(37u+r0),5638608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5609df;
L5609d6:steps+=2;
ST(u8,1,(37u+r0),1u,5638614u);
{pc=5638624u;goto out_flags;}
L5609df:steps+=1;
{pc=LD(u32,4,r4,5638623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5609e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638624u:goto L5609e0;
case 5638633u:goto L5609e9;
case 5638642u:goto L5609f2;
case 5638665u:goto L560a09;
case 5638678u:goto L560a16;
case 5638684u:goto L560a1c;
case 5638696u:goto L560a28;
case 5638708u:goto L560a34;
case 5638718u:goto L560a3e;
case 5638720u:goto L560a40;
case 5638722u:goto L560a42;
case 5638743u:goto L560a57;
default:goto out_flags;}
L5609e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638624u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(36u+r6),5638627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560a57;
L5609e9:steps+=2;
ST(u8,1,(36u+r6),0u,5638633u);
{u32 t=5637472u,p=r4-4;ST(u32,4,p,5638642u,5638637u);r4=p;pc=t;goto out;}
L5609f2:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638642u;if(X->exec(X->cpu,4,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638642u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(39u+r6),5638645u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5638649u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638649u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638652u;if(X->exec(X->cpu,4,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638652u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638655u;if(X->exec(X->cpu,5,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638655u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638658u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638660u;if(X->exec(X->cpu,5,67697274519584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638660u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L560a16;
L560a09:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638665u;if(X->exec(X->cpu,4,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638665u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638668u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638670u;if(X->exec(X->cpu,4,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638673u;if(X->exec(X->cpu,5,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638673u;}LOAD_REGS;LOAD_FLAGS;
goto L560a28;
L560a16:steps+=2;
{u32 x=LD(u8,1,(38u+r6),5638678u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560a28;
L560a1c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638684u;if(X->exec(X->cpu,4,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638684u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638687u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5638688u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638688u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637920u,p=r4-4;ST(u32,4,p,5638696u,5638691u);r4=p;pc=t;goto out;}
L560a28:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638696u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638698u;if(X->exec(X->cpu,36,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638701u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638701u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L560a40;
L560a34:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638708u;if(X->exec(X->cpu,24,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638711u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638711u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L560a57;
L560a3e:steps+=1;
goto L560a42;
L560a40:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638720u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638720u;}LOAD_REGS;LOAD_FLAGS;
L560a42:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638722u;if(X->exec(X->cpu,4,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638722u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5638728u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638728u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638732u;if(X->exec(X->cpu,4,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5638735u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5638735u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5638743u,5638738u);r4=p;pc=t;goto out;}
L560a57:steps+=2;
{u32 x=LD(u32,4,r4,5638743u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5638744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638752u:goto L560a60;
case 5638759u:goto L560a67;
default:goto out_flags;}
L560a60:steps+=2;
r0=r6;
{u32 t=5638624u,p=r4-4;ST(u32,4,p,5638759u,5638754u);r4=p;pc=t;goto out;}
L560a67:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5638761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638768u:goto L560a70;
case 5638779u:goto L560a7b;
default:goto out_flags;}
L560a70:steps+=2;
{u32 x=5638816u,p=r4-4;ST(u32,4,p,x,5638768u);r4=p;}
{u32 t=LD(u32,4,(7963028u),5638773u),p=r4-4;ST(u32,4,p,5638779u,5638773u);r4=p;pc=t;goto out;}
L560a7b:steps+=3;
ST(u32,4,(8542872u),r0,5638779u);
r0=8761064u;
{pc=LD(u32,4,r4,5638789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638800u:goto L560a90;
case 5638812u:goto L560a9c;
case 5638816u:goto L560aa0;
case 5638826u:goto L560aaa;
case 5638836u:goto L560ab4;
case 5638846u:goto L560abe;
case 5638858u:goto L560aca;
case 5638866u:goto L560ad2;
default:goto out_flags;}
L560a90:steps+=3;
r0=LD(u32,4,(8542872u),5638800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638805u);r4=p;}
{u32 t=LD(u32,4,(7963028u),5638806u),p=r4-4;ST(u32,4,p,5638812u,5638806u);r4=p;pc=t;goto out;}
L560a9c:steps+=1;
{pc=LD(u32,4,r4,5638812u);r4+=4;goto out;}
L560aa0:steps+=3;
r1=LD(u32,4,(8546780u),5638816u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560ab4;
L560aaa:steps+=3;
r0=LD(u32,4,(0u+r1),5638826u);
r2=LD(u32,4,(156u+r0),5638828u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5638836u,5638834u);r4=p;pc=t;goto out;}
L560ab4:steps+=3;
r0=LD(u32,4,(4u+r4),5638836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638840u);r4=p;}
{u32 t=5642608u,p=r4-4;ST(u32,4,p,5638846u,5638841u);r4=p;pc=t;goto out;}
L560abe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8546792u),5638849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560ad2;
L560aca:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5638858u);r4=p;}
{u32 t=LD(u32,4,(7963024u),5638860u),p=r4-4;ST(u32,4,p,5638866u,5638860u);r4=p;pc=t;goto out;}
L560ad2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5638868u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638880u:goto L560ae0;
case 5638911u:goto L560aff;
case 5638920u:goto L560b08;
case 5638936u:goto L560b18;
case 5638943u:goto L560b1f;
case 5638958u:goto L560b2e;
case 5638971u:goto L560b3b;
case 5638984u:goto L560b48;
case 5638997u:goto L560b55;
case 5639011u:goto L560b63;
case 5639020u:goto L560b6c;
case 5639034u:goto L560b7a;
case 5639043u:goto L560b83;
case 5639056u:goto L560b90;
case 5639065u:goto L560b99;
case 5639079u:goto L560ba7;
case 5639088u:goto L560bb0;
case 5639102u:goto L560bbe;
case 5639111u:goto L560bc7;
case 5639124u:goto L560bd4;
case 5639133u:goto L560bdd;
case 5639150u:goto L560bee;
case 5639157u:goto L560bf5;
case 5639165u:goto L560bfd;
case 5639183u:goto L560c0f;
case 5639195u:goto L560c1b;
case 5639202u:goto L560c22;
case 5639214u:goto L560c2e;
case 5639221u:goto L560c35;
case 5639224u:goto L560c38;
case 5639233u:goto L560c41;
case 5639242u:goto L560c4a;
case 5639246u:goto L560c4e;
case 5639248u:goto L560c50;
case 5639257u:goto L560c59;
case 5639264u:goto L560c60;
case 5639284u:goto L560c74;
default:goto out_flags;}
L560ae0:steps+=6;
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5638886u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(264u+r4),r0,5638893u);
{u32 x=8107848u,p=r4-4;ST(u32,4,p,x,5638900u);r4=p;}
{u32 t=LD(u32,4,(7962948u),5638905u),p=r4-4;ST(u32,4,p,5638911u,5638905u);r4=p;pc=t;goto out;}
L560aff:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546812u),r0,5638913u);
if(!zf)goto L560b1f;
L560b08:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(264u+r4),5638922u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5638936u,5638931u);r4=p;pc=t;goto out;}
L560b18:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5638942u);r4+=4;goto out;}
L560b1f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638943u);r4=p;}
r6=LD(u32,4,(7962944u),5638944u);
{u32 x=8107864u,p=r4-4;ST(u32,4,p,x,5638950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638955u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5638958u,5638956u);r4=p;pc=t;goto out;}
L560b2e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546816u),r0,5638960u);
if(zf)goto L560bdd;
L560b3b:steps+=4;
r0=LD(u32,4,(8546812u),5638971u);
{u32 x=8107880u,p=r4-4;ST(u32,4,p,x,5638976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638981u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5638984u,5638982u);r4=p;pc=t;goto out;}
L560b48:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546820u),r0,5638986u);
if(zf)goto L560bdd;
L560b55:steps+=4;
r1=LD(u32,4,(8546812u),5638997u);
{u32 x=8107896u,p=r4-4;ST(u32,4,p,x,5639003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639008u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5639011u,5639009u);r4=p;pc=t;goto out;}
L560b63:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546828u),r0,5639013u);
if(zf)goto L560bdd;
L560b6c:steps+=4;
r2=LD(u32,4,(8546812u),5639020u);
{u32 x=8107908u,p=r4-4;ST(u32,4,p,x,5639026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639031u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5639034u,5639032u);r4=p;pc=t;goto out;}
L560b7a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546824u),r0,5639036u);
if(zf)goto L560bdd;
L560b83:steps+=4;
r0=LD(u32,4,(8546812u),5639043u);
{u32 x=8107932u,p=r4-4;ST(u32,4,p,x,5639048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639053u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5639056u,5639054u);r4=p;pc=t;goto out;}
L560b90:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546832u),r0,5639058u);
if(zf)goto L560bdd;
L560b99:steps+=4;
r1=LD(u32,4,(8546812u),5639065u);
{u32 x=8107944u,p=r4-4;ST(u32,4,p,x,5639071u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639076u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5639079u,5639077u);r4=p;pc=t;goto out;}
L560ba7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546836u),r0,5639081u);
if(zf)goto L560bdd;
L560bb0:steps+=4;
r2=LD(u32,4,(8546812u),5639088u);
{u32 x=8107968u,p=r4-4;ST(u32,4,p,x,5639094u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639099u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5639102u,5639100u);r4=p;pc=t;goto out;}
L560bbe:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546840u),r0,5639104u);
if(zf)goto L560bdd;
L560bc7:steps+=4;
r0=LD(u32,4,(8546812u),5639111u);
{u32 x=8107988u,p=r4-4;ST(u32,4,p,x,5639116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639121u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5639124u,5639122u);r4=p;pc=t;goto out;}
L560bd4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546844u),r0,5639126u);
if(!zf)goto L560bf5;
L560bdd:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5639135u);r4+=4;r6=x;}
r1=LD(u32,4,(264u+r4),5639136u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5639150u,5639145u);r4=p;pc=t;goto out;}
L560bee:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5639156u);r4+=4;goto out;}
L560bf5:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5639157u);r4=p;}
{u32 t=LD(u32,4,(8546820u),5639159u),p=r4-4;ST(u32,4,p,5639165u,5639159u);r4=p;pc=t;goto out;}
L560bfd:steps+=5;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5639165u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639174u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5639175u);r4=p;}
{u32 t=LD(u32,4,(7963000u),5639177u),p=r4-4;ST(u32,4,p,5639183u,5639177u);r4=p;pc=t;goto out;}
L560c0f:steps+=4;
r2=(8u+r4);
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5639187u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639189u);r4=p;}
{u32 t=7577984u,p=r4-4;ST(u32,4,p,5639195u,5639190u);r4=p;pc=t;goto out;}
L560c1b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560c35;
L560c22:steps+=4;
r0=(8u+r4);
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5639206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639208u);r4=p;}
{u32 t=7577984u,p=r4-4;ST(u32,4,p,5639214u,5639209u);r4=p;pc=t;goto out;}
L560c2e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560c38;
L560c35:steps+=1;
ST(u8,1,(0u+r0),0u,5639221u);
L560c38:steps+=3;
r2=(8u+r4);
r0=r2;
r6=(1u+r0);
L560c41:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5639233u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5639233u;goto out_flags;}goto L560c41;}
L560c4a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L560c50;
L560c4e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L560c50:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5639248u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639250u);r4=p;}
{u32 t=LD(u32,4,(7963032u),5639251u),p=r4-4;ST(u32,4,p,5639257u,5639251u);r4=p;pc=t;goto out;}
L560c59:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639257u);r4=p;}
{u32 t=LD(u32,4,(8546816u),5639258u),p=r4-4;ST(u32,4,p,5639264u,5639258u);r4=p;pc=t;goto out;}
L560c60:steps+=6;
r1=LD(u32,4,(268u+r4),5639264u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5639276u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5639284u,5639279u);r4=p;pc=t;goto out;}
L560c74:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5639290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5639296u:goto L560c80;
case 5639305u:goto L560c89;
case 5639312u:goto L560c90;
default:goto out_flags;}
L560c80:steps+=3;
r0=LD(u32,4,(8546812u),5639296u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560c90;
L560c89:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639305u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5639306u),p=r4-4;ST(u32,4,p,5639312u,5639306u);r4=p;pc=t;goto out;}
L560c90:steps+=1;
{pc=LD(u32,4,r4,5639312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5639328u:goto L560ca0;
case 5639344u:goto L560cb0;
case 5639346u:goto L560cb2;
case 5639348u:goto L560cb4;
case 5639353u:goto L560cb9;
case 5639359u:goto L560cbf;
case 5639364u:goto L560cc4;
case 5639367u:goto L560cc7;
case 5639380u:goto L560cd4;
case 5639388u:goto L560cdc;
case 5639398u:goto L560ce6;
case 5639406u:goto L560cee;
case 5639416u:goto L560cf8;
case 5639422u:goto L560cfe;
case 5639448u:goto L560d18;
case 5639452u:goto L560d1c;
default:goto out_flags;}
L560ca0:steps+=6;
ST(u32,4,(0u+r3),0u,5639328u);
r0=LD(u32,4,(20u+r7),5639334u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639337u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L560d18;
L560cb0:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L560cb2:steps+=1;
if((cf|zf))goto L560cb9;
L560cb4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5639353u,5639348u);r4=p;pc=t;goto out;}
L560cb9:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5639353u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L560cc4;
L560cbf:steps+=2;
r0=LD(u32,4,(4u+r7),5639359u);
goto L560cc7;
L560cc4:steps+=1;
r0=(4u+r7);
L560cc7:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5639367u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L560cdc;
L560cd4:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L560cfe;
L560cdc:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L560cee;
L560ce6:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L560cfe;
L560cee:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L560d1c;
L560cf8:steps+=2;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(87u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L560cfe:steps+=9;
r1=LD(u32,4,(20u+r7),5639422u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(4294967292u+(r1<<2));
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r3),5639439u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,5639439u);}
r0=LD(u32,4,(20u+r7),5639441u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5639346u;goto out_flags;}goto L560cb2;}
L560d18:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5639450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5639451u);r4+=4;goto out;}
L560d1c:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5639454u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5639455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f560d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5639456u:goto L560d20;
case 5639487u:goto L560d3f;
case 5639538u:goto L560d72;
case 5639557u:goto L560d85;
case 5639566u:goto L560d8e;
case 5639573u:goto L560d95;
case 5639578u:goto L560d9a;
case 5639624u:goto L560dc8;
case 5639687u:goto L560e07;
case 5639696u:goto L560e10;
case 5639716u:goto L560e24;
case 5639740u:goto L560e3c;
case 5639759u:goto L560e4f;
case 5639779u:goto L560e63;
case 5639784u:goto L560e68;
case 5639846u:goto L560ea6;
case 5639856u:goto L560eb0;
case 5639872u:goto L560ec0;
case 5639899u:goto L560edb;
case 5639936u:goto L560f00;
case 5639945u:goto L560f09;
case 5639968u:goto L560f20;
case 5639992u:goto L560f38;
case 5639997u:goto L560f3d;
case 5640002u:goto L560f42;
case 5640019u:goto L560f53;
case 5640026u:goto L560f5a;
case 5640036u:goto L560f64;
case 5640062u:goto L560f7e;
case 5640096u:goto L560fa0;
case 5640120u:goto L560fb8;
case 5640128u:goto L560fc0;
case 5640139u:goto L560fcb;
case 5640147u:goto L560fd3;
case 5640177u:goto L560ff1;
case 5640193u:goto L561001;
case 5640198u:goto L561006;
case 5640202u:goto L56100a;
case 5640227u:goto L561023;
case 5640267u:goto L56104b;
case 5640279u:goto L561057;
case 5640288u:goto L561060;
case 5640302u:goto L56106e;
case 5640315u:goto L56107b;
case 5640318u:goto L56107e;
case 5640358u:goto L5610a6;
case 5640371u:goto L5610b3;
case 5640379u:goto L5610bb;
case 5640402u:goto L5610d2;
case 5640408u:goto L5610d8;
case 5640413u:goto L5610dd;
case 5640416u:goto L5610e0;
case 5640447u:goto L5610ff;
case 5640460u:goto L56110c;
case 5640463u:goto L56110f;
case 5640473u:goto L561119;
case 5640495u:goto L56112f;
case 5640502u:goto L561136;
case 5640509u:goto L56113d;
case 5640536u:goto L561158;
case 5640564u:goto L561174;
case 5640588u:goto L56118c;
case 5640602u:goto L56119a;
case 5640615u:goto L5611a7;
case 5640623u:goto L5611af;
case 5640636u:goto L5611bc;
case 5640650u:goto L5611ca;
case 5640661u:goto L5611d5;
case 5640665u:goto L5611d9;
case 5640691u:goto L5611f3;
case 5640696u:goto L5611f8;
case 5640701u:goto L5611fd;
case 5640704u:goto L561200;
case 5640710u:goto L561206;
case 5640723u:goto L561213;
case 5640733u:goto L56121d;
case 5640736u:goto L561220;
case 5640760u:goto L561238;
case 5640791u:goto L561257;
case 5640815u:goto L56126f;
case 5640823u:goto L561277;
case 5640834u:goto L561282;
case 5640842u:goto L56128a;
case 5640886u:goto L5612b6;
case 5640935u:goto L5612e7;
case 5640952u:goto L5612f8;
case 5640973u:goto L56130d;
case 5640983u:goto L561317;
case 5640988u:goto L56131c;
case 5640995u:goto L561323;
case 5641004u:goto L56132c;
case 5641017u:goto L561339;
case 5641020u:goto L56133c;
case 5641062u:goto L561366;
case 5641075u:goto L561373;
case 5641078u:goto L561376;
case 5641098u:goto L56138a;
case 5641100u:goto L56138c;
case 5641118u:goto L56139e;
case 5641131u:goto L5613ab;
case 5641134u:goto L5613ae;
case 5641161u:goto L5613c9;
case 5641176u:goto L5613d8;
case 5641200u:goto L5613f0;
case 5641207u:goto L5613f7;
case 5641212u:goto L5613fc;
case 5641226u:goto L56140a;
case 5641228u:goto L56140c;
case 5641238u:goto L561416;
case 5641256u:goto L561428;
case 5641283u:goto L561443;
case 5641307u:goto L56145b;
case 5641315u:goto L561463;
case 5641326u:goto L56146e;
case 5641334u:goto L561476;
case 5641363u:goto L561493;
case 5641385u:goto L5614a9;
case 5641389u:goto L5614ad;
case 5641394u:goto L5614b2;
case 5641403u:goto L5614bb;
case 5641415u:goto L5614c7;
case 5641421u:goto L5614cd;
case 5641429u:goto L5614d5;
case 5641434u:goto L5614da;
case 5641442u:goto L5614e2;
case 5641446u:goto L5614e6;
case 5641451u:goto L5614eb;
case 5641456u:goto L5614f0;
case 5641461u:goto L5614f5;
case 5641474u:goto L561502;
case 5641479u:goto L561507;
case 5641484u:goto L56150c;
case 5641500u:goto L56151c;
case 5641505u:goto L561521;
case 5641510u:goto L561526;
case 5641519u:goto L56152f;
case 5641523u:goto L561533;
case 5641525u:goto L561535;
case 5641550u:goto L56154e;
case 5641554u:goto L561552;
case 5641560u:goto L561558;
case 5641564u:goto L56155c;
case 5641566u:goto L56155e;
case 5641573u:goto L561565;
case 5641587u:goto L561573;
case 5641591u:goto L561577;
case 5641601u:goto L561581;
case 5641610u:goto L56158a;
case 5641631u:goto L56159f;
case 5641634u:goto L5615a2;
case 5641680u:goto L5615d0;
case 5641689u:goto L5615d9;
case 5641712u:goto L5615f0;
case 5641749u:goto L561615;
case 5641771u:goto L56162b;
case 5641775u:goto L56162f;
case 5641780u:goto L561634;
case 5641789u:goto L56163d;
case 5641795u:goto L561643;
case 5641801u:goto L561649;
case 5641807u:goto L56164f;
case 5641815u:goto L561657;
case 5641820u:goto L56165c;
case 5641828u:goto L561664;
case 5641832u:goto L561668;
case 5641837u:goto L56166d;
case 5641842u:goto L561672;
case 5641847u:goto L561677;
case 5641856u:goto L561680;
case 5641861u:goto L561685;
case 5641866u:goto L56168a;
case 5641871u:goto L56168f;
case 5641876u:goto L561694;
case 5641884u:goto L56169c;
case 5641889u:goto L5616a1;
case 5641902u:goto L5616ae;
case 5641907u:goto L5616b3;
case 5641910u:goto L5616b6;
case 5641931u:goto L5616cb;
case 5641944u:goto L5616d8;
case 5641953u:goto L5616e1;
case 5641976u:goto L5616f8;
case 5641994u:goto L56170a;
case 5642011u:goto L56171b;
case 5642018u:goto L561722;
case 5642023u:goto L561727;
case 5642032u:goto L561730;
case 5642045u:goto L56173d;
case 5642055u:goto L561747;
case 5642068u:goto L561754;
case 5642071u:goto L561757;
case 5642085u:goto L561765;
case 5642098u:goto L561772;
case 5642101u:goto L561775;
case 5642148u:goto L5617a4;
case 5642161u:goto L5617b1;
case 5642164u:goto L5617b4;
case 5642170u:goto L5617ba;
case 5642195u:goto L5617d3;
case 5642205u:goto L5617dd;
case 5642218u:goto L5617ea;
case 5642221u:goto L5617ed;
case 5642266u:goto L56181a;
case 5642290u:goto L561832;
case 5642328u:goto L561858;
case 5642338u:goto L561862;
case 5642388u:goto L561894;
case 5642398u:goto L56189e;
case 5642401u:goto L5618a1;
case 5642433u:goto L5618c1;
default:goto out_flags;}
L560d20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5639456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5639462u);r4=p;}
{u32 x=7876773u,p=r4-4;ST(u32,4,p,x,5639464u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5639469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639476u);r4=p;}
r0=8892u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5639487u,5639482u);r4=p;pc=t;goto out;}
L560d3f:steps+=14;
r0=LD(u32,4,(8474856u),5639487u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8888u+r4),r0,5639494u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5639501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639502u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5639503u);r4=p;}
r0=LD(u32,4,(8474856u),5639504u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639511u);r4=p;}
r0=(8912u+r4);
ST(u32,4,(0u+X->fs),r0,5639519u);
r0=LD(u32,4,(8u+r5),5639525u);
ST(u32,4,(36u+r4),r0,5639528u);
{u32 t=LD(u32,4,(7962824u),5639532u),p=r4-4;ST(u32,4,p,5639538u,5639532u);r4=p;pc=t;goto out;}
L560d72:steps+=4;
r1=(388u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639545u);r4=p;}
{u32 x=8108008u,p=r4-4;ST(u32,4,p,x,5639546u);r4=p;}
{u32 t=LD(u32,4,(7962844u),5639551u),p=r4-4;ST(u32,4,p,5639557u,5639551u);r4=p;pc=t;goto out;}
L560d85:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5618a1;
L560d8e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639566u);r4=p;}
{u32 t=LD(u32,4,(7962956u),5639567u),p=r4-4;ST(u32,4,p,5639573u,5639567u);r4=p;pc=t;goto out;}
L560d95:steps+=1;
{u32 t=5820000u,p=r4-4;ST(u32,4,p,5639578u,5639573u);r4=p;pc=t;goto out;}
L560d9a:steps+=12;
ST(u32,4,(56u+r4),r0,5639578u);
ST(u8,1,(49u+r0),1u,5639582u);
r0=LD(u32,4,(56u+r4),5639586u);
ST(u32,4,(4u+r0),r0,5639590u);
r0=LD(u32,4,(56u+r4),5639593u);
ST(u32,4,(0u+r0),r0,5639597u);
r0=LD(u32,4,(56u+r4),5639599u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,5639605u);
ST(u32,4,(60u+r4),r3,5639608u);
ST(u32,4,(8920u+r4),r3,5639612u);
{u32 t=5821296u,p=r4-4;ST(u32,4,p,5639624u,5639619u);r4=p;pc=t;goto out;}
L560dc8:steps+=16;
ST(u32,4,(44u+r4),r0,5639624u);
ST(u8,1,(53u+r0),1u,5639628u);
r0=LD(u32,4,(44u+r4),5639632u);
ST(u32,4,(4u+r0),r0,5639636u);
r0=LD(u32,4,(44u+r4),5639639u);
ST(u32,4,(0u+r0),r0,5639643u);
r0=LD(u32,4,(44u+r4),5639645u);
ST(u32,4,(8u+r0),r0,5639649u);
ST(u32,4,(48u+r4),r3,5639652u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5639656u);r4=p;}
r2=(436u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639665u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639673u);r4=p;}
ST(u8,1,(8932u+r4),1u,5639674u);
{u32 t=5334128u,p=r4-4;ST(u32,4,p,5639687u,5639682u);r4=p;pc=t;goto out;}
L560e07:steps+=2;
{u32 x=LD(u32,4,(220u+r4),5639687u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560e68;
L560e10:steps+=3;
r1=(224u+r4);
ST(u8,1,(8920u+r4),1u,5639703u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5639716u,5639711u);r4=p;pc=t;goto out;}
L560e24:steps+=4;
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639723u);r4=p;}
ST(u32,4,(228u+r4),7964476u,5639724u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5639740u,5639735u);r4=p;pc=t;goto out;}
L560e3c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(40u+r4);
ST(u8,1,(8920u+r4),((r3>>0)&255u),5639747u);
{u32 t=5642512u,p=r4-4;ST(u32,4,p,5639759u,5639754u);r4=p;pc=t;goto out;}
L560e4f:steps+=3;
r0=(52u+r4);
ST(u32,4,(8920u+r4),4294967295u,5639763u);
{u32 t=5642448u,p=r4-4;ST(u32,4,p,5639779u,5639774u);r4=p;pc=t;goto out;}
L560e63:steps+=1;
goto L5618a1;
L560e68:steps+=10;
ST(u32,4,(384u+r4),15u,5639784u);
ST(u32,4,(380u+r4),r3,5639795u);
ST(u8,1,(364u+r4),((r3>>0)&255u),5639802u);
ST(u8,1,(8920u+r4),3u,5639809u);
r0=LD(u32,4,(132u+r4),5639817u);
r2=LD(u32,4,(4u+r0),5639824u);
r1=LD(u32,4,(140u+r4+(r2<<0)),5639827u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5613c9;
L560ea6:steps+=1;
goto L560eb0;
L560eb0:steps+=4;
r1=LD(u32,4,(0u+r0),5639856u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5639858u);r4=p;}
r1=(136u+r4+(r1<<0));
{u32 t=5338208u,p=r4-4;ST(u32,4,p,5639872u,5639867u);r4=p;pc=t;goto out;}
L560ec0:steps+=7;
r1=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639879u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,5639880u);r4=p;}
r0=(716u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639892u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639893u);r4=p;}
{u32 t=5338512u,p=r4-4;ST(u32,4,p,5639899u,5639894u);r4=p;pc=t;goto out;}
L560edb:steps+=6;
r0=(708u+r4);
ST(u32,4,(300u+r4),15u,5639906u);
ST(u32,4,(296u+r4),r3,5639917u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5639924u);
r2=(1u+r0);
r7=r7;
L560f00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5639936u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5639936u;goto out_flags;}goto L560f00;}
L560f09:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639947u);r4=p;}
r2=(712u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639955u);r4=p;}
r1=(284u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5639968u,5639963u);r4=p;pc=t;goto out;}
L560f20:steps+=4;
ST(u8,1,(8920u+r4),4u,5639968u);
r0=LD(u32,4,(296u+r4),5639976u);
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5610bb;
L560f38:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L560f42;
L560f3d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5640002u,5639997u);r4=p;pc=t;goto out;}
L560f42:steps+=3;
{u32 x=LD(u32,4,(300u+r4),5640002u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(280u+r4),5640010u);
if(!cf)goto L560f5a;
L560f53:steps+=1;
r0=(280u+r4);
L560f5a:steps+=2;
{u32 x=LD(u8,1,(5u+r0),5640026u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5610bb;
L560f64:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5640036u);r4=p;}
r1=1u;
r6=(336u+r4);
r2=(280u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5640062u,5640057u);r4=p;pc=t;goto out;}
L560f7e:steps+=6;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5640062u);r4=p;}
r1=6u;
r6=(308u+r4);
r2=(280u+r4);
ST(u8,1,(8924u+r4),5u,5640083u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5640096u,5640091u);r4=p;pc=t;goto out;}
L560fa0:steps+=4;
r3=(64u+r4);
r7=(332u+r4);
ST(u8,1,(8920u+r4),6u,5640107u);
{u32 t=5639328u,p=r4-4;ST(u32,4,p,5640120u,5640115u);r4=p;pc=t;goto out;}
L560fb8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561060;
L560fc0:steps+=3;
r3=(32u+r4);
r7=r6;
{u32 t=5639328u,p=r4-4;ST(u32,4,p,5640139u,5640134u);r4=p;pc=t;goto out;}
L560fcb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561060;
L560fd3:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5640147u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640153u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5640161u);r4=p;}
r0=21u;
ST(u8,1,(32u+r4),32u,5640167u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5640177u,5640172u);r4=p;pc=t;goto out;}
L560ff1:steps+=4;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5640177u);r4=p;}
r1=(280u+r4);
r6=r0;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5640193u,5640188u);r4=p;pc=t;goto out;}
L561001:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5640193u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561060;
L561006:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L561060;
L56100a:steps+=6;
{u32 x=r6,y=(4294967275u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5640205u);r4=p;}
r1=21u;
r6=(104u+r4);
r2=(280u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5640227u,5640222u);r4=p;pc=t;goto out;}
L561023:steps+=10;
r6=r0;
ST(u8,1,(8920u+r4),7u,5640229u);
r2=LD(u32,4,(64u+r4),5640237u);
r0=LD(u32,4,(32u+r4),5640241u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5640249u);r4=p;}
r1=(96u+r4);
ST(u32,4,(96u+r4),r2,5640254u);
ST(u32,4,(100u+r4),r0,5640258u);
{u32 t=5766720u,p=r4-4;ST(u32,4,p,5640267u,5640262u);r4=p;pc=t;goto out;}
L56104b:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5640267u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5640269u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5640271u);r4=p;}
r1=r0;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5640279u,5640274u);r4=p;pc=t;goto out;}
L561057:steps+=2;
r1=(100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5640288u,5640283u);r4=p;pc=t;goto out;}
L561060:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(328u+r4),5640293u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56107e;
L56106e:steps+=3;
r2=LD(u32,4,(308u+r4),5640302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640309u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5640315u,5640310u);r4=p;pc=t;goto out;}
L56107b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56107e:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(356u+r4),5640320u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r4),15u,5640327u);
ST(u32,4,(324u+r4),r0,5640338u);
ST(u8,1,(308u+r4),((r0>>0)&255u),5640345u);
if(cf)goto L56138a;
L5610a6:steps+=3;
r0=LD(u32,4,(336u+r4),5640358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640365u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5640371u,5640366u);r4=p;pc=t;goto out;}
L5610b3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L56138a;
L5610bb:steps+=5;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5640379u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(336u+r4);
r2=(280u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5640402u,5640397u);r4=p;pc=t;goto out;}
L5610d2:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5640402u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5610dd;
L5610d8:steps+=2;
r0=LD(u32,4,(4u+r0),5640408u);
goto L5610e0;
L5610dd:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5610e0:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=8108016u;
r6=r0;
r1=13u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5640430u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5640430u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(20u+r4),zf,5640432u);
{u32 x=LD(u32,4,(356u+r4),5640437u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56110f;
L5610ff:steps+=3;
r0=LD(u32,4,(336u+r4),5640447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640454u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5640460u,5640455u);r4=p;pc=t;goto out;}
L56110c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56110f:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5640463u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5611af;
L561119:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5640477u);r4=p;}
r7=(280u+r4);
ST(u8,1,(24u+r4),41u,5640485u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5640495u,5640490u);r4=p;pc=t;goto out;}
L56112f:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56113d;
L561136:steps+=1;
r6=LD(u32,4,(296u+r4),5640502u);
L56113d:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5640509u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640515u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640523u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),40u,5640526u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5640536u,5640531u);r4=p;pc=t;goto out;}
L561158:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5640541u);r4=p;}
r1=(1u+r0);
r6=(336u+r4);
r2=(280u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5640564u,5640559u);r4=p;pc=t;goto out;}
L561174:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5640564u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5640566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640567u);r4=p;}
r1=(372u+r4);
ST(u8,1,(8932u+r4),8u,5640575u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5640588u,5640583u);r4=p;pc=t;goto out;}
L56118c:steps+=2;
{u32 x=LD(u32,4,(356u+r4),5640588u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56138c;
L56119a:steps+=3;
r1=LD(u32,4,(336u+r4),5640602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5640609u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5640615u,5640610u);r4=p;pc=t;goto out;}
L5611a7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L56138c;
L5611af:steps+=2;
{u32 x=LD(u32,4,(380u+r4),5640623u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56138c;
L5611bc:steps+=2;
{u32 x=LD(u32,4,(296u+r4),5640636u),y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56138c;
L5611ca:steps+=3;
r7=12u;
ST(u32,4,(24u+r4),r7,5640655u);
goto L5611d9;
L5611d5:steps+=1;
r7=LD(u32,4,(24u+r4),5640661u);
L5611d9:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5640665u);r4=p;}
r1=(4294967284u+r7);
r6=(104u+r4);
r2=(280u+r4);
r3=16u;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5640691u,5640686u);r4=p;pc=t;goto out;}
L5611f3:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5640691u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5611fd;
L5611f8:steps+=2;
r0=LD(u32,4,(4u+r0),5640696u);
goto L561200;
L5611fd:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L561200:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640704u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5640710u,5640705u);r4=p;pc=t;goto out;}
L561206:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(124u+r4),5640713u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5640717u);
if(cf)goto L561220;
L561213:steps+=3;
r2=LD(u32,4,(104u+r4),5640723u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640727u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5640733u,5640728u);r4=p;pc=t;goto out;}
L56121d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561220:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5640736u);r4=p;}
r1=(4294967291u+r7);
r6=(336u+r4);
r2=(280u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5640760u,5640755u);r4=p;pc=t;goto out;}
L561238:steps+=6;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5640760u);r4=p;}
r1=r7;
r6=(308u+r4);
r2=(280u+r4);
ST(u8,1,(8924u+r4),9u,5640778u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5640791u,5640786u);r4=p;pc=t;goto out;}
L561257:steps+=4;
r3=(76u+r4);
r7=(332u+r4);
ST(u8,1,(8920u+r4),10u,5640802u);
{u32 t=5639328u,p=r4-4;ST(u32,4,p,5640815u,5640810u);r4=p;pc=t;goto out;}
L56126f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56131c;
L561277:steps+=3;
r3=(84u+r4);
r7=r6;
{u32 t=5639328u,p=r4-4;ST(u32,4,p,5640834u,5640829u);r4=p;pc=t;goto out;}
L561282:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56131c;
L56128a:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5640844u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5640846u);r4=p;}
r0=(368u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640854u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),15u,5640859u);
ST(u32,4,(132u+r4),r3,5640870u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5640877u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5640886u,5640881u);r4=p;pc=t;goto out;}
L5612b6:steps+=11;
r1=LD(u32,4,(28u+r4),5640886u);
ST(u32,4,(128u+r4),r1,5640890u);
ST(u8,1,(8920u+r4),11u,5640897u);
r2=LD(u32,4,(76u+r4),5640905u);
r0=LD(u32,4,(84u+r4),5640909u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5640917u);r4=p;}
r1=(72u+r4);
ST(u32,4,(72u+r4),r2,5640922u);
ST(u32,4,(76u+r4),r0,5640926u);
{u32 t=5767216u,p=r4-4;ST(u32,4,p,5640935u,5640930u);r4=p;pc=t;goto out;}
L5612e7:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5640935u);r4=p;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5640939u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640944u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5640952u,5640947u);r4=p;pc=t;goto out;}
L5612f8:steps+=5;
r0=LD(u32,4,(128u+r4),5640952u);
ST(u32,4,(28u+r6),r0,5640959u);
r6=16u;
{u32 x=LD(u32,4,(124u+r4),5640967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561323;
L56130d:steps+=3;
r1=LD(u32,4,(104u+r4),5640973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5640977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5640983u,5640978u);r4=p;pc=t;goto out;}
L561317:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L561323;
L56131c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=16u;
L561323:steps+=2;
{u32 x=LD(u32,4,(328u+r4),5640995u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56133c;
L56132c:steps+=3;
r2=LD(u32,4,(308u+r4),5641004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5641011u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5641017u,5641012u);r4=p;pc=t;goto out;}
L561339:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56133c:steps+=6;
ST(u8,1,(8920u+r4),4u,5641020u);
{u32 x=LD(u32,4,(356u+r4),5641028u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r4),15u,5641035u);
ST(u32,4,(324u+r4),r3,5641046u);
ST(u8,1,(308u+r4),((r3>>0)&255u),5641053u);
if(cf)goto L561376;
L561366:steps+=3;
r0=LD(u32,4,(336u+r4),5641062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641069u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5641075u,5641070u);r4=p;pc=t;goto out;}
L561373:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561376:steps+=5;
r0=LD(u32,4,(24u+r4),5641078u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5641088u);
if((sf^of)){if(steps>=X->end){pc=5640661u;goto out_flags;}goto L5611d5;}
L56138a:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L56138c:steps+=3;
ST(u8,1,(8920u+r4),3u,5641100u);
{u32 x=LD(u32,4,(300u+r4),5641108u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5613ae;
L56139e:steps+=3;
r1=LD(u32,4,(280u+r4),5641118u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5641125u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5641131u,5641126u);r4=p;pc=t;goto out;}
L5613ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5613ae:steps+=5;
r0=LD(u32,4,(132u+r4),5641134u);
r2=LD(u32,4,(4u+r0),5641141u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(140u+r4+(r2<<0)),5641147u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5639856u;goto out_flags;}goto L560eb0;}
L5613c9:steps+=4;
r0=LD(u32,4,(36u+r4),5641161u);
r0=LD(u32,4,(20u+r0),5641165u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5617d3;
L5613d8:steps+=6;
r1=LD(u32,4,(36u+r4),5641176u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=4294967292u;
ST(u32,4,(64u+r4),r1,5641188u);
ST(u32,4,(24u+r4),r7,5641192u);
r4=(0u+r4);
L5613f0:steps+=3;
r6=(4u+r7);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5613fc;
L5613f7:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,5641212u,5641207u);r4=p;pc=t;goto out;}
L5613fc:steps+=4;
r2=LD(u32,4,(36u+r4),5641212u);
{u32 x=LD(u32,4,(24u+r2),5641216u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5641220u);
if(cf)goto L56140c;
L56140a:steps+=1;
r0=LD(u32,4,(0u+r0),5641226u);
L56140c:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r0<<0)),5641228u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5617ba;
L561416:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5641238u);r4=p;}
r1=r7;
r6=(336u+r4);
r3=r2;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5641256u,5641251u);r4=p;pc=t;goto out;}
L561428:steps+=6;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5641256u);r4=p;}
r1=(5u+r7);
r6=(308u+r4);
r2=r3;
ST(u8,1,(8924u+r4),12u,5641270u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5641283u,5641278u);r4=p;pc=t;goto out;}
L561443:steps+=4;
r3=(28u+r4);
r7=(332u+r4);
ST(u8,1,(8920u+r4),13u,5641294u);
{u32 t=5639328u,p=r4-4;ST(u32,4,p,5641307u,5641302u);r4=p;pc=t;goto out;}
L56145b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561757;
L561463:steps+=3;
r3=(32u+r4);
r7=r6;
{u32 t=5639328u,p=r4-4;ST(u32,4,p,5641326u,5641321u);r4=p;pc=t;goto out;}
L56146e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561757;
L561476:steps+=7;
r1=LD(u32,4,(28u+r4),5641334u);
r3=LD(u32,4,(32u+r4),5641338u);
r7=(68u+r4);
r0=(52u+r4);
ST(u32,4,(68u+r4),r1,5641350u);
ST(u32,4,(72u+r4),r3,5641354u);
{u32 t=5781712u,p=r4-4;ST(u32,4,p,5641363u,5641358u);r4=p;pc=t;goto out;}
L561493:steps+=7;
r6=r0;
r0=LD(u32,4,(56u+r4),5641365u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(52u+r4);
ST(u32,4,(88u+r4),r6,5641375u);
ST(u32,4,(84u+r4),r7,5641379u);
if(zf)goto L5614c7;
L5614a9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r0),5641385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5614c7;
L5614ad:steps+=2;
{u32 x=LD(u32,4,(16u+r6),5641389u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5614c7;
L5614b2:steps+=2;
r6=(84u+r4);
{u32 t=5801408u,p=r4-4;ST(u32,4,p,5641403u,5641398u);r4=p;pc=t;goto out;}
L5614bb:steps+=3;
r0=LD(u32,4,(56u+r4),5641403u);
r6=LD(u32,4,(88u+r4),5641407u);
r7=LD(u32,4,(84u+r4),5641411u);
L5614c7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L5614d5;
L5614cd:steps+=3;
r2=(52u+r4);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5614da;
L5614d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641434u,5641429u);r4=p;pc=t;goto out;}
L5614da:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561757;
L5614e2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5614eb;
L5614e6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641451u,5641446u);r4=p;pc=t;goto out;}
L5614eb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5641451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5614f5;
L5614f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641461u,5641456u);r4=p;pc=t;goto out;}
L5614f5:steps+=3;
r0=LD(u32,4,(28u+r4),5641461u);
{u32 x=LD(u32,4,(12u+r6),5641465u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561757;
L561502:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5641474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56150c;
L561507:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641484u,5641479u);r4=p;pc=t;goto out;}
L56150c:steps+=4;
r3=LD(u32,4,(32u+r4),5641484u);
{u32 x=r3,y=(LD(u32,4,(16u+r6),5641488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561757;
L56151c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5641500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561526;
L561521:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641510u,5641505u);r4=p;pc=t;goto out;}
L561526:steps+=3;
{u32 x=LD(u32,4,(44u+r6),5641510u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(24u+r6);
if(cf)goto L561533;
L56152f:steps+=2;
r0=LD(u32,4,(0u+r7),5641519u);
goto L561535;
L561533:steps+=1;
r0=r7;
L561535:steps+=6;
{u32 x=904u,p=r4-4;ST(u32,4,p,x,5641525u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,5641530u);r4=p;}
r1=(716u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5641542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641543u);r4=p;}
{u32 t=LD(u32,4,(8546824u),5641544u),p=r4-4;ST(u32,4,p,5641550u,5641544u);r4=p;pc=t;goto out;}
L56154e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561573;
L561552:steps+=2;
{u32 x=LD(u32,4,(44u+r6),5641554u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56155c;
L561558:steps+=2;
r1=LD(u32,4,(0u+r7),5641560u);
goto L56155e;
L56155c:steps+=1;
r1=r7;
L56155e:steps+=1;
r2=(708u+r4);
L561565:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5641573u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5641575u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5641573u;goto out_flags;}goto L561565;}
L561573:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5615a2;
L561577:steps+=2;
r0=(708u+r4);
r2=(1u+r0);
L561581:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5641601u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5641601u;goto out_flags;}goto L561581;}
L56158a:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5641612u);r4=p;}
r2=(712u+r4+(r0<<0));
{u32 x=8108032u,p=r4-4;ST(u32,4,p,x,5641620u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5641625u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5641631u,5641626u);r4=p;pc=t;goto out;}
L56159f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5615a2:steps+=6;
r0=(708u+r4);
ST(u32,4,(300u+r4),15u,5641641u);
ST(u32,4,(296u+r4),0u,5641652u);
ST(u8,1,(280u+r4),0u,5641663u);
r2=(1u+r0);
r3=(0u+r3);
L5615d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5641680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5641680u;goto out_flags;}goto L5615d0;}
L5615d9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641691u);r4=p;}
r0=(712u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641699u);r4=p;}
r1=(284u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5641712u,5641707u);r4=p;pc=t;goto out;}
L5615f0:steps+=8;
ST(u8,1,(8920u+r4),14u,5641712u);
r1=LD(u32,4,(28u+r4),5641720u);
r3=LD(u32,4,(32u+r4),5641724u);
r7=(92u+r4);
r0=(40u+r4);
ST(u32,4,(92u+r4),r1,5641736u);
ST(u32,4,(96u+r4),r3,5641740u);
{u32 t=5782512u,p=r4-4;ST(u32,4,p,5641749u,5641744u);r4=p;pc=t;goto out;}
L561615:steps+=7;
r6=r0;
r0=LD(u32,4,(44u+r4),5641751u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(40u+r4);
ST(u32,4,(80u+r4),r6,5641761u);
ST(u32,4,(76u+r4),r7,5641765u);
if(zf)goto L561649;
L56162b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r0),5641771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561649;
L56162f:steps+=2;
{u32 x=LD(u32,4,(16u+r6),5641775u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561649;
L561634:steps+=2;
r6=(76u+r4);
{u32 t=5801632u,p=r4-4;ST(u32,4,p,5641789u,5641784u);r4=p;pc=t;goto out;}
L56163d:steps+=3;
r0=LD(u32,4,(44u+r4),5641789u);
r6=LD(u32,4,(80u+r4),5641793u);
r7=LD(u32,4,(76u+r4),5641797u);
goto L561649;
L561643:steps+=2;
{u32 x=((r0>>0)&255u),y=(80u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r7=LD(u32,4,(76u+r4),5641797u);
L561649:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L561657;
L56164f:steps+=3;
r2=(40u+r4);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56165c;
L561657:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641820u,5641815u);r4=p;pc=t;goto out;}
L56165c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5616f8;
L561664:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56166d;
L561668:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641837u,5641832u);r4=p;pc=t;goto out;}
L56166d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5641837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561677;
L561672:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641847u,5641842u);r4=p;pc=t;goto out;}
L561677:steps+=3;
r0=LD(u32,4,(28u+r4),5641847u);
{u32 x=LD(u32,4,(12u+r6),5641851u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5616f8;
L561680:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5641856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561694;
L561685:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641866u,5641861u);r4=p;pc=t;goto out;}
L56168a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5641866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561694;
L56168f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641876u,5641871u);r4=p;pc=t;goto out;}
L561694:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5641876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(48u+r6),5641879u);
if(!zf)goto L5616a1;
L56169c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5641889u,5641884u);r4=p;pc=t;goto out;}
L5616a1:steps+=4;
r0=LD(u32,4,(32u+r4),5641889u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5641893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r6),5641896u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5616b3;
L5616ae:steps+=2;
r6=LD(u32,4,(24u+r6),5641902u);
goto L5616b6;
L5616b3:steps+=1;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5616b6:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5641911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5641912u);r4=p;}
r1=(4816u+r4);
{u32 x=8108040u,p=r4-4;ST(u32,4,p,x,5641920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5641925u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5641931u,5641926u);r4=p;pc=t;goto out;}
L5616cb:steps+=3;
r0=(4824u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L5616d8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5641944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5641944u;goto out_flags;}goto L5616d8;}
L5616e1:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641955u);r4=p;}
r2=(4808u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5641963u);r4=p;}
r1=(284u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5641976u,5641971u);r4=p;pc=t;goto out;}
L5616f8:steps+=6;
r7=LD(u32,4,(24u+r4),5641976u);
r3=LD(u32,4,(36u+r4),5641980u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5641984u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5641986u);r4=p;}
r1=r3;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5641994u,5641989u);r4=p;pc=t;goto out;}
L56170a:steps+=3;
{u32 x=LD(u32,4,(300u+r4),5641994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(280u+r4),5642002u);
if(!cf)goto L561722;
L56171b:steps+=1;
r2=(280u+r4);
L561722:steps+=2;
r0=r2;
r6=(1u+r0);
L561727:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5642023u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5642023u;goto out_flags;}goto L561727;}
L561730:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642034u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642035u);r4=p;}
r0=r7;
r1=r3;
{u32 t=5777872u,p=r4-4;ST(u32,4,p,5642045u,5642040u);r4=p;pc=t;goto out;}
L56173d:steps+=2;
{u32 x=LD(u32,4,(300u+r4),5642045u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561757;
L561747:steps+=3;
r0=LD(u32,4,(280u+r4),5642055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642062u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5642068u,5642063u);r4=p;pc=t;goto out;}
L561754:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561757:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(328u+r4),5642076u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561775;
L561765:steps+=3;
r1=LD(u32,4,(308u+r4),5642085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642092u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5642098u,5642093u);r4=p;pc=t;goto out;}
L561772:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561775:steps+=6;
ST(u8,1,(8920u+r4),3u,5642101u);
{u32 x=LD(u32,4,(356u+r4),5642109u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r4),15u,5642116u);
ST(u32,4,(324u+r4),0u,5642127u);
ST(u8,1,(308u+r4),0u,5642138u);
if(cf)goto L5617b4;
L5617a4:steps+=3;
r2=LD(u32,4,(336u+r4),5642148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642155u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5642161u,5642156u);r4=p;pc=t;goto out;}
L5617b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5617b4:steps+=2;
r7=LD(u32,4,(24u+r4),5642164u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5617ba:steps+=7;
r0=LD(u32,4,(36u+r4),5642170u);
r0=LD(u32,4,(20u+r0),5642174u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(4u+r7);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5642185u);
if((sf^of)){if(steps>=X->end){pc=5641200u;goto out_flags;}goto L5613f0;}
L5617d3:steps+=2;
{u32 x=LD(u32,4,(384u+r4),5642195u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5617ed;
L5617dd:steps+=3;
r2=LD(u32,4,(364u+r4),5642205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642212u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5642218u,5642213u);r4=p;pc=t;goto out;}
L5617ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5617ed:steps+=6;
r1=(224u+r4);
ST(u32,4,(384u+r4),15u,5642228u);
ST(u32,4,(380u+r4),r3,5642239u);
ST(u8,1,(364u+r4),((r3>>0)&255u),5642246u);
ST(u8,1,(8920u+r4),1u,5642253u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5642266u,5642261u);r4=p;pc=t;goto out;}
L56181a:steps+=4;
r0=(224u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642273u);r4=p;}
ST(u32,4,(228u+r4),7964476u,5642274u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5642290u,5642285u);r4=p;pc=t;goto out;}
L561832:steps+=14;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(8920u+r4),((r3>>0)&255u),5642293u);
r0=LD(u32,4,(44u+r4),5642300u);
r2=LD(u32,4,(0u+r0),5642304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642306u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642311u);r4=p;}
r6=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5642315u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642320u);r4=p;}
r7=r6;
{u32 t=5800496u,p=r4-4;ST(u32,4,p,5642328u,5642323u);r4=p;pc=t;goto out;}
L561858:steps+=3;
r2=LD(u32,4,(44u+r4),5642328u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642332u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5642338u,5642333u);r4=p;pc=t;goto out;}
L561862:steps+=16;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8920u+r4),4294967295u,5642341u);
r0=LD(u32,4,(56u+r4),5642352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642356u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642361u);r4=p;}
ST(u32,4,(52u+r4),r3,5642362u);
ST(u32,4,(56u+r4),r3,5642366u);
r2=LD(u32,4,(0u+r0),5642370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642372u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5642375u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642380u);r4=p;}
r7=r1;
{u32 t=5799376u,p=r4-4;ST(u32,4,p,5642388u,5642383u);r4=p;pc=t;goto out;}
L561894:steps+=3;
r1=LD(u32,4,(56u+r4),5642388u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5642398u,5642393u);r4=p;pc=t;goto out;}
L56189e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5618a1:steps+=9;
r1=LD(u32,4,(8912u+r4),5642401u);
ST(u32,4,(0u+X->fs),r1,5642408u);
{u32 x=LD(u32,4,r4,5642415u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5642416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5642417u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5642418u);r4+=4;r3=x;}
r1=LD(u32,4,(8888u+r4),5642419u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5642433u,5642428u);r4=p;pc=t;goto out;}
L5618c1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5642435u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5642436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5618d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5642448u:goto L5618d0;
case 5642479u:goto L5618ef;
case 5642488u:goto L5618f8;
default:goto out_flags;}
L5618d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5642448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5642457u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5642460u);
r1=LD(u32,4,(0u+r0),5642463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5642466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5642468u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642473u);r4=p;}
{u32 t=5799376u,p=r4-4;ST(u32,4,p,5642479u,5642474u);r4=p;pc=t;goto out;}
L5618ef:steps+=3;
r1=LD(u32,4,(4u+r7),5642479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642482u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5642488u,5642483u);r4=p;pc=t;goto out;}
L5618f8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5642493u);
ST(u32,4,(8u+r7),r0,5642496u);
{u32 x=LD(u32,4,r4,5642499u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5642502u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5642503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
