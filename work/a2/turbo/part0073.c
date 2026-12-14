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
u32 a2_f5405a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5506464u:goto L5405a0;
case 5506493u:goto L5405bd;
case 5506497u:goto L5405c1;
case 5506504u:goto L5405c8;
case 5506511u:goto L5405cf;
case 5506518u:goto L5405d6;
case 5506523u:goto L5405db;
case 5506530u:goto L5405e2;
case 5506534u:goto L5405e6;
case 5506541u:goto L5405ed;
case 5506558u:goto L5405fe;
case 5506567u:goto L540607;
case 5506571u:goto L54060b;
case 5506584u:goto L540618;
case 5506588u:goto L54061c;
case 5506593u:goto L540621;
case 5506601u:goto L540629;
case 5506606u:goto L54062e;
case 5506621u:goto L54063d;
case 5506626u:goto L540642;
case 5506631u:goto L540647;
case 5506647u:goto L540657;
default:goto out_flags;}
L5405a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5506464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5506473u);r4=p;}
r3=r0;
r1=LD(u32,4,(4u+r3),5506476u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5506481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5506482u);r4=p;}
ST(u32,4,(16u+r4),0u,5506483u);
if(!zf)goto L5405c1;
L5405bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5405c8;
L5405c1:steps+=3;
r0=LD(u32,4,(8u+r3),5506497u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5405c8:steps+=3;
r6=LD(u32,4,(8u+r5),5506504u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L540607;
L5405cf:steps+=3;
r7=LD(u32,4,(8u+r3),5506511u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5405db;
L5405d6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506523u,5506518u);r4=p;pc=t;goto out;}
L5405db:steps+=3;
r1=LD(u32,4,(4u+r3),5506523u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5405e6;
L5405e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5405ed;
L5405e6:steps+=3;
r0=LD(u32,4,(8u+r3),5506534u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5405ed:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5506541u);r4=p;}
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5506546u);r4=p;}
r0=(24u+r4);
r2=r3;
{u32 t=5514176u,p=r4-4;ST(u32,4,p,5506558u,5506553u);r4=p;pc=t;goto out;}
L5405fe:steps+=6;
{u32 x=LD(u32,4,r4,5506558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5506559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506560u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5506563u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5506564u);r4+=8;goto out;}
L540607:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540657;
L54060b:steps+=6;
r7=LD(u32,4,(8u+r3),5506571u);
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L540657;
L540618:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L540621;
L54061c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506593u,5506588u);r4=p;pc=t;goto out;}
L540621:steps+=3;
r6=LD(u32,4,(4u+r3),5506593u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5506596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54062e;
L540629:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506606u,5506601u);r4=p;pc=t;goto out;}
L54062e:steps+=5;
r0=LD(u32,4,(8u+r5),5506606u);
ST(u32,4,(20u+r4),r6,5506609u);
r6=(0u+r6+(r0<<1));
{u32 x=r6,y=(LD(u32,4,(8u+r3),5506616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L540642;
L54063d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5506621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L540647;
L540642:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506631u,5506626u);r4=p;pc=t;goto out;}
L540647:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5506631u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5506632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5506633u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506636u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506641u);r4=p;}
{u32 t=5514080u,p=r4-4;ST(u32,4,p,5506647u,5506642u);r4=p;pc=t;goto out;}
L540657:steps+=6;
{u32 x=LD(u32,4,r4,5506647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5506648u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506649u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5506652u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5506653u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5506656u:goto L540660;
case 5506674u:goto L540672;
case 5506685u:goto L54067d;
case 5506689u:goto L540681;
case 5506693u:goto L540685;
case 5506698u:goto L54068a;
case 5506702u:goto L54068e;
case 5506706u:goto L540692;
case 5506711u:goto L540697;
case 5506719u:goto L54069f;
case 5506741u:goto L5406b5;
case 5506749u:goto L5406bd;
case 5506754u:goto L5406c2;
case 5506766u:goto L5406ce;
case 5506771u:goto L5406d3;
case 5506776u:goto L5406d8;
default:goto out_flags;}
L540660:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506656u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5506657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5506658u);r4=p;}
r5=LD(u32,4,(24u+r4),5506659u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5506663u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5506666u);r4=p;}
r7=LD(u32,4,(4u+r6),5506667u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54067d;
L540672:steps+=5;
r0=LD(u32,4,(8u+r6),5506674u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L540681;
L54067d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L54069f;
L540681:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54068a;
L540685:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506698u,5506693u);r4=p;pc=t;goto out;}
L54068a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540692;
L54068e:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540697;
L540692:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506711u,5506706u);r4=p;pc=t;goto out;}
L540697:steps+=3;
r3=LD(u32,4,(36u+r4),5506711u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L54069f:steps+=7;
r2=LD(u32,4,(36u+r4),5506719u);
r0=LD(u32,4,(28u+r4),5506723u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5506727u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5506728u);r4=p;}
r1=1u;
r2=r6;
{u32 t=5514176u,p=r4-4;ST(u32,4,p,5506741u,5506736u);r4=p;pc=t;goto out;}
L5406b5:steps+=3;
r7=LD(u32,4,(4u+r6),5506741u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5506744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5406c2;
L5406bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506754u,5506749u);r4=p;pc=t;goto out;}
L5406c2:steps+=4;
ST(u32,4,(36u+r4),r7,5506754u);
r7=(0u+r7+(r3<<1));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5506761u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5406d3;
L5406ce:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5506766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5406d8;
L5406d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506776u,5506771u);r4=p;pc=t;goto out;}
L5406d8:steps+=9;
r0=LD(u32,4,(24u+r4),5506776u);
ST(u32,4,(4u+r0),r7,5506780u);
{u32 x=LD(u32,4,r4,5506783u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5506784u);
{u32 x=LD(u32,4,r4,5506786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506787u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5506788u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5506789u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5506790u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5406f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5506800u:goto L5406f0;
case 5506808u:goto L5406f8;
case 5506816u:goto L540700;
case 5506832u:goto L540710;
case 5506833u:goto L540711;
default:goto out_flags;}
L5406f0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L540711;
L5406f8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5506808u);r4=p;}
r4=(0u+r4);
L540700:steps+=6;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5506816u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r3>>0)&65535u),5506819u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5506816u;goto out_flags;}goto L540700;}
L540710:steps+=1;
{u32 x=LD(u32,4,r4,5506832u);r4+=4;r3=x;}
L540711:steps+=2;
r0=(0u+r7+(r6<<1));
{pc=LD(u32,4,r4,5506836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5506848u:goto L540720;
case 5506862u:goto L54072e;
case 5506866u:goto L540732;
case 5506871u:goto L540737;
case 5506884u:goto L540744;
case 5506889u:goto L540749;
case 5506894u:goto L54074e;
case 5506898u:goto L540752;
case 5506904u:goto L540758;
case 5506909u:goto L54075d;
case 5506916u:goto L540764;
case 5506935u:goto L540777;
case 5506940u:goto L54077c;
case 5506948u:goto L540784;
case 5506953u:goto L540789;
case 5506963u:goto L540793;
case 5506972u:goto L54079c;
case 5506975u:goto L54079f;
case 5506978u:goto L5407a2;
default:goto out_flags;}
L540720:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5506848u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),5506851u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5506858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5506859u);r4=p;}
if(!zf)goto L540732;
L54072e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L540737;
L540732:steps+=2;
r6=LD(u32,4,(8u+r3),5506866u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L540737:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5506873u);
ST(u32,4,(8u+r7),r1,5506876u);
ST(u32,4,(12u+r7),r1,5506879u);
if(zf)goto L5407a2;
L540744:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54074e;
L540749:steps+=1;
{pc=5514976u;goto out_flags;}
L54074e:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54075d;
L540752:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506898u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5506904u,5506899u);r4=p;pc=t;goto out;}
L540758:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L540764;
L54075d:steps+=2;
r1=r6;
{u32 t=5533792u,p=r4-4;ST(u32,4,p,5506916u,5506911u);r4=p;pc=t;goto out;}
L540764:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5506918u);
ST(u32,4,(8u+r7),r0,5506921u);
ST(u32,4,(12u+r7),r6,5506924u);
r6=LD(u32,4,(8u+r3),5506927u);
{u32 x=LD(u32,4,(4u+r3),5506930u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54077c;
L540777:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506940u,5506935u);r4=p;pc=t;goto out;}
L54077c:steps+=3;
r5=LD(u32,4,(4u+r3),5506940u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),5506943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L540789;
L540784:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5506953u,5506948u);r4=p;pc=t;goto out;}
L540789:steps+=4;
r0=LD(u32,4,(4u+r7),5506953u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(0u+r6+(r0<<0));
if(zf)goto L54079f;
L540793:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5506963u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5506964u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5506965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506966u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5506972u,5506967u);r4=p;pc=t;goto out;}
L54079c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54079f:steps+=1;
ST(u32,4,(8u+r7),r3,5506975u);
L5407a2:steps+=5;
{u32 x=LD(u32,4,r4,5506978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506979u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5506982u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5506983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5407b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5506992u:goto L5407b0;
case 5507041u:goto L5407e1;
case 5507076u:goto L540804;
case 5507094u:goto L540816;
case 5507117u:goto L54082d;
case 5507133u:goto L54083d;
case 5507150u:goto L54084e;
case 5507166u:goto L54085e;
case 5507173u:goto L540865;
case 5507182u:goto L54086e;
case 5507186u:goto L540872;
case 5507197u:goto L54087d;
case 5507200u:goto L540880;
case 5507218u:goto L540892;
case 5507227u:goto L54089b;
case 5507236u:goto L5408a4;
case 5507261u:goto L5408bd;
case 5507266u:goto L5408c2;
case 5507274u:goto L5408ca;
case 5507302u:goto L5408e6;
case 5507304u:goto L5408e8;
case 5507312u:goto L5408f0;
case 5507334u:goto L540906;
case 5507338u:goto L54090a;
case 5507346u:goto L540912;
case 5507384u:goto L540938;
case 5507387u:goto L54093b;
case 5507401u:goto L540949;
case 5507406u:goto L54094e;
case 5507413u:goto L540955;
case 5507417u:goto L540959;
case 5507420u:goto L54095c;
case 5507425u:goto L540961;
case 5507441u:goto L540971;
default:goto out_flags;}
L5407b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5506992u);r4=p;}
{u32 x=7123560u,p=r4-4;ST(u32,4,p,x,5506994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5506999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507005u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5507009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5507010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5507011u);r4=p;}
r0=LD(u32,4,(7721152u),5507012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507019u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5507024u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5507032u),y=(97612892u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54082d;
L5407e1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5507041u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5507045u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5507054u);
ST(u32,4,(48u+r4),r6,5507062u);
ST(u8,1,(32u+r4),0u,5507066u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5507076u,5507071u);r4=p;pc=t;goto out;}
L540804:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507080u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5507085u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5507094u,5507089u);r4=p;pc=t;goto out;}
L540816:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5507094u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507103u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5507104u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5507117u,5507112u);r4=p;pc=t;goto out;}
L54082d:steps+=7;
r2=LD(u32,4,(116u+r4),5507117u);
r0=LD(u32,4,(4u+r7),5507121u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5507124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5507126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507127u);r4=p;}
{u32 t=5515264u,p=r4-4;ST(u32,4,p,5507133u,5507128u);r4=p;pc=t;goto out;}
L54083d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5507135u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5507143u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5507143u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54085e;
L54084e:steps+=6;
ST(u32,4,(4u+r0),r5,5507150u);
r0=LD(u32,4,(4u+r7),5507153u);
ST(u32,4,(0u+r0),r5,5507156u);
r1=LD(u32,4,(4u+r7),5507158u);
ST(u32,4,(8u+r1),r5,5507161u);
goto L540880;
L54085e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5507166u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540872;
L540865:steps+=4;
ST(u32,4,(0u+r6),r5,5507173u);
r0=LD(u32,4,(4u+r7),5507175u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5507178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540880;
L54086e:steps+=2;
ST(u32,4,(0u+r0),r5,5507182u);
goto L540880;
L540872:steps+=4;
ST(u32,4,(8u+r6),r5,5507186u);
r0=LD(u32,4,(4u+r7),5507189u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5507192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540880;
L54087d:steps+=1;
ST(u32,4,(8u+r0),r5,5507197u);
L540880:steps+=5;
r2=LD(u32,4,(4u+r5),5507200u);
{u32 x=LD(u8,1,(56u+r2),5507203u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L540971;
L540892:steps+=4;
r1=LD(u32,4,(0u+r0),5507218u);
r2=LD(u32,4,(4u+r1),5507220u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5507223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5408e8;
L54089b:steps+=3;
r2=LD(u32,4,(8u+r2),5507227u);
{u32 x=LD(u8,1,(56u+r2),5507230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5408bd;
L5408a4:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5507236u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5507239u);
r2=LD(u32,4,(0u+r0),5507242u);
r1=LD(u32,4,(4u+r2),5507244u);
ST(u8,1,(56u+r1),0u,5507247u);
r2=LD(u32,4,(0u+r0),5507251u);
r6=LD(u32,4,(4u+r2),5507253u);
goto L540961;
L5408bd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5507261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5408ca;
L5408c2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5507266u);r4=p;}
r6=r1;
{u32 t=5515104u,p=r4-4;ST(u32,4,p,5507274u,5507269u);r4=p;pc=t;goto out;}
L5408ca:steps+=9;
r0=LD(u32,4,(4u+r6),5507274u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5507277u);
r1=LD(u32,4,(4u+r6),5507280u);
r2=LD(u32,4,(4u+r1),5507283u);
ST(u8,1,(56u+r2),0u,5507286u);
r0=LD(u32,4,(4u+r6),5507290u);
r1=LD(u32,4,(4u+r0),5507293u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5507296u);r4=p;}
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5507302u,5507297u);r4=p;pc=t;goto out;}
L5408e6:steps+=1;
goto L540961;
L5408e8:steps+=3;
r2=LD(u32,4,(0u+r2),5507304u);
{u32 x=LD(u8,1,(56u+r2),5507306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540906;
L5408f0:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5507312u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5507315u);
r2=LD(u32,4,(0u+r0),5507318u);
r1=LD(u32,4,(4u+r2),5507320u);
ST(u8,1,(56u+r1),0u,5507323u);
r2=LD(u32,4,(0u+r0),5507327u);
r6=LD(u32,4,(4u+r2),5507329u);
goto L540961;
L540906:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5507334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540912;
L54090a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5507338u);r4=p;}
r6=r1;
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5507346u,5507341u);r4=p;pc=t;goto out;}
L540912:steps+=13;
r0=LD(u32,4,(4u+r6),5507346u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5507349u);
r1=LD(u32,4,(4u+r6),5507352u);
r2=LD(u32,4,(4u+r1),5507355u);
ST(u8,1,(56u+r2),0u,5507358u);
r0=LD(u32,4,(4u+r6),5507362u);
r0=LD(u32,4,(4u+r0),5507365u);
r1=LD(u32,4,(8u+r0),5507368u);
r2=LD(u32,4,(0u+r1),5507371u);
ST(u32,4,(8u+r0),r2,5507373u);
r2=LD(u32,4,(0u+r1),5507376u);
{u32 x=LD(u8,1,(57u+r2),5507378u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54093b;
L540938:steps+=1;
ST(u32,4,(4u+r2),r0,5507384u);
L54093b:steps+=5;
r2=LD(u32,4,(4u+r0),5507387u);
ST(u32,4,(4u+r1),r2,5507390u);
r2=LD(u32,4,(4u+r7),5507393u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5507396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54094e;
L540949:steps+=2;
ST(u32,4,(4u+r2),r1,5507401u);
goto L54095c;
L54094e:steps+=3;
r2=LD(u32,4,(4u+r0),5507406u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5507409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540959;
L540955:steps+=2;
ST(u32,4,(0u+r2),r1,5507413u);
goto L54095c;
L540959:steps+=1;
ST(u32,4,(8u+r2),r1,5507417u);
L54095c:steps+=2;
ST(u32,4,(0u+r1),r0,5507420u);
ST(u32,4,(4u+r0),r1,5507422u);
L540961:steps+=4;
r1=LD(u32,4,(4u+r6),5507425u);
{u32 x=LD(u8,1,(56u+r1),5507428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5507218u;goto out_flags;}goto L540892;}
L540971:steps+=14;
r2=LD(u32,4,(4u+r7),5507441u);
r0=LD(u32,4,(4u+r2),5507444u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5507447u);
r0=LD(u32,4,(108u+r4),5507450u);
ST(u32,4,(4u+r0),r5,5507454u);
ST(u32,4,(0u+r0),r7,5507457u);
r1=LD(u32,4,(92u+r4),5507459u);
ST(u32,4,(0u+X->fs),r1,5507463u);
{u32 x=LD(u32,4,r4,5507470u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5507471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5507472u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5507473u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5507477u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5409a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5507488u:goto L5409a0;
case 5507510u:goto L5409b6;
case 5507525u:goto L5409c5;
case 5507537u:goto L5409d1;
case 5507551u:goto L5409df;
case 5507555u:goto L5409e3;
case 5507560u:goto L5409e8;
case 5507570u:goto L5409f2;
case 5507583u:goto L5409ff;
case 5507589u:goto L540a05;
case 5507601u:goto L540a11;
case 5507614u:goto L540a1e;
case 5507626u:goto L540a2a;
case 5507637u:goto L540a35;
case 5507641u:goto L540a39;
case 5507646u:goto L540a3e;
case 5507652u:goto L540a44;
case 5507670u:goto L540a56;
case 5507678u:goto L540a5e;
case 5507695u:goto L540a6f;
case 5507707u:goto L540a7b;
case 5507725u:goto L540a8d;
case 5507729u:goto L540a91;
case 5507754u:goto L540aaa;
case 5507768u:goto L540ab8;
case 5507772u:goto L540abc;
case 5507788u:goto L540acc;
case 5507796u:goto L540ad4;
case 5507808u:goto L540ae0;
case 5507820u:goto L540aec;
case 5507832u:goto L540af8;
case 5507843u:goto L540b03;
case 5507851u:goto L540b0b;
case 5507887u:goto L540b2f;
case 5507900u:goto L540b3c;
case 5507908u:goto L540b44;
case 5507920u:goto L540b50;
case 5507924u:goto L540b54;
case 5507937u:goto L540b61;
case 5507952u:goto L540b70;
case 5507964u:goto L540b7c;
case 5507981u:goto L540b8d;
case 5507993u:goto L540b99;
case 5507997u:goto L540b9d;
case 5508008u:goto L540ba8;
default:goto out_flags;}
L5409a0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5507491u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5507492u);r4=p;}
r5=LD(u32,4,(40u+r4),5507493u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5507499u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5507503u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5507506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5507507u);r4=p;}
if(!zf)goto L5409d1;
L5409b6:steps+=6;
r0=LD(u32,4,(52u+r4),5507510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507514u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5507515u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5507517u);r4=p;}
r7=r3;
{u32 t=5515856u,p=r4-4;ST(u32,4,p,5507525u,5507520u);r4=p;pc=t;goto out;}
L5409c5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5507527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5507528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5507529u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5507530u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5507534u);r4+=20;goto out;}
L5409d1:steps+=5;
r7=LD(u32,4,(56u+r4),5507537u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5507543u);
ST(u32,4,(32u+r4),r2,5507545u);
if(zf)goto L5409e3;
L5409df:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5409e8;
L5409e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5507560u,5507555u);r4=p;pc=t;goto out;}
L5409e8:steps+=3;
r6=LD(u32,4,(60u+r4),5507560u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5507564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540a2a;
L5409f2:steps+=5;
r0=LD(u32,4,(52u+r4),5507570u);
r1=LD(u32,4,(0u+r0),5507574u);
r2=LD(u32,4,(12u+r6),5507576u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L540a11;
L5409ff:steps+=1;
if(cf)goto L540b9d;
L540a05:steps+=3;
r1=LD(u32,4,(4u+r0),5507589u);
{u32 x=r1,y=(LD(u32,4,(16u+r6),5507592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L540b9d;
L540a11:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507601u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5507602u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5507604u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5515856u,p=r4-4;ST(u32,4,p,5507614u,5507609u);r4=p;pc=t;goto out;}
L540a1e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5507616u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5507617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5507618u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5507619u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5507623u);r4+=20;goto out;}
L540a2a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5507628u);
ST(u32,4,(32u+r4),r2,5507631u);
if(zf)goto L540a39;
L540a35:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540a3e;
L540a39:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5507646u,5507641u);r4=p;pc=t;goto out;}
L540a3e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5507646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540a7b;
L540a44:steps+=5;
r0=LD(u32,4,(4u+r3),5507652u);
r7=LD(u32,4,(8u+r0),5507655u);
r2=LD(u32,4,(52u+r4),5507658u);
r6=(12u+r7);
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5507670u,5507665u);r4=p;pc=t;goto out;}
L540a56:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540b99;
L540a5e:steps+=7;
r1=LD(u32,4,(52u+r4),5507678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507682u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5507683u);r4=p;}
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5507687u);r4=p;}
r7=r3;
{u32 t=5515856u,p=r4-4;ST(u32,4,p,5507695u,5507690u);r4=p;pc=t;goto out;}
L540a6f:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5507697u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5507698u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5507699u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5507700u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5507704u);r4+=20;goto out;}
L540a7b:steps+=5;
r7=LD(u32,4,(52u+r4),5507707u);
r2=(12u+r6);
r6=r7;
ST(u32,4,(48u+r4),r2,5507716u);
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5507725u,5507720u);r4=p;pc=t;goto out;}
L540a8d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540af8;
L540a91:steps+=6;
r2=LD(u32,4,(56u+r4),5507729u);
r0=LD(u32,4,(60u+r4),5507733u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r2,5507741u);
ST(u32,4,(24u+r4),r0,5507745u);
{u32 t=4897824u,p=r4-4;ST(u32,4,p,5507754u,5507749u);r4=p;pc=t;goto out;}
L540aaa:steps+=4;
r6=LD(u32,4,(24u+r4),5507754u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r7;
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5507768u,5507763u);r4=p;pc=t;goto out;}
L540ab8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540af8;
L540abc:steps+=6;
r1=LD(u32,4,(24u+r4),5507772u);
r2=LD(u32,4,(8u+r1),5507776u);
{u32 x=LD(u8,1,(49u+r2),5507779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5507783u);r4=p;}
r7=r3;
if(zf)goto L540ae0;
L540acc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5507788u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5507790u);r4=p;}
{u32 t=5515856u,p=r4-4;ST(u32,4,p,5507796u,5507791u);r4=p;pc=t;goto out;}
L540ad4:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5507798u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5507799u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5507800u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5507801u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5507805u);r4+=20;goto out;}
L540ae0:steps+=4;
r1=LD(u32,4,(64u+r4),5507808u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5507812u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5507814u);r4=p;}
{u32 t=5515856u,p=r4-4;ST(u32,4,p,5507820u,5507815u);r4=p;pc=t;goto out;}
L540aec:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5507822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5507823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5507824u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5507825u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5507829u);r4+=20;goto out;}
L540af8:steps+=3;
r6=LD(u32,4,(48u+r4),5507832u);
r2=r7;
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5507843u,5507838u);r4=p;pc=t;goto out;}
L540b03:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540b99;
L540b0b:steps+=9;
r0=LD(u32,4,(56u+r4),5507851u);
r1=LD(u32,4,(60u+r4),5507855u);
r2=LD(u32,4,(4u+r3),5507859u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5507866u);
ST(u32,4,(24u+r4),r1,5507870u);
ST(u32,4,(32u+r4),r2,5507874u);
ST(u32,4,(28u+r4),r3,5507878u);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,5507887u,5507882u);r4=p;pc=t;goto out;}
L540b2f:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,5507900u,5507895u);r4=p;pc=t;goto out;}
L540b3c:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),5507902u);
if(!zf)goto L540b54;
L540b44:steps+=3;
r6=LD(u32,4,(52u+r4),5507908u);
r2=(12u+r7);
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5507920u,5507915u);r4=p;pc=t;goto out;}
L540b50:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540b99;
L540b54:steps+=4;
r1=LD(u32,4,(60u+r4),5507924u);
r0=LD(u32,4,(8u+r1),5507928u);
{u32 x=LD(u8,1,(49u+r0),5507931u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540b7c;
L540b61:steps+=6;
r2=LD(u32,4,(52u+r4),5507937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5507941u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5507942u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5507944u);r4=p;}
r7=r3;
{u32 t=5515856u,p=r4-4;ST(u32,4,p,5507952u,5507947u);r4=p;pc=t;goto out;}
L540b70:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5507954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5507955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5507956u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5507957u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5507961u);r4+=20;goto out;}
L540b7c:steps+=7;
r0=LD(u32,4,(52u+r4),5507964u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507968u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5507969u);r4=p;}
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5507973u);r4=p;}
r7=r3;
{u32 t=5515856u,p=r4-4;ST(u32,4,p,5507981u,5507976u);r4=p;pc=t;goto out;}
L540b8d:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5507983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5507984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5507985u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5507986u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5507990u);r4+=20;goto out;}
L540b99:steps+=1;
r0=LD(u32,4,(52u+r4),5507993u);
L540b9d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507997u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508002u);r4=p;}
{u32 t=5515424u,p=r4-4;ST(u32,4,p,5508008u,5508003u);r4=p;pc=t;goto out;}
L540ba8:steps+=11;
r2=LD(u32,4,(0u+r0),5508008u);
ST(u32,4,(0u+r5),r2,5508010u);
r0=LD(u32,4,(4u+r0),5508013u);
{u32 x=LD(u32,4,r4,5508016u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5508017u);
{u32 x=LD(u32,4,r4,5508020u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5508023u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508024u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508028u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5508032u:goto L540bc0;
case 5508044u:goto L540bcc;
case 5508048u:goto L540bd0;
case 5508055u:goto L540bd7;
case 5508057u:goto L540bd9;
case 5508065u:goto L540be1;
case 5508070u:goto L540be6;
case 5508074u:goto L540bea;
case 5508080u:goto L540bf0;
case 5508081u:goto L540bf1;
default:goto out_flags;}
L540bc0:steps+=4;
r0=LD(u32,4,(4u+r0),5508032u);
r1=LD(u32,4,(4u+r0),5508035u);
{u32 x=LD(u8,1,(49u+r1),5508038u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540bf1;
L540bcc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5508044u);r4=p;}
r6=LD(u32,4,(0u+r7),5508045u);

L540bd0:steps+=3;
r2=LD(u32,4,(12u+r1),5508048u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L540be1;
L540bd7:steps+=1;
if(cf)goto L540be6;
L540bd9:steps+=3;
r2=LD(u32,4,(16u+r1),5508057u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),5508060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L540be6;
L540be1:steps+=2;
r1=LD(u32,4,(8u+r1),5508065u);
goto L540bea;
L540be6:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5508072u);
L540bea:steps+=2;
{u32 x=LD(u8,1,(49u+r1),5508074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5508048u;goto out_flags;}goto L540bd0;}
L540bf0:steps+=1;
{u32 x=LD(u32,4,r4,5508080u);r4+=4;r6=x;}
L540bf1:steps+=1;
{pc=LD(u32,4,r4,5508081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5508096u:goto L540c00;
case 5508104u:goto L540c08;
case 5508106u:goto L540c0a;
case 5508114u:goto L540c12;
case 5508117u:goto L540c15;
default:goto out_flags;}
L540c00:steps+=4;
r0=LD(u32,4,(0u+r6),5508096u);
r1=LD(u32,4,(0u+r2),5508098u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L540c15;
L540c08:steps+=1;
if(cf)goto L540c12;
L540c0a:steps+=3;
r0=LD(u32,4,(4u+r6),5508106u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5508109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540c15;
L540c12:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5508116u);r4+=4;goto out;}
L540c15:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5508122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5508128u:goto L540c20;
case 5508150u:goto L540c36;
case 5508165u:goto L540c45;
case 5508177u:goto L540c51;
case 5508191u:goto L540c5f;
case 5508195u:goto L540c63;
case 5508200u:goto L540c68;
case 5508210u:goto L540c72;
case 5508223u:goto L540c7f;
case 5508229u:goto L540c85;
case 5508241u:goto L540c91;
case 5508254u:goto L540c9e;
case 5508266u:goto L540caa;
case 5508277u:goto L540cb5;
case 5508281u:goto L540cb9;
case 5508286u:goto L540cbe;
case 5508292u:goto L540cc4;
case 5508310u:goto L540cd6;
case 5508318u:goto L540cde;
case 5508335u:goto L540cef;
case 5508347u:goto L540cfb;
case 5508365u:goto L540d0d;
case 5508369u:goto L540d11;
case 5508394u:goto L540d2a;
case 5508408u:goto L540d38;
case 5508412u:goto L540d3c;
case 5508428u:goto L540d4c;
case 5508436u:goto L540d54;
case 5508448u:goto L540d60;
case 5508460u:goto L540d6c;
case 5508472u:goto L540d78;
case 5508483u:goto L540d83;
case 5508491u:goto L540d8b;
case 5508527u:goto L540daf;
case 5508540u:goto L540dbc;
case 5508548u:goto L540dc4;
case 5508560u:goto L540dd0;
case 5508564u:goto L540dd4;
case 5508577u:goto L540de1;
case 5508592u:goto L540df0;
case 5508604u:goto L540dfc;
case 5508621u:goto L540e0d;
case 5508633u:goto L540e19;
case 5508637u:goto L540e1d;
case 5508648u:goto L540e28;
default:goto out_flags;}
L540c20:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5508131u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508132u);r4=p;}
r5=LD(u32,4,(40u+r4),5508133u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5508139u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5508143u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5508146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5508147u);r4=p;}
if(!zf)goto L540c51;
L540c36:steps+=6;
r0=LD(u32,4,(52u+r4),5508150u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508154u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5508155u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508157u);r4=p;}
r7=r3;
{u32 t=5516784u,p=r4-4;ST(u32,4,p,5508165u,5508160u);r4=p;pc=t;goto out;}
L540c45:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5508167u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5508168u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5508169u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508170u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508174u);r4+=20;goto out;}
L540c51:steps+=5;
r7=LD(u32,4,(56u+r4),5508177u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5508183u);
ST(u32,4,(32u+r4),r2,5508185u);
if(zf)goto L540c63;
L540c5f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540c68;
L540c63:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5508200u,5508195u);r4=p;pc=t;goto out;}
L540c68:steps+=3;
r6=LD(u32,4,(60u+r4),5508200u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5508204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540caa;
L540c72:steps+=5;
r0=LD(u32,4,(52u+r4),5508210u);
r1=LD(u32,4,(0u+r0),5508214u);
r2=LD(u32,4,(12u+r6),5508216u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L540c91;
L540c7f:steps+=1;
if(cf)goto L540e1d;
L540c85:steps+=3;
r1=LD(u32,4,(4u+r0),5508229u);
{u32 x=r1,y=(LD(u32,4,(16u+r6),5508232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L540e1d;
L540c91:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508241u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5508242u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508244u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5516784u,p=r4-4;ST(u32,4,p,5508254u,5508249u);r4=p;pc=t;goto out;}
L540c9e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5508256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5508257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5508258u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508259u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508263u);r4+=20;goto out;}
L540caa:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5508268u);
ST(u32,4,(32u+r4),r2,5508271u);
if(zf)goto L540cb9;
L540cb5:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540cbe;
L540cb9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5508286u,5508281u);r4=p;pc=t;goto out;}
L540cbe:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5508286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540cfb;
L540cc4:steps+=5;
r0=LD(u32,4,(4u+r3),5508292u);
r7=LD(u32,4,(8u+r0),5508295u);
r2=LD(u32,4,(52u+r4),5508298u);
r6=(12u+r7);
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5508310u,5508305u);r4=p;pc=t;goto out;}
L540cd6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540e19;
L540cde:steps+=7;
r1=LD(u32,4,(52u+r4),5508318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508322u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5508323u);r4=p;}
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508327u);r4=p;}
r7=r3;
{u32 t=5516784u,p=r4-4;ST(u32,4,p,5508335u,5508330u);r4=p;pc=t;goto out;}
L540cef:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5508337u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5508338u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5508339u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508340u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508344u);r4+=20;goto out;}
L540cfb:steps+=5;
r7=LD(u32,4,(52u+r4),5508347u);
r2=(12u+r6);
r6=r7;
ST(u32,4,(48u+r4),r2,5508356u);
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5508365u,5508360u);r4=p;pc=t;goto out;}
L540d0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540d78;
L540d11:steps+=6;
r2=LD(u32,4,(56u+r4),5508369u);
r0=LD(u32,4,(60u+r4),5508373u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r2,5508381u);
ST(u32,4,(24u+r4),r0,5508385u);
{u32 t=5517280u,p=r4-4;ST(u32,4,p,5508394u,5508389u);r4=p;pc=t;goto out;}
L540d2a:steps+=4;
r6=LD(u32,4,(24u+r4),5508394u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r7;
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5508408u,5508403u);r4=p;pc=t;goto out;}
L540d38:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540d78;
L540d3c:steps+=6;
r1=LD(u32,4,(24u+r4),5508412u);
r2=LD(u32,4,(8u+r1),5508416u);
{u32 x=LD(u8,1,(53u+r2),5508419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5508423u);r4=p;}
r7=r3;
if(zf)goto L540d60;
L540d4c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5508428u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508430u);r4=p;}
{u32 t=5516784u,p=r4-4;ST(u32,4,p,5508436u,5508431u);r4=p;pc=t;goto out;}
L540d54:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5508438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5508439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5508440u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508441u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508445u);r4+=20;goto out;}
L540d60:steps+=4;
r1=LD(u32,4,(64u+r4),5508448u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5508452u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508454u);r4=p;}
{u32 t=5516784u,p=r4-4;ST(u32,4,p,5508460u,5508455u);r4=p;pc=t;goto out;}
L540d6c:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5508462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5508463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5508464u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508465u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508469u);r4+=20;goto out;}
L540d78:steps+=3;
r6=LD(u32,4,(48u+r4),5508472u);
r2=r7;
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5508483u,5508478u);r4=p;pc=t;goto out;}
L540d83:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540e19;
L540d8b:steps+=9;
r0=LD(u32,4,(56u+r4),5508491u);
r1=LD(u32,4,(60u+r4),5508495u);
r2=LD(u32,4,(4u+r3),5508499u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5508506u);
ST(u32,4,(24u+r4),r1,5508510u);
ST(u32,4,(32u+r4),r2,5508514u);
ST(u32,4,(28u+r4),r3,5508518u);
{u32 t=5529824u,p=r4-4;ST(u32,4,p,5508527u,5508522u);r4=p;pc=t;goto out;}
L540daf:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,5508540u,5508535u);r4=p;pc=t;goto out;}
L540dbc:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),5508542u);
if(!zf)goto L540dd4;
L540dc4:steps+=3;
r6=LD(u32,4,(52u+r4),5508548u);
r2=(12u+r7);
{u32 t=5508096u,p=r4-4;ST(u32,4,p,5508560u,5508555u);r4=p;pc=t;goto out;}
L540dd0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540e19;
L540dd4:steps+=4;
r1=LD(u32,4,(60u+r4),5508564u);
r0=LD(u32,4,(8u+r1),5508568u);
{u32 x=LD(u8,1,(53u+r0),5508571u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540dfc;
L540de1:steps+=6;
r2=LD(u32,4,(52u+r4),5508577u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5508581u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5508582u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508584u);r4=p;}
r7=r3;
{u32 t=5516784u,p=r4-4;ST(u32,4,p,5508592u,5508587u);r4=p;pc=t;goto out;}
L540df0:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5508594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5508595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5508596u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508597u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508601u);r4+=20;goto out;}
L540dfc:steps+=7;
r0=LD(u32,4,(52u+r4),5508604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508608u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5508609u);r4=p;}
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508613u);r4=p;}
r7=r3;
{u32 t=5516784u,p=r4-4;ST(u32,4,p,5508621u,5508616u);r4=p;pc=t;goto out;}
L540e0d:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5508623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5508624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5508625u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508626u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508630u);r4+=20;goto out;}
L540e19:steps+=1;
r0=LD(u32,4,(52u+r4),5508633u);
L540e1d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508637u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508642u);r4=p;}
{u32 t=5516352u,p=r4-4;ST(u32,4,p,5508648u,5508643u);r4=p;pc=t;goto out;}
L540e28:steps+=11;
r2=LD(u32,4,(0u+r0),5508648u);
ST(u32,4,(0u+r5),r2,5508650u);
r0=LD(u32,4,(4u+r0),5508653u);
{u32 x=LD(u32,4,r4,5508656u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5508657u);
{u32 x=LD(u32,4,r4,5508660u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5508663u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508664u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508668u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5508672u:goto L540e40;
case 5508684u:goto L540e4c;
case 5508688u:goto L540e50;
case 5508695u:goto L540e57;
case 5508697u:goto L540e59;
case 5508705u:goto L540e61;
case 5508710u:goto L540e66;
case 5508714u:goto L540e6a;
case 5508720u:goto L540e70;
case 5508721u:goto L540e71;
default:goto out_flags;}
L540e40:steps+=4;
r0=LD(u32,4,(4u+r0),5508672u);
r1=LD(u32,4,(4u+r0),5508675u);
{u32 x=LD(u8,1,(53u+r1),5508678u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540e71;
L540e4c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5508684u);r4=p;}
r6=LD(u32,4,(0u+r7),5508685u);

L540e50:steps+=3;
r2=LD(u32,4,(12u+r1),5508688u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L540e61;
L540e57:steps+=1;
if(cf)goto L540e66;
L540e59:steps+=3;
r2=LD(u32,4,(16u+r1),5508697u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),5508700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L540e66;
L540e61:steps+=2;
r1=LD(u32,4,(8u+r1),5508705u);
goto L540e6a;
L540e66:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5508712u);
L540e6a:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5508714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5508688u;goto out_flags;}goto L540e50;}
L540e70:steps+=1;
{u32 x=LD(u32,4,r4,5508720u);r4+=4;r6=x;}
L540e71:steps+=1;
{pc=LD(u32,4,r4,5508721u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5508736u:goto L540e80;
case 5508793u:goto L540eb9;
case 5508827u:goto L540edb;
case 5508845u:goto L540eed;
case 5508868u:goto L540f04;
case 5508886u:goto L540f16;
case 5508906u:goto L540f2a;
case 5508927u:goto L540f3f;
case 5508933u:goto L540f45;
case 5508944u:goto L540f50;
case 5508948u:goto L540f54;
case 5508961u:goto L540f61;
case 5508964u:goto L540f64;
case 5508981u:goto L540f75;
case 5508990u:goto L540f7e;
case 5508998u:goto L540f86;
case 5509003u:goto L540f8b;
case 5509010u:goto L540f92;
case 5509047u:goto L540fb7;
case 5509050u:goto L540fba;
case 5509067u:goto L540fcb;
case 5509078u:goto L540fd6;
case 5509086u:goto L540fde;
case 5509094u:goto L540fe6;
case 5509101u:goto L540fed;
case 5509108u:goto L540ff4;
case 5509131u:goto L54100b;
case 5509135u:goto L54100f;
case 5509142u:goto L541016;
case 5509179u:goto L54103b;
case 5509182u:goto L54103e;
case 5509199u:goto L54104f;
case 5509204u:goto L541054;
case 5509211u:goto L54105b;
case 5509215u:goto L54105f;
case 5509218u:goto L541062;
case 5509220u:goto L541064;
case 5509223u:goto L541067;
case 5509238u:goto L541076;
default:goto out_flags;}
L540e80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5508736u);r4=p;}
{u32 x=7091864u,p=r4-4;ST(u32,4,p,x,5508738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5508743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508749u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5508753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5508755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5508756u);r4=p;}
r0=LD(u32,4,(7721152u),5508757u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508764u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5508769u);
r6=r1;
r5=LD(u32,4,(108u+r4),5508777u);
{u32 x=LD(u32,4,(8123912u),5508781u),y=(89478484u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540f04;
L540eb9:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5508793u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5508797u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5508806u);
ST(u32,4,(48u+r4),r3,5508814u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5508818u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5508827u,5508822u);r4=p;pc=t;goto out;}
L540edb:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508831u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r3,5508836u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5508845u,5508840u);r4=p;pc=t;goto out;}
L540eed:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5508845u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508854u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5508855u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5508868u,5508863u);r4=p;pc=t;goto out;}
L540f04:steps+=7;
r2=LD(u32,4,(116u+r4),5508868u);
r0=LD(u32,4,(8123908u),5508872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5508877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5508879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508880u);r4=p;}
{u32 t=5517824u,p=r4-4;ST(u32,4,p,5508886u,5508881u);r4=p;pc=t;goto out;}
L540f16:steps+=6;
{u32 x=LD(u32,4,(8123912u),5508886u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8123912u),z,5508886u);}
r7=r0;
r0=LD(u32,4,(8123908u),5508895u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540f3f;
L540f2a:steps+=6;
ST(u32,4,(4u+r0),r7,5508906u);
r0=LD(u32,4,(8123908u),5508909u);
ST(u32,4,(0u+r0),r7,5508914u);
r1=LD(u32,4,(8123908u),5508916u);
ST(u32,4,(8u+r1),r7,5508922u);
goto L540f64;
L540f3f:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5508927u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540f54;
L540f45:steps+=4;
ST(u32,4,(0u+r6),r7,5508933u);
r0=LD(u32,4,(8123908u),5508935u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5508940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540f64;
L540f50:steps+=2;
ST(u32,4,(0u+r0),r7,5508944u);
goto L540f64;
L540f54:steps+=4;
ST(u32,4,(8u+r6),r7,5508948u);
r0=LD(u32,4,(8123908u),5508951u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5508956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540f64;
L540f61:steps+=1;
ST(u32,4,(8u+r0),r7,5508961u);
L540f64:steps+=5;
r2=LD(u32,4,(4u+r7),5508964u);
{u32 x=LD(u8,1,(64u+r2),5508967u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
r6=r7;
if(!zf)goto L541076;
L540f75:steps+=4;
r1=LD(u32,4,(0u+r0),5508981u);
r2=LD(u32,4,(4u+r1),5508983u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5508986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540fed;
L540f7e:steps+=3;
r2=LD(u32,4,(8u+r2),5508990u);
{u32 x=LD(u8,1,(64u+r2),5508993u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540ff4;
L540f86:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5508998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540f92;
L540f8b:steps+=2;
r6=r1;
{u32 t=5517664u,p=r4-4;ST(u32,4,p,5509010u,5509005u);r4=p;pc=t;goto out;}
L540f92:steps+=13;
r0=LD(u32,4,(4u+r6),5509010u);
ST(u8,1,(64u+r0),1u,5509013u);
r1=LD(u32,4,(4u+r6),5509017u);
r2=LD(u32,4,(4u+r1),5509020u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5509023u);
r0=LD(u32,4,(4u+r6),5509026u);
r0=LD(u32,4,(4u+r0),5509029u);
r1=LD(u32,4,(0u+r0),5509032u);
r2=LD(u32,4,(8u+r1),5509034u);
ST(u32,4,(0u+r0),r2,5509037u);
r2=LD(u32,4,(8u+r1),5509039u);
{u32 x=LD(u8,1,(65u+r2),5509042u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540fba;
L540fb7:steps+=1;
ST(u32,4,(4u+r2),r0,5509047u);
L540fba:steps+=5;
r2=LD(u32,4,(4u+r0),5509050u);
ST(u32,4,(4u+r1),r2,5509053u);
r2=LD(u32,4,(8123908u),5509056u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5509062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540fd6;
L540fcb:steps+=3;
ST(u32,4,(4u+r2),r1,5509067u);
ST(u32,4,(8u+r1),r0,5509070u);
goto L541064;
L540fd6:steps+=3;
r2=LD(u32,4,(4u+r0),5509078u);
{u32 x=r0,y=(LD(u32,4,(8u+r2),5509081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540fe6;
L540fde:steps+=3;
ST(u32,4,(8u+r2),r1,5509086u);
ST(u32,4,(8u+r1),r0,5509089u);
goto L541064;
L540fe6:steps+=3;
ST(u32,4,(0u+r2),r1,5509094u);
ST(u32,4,(8u+r1),r0,5509096u);
goto L541064;
L540fed:steps+=3;
r2=LD(u32,4,(0u+r2),5509101u);
{u32 x=LD(u8,1,(64u+r2),5509103u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54100b;
L540ff4:steps+=8;
ST(u8,1,(64u+r1),1u,5509108u);
ST(u8,1,(64u+r2),1u,5509112u);
r2=LD(u32,4,(0u+r0),5509116u);
r1=LD(u32,4,(4u+r2),5509118u);
ST(u8,1,(64u+r1),((r3>>0)&255u),5509121u);
r2=LD(u32,4,(0u+r0),5509124u);
r6=LD(u32,4,(4u+r2),5509126u);
goto L541067;
L54100b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5509131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541016;
L54100f:steps+=2;
r6=r1;
{u32 t=5517744u,p=r4-4;ST(u32,4,p,5509142u,5509137u);r4=p;pc=t;goto out;}
L541016:steps+=13;
r0=LD(u32,4,(4u+r6),5509142u);
ST(u8,1,(64u+r0),1u,5509145u);
r1=LD(u32,4,(4u+r6),5509149u);
r2=LD(u32,4,(4u+r1),5509152u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5509155u);
r0=LD(u32,4,(4u+r6),5509158u);
r0=LD(u32,4,(4u+r0),5509161u);
r1=LD(u32,4,(8u+r0),5509164u);
r2=LD(u32,4,(0u+r1),5509167u);
ST(u32,4,(8u+r0),r2,5509169u);
r2=LD(u32,4,(0u+r1),5509172u);
{u32 x=LD(u8,1,(65u+r2),5509174u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54103e;
L54103b:steps+=1;
ST(u32,4,(4u+r2),r0,5509179u);
L54103e:steps+=5;
r2=LD(u32,4,(4u+r0),5509182u);
ST(u32,4,(4u+r1),r2,5509185u);
r2=LD(u32,4,(8123908u),5509188u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5509194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541054;
L54104f:steps+=2;
ST(u32,4,(4u+r2),r1,5509199u);
goto L541062;
L541054:steps+=3;
r2=LD(u32,4,(4u+r0),5509204u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5509207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54105f;
L54105b:steps+=2;
ST(u32,4,(0u+r2),r1,5509211u);
goto L541062;
L54105f:steps+=1;
ST(u32,4,(8u+r2),r1,5509215u);
L541062:steps+=1;
ST(u32,4,(0u+r1),r0,5509218u);
L541064:steps+=1;
ST(u32,4,(4u+r0),r1,5509220u);
L541067:steps+=4;
r1=LD(u32,4,(4u+r6),5509223u);
{u32 x=LD(u8,1,(64u+r1),5509226u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5508981u;goto out_flags;}goto L540f75;}
L541076:steps+=15;
r2=LD(u32,4,(8123908u),5509238u);
r0=LD(u32,4,(4u+r2),5509244u);
ST(u8,1,(64u+r0),1u,5509247u);
ST(u32,4,(4u+r5),r7,5509251u);
ST(u32,4,(0u+r5),8123904u,5509254u);
r0=r5;
r1=LD(u32,4,(92u+r4),5509263u);
ST(u32,4,(0u+X->fs),r1,5509267u);
{u32 x=LD(u32,4,r4,5509274u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5509275u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5509276u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5509277u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5509278u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5509282u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5410b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5509296u:goto L5410b0;
case 5509334u:goto L5410d6;
case 5509346u:goto L5410e2;
default:goto out_flags;}
L5410b0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5509296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8123908u),5509302u);
r2=LD(u32,4,(0u+r0),5509307u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5509312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509313u);r4=p;}
r1=8123904u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509319u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5509320u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5509323u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509328u);r4=p;}
{u32 t=5517408u,p=r4-4;ST(u32,4,p,5509334u,5509329u);r4=p;pc=t;goto out;}
L5410d6:steps+=3;
r1=LD(u32,4,(8123908u),5509334u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509340u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5509346u,5509341u);r4=p;pc=t;goto out;}
L5410e2:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8123908u),r0,5509351u);
ST(u32,4,(8123912u),r0,5509356u);
{u32 x=LD(u32,4,r4,5509361u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5509364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5509365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5509376u:goto L541100;
case 5509386u:goto L54110a;
case 5509390u:goto L54110e;
case 5509392u:goto L541110;
case 5509399u:goto L541117;
case 5509401u:goto L541119;
default:goto out_flags;}
L541100:steps+=2;
r1=1u;
{u32 t=6118096u,p=r4-4;ST(u32,4,p,5509386u,5509381u);r4=p;pc=t;goto out;}
L54110a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541110;
L54110e:steps+=1;
ST(u32,4,(0u+r0),r0,5509390u);
L541110:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541119;
L541117:steps+=1;
ST(u32,4,(0u+r1),r0,5509399u);
L541119:steps+=1;
{pc=LD(u32,4,r4,5509401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5509408u:goto L541120;
case 5509427u:goto L541133;
case 5509431u:goto L541137;
case 5509436u:goto L54113c;
case 5509444u:goto L541144;
case 5509455u:goto L54114f;
case 5509459u:goto L541153;
case 5509464u:goto L541158;
case 5509470u:goto L54115e;
case 5509484u:goto L54116c;
case 5509536u:goto L5411a0;
case 5509540u:goto L5411a4;
case 5509546u:goto L5411aa;
case 5509551u:goto L5411af;
case 5509557u:goto L5411b5;
case 5509566u:goto L5411be;
case 5509579u:goto L5411cb;
case 5509589u:goto L5411d5;
default:goto out_flags;}
L541120:steps+=9;
r0=LD(u32,4,(4u+r7),5509408u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5509414u);r4=p;}
r3=LD(u32,4,(24u+r4),5509415u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5509421u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5509422u);r4=p;}
r6=LD(u32,4,(0u+r0),5509423u);
if(zf)goto L541137;
L541133:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54113c;
L541137:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5509436u,5509431u);r4=p;pc=t;goto out;}
L54113c:steps+=3;
r5=LD(u32,4,(36u+r4),5509436u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5411a0;
L541144:steps+=4;
r0=LD(u32,4,(40u+r4),5509444u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5509450u);
if(zf)goto L541153;
L54114f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541158;
L541153:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5509464u,5509459u);r4=p;pc=t;goto out;}
L541158:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5509464u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5411a0;
L54115e:steps+=5;
r1=LD(u32,4,(4u+r7),5509470u);
r2=LD(u32,4,(4u+r1),5509473u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5509476u);r4=p;}
r1=r7;
{u32 t=5526048u,p=r4-4;ST(u32,4,p,5509484u,5509479u);r4=p;pc=t;goto out;}
L54116c:steps+=17;
r0=LD(u32,4,(4u+r7),5509484u);
ST(u32,4,(4u+r0),r0,5509487u);
r0=LD(u32,4,(4u+r7),5509490u);
ST(u32,4,(8u+r7),0u,5509493u);
ST(u32,4,(0u+r0),r0,5509500u);
r0=LD(u32,4,(4u+r7),5509502u);
ST(u32,4,(8u+r0),r0,5509505u);
r0=LD(u32,4,(4u+r7),5509508u);
r1=LD(u32,4,(0u+r0),5509511u);
r0=LD(u32,4,(28u+r4),5509513u);
ST(u32,4,(4u+r0),r1,5509517u);
ST(u32,4,(0u+r0),r7,5509520u);
{u32 x=LD(u32,4,r4,5509522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5509523u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5509524u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5509528u);r4+=24;goto out;}
L5411a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5411aa;
L5411a4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5509540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5411af;
L5411aa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5509551u,5509546u);r4=p;pc=t;goto out;}
L5411af:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5509551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5411d5;
L5411b5:steps+=2;
r6=(32u+r4);
{u32 t=5530128u,p=r4-4;ST(u32,4,p,5509566u,5509561u);r4=p;pc=t;goto out;}
L5411be:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5509566u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5509567u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5509572u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5509573u);r4=p;}
{u32 t=5518528u,p=r4-4;ST(u32,4,p,5509579u,5509574u);r4=p;pc=t;goto out;}
L5411cb:steps+=3;
r5=LD(u32,4,(36u+r4),5509579u);
r3=LD(u32,4,(32u+r4),5509583u);
{if(steps>=X->end){pc=5509536u;goto out_flags;}goto L5411a0;}
L5411d5:steps+=8;
r0=LD(u32,4,(28u+r4),5509589u);
{u32 x=LD(u32,4,r4,5509593u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5509594u);
{u32 x=LD(u32,4,r4,5509597u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5509598u);
{u32 x=LD(u32,4,r4,5509600u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5509604u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5411f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5509616u:goto L5411f0;
case 5509665u:goto L541221;
case 5509700u:goto L541244;
case 5509718u:goto L541256;
case 5509741u:goto L54126d;
case 5509757u:goto L54127d;
case 5509774u:goto L54128e;
case 5509790u:goto L54129e;
case 5509797u:goto L5412a5;
case 5509806u:goto L5412ae;
case 5509810u:goto L5412b2;
case 5509821u:goto L5412bd;
case 5509824u:goto L5412c0;
case 5509842u:goto L5412d2;
case 5509851u:goto L5412db;
case 5509860u:goto L5412e4;
case 5509885u:goto L5412fd;
case 5509890u:goto L541302;
case 5509898u:goto L54130a;
case 5509926u:goto L541326;
case 5509928u:goto L541328;
case 5509936u:goto L541330;
case 5509958u:goto L541346;
case 5509962u:goto L54134a;
case 5509970u:goto L541352;
case 5510008u:goto L541378;
case 5510011u:goto L54137b;
case 5510025u:goto L541389;
case 5510030u:goto L54138e;
case 5510037u:goto L541395;
case 5510041u:goto L541399;
case 5510044u:goto L54139c;
case 5510049u:goto L5413a1;
case 5510065u:goto L5413b1;
default:goto out_flags;}
L5411f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5509616u);r4=p;}
{u32 x=7091816u,p=r4-4;ST(u32,4,p,x,5509618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5509623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509629u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5509633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5509634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5509635u);r4=p;}
r0=LD(u32,4,(7721152u),5509636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509643u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5509648u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5509656u),y=(153391688u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54126d;
L541221:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5509665u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5509669u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5509678u);
ST(u32,4,(48u+r4),r6,5509686u);
ST(u8,1,(32u+r4),0u,5509690u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5509700u,5509695u);r4=p;pc=t;goto out;}
L541244:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509704u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5509709u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5509718u,5509713u);r4=p;pc=t;goto out;}
L541256:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5509718u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509727u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5509728u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5509741u,5509736u);r4=p;pc=t;goto out;}
L54126d:steps+=7;
r2=LD(u32,4,(116u+r4),5509741u);
r0=LD(u32,4,(4u+r7),5509745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5509748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5509750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509751u);r4=p;}
{u32 t=5519504u,p=r4-4;ST(u32,4,p,5509757u,5509752u);r4=p;pc=t;goto out;}
L54127d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5509759u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5509767u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5509767u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54129e;
L54128e:steps+=6;
ST(u32,4,(4u+r0),r5,5509774u);
r0=LD(u32,4,(4u+r7),5509777u);
ST(u32,4,(0u+r0),r5,5509780u);
r1=LD(u32,4,(4u+r7),5509782u);
ST(u32,4,(8u+r1),r5,5509785u);
goto L5412c0;
L54129e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5509790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5412b2;
L5412a5:steps+=4;
ST(u32,4,(0u+r6),r5,5509797u);
r0=LD(u32,4,(4u+r7),5509799u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5509802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5412c0;
L5412ae:steps+=2;
ST(u32,4,(0u+r0),r5,5509806u);
goto L5412c0;
L5412b2:steps+=4;
ST(u32,4,(8u+r6),r5,5509810u);
r0=LD(u32,4,(4u+r7),5509813u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5509816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5412c0;
L5412bd:steps+=1;
ST(u32,4,(8u+r0),r5,5509821u);
L5412c0:steps+=5;
r2=LD(u32,4,(4u+r5),5509824u);
{u32 x=LD(u8,1,(40u+r2),5509827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L5413b1;
L5412d2:steps+=4;
r1=LD(u32,4,(0u+r0),5509842u);
r2=LD(u32,4,(4u+r1),5509844u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5509847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541328;
L5412db:steps+=3;
r2=LD(u32,4,(8u+r2),5509851u);
{u32 x=LD(u8,1,(40u+r2),5509854u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5412fd;
L5412e4:steps+=8;
ST(u8,1,(40u+r1),((r3>>0)&255u),5509860u);
ST(u8,1,(40u+r2),((r3>>0)&255u),5509863u);
r2=LD(u32,4,(0u+r0),5509866u);
r1=LD(u32,4,(4u+r2),5509868u);
ST(u8,1,(40u+r1),0u,5509871u);
r2=LD(u32,4,(0u+r0),5509875u);
r6=LD(u32,4,(4u+r2),5509877u);
goto L5413a1;
L5412fd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5509885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54130a;
L541302:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5509890u);r4=p;}
r6=r1;
{u32 t=4577088u,p=r4-4;ST(u32,4,p,5509898u,5509893u);r4=p;pc=t;goto out;}
L54130a:steps+=9;
r0=LD(u32,4,(4u+r6),5509898u);
ST(u8,1,(40u+r0),((r3>>0)&255u),5509901u);
r1=LD(u32,4,(4u+r6),5509904u);
r2=LD(u32,4,(4u+r1),5509907u);
ST(u8,1,(40u+r2),0u,5509910u);
r0=LD(u32,4,(4u+r6),5509914u);
r1=LD(u32,4,(4u+r0),5509917u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5509920u);r4=p;}
{u32 t=5519424u,p=r4-4;ST(u32,4,p,5509926u,5509921u);r4=p;pc=t;goto out;}
L541326:steps+=1;
goto L5413a1;
L541328:steps+=3;
r2=LD(u32,4,(0u+r2),5509928u);
{u32 x=LD(u8,1,(40u+r2),5509930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541346;
L541330:steps+=8;
ST(u8,1,(40u+r1),((r3>>0)&255u),5509936u);
ST(u8,1,(40u+r2),((r3>>0)&255u),5509939u);
r2=LD(u32,4,(0u+r0),5509942u);
r1=LD(u32,4,(4u+r2),5509944u);
ST(u8,1,(40u+r1),0u,5509947u);
r2=LD(u32,4,(0u+r0),5509951u);
r6=LD(u32,4,(4u+r2),5509953u);
goto L5413a1;
L541346:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5509958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541352;
L54134a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5509962u);r4=p;}
r6=r1;
{u32 t=5519424u,p=r4-4;ST(u32,4,p,5509970u,5509965u);r4=p;pc=t;goto out;}
L541352:steps+=13;
r0=LD(u32,4,(4u+r6),5509970u);
ST(u8,1,(40u+r0),((r3>>0)&255u),5509973u);
r1=LD(u32,4,(4u+r6),5509976u);
r2=LD(u32,4,(4u+r1),5509979u);
ST(u8,1,(40u+r2),0u,5509982u);
r0=LD(u32,4,(4u+r6),5509986u);
r0=LD(u32,4,(4u+r0),5509989u);
r1=LD(u32,4,(8u+r0),5509992u);
r2=LD(u32,4,(0u+r1),5509995u);
ST(u32,4,(8u+r0),r2,5509997u);
r2=LD(u32,4,(0u+r1),5510000u);
{u32 x=LD(u8,1,(41u+r2),5510002u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54137b;
L541378:steps+=1;
ST(u32,4,(4u+r2),r0,5510008u);
L54137b:steps+=5;
r2=LD(u32,4,(4u+r0),5510011u);
ST(u32,4,(4u+r1),r2,5510014u);
r2=LD(u32,4,(4u+r7),5510017u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5510020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54138e;
L541389:steps+=2;
ST(u32,4,(4u+r2),r1,5510025u);
goto L54139c;
L54138e:steps+=3;
r2=LD(u32,4,(4u+r0),5510030u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5510033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541399;
L541395:steps+=2;
ST(u32,4,(0u+r2),r1,5510037u);
goto L54139c;
L541399:steps+=1;
ST(u32,4,(8u+r2),r1,5510041u);
L54139c:steps+=2;
ST(u32,4,(0u+r1),r0,5510044u);
ST(u32,4,(4u+r0),r1,5510046u);
L5413a1:steps+=4;
r1=LD(u32,4,(4u+r6),5510049u);
{u32 x=LD(u8,1,(40u+r1),5510052u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5509842u;goto out_flags;}goto L5412d2;}
L5413b1:steps+=14;
r2=LD(u32,4,(4u+r7),5510065u);
r0=LD(u32,4,(4u+r2),5510068u);
ST(u8,1,(40u+r0),((r3>>0)&255u),5510071u);
r0=LD(u32,4,(108u+r4),5510074u);
ST(u32,4,(4u+r0),r5,5510078u);
ST(u32,4,(0u+r0),r7,5510081u);
r1=LD(u32,4,(92u+r4),5510083u);
ST(u32,4,(0u+X->fs),r1,5510087u);
{u32 x=LD(u32,4,r4,5510094u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5510095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5510096u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5510097u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5510101u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5413e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510112u:goto L5413e0;
case 5510143u:goto L5413ff;
case 5510152u:goto L541408;
default:goto out_flags;}
L5413e0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510121u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5510124u);
r1=LD(u32,4,(0u+r0),5510127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510130u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510132u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510137u);r4=p;}
{u32 t=5509408u,p=r4-4;ST(u32,4,p,5510143u,5510138u);r4=p;pc=t;goto out;}
L5413ff:steps+=3;
r1=LD(u32,4,(4u+r7),5510143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510146u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5510152u,5510147u);r4=p;pc=t;goto out;}
L541408:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5510157u);
ST(u32,4,(8u+r7),r0,5510160u);
{u32 x=LD(u32,4,r4,5510163u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5510166u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5510167u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510176u:goto L541420;
case 5510195u:goto L541433;
case 5510198u:goto L541436;
case 5510215u:goto L541447;
case 5510224u:goto L541450;
case 5510231u:goto L541457;
case 5510239u:goto L54145f;
default:goto out_flags;}
L541420:steps+=6;
r0=LD(u32,4,(8u+r1),5510176u);
r2=LD(u32,4,(0u+r0),5510179u);
ST(u32,4,(8u+r1),r2,5510181u);
r2=LD(u32,4,(0u+r0),5510184u);
{u32 x=LD(u8,1,(289u+r2),5510186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541436;
L541433:steps+=1;
ST(u32,4,(4u+r2),r1,5510195u);
L541436:steps+=5;
r2=LD(u32,4,(4u+r1),5510198u);
ST(u32,4,(4u+r0),r2,5510201u);
r2=LD(u32,4,(8123932u),5510204u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5510210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541450;
L541447:steps+=4;
ST(u32,4,(4u+r2),r0,5510215u);
ST(u32,4,(0u+r0),r1,5510218u);
ST(u32,4,(4u+r1),r0,5510220u);
{pc=LD(u32,4,r4,5510223u);r4+=4;goto out;}
L541450:steps+=3;
r2=LD(u32,4,(4u+r1),5510224u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5510227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54145f;
L541457:steps+=4;
ST(u32,4,(0u+r2),r0,5510231u);
ST(u32,4,(0u+r0),r1,5510233u);
ST(u32,4,(4u+r1),r0,5510235u);
{pc=LD(u32,4,r4,5510238u);r4+=4;goto out;}
L54145f:steps+=4;
ST(u32,4,(8u+r2),r0,5510239u);
ST(u32,4,(0u+r0),r1,5510242u);
ST(u32,4,(4u+r1),r0,5510244u);
{pc=LD(u32,4,r4,5510247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510256u:goto L541470;
case 5510268u:goto L54147c;
case 5510272u:goto L541480;
case 5510286u:goto L54148e;
default:goto out_flags;}
L541470:steps+=3;
r1=LD(u32,4,(8u+r0),5510256u);
{u32 x=LD(u8,1,(289u+r1),5510259u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54148e;
L54147c:steps+=1;
r4=(0u+r4);
L541480:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5510274u);
{u32 x=LD(u8,1,(289u+r1),5510277u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5510272u;goto out_flags;}goto L541480;}
L54148e:steps+=1;
{pc=LD(u32,4,r4,5510286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510288u:goto L541490;
case 5510299u:goto L54149b;
case 5510304u:goto L5414a0;
case 5510317u:goto L5414ad;
default:goto out_flags;}
L541490:steps+=3;
r1=LD(u32,4,(0u+r0),5510288u);
{u32 x=LD(u8,1,(289u+r1),5510290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5414ad;
L54149b:steps+=1;
goto L5414a0;
L5414a0:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5510306u);
{u32 x=LD(u8,1,(289u+r1),5510308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5510304u;goto out_flags;}goto L5414a0;}
L5414ad:steps+=1;
{pc=LD(u32,4,r4,5510317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5414b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510320u:goto L5414b0;
case 5510339u:goto L5414c3;
case 5510342u:goto L5414c6;
case 5510359u:goto L5414d7;
case 5510369u:goto L5414e1;
case 5510377u:goto L5414e9;
case 5510387u:goto L5414f3;
default:goto out_flags;}
L5414b0:steps+=6;
r0=LD(u32,4,(0u+r1),5510320u);
r2=LD(u32,4,(8u+r0),5510322u);
ST(u32,4,(0u+r1),r2,5510325u);
r2=LD(u32,4,(8u+r0),5510327u);
{u32 x=LD(u8,1,(289u+r2),5510330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5414c6;
L5414c3:steps+=1;
ST(u32,4,(4u+r2),r1,5510339u);
L5414c6:steps+=5;
r2=LD(u32,4,(4u+r1),5510342u);
ST(u32,4,(4u+r0),r2,5510345u);
r2=LD(u32,4,(8123932u),5510348u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5510354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5414e1;
L5414d7:steps+=4;
ST(u32,4,(4u+r2),r0,5510359u);
ST(u32,4,(8u+r0),r1,5510362u);
ST(u32,4,(4u+r1),r0,5510365u);
{pc=LD(u32,4,r4,5510368u);r4+=4;goto out;}
L5414e1:steps+=3;
r2=LD(u32,4,(4u+r1),5510369u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5510372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5414f3;
L5414e9:steps+=4;
ST(u32,4,(8u+r2),r0,5510377u);
ST(u32,4,(8u+r0),r1,5510380u);
ST(u32,4,(4u+r1),r0,5510383u);
{pc=LD(u32,4,r4,5510386u);r4+=4;goto out;}
L5414f3:steps+=4;
ST(u32,4,(0u+r2),r0,5510387u);
ST(u32,4,(8u+r0),r1,5510389u);
ST(u32,4,(4u+r1),r0,5510392u);
{pc=LD(u32,4,r4,5510395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510400u:goto L541500;
case 5510438u:goto L541526;
case 5510450u:goto L541532;
default:goto out_flags;}
L541500:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8123932u),5510406u);
r2=LD(u32,4,(0u+r0),5510411u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5510416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510417u);r4=p;}
r1=8123928u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510423u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5510424u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5510427u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510432u);r4=p;}
{u32 t=5519680u,p=r4-4;ST(u32,4,p,5510438u,5510433u);r4=p;pc=t;goto out;}
L541526:steps+=3;
r1=LD(u32,4,(8123932u),5510438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510444u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5510450u,5510445u);r4=p;pc=t;goto out;}
L541532:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8123932u),r0,5510455u);
ST(u32,4,(8123936u),r0,5510460u);
{u32 x=LD(u32,4,r4,5510465u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5510468u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5510469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510480u:goto L541550;
case 5510492u:goto L54155c;
case 5510501u:goto L541565;
case 5510510u:goto L54156e;
default:goto out_flags;}
L541550:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5510480u);r4=p;}
r6=r1;
r0=LD(u32,4,(8u+r6),5510483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510486u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5510492u,5510487u);r4=p;pc=t;goto out;}
L54155c:steps+=3;
r1=LD(u32,4,(16u+r6),5510492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510495u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5510501u,5510496u);r4=p;pc=t;goto out;}
L541565:steps+=3;
r2=LD(u32,4,(20u+r6),5510501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5510504u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5510510u,5510505u);r4=p;pc=t;goto out;}
L54156e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5510513u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5510514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510528u:goto L541580;
case 5510559u:goto L54159f;
case 5510568u:goto L5415a8;
default:goto out_flags;}
L541580:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510537u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5510540u);
r1=LD(u32,4,(0u+r0),5510543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510548u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510553u);r4=p;}
{u32 t=5519872u,p=r4-4;ST(u32,4,p,5510559u,5510554u);r4=p;pc=t;goto out;}
L54159f:steps+=3;
r1=LD(u32,4,(4u+r7),5510559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510562u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5510568u,5510563u);r4=p;pc=t;goto out;}
L5415a8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5510573u);
ST(u32,4,(8u+r7),r0,5510576u);
{u32 x=LD(u32,4,r4,5510579u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5510582u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5510583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5415c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510592u:goto L5415c0;
case 5510614u:goto L5415d6;
case 5510629u:goto L5415e5;
case 5510641u:goto L5415f1;
case 5510655u:goto L5415ff;
case 5510659u:goto L541603;
case 5510664u:goto L541608;
case 5510674u:goto L541612;
case 5510688u:goto L541620;
case 5510696u:goto L541628;
case 5510709u:goto L541635;
case 5510721u:goto L541641;
case 5510732u:goto L54164c;
case 5510736u:goto L541650;
case 5510741u:goto L541655;
case 5510747u:goto L54165b;
case 5510765u:goto L54166d;
case 5510773u:goto L541675;
case 5510794u:goto L54168a;
case 5510806u:goto L541696;
case 5510824u:goto L5416a8;
case 5510828u:goto L5416ac;
case 5510849u:goto L5416c1;
case 5510863u:goto L5416cf;
case 5510867u:goto L5416d3;
case 5510879u:goto L5416df;
case 5510889u:goto L5416e9;
case 5510901u:goto L5416f5;
case 5510913u:goto L541701;
case 5510925u:goto L54170d;
case 5510929u:goto L541711;
case 5510940u:goto L54171c;
case 5510948u:goto L541724;
case 5510980u:goto L541744;
case 5510993u:goto L541751;
case 5511001u:goto L541759;
case 5511013u:goto L541765;
case 5511017u:goto L541769;
case 5511032u:goto L541778;
case 5511045u:goto L541785;
case 5511057u:goto L541791;
case 5511072u:goto L5417a0;
case 5511084u:goto L5417ac;
case 5511088u:goto L5417b0;
case 5511099u:goto L5417bb;
default:goto out_flags;}
L5415c0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5510595u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510596u);r4=p;}
r5=LD(u32,4,(40u+r4),5510597u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5510603u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5510607u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5510610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510611u);r4=p;}
if(!zf)goto L5415f1;
L5415d6:steps+=6;
r0=LD(u32,4,(52u+r4),5510614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510618u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5510619u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510621u);r4=p;}
r7=r3;
{u32 t=5511232u,p=r4-4;ST(u32,4,p,5510629u,5510624u);r4=p;pc=t;goto out;}
L5415e5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5510631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5510632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5510633u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5510634u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5510638u);r4+=20;goto out;}
L5415f1:steps+=5;
r7=LD(u32,4,(56u+r4),5510641u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5510647u);
ST(u32,4,(32u+r4),r2,5510649u);
if(zf)goto L541603;
L5415ff:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541608;
L541603:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5510664u,5510659u);r4=p;pc=t;goto out;}
L541608:steps+=3;
r6=LD(u32,4,(60u+r4),5510664u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5510668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541641;
L541612:steps+=4;
r7=LD(u32,4,(52u+r4),5510674u);
r0=(12u+r6);
r1=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,5510688u,5510683u);r4=p;pc=t;goto out;}
L541620:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5417b0;
L541628:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510696u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5510697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510699u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5511232u,p=r4-4;ST(u32,4,p,5510709u,5510704u);r4=p;pc=t;goto out;}
L541635:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5510711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5510712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5510713u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5510714u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5510718u);r4+=20;goto out;}
L541641:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5510723u);
ST(u32,4,(32u+r4),r0,5510726u);
if(zf)goto L541650;
L54164c:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541655;
L541650:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5510741u,5510736u);r4=p;pc=t;goto out;}
L541655:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5510741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541696;
L54165b:steps+=5;
r1=LD(u32,4,(4u+r3),5510747u);
r1=LD(u32,4,(8u+r1),5510750u);
r0=LD(u32,4,(52u+r4),5510753u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4213600u,p=r4-4;ST(u32,4,p,5510765u,5510760u);r4=p;pc=t;goto out;}
L54166d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5417ac;
L541675:steps+=8;
r2=LD(u32,4,(52u+r4),5510773u);
r0=LD(u32,4,(4u+r3),5510777u);
r1=LD(u32,4,(8u+r0),5510780u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5510783u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5510784u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510786u);r4=p;}
r7=r3;
{u32 t=5511232u,p=r4-4;ST(u32,4,p,5510794u,5510789u);r4=p;pc=t;goto out;}
L54168a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5510796u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5510797u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5510798u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5510799u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5510803u);r4+=20;goto out;}
L541696:steps+=5;
r7=LD(u32,4,(52u+r4),5510806u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(48u+r4),r0,5510815u);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,5510824u,5510819u);r4=p;pc=t;goto out;}
L5416a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541711;
L5416ac:steps+=5;
r1=LD(u32,4,(56u+r4),5510828u);
ST(u32,4,(24u+r4),r6,5510832u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r1,5510840u);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,5510849u,5510844u);r4=p;pc=t;goto out;}
L5416c1:steps+=4;
r6=LD(u32,4,(24u+r4),5510849u);
r1=(12u+r6);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,5510863u,5510858u);r4=p;pc=t;goto out;}
L5416cf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54170d;
L5416d3:steps+=5;
r2=LD(u32,4,(8u+r6),5510867u);
{u32 x=LD(u8,1,(45u+r2),5510870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510874u);r4=p;}
r7=r3;
if(zf)goto L5416f5;
L5416df:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5510879u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510881u);r4=p;}
r1=r6;
{u32 t=5511232u,p=r4-4;ST(u32,4,p,5510889u,5510884u);r4=p;pc=t;goto out;}
L5416e9:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5510891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5510892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5510893u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5510894u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5510898u);r4+=20;goto out;}
L5416f5:steps+=4;
r1=LD(u32,4,(64u+r4),5510901u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5510905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510907u);r4=p;}
{u32 t=5511232u,p=r4-4;ST(u32,4,p,5510913u,5510908u);r4=p;pc=t;goto out;}
L541701:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5510915u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5510916u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5510917u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5510918u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5510922u);r4+=20;goto out;}
L54170d:steps+=1;
r6=LD(u32,4,(60u+r4),5510925u);
L541711:steps+=3;
r1=LD(u32,4,(48u+r4),5510929u);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,5510940u,5510935u);r4=p;pc=t;goto out;}
L54171c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5417ac;
L541724:steps+=8;
r0=LD(u32,4,(56u+r4),5510948u);
r1=LD(u32,4,(4u+r3),5510952u);
ST(u32,4,(24u+r4),r6,5510955u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5510963u);
ST(u32,4,(32u+r4),r1,5510967u);
ST(u32,4,(28u+r4),r3,5510971u);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5510980u,5510975u);r4=p;pc=t;goto out;}
L541744:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,5510993u,5510988u);r4=p;pc=t;goto out;}
L541751:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),5510995u);
if(!zf)goto L541769;
L541759:steps+=3;
r1=LD(u32,4,(52u+r4),5511001u);
r0=(12u+r6);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,5511013u,5511008u);r4=p;pc=t;goto out;}
L541765:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5417ac;
L541769:steps+=5;
r1=LD(u32,4,(60u+r4),5511017u);
r2=LD(u32,4,(8u+r1),5511021u);
{u32 x=LD(u8,1,(45u+r2),5511024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L541791;
L541778:steps+=5;
r0=LD(u32,4,(52u+r4),5511032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5511037u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511039u);r4=p;}
{u32 t=5511232u,p=r4-4;ST(u32,4,p,5511045u,5511040u);r4=p;pc=t;goto out;}
L541785:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5511047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5511048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5511049u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511050u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5511054u);r4+=20;goto out;}
L541791:steps+=6;
r1=LD(u32,4,(52u+r4),5511057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5511061u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5511062u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511064u);r4=p;}
r1=r6;
{u32 t=5511232u,p=r4-4;ST(u32,4,p,5511072u,5511067u);r4=p;pc=t;goto out;}
L5417a0:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5511074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5511075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5511076u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511077u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5511081u);r4+=20;goto out;}
L5417ac:steps+=1;
r7=LD(u32,4,(52u+r4),5511084u);
L5417b0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511088u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511089u);r4=p;}
r3=(36u+r4);
{u32 t=5503520u,p=r4-4;ST(u32,4,p,5511099u,5511094u);r4=p;pc=t;goto out;}
L5417bb:steps+=11;
r2=LD(u32,4,(0u+r0),5511099u);
ST(u32,4,(0u+r5),r2,5511101u);
r0=LD(u32,4,(4u+r0),5511104u);
{u32 x=LD(u32,4,r4,5511107u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5511108u);
{u32 x=LD(u32,4,r4,5511111u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5511114u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511115u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5511119u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5417e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5511136u:goto L5417e0;
case 5511155u:goto L5417f3;
case 5511166u:goto L5417fe;
case 5511174u:goto L541806;
case 5511183u:goto L54180f;
case 5511186u:goto L541812;
case 5511205u:goto L541825;
case 5511215u:goto L54182f;
default:goto out_flags;}
L5417e0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511136u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5511138u);r4=p;}
r6=LD(u32,4,(16u+r4),5511139u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),5511145u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511148u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L54182f;
L5417f3:steps+=4;
r0=LD(u32,4,(8u+r7),5511155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511158u);r4=p;}
r1=r5;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,5511166u,5511161u);r4=p;pc=t;goto out;}
L5417fe:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5511166u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5511170u);
if(cf)goto L541812;
L541806:steps+=3;
r1=LD(u32,4,(16u+r6),5511174u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5511177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5511183u,5511178u);r4=p;pc=t;goto out;}
L54180f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541812:steps+=5;
ST(u32,4,(36u+r6),15u,5511186u);
ST(u32,4,(32u+r6),r3,5511193u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5511196u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5511197u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5511205u,5511200u);r4=p;pc=t;goto out;}
L541825:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),5511208u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5511155u;goto out_flags;}goto L5417f3;}
L54182f:steps+=5;
{u32 x=LD(u32,4,r4,5511215u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5511216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5511217u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511218u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5511219u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5511232u:goto L541840;
case 5511281u:goto L541871;
case 5511316u:goto L541894;
case 5511334u:goto L5418a6;
case 5511357u:goto L5418bd;
case 5511373u:goto L5418cd;
case 5511390u:goto L5418de;
case 5511406u:goto L5418ee;
case 5511413u:goto L5418f5;
case 5511422u:goto L5418fe;
case 5511426u:goto L541902;
case 5511437u:goto L54190d;
case 5511440u:goto L541910;
case 5511458u:goto L541922;
case 5511467u:goto L54192b;
case 5511476u:goto L541934;
case 5511501u:goto L54194d;
case 5511506u:goto L541952;
case 5511514u:goto L54195a;
case 5511542u:goto L541976;
case 5511544u:goto L541978;
case 5511552u:goto L541980;
case 5511574u:goto L541996;
case 5511578u:goto L54199a;
case 5511586u:goto L5419a2;
case 5511624u:goto L5419c8;
case 5511627u:goto L5419cb;
case 5511641u:goto L5419d9;
case 5511646u:goto L5419de;
case 5511653u:goto L5419e5;
case 5511657u:goto L5419e9;
case 5511660u:goto L5419ec;
case 5511665u:goto L5419f1;
case 5511681u:goto L541a01;
default:goto out_flags;}
L541840:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5511232u);r4=p;}
{u32 x=7091768u,p=r4-4;ST(u32,4,p,x,5511234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5511239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511245u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5511251u);r4=p;}
r0=LD(u32,4,(7721152u),5511252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511259u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5511264u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5511272u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5418bd;
L541871:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5511281u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5511285u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5511294u);
ST(u32,4,(48u+r4),r6,5511302u);
ST(u8,1,(32u+r4),0u,5511306u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5511316u,5511311u);r4=p;pc=t;goto out;}
L541894:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511320u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5511325u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5511334u,5511329u);r4=p;pc=t;goto out;}
L5418a6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5511334u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5511343u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5511344u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5511357u,5511352u);r4=p;pc=t;goto out;}
L5418bd:steps+=7;
r2=LD(u32,4,(116u+r4),5511357u);
r0=LD(u32,4,(4u+r7),5511361u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5511364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511365u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5511366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511367u);r4=p;}
{u32 t=5520480u,p=r4-4;ST(u32,4,p,5511373u,5511368u);r4=p;pc=t;goto out;}
L5418cd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5511375u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5511383u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5511383u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5418ee;
L5418de:steps+=6;
ST(u32,4,(4u+r0),r5,5511390u);
r0=LD(u32,4,(4u+r7),5511393u);
ST(u32,4,(0u+r0),r5,5511396u);
r1=LD(u32,4,(4u+r7),5511398u);
ST(u32,4,(8u+r1),r5,5511401u);
goto L541910;
L5418ee:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5511406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541902;
L5418f5:steps+=4;
ST(u32,4,(0u+r6),r5,5511413u);
r0=LD(u32,4,(4u+r7),5511415u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5511418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541910;
L5418fe:steps+=2;
ST(u32,4,(0u+r0),r5,5511422u);
goto L541910;
L541902:steps+=4;
ST(u32,4,(8u+r6),r5,5511426u);
r0=LD(u32,4,(4u+r7),5511429u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5511432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541910;
L54190d:steps+=1;
ST(u32,4,(8u+r0),r5,5511437u);
L541910:steps+=5;
r2=LD(u32,4,(4u+r5),5511440u);
{u32 x=LD(u8,1,(44u+r2),5511443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L541a01;
L541922:steps+=4;
r1=LD(u32,4,(0u+r0),5511458u);
r2=LD(u32,4,(4u+r1),5511460u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5511463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541978;
L54192b:steps+=3;
r2=LD(u32,4,(8u+r2),5511467u);
{u32 x=LD(u8,1,(44u+r2),5511470u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54194d;
L541934:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5511476u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5511479u);
r2=LD(u32,4,(0u+r0),5511482u);
r1=LD(u32,4,(4u+r2),5511484u);
ST(u8,1,(44u+r1),0u,5511487u);
r2=LD(u32,4,(0u+r0),5511491u);
r6=LD(u32,4,(4u+r2),5511493u);
goto L5419f1;
L54194d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5511501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54195a;
L541952:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511506u);r4=p;}
r6=r1;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5511514u,5511509u);r4=p;pc=t;goto out;}
L54195a:steps+=9;
r0=LD(u32,4,(4u+r6),5511514u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5511517u);
r1=LD(u32,4,(4u+r6),5511520u);
r2=LD(u32,4,(4u+r1),5511523u);
ST(u8,1,(44u+r2),0u,5511526u);
r0=LD(u32,4,(4u+r6),5511530u);
r1=LD(u32,4,(4u+r0),5511533u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511536u);r4=p;}
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5511542u,5511537u);r4=p;pc=t;goto out;}
L541976:steps+=1;
goto L5419f1;
L541978:steps+=3;
r2=LD(u32,4,(0u+r2),5511544u);
{u32 x=LD(u8,1,(44u+r2),5511546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541996;
L541980:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5511552u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5511555u);
r2=LD(u32,4,(0u+r0),5511558u);
r1=LD(u32,4,(4u+r2),5511560u);
ST(u8,1,(44u+r1),0u,5511563u);
r2=LD(u32,4,(0u+r0),5511567u);
r6=LD(u32,4,(4u+r2),5511569u);
goto L5419f1;
L541996:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5511574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5419a2;
L54199a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511578u);r4=p;}
r6=r1;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5511586u,5511581u);r4=p;pc=t;goto out;}
L5419a2:steps+=13;
r0=LD(u32,4,(4u+r6),5511586u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5511589u);
r1=LD(u32,4,(4u+r6),5511592u);
r2=LD(u32,4,(4u+r1),5511595u);
ST(u8,1,(44u+r2),0u,5511598u);
r0=LD(u32,4,(4u+r6),5511602u);
r0=LD(u32,4,(4u+r0),5511605u);
r1=LD(u32,4,(8u+r0),5511608u);
r2=LD(u32,4,(0u+r1),5511611u);
ST(u32,4,(8u+r0),r2,5511613u);
r2=LD(u32,4,(0u+r1),5511616u);
{u32 x=LD(u8,1,(45u+r2),5511618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5419cb;
L5419c8:steps+=1;
ST(u32,4,(4u+r2),r0,5511624u);
L5419cb:steps+=5;
r2=LD(u32,4,(4u+r0),5511627u);
ST(u32,4,(4u+r1),r2,5511630u);
r2=LD(u32,4,(4u+r7),5511633u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5511636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5419de;
L5419d9:steps+=2;
ST(u32,4,(4u+r2),r1,5511641u);
goto L5419ec;
L5419de:steps+=3;
r2=LD(u32,4,(4u+r0),5511646u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5511649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5419e9;
L5419e5:steps+=2;
ST(u32,4,(0u+r2),r1,5511653u);
goto L5419ec;
L5419e9:steps+=1;
ST(u32,4,(8u+r2),r1,5511657u);
L5419ec:steps+=2;
ST(u32,4,(0u+r1),r0,5511660u);
ST(u32,4,(4u+r0),r1,5511662u);
L5419f1:steps+=4;
r1=LD(u32,4,(4u+r6),5511665u);
{u32 x=LD(u8,1,(44u+r1),5511668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5511458u;goto out_flags;}goto L541922;}
L541a01:steps+=14;
r2=LD(u32,4,(4u+r7),5511681u);
r0=LD(u32,4,(4u+r2),5511684u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5511687u);
r0=LD(u32,4,(108u+r4),5511690u);
ST(u32,4,(4u+r0),r5,5511694u);
ST(u32,4,(0u+r0),r7,5511697u);
r1=LD(u32,4,(92u+r4),5511699u);
ST(u32,4,(0u+X->fs),r1,5511703u);
{u32 x=LD(u32,4,r4,5511710u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5511711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5511712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511713u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5511717u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5511728u:goto L541a30;
case 5511759u:goto L541a4f;
case 5511768u:goto L541a58;
default:goto out_flags;}
L541a30:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511737u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5511740u);
r1=LD(u32,4,(0u+r0),5511743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511746u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5511747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511748u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511753u);r4=p;}
{u32 t=5520272u,p=r4-4;ST(u32,4,p,5511759u,5511754u);r4=p;pc=t;goto out;}
L541a4f:steps+=3;
r1=LD(u32,4,(4u+r7),5511759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5511762u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5511768u,5511763u);r4=p;pc=t;goto out;}
L541a58:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5511773u);
ST(u32,4,(8u+r7),r0,5511776u);
{u32 x=LD(u32,4,r4,5511779u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5511782u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5511783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5511792u:goto L541a70;
case 5511814u:goto L541a86;
case 5511829u:goto L541a95;
case 5511841u:goto L541aa1;
case 5511855u:goto L541aaf;
case 5511859u:goto L541ab3;
case 5511864u:goto L541ab8;
case 5511874u:goto L541ac2;
case 5511888u:goto L541ad0;
case 5511896u:goto L541ad8;
case 5511909u:goto L541ae5;
case 5511921u:goto L541af1;
case 5511932u:goto L541afc;
case 5511936u:goto L541b00;
case 5511941u:goto L541b05;
case 5511947u:goto L541b0b;
case 5511965u:goto L541b1d;
case 5511973u:goto L541b25;
case 5511994u:goto L541b3a;
case 5512006u:goto L541b46;
case 5512024u:goto L541b58;
case 5512028u:goto L541b5c;
case 5512049u:goto L541b71;
case 5512063u:goto L541b7f;
case 5512067u:goto L541b83;
case 5512079u:goto L541b8f;
case 5512089u:goto L541b99;
case 5512101u:goto L541ba5;
case 5512113u:goto L541bb1;
case 5512125u:goto L541bbd;
case 5512129u:goto L541bc1;
case 5512140u:goto L541bcc;
case 5512148u:goto L541bd4;
case 5512180u:goto L541bf4;
case 5512193u:goto L541c01;
case 5512201u:goto L541c09;
case 5512213u:goto L541c15;
case 5512217u:goto L541c19;
case 5512232u:goto L541c28;
case 5512245u:goto L541c35;
case 5512257u:goto L541c41;
case 5512272u:goto L541c50;
case 5512284u:goto L541c5c;
case 5512288u:goto L541c60;
case 5512299u:goto L541c6b;
default:goto out_flags;}
L541a70:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511795u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511796u);r4=p;}
r5=LD(u32,4,(40u+r4),5511797u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5511803u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5511807u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5511810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511811u);r4=p;}
if(!zf)goto L541aa1;
L541a86:steps+=6;
r0=LD(u32,4,(52u+r4),5511814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511818u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5511819u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511821u);r4=p;}
r7=r3;
{u32 t=5521136u,p=r4-4;ST(u32,4,p,5511829u,5511824u);r4=p;pc=t;goto out;}
L541a95:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5511831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5511832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5511833u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511834u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5511838u);r4+=20;goto out;}
L541aa1:steps+=5;
r7=LD(u32,4,(56u+r4),5511841u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5511847u);
ST(u32,4,(32u+r4),r2,5511849u);
if(zf)goto L541ab3;
L541aaf:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541ab8;
L541ab3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5511864u,5511859u);r4=p;pc=t;goto out;}
L541ab8:steps+=3;
r6=LD(u32,4,(60u+r4),5511864u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5511868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541af1;
L541ac2:steps+=4;
r7=LD(u32,4,(52u+r4),5511874u);
r0=(12u+r6);
r1=r7;
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5511888u,5511883u);r4=p;pc=t;goto out;}
L541ad0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541c60;
L541ad8:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511896u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5511897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511899u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5521136u,p=r4-4;ST(u32,4,p,5511909u,5511904u);r4=p;pc=t;goto out;}
L541ae5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5511911u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5511912u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5511913u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511914u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5511918u);r4+=20;goto out;}
L541af1:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5511923u);
ST(u32,4,(32u+r4),r0,5511926u);
if(zf)goto L541b00;
L541afc:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541b05;
L541b00:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5511941u,5511936u);r4=p;pc=t;goto out;}
L541b05:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5511941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541b46;
L541b0b:steps+=5;
r1=LD(u32,4,(4u+r3),5511947u);
r1=LD(u32,4,(8u+r1),5511950u);
r0=LD(u32,4,(52u+r4),5511953u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5511965u,5511960u);r4=p;pc=t;goto out;}
L541b1d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541c5c;
L541b25:steps+=8;
r2=LD(u32,4,(52u+r4),5511973u);
r0=LD(u32,4,(4u+r3),5511977u);
r1=LD(u32,4,(8u+r0),5511980u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5511983u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5511984u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511986u);r4=p;}
r7=r3;
{u32 t=5521136u,p=r4-4;ST(u32,4,p,5511994u,5511989u);r4=p;pc=t;goto out;}
L541b3a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5511996u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5511997u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5511998u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511999u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5512003u);r4+=20;goto out;}
L541b46:steps+=5;
r7=LD(u32,4,(52u+r4),5512006u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(48u+r4),r0,5512015u);
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5512024u,5512019u);r4=p;pc=t;goto out;}
L541b58:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541bc1;
L541b5c:steps+=5;
r1=LD(u32,4,(56u+r4),5512028u);
ST(u32,4,(24u+r4),r6,5512032u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r1,5512040u);
{u32 t=5517280u,p=r4-4;ST(u32,4,p,5512049u,5512044u);r4=p;pc=t;goto out;}
L541b71:steps+=4;
r6=LD(u32,4,(24u+r4),5512049u);
r1=(12u+r6);
r0=r7;
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5512063u,5512058u);r4=p;pc=t;goto out;}
L541b7f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541bbd;
L541b83:steps+=5;
r2=LD(u32,4,(8u+r6),5512067u);
{u32 x=LD(u8,1,(53u+r2),5512070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512074u);r4=p;}
r7=r3;
if(zf)goto L541ba5;
L541b8f:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5512079u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512081u);r4=p;}
r1=r6;
{u32 t=5521136u,p=r4-4;ST(u32,4,p,5512089u,5512084u);r4=p;pc=t;goto out;}
L541b99:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5512091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5512092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5512093u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5512094u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5512098u);r4+=20;goto out;}
L541ba5:steps+=4;
r1=LD(u32,4,(64u+r4),5512101u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5512105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512107u);r4=p;}
{u32 t=5521136u,p=r4-4;ST(u32,4,p,5512113u,5512108u);r4=p;pc=t;goto out;}
L541bb1:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5512115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5512116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5512117u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5512118u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5512122u);r4+=20;goto out;}
L541bbd:steps+=1;
r6=LD(u32,4,(60u+r4),5512125u);
L541bc1:steps+=3;
r1=LD(u32,4,(48u+r4),5512129u);
r0=r7;
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5512140u,5512135u);r4=p;pc=t;goto out;}
L541bcc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541c5c;
L541bd4:steps+=8;
r0=LD(u32,4,(56u+r4),5512148u);
r1=LD(u32,4,(4u+r3),5512152u);
ST(u32,4,(24u+r4),r6,5512155u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5512163u);
ST(u32,4,(32u+r4),r1,5512167u);
ST(u32,4,(28u+r4),r3,5512171u);
{u32 t=5529824u,p=r4-4;ST(u32,4,p,5512180u,5512175u);r4=p;pc=t;goto out;}
L541bf4:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,5512193u,5512188u);r4=p;pc=t;goto out;}
L541c01:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),5512195u);
if(!zf)goto L541c19;
L541c09:steps+=3;
r1=LD(u32,4,(52u+r4),5512201u);
r0=(12u+r6);
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5512213u,5512208u);r4=p;pc=t;goto out;}
L541c15:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541c5c;
L541c19:steps+=5;
r1=LD(u32,4,(60u+r4),5512217u);
r2=LD(u32,4,(8u+r1),5512221u);
{u32 x=LD(u8,1,(53u+r2),5512224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L541c41;
L541c28:steps+=5;
r0=LD(u32,4,(52u+r4),5512232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512236u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5512237u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512239u);r4=p;}
{u32 t=5521136u,p=r4-4;ST(u32,4,p,5512245u,5512240u);r4=p;pc=t;goto out;}
L541c35:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5512247u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5512248u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5512249u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5512250u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5512254u);r4+=20;goto out;}
L541c41:steps+=6;
r1=LD(u32,4,(52u+r4),5512257u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512261u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5512262u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512264u);r4=p;}
r1=r6;
{u32 t=5521136u,p=r4-4;ST(u32,4,p,5512272u,5512267u);r4=p;pc=t;goto out;}
L541c50:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5512274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5512275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5512276u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5512277u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5512281u);r4+=20;goto out;}
L541c5c:steps+=1;
r7=LD(u32,4,(52u+r4),5512284u);
L541c60:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512288u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5512293u);r4=p;}
{u32 t=5520672u,p=r4-4;ST(u32,4,p,5512299u,5512294u);r4=p;pc=t;goto out;}
L541c6b:steps+=11;
r1=LD(u32,4,(0u+r0),5512299u);
{u32 x=LD(u32,4,r4,5512301u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,5512302u);
r2=LD(u32,4,(4u+r0),5512305u);
{u32 x=LD(u32,4,r4,5512308u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,5512309u);
r0=r5;
{u32 x=LD(u32,4,r4,5512314u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5512315u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5512319u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5512336u:goto L541c90;
case 5512367u:goto L541caf;
case 5512376u:goto L541cb8;
default:goto out_flags;}
L541c90:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512345u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5512348u);
r1=LD(u32,4,(0u+r0),5512351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512354u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512356u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512361u);r4=p;}
{u32 t=5520928u,p=r4-4;ST(u32,4,p,5512367u,5512362u);r4=p;pc=t;goto out;}
L541caf:steps+=3;
r1=LD(u32,4,(4u+r7),5512367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512370u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5512376u,5512371u);r4=p;pc=t;goto out;}
L541cb8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5512381u);
ST(u32,4,(8u+r7),r0,5512384u);
{u32 x=LD(u32,4,r4,5512387u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5512390u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5512391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5512400u:goto L541cd0;
case 5512431u:goto L541cef;
case 5512440u:goto L541cf8;
default:goto out_flags;}
L541cd0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512409u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5512412u);
r1=LD(u32,4,(0u+r0),5512415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512418u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512420u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512425u);r4=p;}
{u32 t=5522048u,p=r4-4;ST(u32,4,p,5512431u,5512426u);r4=p;pc=t;goto out;}
L541cef:steps+=3;
r1=LD(u32,4,(4u+r7),5512431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5512440u,5512435u);r4=p;pc=t;goto out;}
L541cf8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5512445u);
ST(u32,4,(8u+r7),r0,5512448u);
{u32 x=LD(u32,4,r4,5512451u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5512454u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5512455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5512464u:goto L541d10;
case 5512536u:goto L541d58;
case 5512557u:goto L541d6d;
default:goto out_flags;}
L541d10:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5512464u);r4=p;}
{u32 x=7111624u,p=r4-4;ST(u32,4,p,x,5512466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5512471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5512479u);r4=p;}
r0=LD(u32,4,(7721152u),5512480u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512487u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5512492u);
r6=LD(u32,4,(28u+r4),5512498u);
r0=LD(u32,4,(32u+r4),5512502u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5512506u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5512508u);r4=p;}
ST(u32,4,(24u+r6),15u,5512510u);
ST(u32,4,(20u+r6),0u,5512517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512524u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5512527u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5512536u,5512531u);r4=p;pc=t;goto out;}
L541d58:steps+=5;
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512539u);r4=p;}
r1=LD(u32,4,(40u+r4),5512540u);
ST(u32,4,(24u+r4),0u,5512544u);
{u32 t=5521744u,p=r4-4;ST(u32,4,p,5512557u,5512552u);r4=p;pc=t;goto out;}
L541d6d:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5512559u);
ST(u32,4,(0u+X->fs),r1,5512563u);
{u32 x=LD(u32,4,r4,5512570u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5512571u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5512575u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5512592u:goto L541d90;
case 5512610u:goto L541da2;
case 5512622u:goto L541dae;
case 5512626u:goto L541db2;
case 5512630u:goto L541db6;
case 5512635u:goto L541dbb;
case 5512639u:goto L541dbf;
case 5512643u:goto L541dc3;
case 5512648u:goto L541dc8;
case 5512657u:goto L541dd1;
case 5512673u:goto L541de1;
case 5512681u:goto L541de9;
case 5512686u:goto L541dee;
case 5512698u:goto L541dfa;
case 5512703u:goto L541dff;
case 5512708u:goto L541e04;
default:goto out_flags;}
L541d90:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512592u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5512593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512594u);r4=p;}
r5=LD(u32,4,(24u+r4),5512595u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5512599u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512602u);r4=p;}
r7=LD(u32,4,(4u+r6),5512603u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541dae;
L541da2:steps+=5;
r0=LD(u32,4,(8u+r6),5512610u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L541db2;
L541dae:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L541dd1;
L541db2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L541dbb;
L541db6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5512635u,5512630u);r4=p;pc=t;goto out;}
L541dbb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541dc3;
L541dbf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541dc8;
L541dc3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5512648u,5512643u);r4=p;pc=t;goto out;}
L541dc8:steps+=3;
r3=LD(u32,4,(36u+r4),5512648u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L541dd1:steps+=6;
r2=LD(u32,4,(36u+r4),5512657u);
r0=LD(u32,4,(28u+r4),5512661u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5512665u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5512667u);r4=p;}
{u32 t=5522256u,p=r4-4;ST(u32,4,p,5512673u,5512668u);r4=p;pc=t;goto out;}
L541de1:steps+=3;
r7=LD(u32,4,(4u+r6),5512673u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5512676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L541dee;
L541de9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5512686u,5512681u);r4=p;pc=t;goto out;}
L541dee:steps+=4;
ST(u32,4,(36u+r4),r7,5512686u);
r7=(0u+r7+(r3<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5512693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L541dff;
L541dfa:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5512698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L541e04;
L541dff:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5512708u,5512703u);r4=p;pc=t;goto out;}
L541e04:steps+=9;
r0=LD(u32,4,(24u+r4),5512708u);
ST(u32,4,(4u+r0),r7,5512712u);
{u32 x=LD(u32,4,r4,5512715u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5512716u);
{u32 x=LD(u32,4,r4,5512718u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5512719u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5512720u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5512721u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5512722u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5512736u:goto L541e20;
case 5512751u:goto L541e2f;
case 5512757u:goto L541e35;
case 5512762u:goto L541e3a;
case 5512774u:goto L541e46;
case 5512796u:goto L541e5c;
case 5512805u:goto L541e65;
case 5512808u:goto L541e68;
case 5512815u:goto L541e6f;
default:goto out_flags;}
L541e20:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512736u);r4=p;}
r5=LD(u32,4,(8u+r4),5512737u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5512741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512742u);r4=p;}
r7=LD(u32,4,(20u+r4),5512743u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541e35;
L541e2f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5512751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541e3a;
L541e35:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5512762u,5512757u);r4=p;pc=t;goto out;}
L541e3a:steps+=4;
r6=LD(u32,4,(24u+r4),5512762u);
r2=LD(u32,4,(32u+r4),5512766u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541e6f;
L541e46:steps+=7;
r0=LD(u32,4,(8u+r3),5512774u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<3));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L541e68;
L541e5c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512796u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5512797u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5512799u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5512805u,5512800u);r4=p;pc=t;goto out;}
L541e65:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541e68:steps+=2;
ST(u32,4,(8u+r3),r7,5512808u);
r7=LD(u32,4,(20u+r4),5512811u);
L541e6f:steps+=7;
ST(u32,4,(0u+r5),r7,5512815u);
{u32 x=LD(u32,4,r4,5512818u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5512819u);
{u32 x=LD(u32,4,r4,5512822u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5512825u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5512826u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5512832u:goto L541e80;
case 5512840u:goto L541e88;
case 5512854u:goto L541e96;
default:goto out_flags;}
L541e80:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L541e96;
L541e88:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5512840u;if(X->exec(X->cpu,3,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5512840u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5512845u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5512845u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5512840u;goto out_flags;}goto L541e88;}
L541e96:steps+=2;
r0=(0u+r7+(r6<<3));
{pc=LD(u32,4,r4,5512857u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f541ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5512864u:goto L541ea0;
case 5512915u:goto L541ed3;
case 5512950u:goto L541ef6;
case 5512968u:goto L541f08;
case 5512991u:goto L541f1f;
case 5513006u:goto L541f2e;
case 5513027u:goto L541f43;
case 5513040u:goto L541f50;
case 5513047u:goto L541f57;
case 5513057u:goto L541f61;
case 5513061u:goto L541f65;
case 5513072u:goto L541f70;
case 5513075u:goto L541f73;
case 5513091u:goto L541f83;
case 5513100u:goto L541f8c;
case 5513109u:goto L541f95;
case 5513134u:goto L541fae;
case 5513139u:goto L541fb3;
case 5513147u:goto L541fbb;
case 5513175u:goto L541fd7;
case 5513177u:goto L541fd9;
case 5513185u:goto L541fe1;
case 5513207u:goto L541ff7;
case 5513211u:goto L541ffb;
case 5513219u:goto L542003;
case 5513257u:goto L542029;
case 5513260u:goto L54202c;
case 5513274u:goto L54203a;
case 5513279u:goto L54203f;
case 5513286u:goto L542046;
case 5513290u:goto L54204a;
case 5513293u:goto L54204d;
case 5513298u:goto L542052;
case 5513314u:goto L542062;
case 5513318u:goto L542066;
default:goto out_flags;}
L541ea0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5512864u);r4=p;}
{u32 x=7091720u,p=r4-4;ST(u32,4,p,x,5512866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5512871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512877u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5512881u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5512883u);r4=p;}
r0=LD(u32,4,(7721152u),5512884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512891u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5512896u);
r5=LD(u32,4,(112u+r4),5512902u);
{u32 x=LD(u32,4,(8u+r7),5512906u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541f1f;
L541ed3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5512915u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5512919u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5512928u);
ST(u32,4,(48u+r4),r6,5512936u);
ST(u8,1,(32u+r4),0u,5512940u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5512950u,5512945u);r4=p;pc=t;goto out;}
L541ef6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512954u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5512959u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5512968u,5512963u);r4=p;pc=t;goto out;}
L541f08:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5512968u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512977u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5512978u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5512991u,5512986u);r4=p;pc=t;goto out;}
L541f1f:steps+=6;
r0=LD(u32,4,(4u+r7),5512991u);
r6=LD(u32,4,(116u+r4),5512994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512998u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5512999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513000u);r4=p;}
{u32 t=4338320u,p=r4-4;ST(u32,4,p,5513006u,5513001u);r4=p;pc=t;goto out;}
L541f2e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5513008u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5513016u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5513016u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5513021u);
if(!zf)goto L541f50;
L541f43:steps+=5;
ST(u32,4,(4u+r0),r6,5513027u);
r2=LD(u32,4,(4u+r7),5513030u);
ST(u32,4,(0u+r2),r6,5513033u);
r0=LD(u32,4,(4u+r7),5513035u);
goto L541f70;
L541f50:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5513040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541f65;
L541f57:steps+=4;
ST(u32,4,(0u+r5),r6,5513047u);
r0=LD(u32,4,(4u+r7),5513050u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5513053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541f73;
L541f61:steps+=2;
ST(u32,4,(0u+r0),r6,5513057u);
goto L541f73;
L541f65:steps+=4;
ST(u32,4,(8u+r5),r6,5513061u);
r0=LD(u32,4,(4u+r7),5513064u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5513067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541f73;
L541f70:steps+=1;
ST(u32,4,(8u+r0),r6,5513072u);
L541f73:steps+=4;
r1=LD(u32,4,(4u+r6),5513075u);
{u32 x=LD(u8,1,(20u+r1),5513078u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L542066;
L541f83:steps+=4;
r1=LD(u32,4,(0u+r0),5513091u);
r2=LD(u32,4,(4u+r1),5513093u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5513096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541fd9;
L541f8c:steps+=3;
r2=LD(u32,4,(8u+r2),5513100u);
{u32 x=LD(u8,1,(20u+r2),5513103u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541fae;
L541f95:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5513109u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5513112u);
r2=LD(u32,4,(0u+r0),5513115u);
r1=LD(u32,4,(4u+r2),5513117u);
ST(u8,1,(20u+r1),0u,5513120u);
r2=LD(u32,4,(0u+r0),5513124u);
r6=LD(u32,4,(4u+r2),5513126u);
goto L542052;
L541fae:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5513134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541fbb;
L541fb3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5513139u);r4=p;}
r6=r1;
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5513147u,5513142u);r4=p;pc=t;goto out;}
L541fbb:steps+=9;
r0=LD(u32,4,(4u+r6),5513147u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5513150u);
r1=LD(u32,4,(4u+r6),5513153u);
r2=LD(u32,4,(4u+r1),5513156u);
ST(u8,1,(20u+r2),0u,5513159u);
r0=LD(u32,4,(4u+r6),5513163u);
r1=LD(u32,4,(4u+r0),5513166u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5513169u);r4=p;}
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5513175u,5513170u);r4=p;pc=t;goto out;}
L541fd7:steps+=1;
goto L542052;
L541fd9:steps+=3;
r2=LD(u32,4,(0u+r2),5513177u);
{u32 x=LD(u8,1,(20u+r2),5513179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541ff7;
L541fe1:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5513185u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5513188u);
r2=LD(u32,4,(0u+r0),5513191u);
r1=LD(u32,4,(4u+r2),5513193u);
ST(u8,1,(20u+r1),0u,5513196u);
r2=LD(u32,4,(0u+r0),5513200u);
r6=LD(u32,4,(4u+r2),5513202u);
goto L542052;
L541ff7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5513207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542003;
L541ffb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5513211u);r4=p;}
r6=r1;
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5513219u,5513214u);r4=p;pc=t;goto out;}
L542003:steps+=13;
r0=LD(u32,4,(4u+r6),5513219u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5513222u);
r1=LD(u32,4,(4u+r6),5513225u);
r2=LD(u32,4,(4u+r1),5513228u);
ST(u8,1,(20u+r2),0u,5513231u);
r0=LD(u32,4,(4u+r6),5513235u);
r0=LD(u32,4,(4u+r0),5513238u);
r1=LD(u32,4,(8u+r0),5513241u);
r2=LD(u32,4,(0u+r1),5513244u);
ST(u32,4,(8u+r0),r2,5513246u);
r2=LD(u32,4,(0u+r1),5513249u);
{u32 x=LD(u8,1,(21u+r2),5513251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54202c;
L542029:steps+=1;
ST(u32,4,(4u+r2),r0,5513257u);
L54202c:steps+=5;
r2=LD(u32,4,(4u+r0),5513260u);
ST(u32,4,(4u+r1),r2,5513263u);
r2=LD(u32,4,(4u+r7),5513266u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5513269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54203f;
L54203a:steps+=2;
ST(u32,4,(4u+r2),r1,5513274u);
goto L54204d;
L54203f:steps+=3;
r2=LD(u32,4,(4u+r0),5513279u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5513282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54204a;
L542046:steps+=2;
ST(u32,4,(0u+r2),r1,5513286u);
goto L54204d;
L54204a:steps+=1;
ST(u32,4,(8u+r2),r1,5513290u);
L54204d:steps+=2;
ST(u32,4,(0u+r1),r0,5513293u);
ST(u32,4,(4u+r0),r1,5513295u);
L542052:steps+=4;
r1=LD(u32,4,(4u+r6),5513298u);
{u32 x=LD(u8,1,(20u+r1),5513301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5513091u;goto out_flags;}goto L541f83;}
L542062:steps+=1;
r6=LD(u32,4,(112u+r4),5513314u);
L542066:steps+=14;
r2=LD(u32,4,(4u+r7),5513318u);
r0=LD(u32,4,(4u+r2),5513321u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5513324u);
r0=LD(u32,4,(104u+r4),5513327u);
ST(u32,4,(4u+r0),r6,5513331u);
ST(u32,4,(0u+r0),r7,5513334u);
r1=LD(u32,4,(88u+r4),5513336u);
ST(u32,4,(0u+X->fs),r1,5513340u);
{u32 x=LD(u32,4,r4,5513347u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5513348u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5513349u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5513350u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5513354u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5513360u:goto L542090;
case 5513376u:goto L5420a0;
case 5513379u:goto L5420a3;
case 5513397u:goto L5420b5;
case 5513408u:goto L5420c0;
case 5513415u:goto L5420c7;
case 5513425u:goto L5420d1;
default:goto out_flags;}
L542090:steps+=6;
r0=LD(u32,4,(8u+r1),5513360u);
r2=LD(u32,4,(0u+r0),5513363u);
ST(u32,4,(8u+r1),r2,5513365u);
r2=LD(u32,4,(0u+r0),5513368u);
{u32 x=LD(u8,1,(21u+r2),5513370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5420a3;
L5420a0:steps+=1;
ST(u32,4,(4u+r2),r1,5513376u);
L5420a3:steps+=6;
r2=LD(u32,4,(4u+r1),5513379u);
ST(u32,4,(4u+r0),r2,5513382u);
r2=LD(u32,4,(4u+r4),5513385u);
r2=LD(u32,4,(4u+r2),5513389u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5513392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5420c0;
L5420b5:steps+=4;
ST(u32,4,(4u+r2),r0,5513397u);
ST(u32,4,(0u+r0),r1,5513400u);
ST(u32,4,(4u+r1),r0,5513402u);
{pc=LD(u32,4,r4,5513405u);r4+=8;goto out;}
L5420c0:steps+=3;
r2=LD(u32,4,(4u+r1),5513408u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5513411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5420d1;
L5420c7:steps+=4;
ST(u32,4,(0u+r2),r0,5513415u);
ST(u32,4,(0u+r0),r1,5513417u);
ST(u32,4,(4u+r1),r0,5513419u);
{pc=LD(u32,4,r4,5513422u);r4+=8;goto out;}
L5420d1:steps+=4;
ST(u32,4,(8u+r2),r0,5513425u);
ST(u32,4,(0u+r0),r1,5513428u);
ST(u32,4,(4u+r1),r0,5513430u);
{pc=LD(u32,4,r4,5513433u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5420e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5513440u:goto L5420e0;
case 5513471u:goto L5420ff;
case 5513480u:goto L542108;
default:goto out_flags;}
L5420e0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5513440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5513449u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5513452u);
r1=LD(u32,4,(0u+r0),5513455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5513458u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5513460u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513465u);r4=p;}
{u32 t=5522784u,p=r4-4;ST(u32,4,p,5513471u,5513466u);r4=p;pc=t;goto out;}
L5420ff:steps+=3;
r1=LD(u32,4,(4u+r7),5513471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513474u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5513480u,5513475u);r4=p;pc=t;goto out;}
L542108:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5513485u);
ST(u32,4,(8u+r7),r0,5513488u);
{u32 x=LD(u32,4,r4,5513491u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5513494u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5513495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5513504u:goto L542120;
case 5513518u:goto L54212e;
case 5513527u:goto L542137;
case 5513532u:goto L54213c;
case 5513545u:goto L542149;
case 5513547u:goto L54214b;
case 5513557u:goto L542155;
case 5513562u:goto L54215a;
case 5513570u:goto L542162;
case 5513584u:goto L542170;
case 5513589u:goto L542175;
case 5513596u:goto L54217c;
case 5513608u:goto L542188;
case 5513610u:goto L54218a;
case 5513616u:goto L542190;
case 5513627u:goto L54219b;
case 5513631u:goto L54219f;
case 5513635u:goto L5421a3;
case 5513643u:goto L5421ab;
case 5513657u:goto L5421b9;
case 5513671u:goto L5421c7;
case 5513673u:goto L5421c9;
case 5513678u:goto L5421ce;
case 5513680u:goto L5421d0;
case 5513704u:goto L5421e8;
case 5513715u:goto L5421f3;
case 5513723u:goto L5421fb;
case 5513725u:goto L5421fd;
case 5513740u:goto L54220c;
case 5513745u:goto L542211;
case 5513747u:goto L542213;
case 5513752u:goto L542218;
case 5513757u:goto L54221d;
case 5513759u:goto L54221f;
case 5513778u:goto L542232;
case 5513780u:goto L542234;
case 5513786u:goto L54223a;
case 5513791u:goto L54223f;
case 5513794u:goto L542242;
case 5513805u:goto L54224d;
case 5513810u:goto L542252;
case 5513812u:goto L542254;
case 5513831u:goto L542267;
case 5513847u:goto L542277;
case 5513850u:goto L54227a;
case 5513854u:goto L54227e;
default:goto out_flags;}
L542120:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513504u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),5513505u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5513508u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5513509u);r4=p;}
r5=LD(u32,4,(20u+r4),5513510u);
r3=r0;
if(cf)goto L542137;
L54212e:steps+=3;
r0=LD(u32,4,(16u+r4),5513518u);
{u32 x=LD(u32,4,(20u+r0),5513522u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54213c;
L542137:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,5513532u,5513527u);r4=p;pc=t;goto out;}
L54213c:steps+=5;
r1=LD(u32,4,(16u+r4),5513532u);
r0=LD(u32,4,(20u+r1),5513536u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54214b;
L542149:steps+=1;
r3=r0;
L54214b:steps+=4;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r6),5513550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54215a;
L542155:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5513562u,5513557u);r4=p;pc=t;goto out;}
L54215a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54227e;
L542162:steps+=5;
r5=LD(u32,4,(20u+r6),5513570u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r5,5513578u);
if((cf|zf))goto L542175;
L542170:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5513589u,5513584u);r4=p;pc=t;goto out;}
L542175:steps+=3;
r0=LD(u32,4,(24u+r6),5513589u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54219f;
L54217c:steps+=5;
r0=LD(u32,4,(20u+r6),5513596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513599u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5513600u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,5513608u,5513603u);r4=p;pc=t;goto out;}
L542188:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L54218a:steps+=1;
if((cf|zf))goto L54227e;
L542190:steps+=4;
r0=LD(u32,4,(24u+r6),5513616u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r6);
if(cf)goto L5421c7;
L54219b:steps+=2;
r2=LD(u32,4,(0u+r1),5513627u);
goto L5421c9;
L54219f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5513610u;goto out_flags;}goto L54218a;}
L5421a3:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r5,5513638u);
if(cf)goto L5421b9;
L5421ab:steps+=7;
r0=LD(u32,4,(4u+r6),5513643u);
{u32 x=LD(u32,4,r4,5513646u);r4+=4;r5=x;}
ST(u8,1,(0u+r0),0u,5513647u);
r0=r6;
{u32 x=LD(u32,4,r4,5513652u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5513653u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5513654u);r4+=12;goto out;}
L5421b9:steps+=7;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,5513660u);r4+=4;r5=x;}
ST(u8,1,(0u+r0),0u,5513661u);
r0=r6;
{u32 x=LD(u32,4,r4,5513666u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5513667u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5513668u);r4+=12;goto out;}
L5421c7:steps+=1;
r2=r1;
L5421c9:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5421d0;
L5421ce:steps+=1;
r1=LD(u32,4,(0u+r1),5513678u);
L5421d0:steps+=12;
r5=LD(u32,4,(20u+r6),5513680u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5513685u);r4=p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5513690u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513695u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513698u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5513704u,5513699u);r4=p;pc=t;goto out;}
L5421e8:steps+=4;
r0=LD(u32,4,(32u+r4),5513704u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542234;
L5421f3:steps+=3;
r0=LD(u32,4,(20u+r4),5513715u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5421fd;
L5421fb:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5421fd:steps+=5;
ST(u32,4,(16u+r4),r0,5513725u);
r0=LD(u32,4,(24u+r6),5513729u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r6);
if(cf)goto L542211;
L54220c:steps+=2;
r2=LD(u32,4,(0u+r5),5513740u);
goto L542213;
L542211:steps+=1;
r2=r5;
L542213:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54221d;
L542218:steps+=2;
r1=LD(u32,4,(0u+r5),5513752u);
goto L54221f;
L54221d:steps+=1;
r1=r5;
L54221f:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5513759u);r4=p;}
r3=LD(u32,4,(20u+r4),5513760u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5513766u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513769u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513772u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5513778u,5513773u);r4=p;pc=t;goto out;}
L542232:steps+=1;
goto L542267;
L542234:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5513780u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54223f;
L54223a:steps+=2;
r2=LD(u32,4,(4u+r0),5513786u);
goto L542242;
L54223f:steps+=1;
r2=(4u+r0);
L542242:steps+=4;
r0=LD(u32,4,(24u+r6),5513794u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r6);
if(cf)goto L542252;
L54224d:steps+=2;
r1=LD(u32,4,(0u+r5),5513805u);
goto L542254;
L542252:steps+=1;
r1=r5;
L542254:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5513812u);r4=p;}
r3=LD(u32,4,(24u+r4),5513813u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5513819u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513822u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513825u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5513831u,5513826u);r4=p;pc=t;goto out;}
L542267:steps+=5;
r0=LD(u32,4,(24u+r4),5513831u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5513838u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r0,5513842u);
if(cf)goto L54227a;
L542277:steps+=1;
r5=LD(u32,4,(0u+r5),5513847u);
L54227a:steps+=1;
ST(u8,1,(0u+r0+(r5<<0)),0u,5513850u);
L54227e:steps+=5;
{u32 x=LD(u32,4,r4,5513854u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5513857u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5513858u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5513859u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5513872u:goto L542290;
case 5513883u:goto L54229b;
case 5513889u:goto L5422a1;
case 5513908u:goto L5422b4;
case 5513927u:goto L5422c7;
case 5513933u:goto L5422cd;
case 5513938u:goto L5422d2;
case 5513941u:goto L5422d5;
case 5513953u:goto L5422e1;
case 5513977u:goto L5422f9;
default:goto out_flags;}
L542290:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r4),5513874u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5422c7;
L54229b:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5513883u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5422b4;
L5422a1:steps+=5;
r0=LD(u32,4,(4u+r0),5513889u);
r1=LD(u32,4,(4u+r4),5513892u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(12u+r4),5513896u)))<<0)&65535u);
ST(u16,2,(0u+r0+(r1<<1)),((r2>>0)&65535u),5513901u);
{pc=LD(u32,4,r4,5513905u);r4+=16;goto out;}
L5422b4:steps+=5;
r1=LD(u32,4,(4u+r4),5513908u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(12u+r4),5513912u)))<<0)&65535u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0+(r1<<1)),((r2>>0)&65535u),5513920u);
{pc=LD(u32,4,r4,5513924u);r4+=16;goto out;}
L5422c7:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5513927u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5422d2;
L5422cd:steps+=2;
r0=LD(u32,4,(4u+r0),5513933u);
goto L5422d5;
L5422d2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5422d5:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r4),5513943u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5513947u);r4=p;}
r7=(0u+r0+(r2<<1));
if((cf|zf))goto L5422f9;
L5422e1:steps+=9;
r0=LD(u32,4,(16u+r4),5513953u);
r2=(r2&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(r2&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5513970u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5513970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5513974u;if(X->exec(X->cpu,82,67937792688128ull,38654705664ull,0ull)){X->fault=3;*X->steps=steps;return 5513974u;}LOAD_REGS;LOAD_FLAGS;
L5422f9:steps+=2;
{u32 x=LD(u32,4,r4,5513977u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5513978u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5513984u:goto L542300;
case 5514007u:goto L542317;
case 5514011u:goto L54231b;
case 5514022u:goto L542326;
case 5514026u:goto L54232a;
case 5514028u:goto L54232c;
case 5514032u:goto L542330;
case 5514037u:goto L542335;
case 5514039u:goto L542337;
case 5514049u:goto L542341;
case 5514054u:goto L542346;
default:goto out_flags;}
L542300:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5513984u);r4=p;}
r3=LD(u32,4,(8u+r4),5513985u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5513989u);r4=p;}
r6=LD(u32,4,(16u+r4),5513990u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5513996u);r4=p;}
r7=r1;
ST(u32,4,(0u+r7),0u,5513999u);
if(zf)goto L542341;
L542317:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542341;
L54231b:steps+=4;
r2=LD(u32,4,(24u+r6),5514011u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L54232a;
L542326:steps+=2;
r1=LD(u32,4,(0u+r0),5514022u);
goto L54232c;
L54232a:steps+=1;
r1=r0;
L54232c:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L542341;
L542330:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542337;
L542335:steps+=1;
r0=LD(u32,4,(0u+r0),5514037u);
L542337:steps+=4;
r1=LD(u32,4,(20u+r6),5514039u);
r2=(0u+r0+(r1<<1));
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L542346;
L542341:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5514054u,5514049u);r4=p;pc=t;goto out;}
L542346:steps+=7;
ST(u32,4,(0u+r7),r6,5514054u);
ST(u32,4,(4u+r7),r3,5514056u);
r0=r7;
{u32 x=LD(u32,4,r4,5514061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5514062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5514063u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5514064u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5514080u:goto L542360;
case 5514095u:goto L54236f;
case 5514101u:goto L542375;
case 5514106u:goto L54237a;
case 5514118u:goto L542386;
case 5514135u:goto L542397;
case 5514144u:goto L5423a0;
case 5514147u:goto L5423a3;
case 5514154u:goto L5423aa;
default:goto out_flags;}
L542360:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5514080u);r4=p;}
r5=LD(u32,4,(8u+r4),5514081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5514085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5514086u);r4=p;}
r7=LD(u32,4,(20u+r4),5514087u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542375;
L54236f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5514095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54237a;
L542375:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5514106u,5514101u);r4=p;pc=t;goto out;}
L54237a:steps+=4;
r6=LD(u32,4,(24u+r4),5514106u);
r2=LD(u32,4,(32u+r4),5514110u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5423aa;
L542386:steps+=7;
r0=LD(u32,4,(8u+r3),5514118u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r0<<0));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L5423a3;
L542397:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514135u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5514136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5514138u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5514144u,5514139u);r4=p;pc=t;goto out;}
L5423a0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5423a3:steps+=2;
ST(u32,4,(8u+r3),r7,5514147u);
r7=LD(u32,4,(20u+r4),5514150u);
L5423aa:steps+=7;
ST(u32,4,(0u+r5),r7,5514154u);
{u32 x=LD(u32,4,r4,5514157u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5514158u);
{u32 x=LD(u32,4,r4,5514161u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5514164u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5514165u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5423c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5514176u:goto L5423c0;
case 5514201u:goto L5423d9;
case 5514205u:goto L5423dd;
case 5514214u:goto L5423e6;
case 5514222u:goto L5423ee;
case 5514226u:goto L5423f2;
case 5514230u:goto L5423f6;
case 5514237u:goto L5423fd;
case 5514248u:goto L542408;
case 5514253u:goto L54240d;
case 5514257u:goto L542411;
case 5514261u:goto L542415;
case 5514268u:goto L54241c;
case 5514278u:goto L542426;
case 5514293u:goto L542435;
case 5514307u:goto L542443;
case 5514313u:goto L542449;
case 5514317u:goto L54244d;
case 5514321u:goto L542451;
case 5514328u:goto L542458;
case 5514334u:goto L54245e;
case 5514338u:goto L542462;
case 5514342u:goto L542466;
case 5514349u:goto L54246d;
case 5514357u:goto L542475;
case 5514365u:goto L54247d;
case 5514389u:goto L542495;
case 5514398u:goto L54249e;
case 5514401u:goto L5424a1;
case 5514410u:goto L5424aa;
case 5514423u:goto L5424b7;
case 5514434u:goto L5424c2;
case 5514437u:goto L5424c5;
case 5514444u:goto L5424cc;
case 5514448u:goto L5424d0;
case 5514455u:goto L5424d7;
case 5514461u:goto L5424dd;
case 5514467u:goto L5424e3;
case 5514470u:goto L5424e6;
case 5514501u:goto L542505;
case 5514525u:goto L54251d;
case 5514537u:goto L542529;
case 5514557u:goto L54253d;
case 5514573u:goto L54254d;
case 5514576u:goto L542550;
case 5514592u:goto L542560;
case 5514602u:goto L54256a;
case 5514617u:goto L542579;
case 5514628u:goto L542584;
case 5514642u:goto L542592;
case 5514645u:goto L542595;
case 5514656u:goto L5425a0;
case 5514672u:goto L5425b0;
default:goto out_flags;}
L5423c0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5514179u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5514180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5514181u);r4=p;}
r6=r1;
r1=LD(u16,2,(0u+r0),5514184u);
r3=r2;
r0=LD(u32,4,(4u+r3),5514189u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5514194u);r4=p;}
ST(u32,4,(20u+r4),r1,5514195u);
if(!zf)goto L5423dd;
L5423d9:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5423e6;
L5423dd:steps+=4;
r1=LD(u32,4,(12u+r3),5514205u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L5423e6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5425b0;
L5423ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5423f6;
L5423f2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5423fd;
L5423f6:steps+=3;
r1=LD(u32,4,(8u+r3),5514230u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L5423fd:steps+=4;
r7=2147483647u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54240d;
L542408:steps+=1;
{u32 t=5514688u,p=r4-4;ST(u32,4,p,5514253u,5514248u);r4=p;pc=t;goto out;}
L54240d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542415;
L542411:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54241c;
L542415:steps+=3;
r1=LD(u32,4,(8u+r3),5514261u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L54241c:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L542505;
L542426:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=2147483647u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L542443;
L542435:steps+=3;
ST(u32,4,(16u+r4),0u,5514293u);
r2=LD(u32,4,(16u+r4),5514301u);
goto L542449;
L542443:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,5514309u);
L542449:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542451;
L54244d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L542458;
L542451:steps+=3;
r1=LD(u32,4,(8u+r3),5514321u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L542458:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L542475;
L54245e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542466;
L542462:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54246d;
L542466:steps+=3;
r1=LD(u32,4,(8u+r3),5514342u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L54246d:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5514351u);
r2=r1;
L542475:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5514357u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5514359u);r4=p;}
{u32 t=5250000u,p=r4-4;ST(u32,4,p,5514365u,5514360u);r4=p;pc=t;goto out;}
L54247d:steps+=9;
r1=LD(u32,4,(4u+r3),5514365u);
r5=r0;
r0=LD(u32,4,(40u+r4),5514370u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r0+(r0<<0));
r7=(0u+r0+(r5<<0));
if(zf)goto L5424a1;
L542495:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514389u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514391u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5514392u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5514398u,5514393u);r4=p;pc=t;goto out;}
L54249e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5424a1:steps+=2;
r2=(20u+r4);
{u32 t=5506800u,p=r4-4;ST(u32,4,p,5514410u,5514405u);r4=p;pc=t;goto out;}
L5424aa:steps+=5;
r1=LD(u32,4,(8u+r3),5514410u);
r2=LD(u32,4,(32u+r4),5514413u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L5424c5;
L5424b7:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514425u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5514426u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514428u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5514434u,5514429u);r4=p;pc=t;goto out;}
L5424c2:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5424c5:steps+=3;
r1=LD(u32,4,(4u+r3),5514437u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5424d0;
L5424cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5424d7;
L5424d0:steps+=3;
r0=LD(u32,4,(8u+r3),5514448u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5424d7:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5424e6;
L5424dd:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514461u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5514467u,5514462u);r4=p;pc=t;goto out;}
L5424e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5424e6:steps+=12;
r2=LD(u32,4,(16u+r4),5514470u);
r0=(0u+r5+(r2<<1));
r1=(0u+r5+(r6<<1));
ST(u32,4,(12u+r3),r0,5514482u);
ST(u32,4,(8u+r3),r1,5514485u);
ST(u32,4,(4u+r3),r5,5514488u);
{u32 x=LD(u32,4,r4,5514491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5514492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5514493u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5514494u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514498u);r4+=12;goto out;}
L542505:steps+=9;
r7=LD(u32,4,(8u+r3),5514501u);
r5=LD(u32,4,(32u+r4),5514504u);
r2=r7;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r6+(r6<<0));
ST(u32,4,(28u+r4),r0,5514519u);
if(!cf)goto L54256a;
L54251d:steps+=4;
r1=(0u+r0+(r5<<0));
r0=r7;
r2=r5;
{u32 t=5533760u,p=r4-4;ST(u32,4,p,5514537u,5514532u);r4=p;pc=t;goto out;}
L542529:steps+=7;
r7=LD(u32,4,(8u+r3),5514537u);
r0=r7;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5506800u,p=r4-4;ST(u32,4,p,5514557u,5514552u);r4=p;pc=t;goto out;}
L54253d:steps+=6;
r0=LD(u32,4,(28u+r4),5514557u);
{u32 x=LD(u32,4,(8u+r3),5514561u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5514561u);}
r3=LD(u32,4,(8u+r3),5514564u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5425b0;
L54254d:steps+=1;
r1=(0u+r1);
L542550:steps+=5;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(20u+r4),5514576u)))<<0)&65535u);
ST(u16,2,(0u+r5),((r1>>0)&65535u),5514581u);
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5514576u;goto out_flags;}goto L542550;}
L542560:steps+=6;
{u32 x=LD(u32,4,r4,5514592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5514593u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5514594u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5514595u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514599u);r4+=12;goto out;}
L54256a:steps+=6;
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
r0=r7;
r2=r6;
{u32 t=5533760u,p=r4-4;ST(u32,4,p,5514617u,5514612u);r4=p;pc=t;goto out;}
L542579:steps+=5;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,5514623u);
if(((sf^of)|zf))goto L542595;
L542584:steps+=7;
r0=(0u+r6+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514631u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5514632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514633u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5514636u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5514642u,5514637u);r4=p;pc=t;goto out;}
L542592:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542595:steps+=4;
r2=LD(u32,4,(28u+r4),5514645u);
r0=(0u+r2+(r5<<0));
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5425b0;
L5425a0:steps+=5;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(20u+r4),5514656u)))<<0)&65535u);
ST(u16,2,(0u+r5),((r1>>0)&65535u),5514661u);
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5514656u;goto out_flags;}goto L5425a0;}
L5425b0:steps+=6;
{u32 x=LD(u32,4,r4,5514672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5514673u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5514674u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5514675u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514679u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5425c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5514688u:goto L5425c0;
case 5514766u:goto L54260e;
case 5514788u:goto L542624;
case 5514811u:goto L54263b;
default:goto out_flags;}
L5425c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5514688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5514694u);r4=p;}
{u32 x=7091672u,p=r4-4;ST(u32,4,p,x,5514696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5514701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514707u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5514711u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514718u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5514723u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5514729u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5514731u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5514740u);
ST(u32,4,(36u+r4),0u,5514748u);
ST(u8,1,(20u+r4),0u,5514756u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5514766u,5514761u);r4=p;pc=t;goto out;}
L54260e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514770u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5514775u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5514788u,5514783u);r4=p;pc=t;goto out;}
L542624:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5514788u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514797u);r4=p;}
ST(u32,4,(44u+r4),7231132u,5514798u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5514811u,5514806u);r4=p;pc=t;goto out;}
L54263b:steps+=1;
X->fpc=5514811u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5514816u:goto L542640;
case 5514866u:goto L542672;
case 5514903u:goto L542697;
case 5514925u:goto L5426ad;
case 5514948u:goto L5426c4;
default:goto out_flags;}
L542640:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5514816u);r4=p;}
{u32 x=7091624u,p=r4-4;ST(u32,4,p,x,5514818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5514823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514829u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5514833u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514840u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5514845u);
r0=LD(u32,4,(8u+r1),5514851u);
r2=536870911u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5426c4;
L542672:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5514866u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5514868u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5514877u);
ST(u32,4,(32u+r4),0u,5514885u);
ST(u8,1,(16u+r4),0u,5514893u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5514903u,5514898u);r4=p;pc=t;goto out;}
L542697:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514907u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5514912u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5514925u,5514920u);r4=p;pc=t;goto out;}
L5426ad:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5514925u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514934u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5514935u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5514948u,5514943u);r4=p;pc=t;goto out;}
L5426c4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5514951u);
r1=LD(u32,4,(72u+r4),5514954u);
ST(u32,4,(0u+X->fs),r1,5514958u);
{u32 x=LD(u32,4,r4,5514965u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5426e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5514976u:goto L5426e0;
case 5515054u:goto L54272e;
case 5515076u:goto L542744;
case 5515099u:goto L54275b;
default:goto out_flags;}
L5426e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5514976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5514982u);r4=p;}
{u32 x=7091576u,p=r4-4;ST(u32,4,p,x,5514984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5514989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514995u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5514999u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515006u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5515011u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5515017u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5515019u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5515028u);
ST(u32,4,(36u+r4),0u,5515036u);
ST(u8,1,(20u+r4),0u,5515044u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5515054u,5515049u);r4=p;pc=t;goto out;}
L54272e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515058u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5515063u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5515076u,5515071u);r4=p;pc=t;goto out;}
L542744:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5515076u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515085u);r4=p;}
ST(u32,4,(44u+r4),7231132u,5515086u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5515099u,5515094u);r4=p;pc=t;goto out;}
L54275b:steps+=1;
X->fpc=5515099u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5515104u:goto L542760;
case 5515120u:goto L542770;
case 5515123u:goto L542773;
case 5515141u:goto L542785;
case 5515152u:goto L542790;
case 5515159u:goto L542797;
case 5515169u:goto L5427a1;
default:goto out_flags;}
L542760:steps+=6;
r0=LD(u32,4,(8u+r1),5515104u);
r2=LD(u32,4,(0u+r0),5515107u);
ST(u32,4,(8u+r1),r2,5515109u);
r2=LD(u32,4,(0u+r0),5515112u);
{u32 x=LD(u8,1,(57u+r2),5515114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542773;
L542770:steps+=1;
ST(u32,4,(4u+r2),r1,5515120u);
L542773:steps+=6;
r2=LD(u32,4,(4u+r1),5515123u);
ST(u32,4,(4u+r0),r2,5515126u);
r2=LD(u32,4,(4u+r4),5515129u);
r2=LD(u32,4,(4u+r2),5515133u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5515136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542790;
L542785:steps+=4;
ST(u32,4,(4u+r2),r0,5515141u);
ST(u32,4,(0u+r0),r1,5515144u);
ST(u32,4,(4u+r1),r0,5515146u);
{pc=LD(u32,4,r4,5515149u);r4+=8;goto out;}
L542790:steps+=3;
r2=LD(u32,4,(4u+r1),5515152u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5515155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5427a1;
L542797:steps+=4;
ST(u32,4,(0u+r2),r0,5515159u);
ST(u32,4,(0u+r0),r1,5515161u);
ST(u32,4,(4u+r1),r0,5515163u);
{pc=LD(u32,4,r4,5515166u);r4+=8;goto out;}
L5427a1:steps+=4;
ST(u32,4,(8u+r2),r0,5515169u);
ST(u32,4,(0u+r0),r1,5515172u);
ST(u32,4,(4u+r1),r0,5515174u);
{pc=LD(u32,4,r4,5515177u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5427b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5515184u:goto L5427b0;
case 5515200u:goto L5427c0;
case 5515203u:goto L5427c3;
case 5515221u:goto L5427d5;
case 5515233u:goto L5427e1;
case 5515241u:goto L5427e9;
case 5515253u:goto L5427f5;
default:goto out_flags;}
L5427b0:steps+=6;
r0=LD(u32,4,(0u+r1),5515184u);
r2=LD(u32,4,(8u+r0),5515186u);
ST(u32,4,(0u+r1),r2,5515189u);
r2=LD(u32,4,(8u+r0),5515191u);
{u32 x=LD(u8,1,(57u+r2),5515194u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5427c3;
L5427c0:steps+=1;
ST(u32,4,(4u+r2),r1,5515200u);
L5427c3:steps+=6;
r2=LD(u32,4,(4u+r1),5515203u);
ST(u32,4,(4u+r0),r2,5515206u);
r2=LD(u32,4,(4u+r4),5515209u);
r2=LD(u32,4,(4u+r2),5515213u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5515216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5427e1;
L5427d5:steps+=4;
ST(u32,4,(4u+r2),r0,5515221u);
ST(u32,4,(8u+r0),r1,5515224u);
ST(u32,4,(4u+r1),r0,5515227u);
{pc=LD(u32,4,r4,5515230u);r4+=8;goto out;}
L5427e1:steps+=3;
r2=LD(u32,4,(4u+r1),5515233u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5515236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5427f5;
L5427e9:steps+=4;
ST(u32,4,(8u+r2),r0,5515241u);
ST(u32,4,(8u+r0),r1,5515244u);
ST(u32,4,(4u+r1),r0,5515247u);
{pc=LD(u32,4,r4,5515250u);r4+=8;goto out;}
L5427f5:steps+=4;
ST(u32,4,(0u+r2),r0,5515253u);
ST(u32,4,(8u+r0),r1,5515255u);
ST(u32,4,(4u+r1),r0,5515258u);
{pc=LD(u32,4,r4,5515261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5515264u:goto L542800;
case 5515317u:goto L542835;
case 5515341u:goto L54284d;
case 5515370u:goto L54286a;
case 5515376u:goto L542870;
case 5515398u:goto L542886;
case 5515407u:goto L54288f;
case 5515419u:goto L54289b;
default:goto out_flags;}
L542800:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5515264u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5515267u);r4=p;}
{u32 x=7123521u,p=r4-4;ST(u32,4,p,x,5515269u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5515274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515280u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5515284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5515285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5515286u);r4=p;}
r0=LD(u32,4,(7721152u),5515287u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515294u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5515298u);
ST(u32,4,(4294967280u+r5),r4,5515304u);
r1=1u;
{u32 t=4584960u,p=r4-4;ST(u32,4,p,5515317u,5515312u);r4=p;pc=t;goto out;}
L542835:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5515321u);
ST(u32,4,(4294967276u+r5),r6,5515324u);
ST(u32,4,(4294967272u+r5),r6,5515327u);
ST(u32,4,(4294967268u+r5),r6,5515330u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5515335u);
if(zf)goto L542870;
L54284d:steps+=10;
r0=LD(u32,4,(8u+r5),5515341u);
r1=LD(u32,4,(12u+r5),5515344u);
r2=LD(u32,4,(16u+r5),5515347u);
r7=LD(u32,4,(20u+r5),5515350u);
ST(u32,4,(0u+r6),r0,5515353u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515358u);r4=p;}
ST(u32,4,(4u+r6),r1,5515359u);
ST(u32,4,(8u+r6),r2,5515362u);
{u32 t=5529264u,p=r4-4;ST(u32,4,p,5515370u,5515365u);r4=p;pc=t;goto out;}
L54286a:steps+=2;
ST(u8,1,(56u+r6),((r3>>0)&255u),5515370u);
ST(u8,1,(57u+r6),((r3>>0)&255u),5515373u);
L542870:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5515378u);
ST(u32,4,(0u+X->fs),r1,5515381u);
{u32 x=LD(u32,4,r4,5515388u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5515389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5515390u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5515391u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5515394u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5515395u);r4+=20;goto out;}
L542886:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5515398u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515401u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5515407u,5515402u);r4=p;pc=t;goto out;}
L54288f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5515412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5515413u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5515419u,5515414u);r4=p;pc=t;goto out;}
L54289b:steps+=1;
X->fpc=5515419u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5428a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5515424u:goto L5428a0;
case 5515458u:goto L5428c2;
case 5515460u:goto L5428c4;
case 5515469u:goto L5428cd;
case 5515471u:goto L5428cf;
case 5515479u:goto L5428d7;
case 5515488u:goto L5428e0;
case 5515494u:goto L5428e6;
case 5515508u:goto L5428f4;
case 5515515u:goto L5428fb;
case 5515518u:goto L5428fe;
case 5515532u:goto L54290c;
case 5515558u:goto L542926;
case 5515568u:goto L542930;
case 5515577u:goto L542939;
case 5515585u:goto L542941;
case 5515594u:goto L54294a;
case 5515596u:goto L54294c;
case 5515604u:goto L542954;
case 5515612u:goto L54295c;
default:goto out_flags;}
L5428a0:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r3),5515427u);
r0=LD(u32,4,(4u+r1),5515430u);
{u32 x=LD(u8,1,(49u+r0),5515433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5515437u);r4=p;}
r5=LD(u32,4,(24u+r4),5515438u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5515442u);r4=p;}
r6=LD(u32,4,(32u+r4),5515443u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5515447u);r4=p;}
r7=r1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5515452u);
if(!zf)goto L5428e6;
L5428c2:steps+=1;
r2=LD(u32,4,(0u+r6),5515458u);
L5428c4:steps+=4;
r1=LD(u32,4,(12u+r0),5515460u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!(cf|zf))goto L542926;
L5428cd:steps+=1;
if(cf)goto L5428d7;
L5428cf:steps+=3;
r1=LD(u32,4,(4u+r6),5515471u);
{u32 x=r1,y=(LD(u32,4,(16u+r0),5515474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542926;
L5428d7:steps+=3;
r0=LD(u32,4,(8u+r0),5515479u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5515484u);
L5428e0:steps+=2;
{u32 x=LD(u8,1,(49u+r0),5515488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5515460u;goto out_flags;}goto L5428c4;}
L5428e6:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5515498u);
ST(u32,4,(16u+r4),r3,5515502u);
if(zf)goto L542941;
L5428f4:steps+=3;
r2=LD(u32,4,(4u+r3),5515508u);
{u32 x=r7,y=(LD(u32,4,(0u+r2),5515511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542930;
L5428fb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5515515u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5515516u);r4=p;}
L5428fe:steps+=5;
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515524u);r4=p;}
r7=r3;
{u32 t=5515856u,p=r4-4;ST(u32,4,p,5515532u,5515527u);r4=p;pc=t;goto out;}
L54290c:steps+=11;
r1=LD(u32,4,(0u+r0),5515532u);
r2=LD(u32,4,(4u+r0),5515534u);
ST(u32,4,(4u+r5),r2,5515537u);
ST(u8,1,(8u+r5),1u,5515540u);
ST(u32,4,(0u+r5),r1,5515544u);
r0=r5;
{u32 x=LD(u32,4,r4,5515549u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5515550u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5515551u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5515555u);r4+=12;goto out;}
L542926:steps+=4;
r0=LD(u32,4,(0u+r0),5515558u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5515562u);
{if(steps>=X->end){pc=5515488u;goto out_flags;}goto L5428e0;}
L542930:steps+=2;
r6=(16u+r4);
{u32 t=4897824u,p=r4-4;ST(u32,4,p,5515577u,5515572u);r4=p;pc=t;goto out;}
L542939:steps+=2;
r0=LD(u32,4,(20u+r4),5515577u);
r6=LD(u32,4,(36u+r4),5515581u);
L542941:steps+=4;
r1=LD(u32,4,(12u+r0),5515585u);
r2=LD(u32,4,(0u+r6),5515588u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L542954;
L54294a:steps+=1;
if(cf)goto L54295c;
L54294c:steps+=3;
r1=LD(u32,4,(16u+r0),5515596u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),5515599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54295c;
L542954:steps+=4;
r2=LD(u32,4,(32u+r4),5515604u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5515608u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5515609u);r4=p;}
{if(steps>=X->end){pc=5515518u;goto out_flags;}goto L5428fe;}
L54295c:steps+=10;
r1=LD(u32,4,(16u+r4),5515612u);
{u32 x=LD(u32,4,r4,5515616u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5515617u);
{u32 x=LD(u32,4,r4,5515620u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5515621u);
ST(u32,4,(0u+r5),r1,5515625u);
r0=r5;
{u32 x=LD(u32,4,r4,5515630u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5515634u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5515648u:goto L542980;
case 5515667u:goto L542993;
case 5515671u:goto L542997;
case 5515676u:goto L54299c;
case 5515684u:goto L5429a4;
case 5515695u:goto L5429af;
case 5515699u:goto L5429b3;
case 5515704u:goto L5429b8;
case 5515710u:goto L5429be;
case 5515724u:goto L5429cc;
case 5515776u:goto L542a00;
case 5515780u:goto L542a04;
case 5515786u:goto L542a0a;
case 5515791u:goto L542a0f;
case 5515797u:goto L542a15;
case 5515806u:goto L542a1e;
case 5515819u:goto L542a2b;
case 5515829u:goto L542a35;
default:goto out_flags;}
L542980:steps+=9;
r0=LD(u32,4,(4u+r7),5515648u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5515654u);r4=p;}
r3=LD(u32,4,(24u+r4),5515655u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5515661u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5515662u);r4=p;}
r6=LD(u32,4,(0u+r0),5515663u);
if(zf)goto L542997;
L542993:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54299c;
L542997:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5515676u,5515671u);r4=p;pc=t;goto out;}
L54299c:steps+=3;
r5=LD(u32,4,(36u+r4),5515676u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542a00;
L5429a4:steps+=4;
r0=LD(u32,4,(40u+r4),5515684u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5515690u);
if(zf)goto L5429b3;
L5429af:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5429b8;
L5429b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5515704u,5515699u);r4=p;pc=t;goto out;}
L5429b8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5515704u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542a00;
L5429be:steps+=5;
r1=LD(u32,4,(4u+r7),5515710u);
r2=LD(u32,4,(4u+r1),5515713u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5515716u);r4=p;}
r1=r7;
{u32 t=4652112u,p=r4-4;ST(u32,4,p,5515724u,5515719u);r4=p;pc=t;goto out;}
L5429cc:steps+=17;
r0=LD(u32,4,(4u+r7),5515724u);
ST(u32,4,(4u+r0),r0,5515727u);
r0=LD(u32,4,(4u+r7),5515730u);
ST(u32,4,(8u+r7),0u,5515733u);
ST(u32,4,(0u+r0),r0,5515740u);
r0=LD(u32,4,(4u+r7),5515742u);
ST(u32,4,(8u+r0),r0,5515745u);
r0=LD(u32,4,(4u+r7),5515748u);
r1=LD(u32,4,(0u+r0),5515751u);
r0=LD(u32,4,(28u+r4),5515753u);
ST(u32,4,(4u+r0),r1,5515757u);
ST(u32,4,(0u+r0),r7,5515760u);
{u32 x=LD(u32,4,r4,5515762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5515763u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5515764u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5515768u);r4+=24;goto out;}
L542a00:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542a0a;
L542a04:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5515780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542a0f;
L542a0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5515791u,5515786u);r4=p;pc=t;goto out;}
L542a0f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5515791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542a35;
L542a15:steps+=2;
r6=(32u+r4);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,5515806u,5515801u);r4=p;pc=t;goto out;}
L542a1e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5515806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5515807u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5515812u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5515813u);r4=p;}
{u32 t=5523264u,p=r4-4;ST(u32,4,p,5515819u,5515814u);r4=p;pc=t;goto out;}
L542a2b:steps+=3;
r5=LD(u32,4,(36u+r4),5515819u);
r3=LD(u32,4,(32u+r4),5515823u);
{if(steps>=X->end){pc=5515776u;goto out_flags;}goto L542a00;}
L542a35:steps+=8;
r0=LD(u32,4,(28u+r4),5515829u);
{u32 x=LD(u32,4,r4,5515833u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5515834u);
{u32 x=LD(u32,4,r4,5515837u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5515838u);
{u32 x=LD(u32,4,r4,5515840u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5515844u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5515856u:goto L542a50;
case 5515905u:goto L542a81;
case 5515940u:goto L542aa4;
case 5515958u:goto L542ab6;
case 5515981u:goto L542acd;
case 5515996u:goto L542adc;
case 5516013u:goto L542aed;
case 5516026u:goto L542afa;
case 5516033u:goto L542b01;
case 5516042u:goto L542b0a;
case 5516046u:goto L542b0e;
case 5516057u:goto L542b19;
case 5516060u:goto L542b1c;
case 5516078u:goto L542b2e;
case 5516080u:goto L542b30;
case 5516089u:goto L542b39;
case 5516098u:goto L542b42;
case 5516123u:goto L542b5b;
case 5516128u:goto L542b60;
case 5516136u:goto L542b68;
case 5516164u:goto L542b84;
case 5516166u:goto L542b86;
case 5516174u:goto L542b8e;
case 5516196u:goto L542ba4;
case 5516200u:goto L542ba8;
case 5516208u:goto L542bb0;
case 5516246u:goto L542bd6;
case 5516249u:goto L542bd9;
case 5516263u:goto L542be7;
case 5516268u:goto L542bec;
case 5516275u:goto L542bf3;
case 5516279u:goto L542bf7;
case 5516282u:goto L542bfa;
case 5516287u:goto L542bff;
case 5516303u:goto L542c0f;
default:goto out_flags;}
L542a50:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5515856u);r4=p;}
{u32 x=7091528u,p=r4-4;ST(u32,4,p,x,5515858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5515863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515869u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5515873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5515874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5515875u);r4=p;}
r0=LD(u32,4,(7721152u),5515876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515883u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5515888u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5515896u),y=(119304646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542acd;
L542a81:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5515905u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5515909u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5515918u);
ST(u32,4,(48u+r4),r6,5515926u);
ST(u8,1,(32u+r4),0u,5515930u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5515940u,5515935u);r4=p;pc=t;goto out;}
L542aa4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515944u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5515949u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5515958u,5515953u);r4=p;pc=t;goto out;}
L542ab6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5515958u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515967u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5515968u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5515981u,5515976u);r4=p;pc=t;goto out;}
L542acd:steps+=6;
r0=LD(u32,4,(4u+r7),5515981u);
r1=LD(u32,4,(116u+r4),5515984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5515989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515990u);r4=p;}
{u32 t=5524048u,p=r4-4;ST(u32,4,p,5515996u,5515991u);r4=p;pc=t;goto out;}
L542adc:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5515998u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5516006u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5516006u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542afa;
L542aed:steps+=5;
ST(u32,4,(4u+r0),r5,5516013u);
r2=LD(u32,4,(4u+r7),5516016u);
ST(u32,4,(0u+r2),r5,5516019u);
r0=LD(u32,4,(4u+r7),5516021u);
goto L542b19;
L542afa:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5516026u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542b0e;
L542b01:steps+=4;
ST(u32,4,(0u+r6),r5,5516033u);
r0=LD(u32,4,(4u+r7),5516035u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5516038u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542b1c;
L542b0a:steps+=2;
ST(u32,4,(0u+r0),r5,5516042u);
goto L542b1c;
L542b0e:steps+=4;
ST(u32,4,(8u+r6),r5,5516046u);
r0=LD(u32,4,(4u+r7),5516049u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5516052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542b1c;
L542b19:steps+=1;
ST(u32,4,(8u+r0),r5,5516057u);
L542b1c:steps+=5;
r1=LD(u32,4,(4u+r5),5516060u);
{u32 x=LD(u8,1,(48u+r1),5516063u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L542c0f;
L542b2e:steps+=1;
r7=r7;
L542b30:steps+=4;
r1=LD(u32,4,(0u+r0),5516080u);
r2=LD(u32,4,(4u+r1),5516082u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5516085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542b86;
L542b39:steps+=3;
r2=LD(u32,4,(8u+r2),5516089u);
{u32 x=LD(u8,1,(48u+r2),5516092u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542b5b;
L542b42:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),5516098u);
ST(u8,1,(48u+r2),((r3>>0)&255u),5516101u);
r2=LD(u32,4,(0u+r0),5516104u);
r1=LD(u32,4,(4u+r2),5516106u);
ST(u8,1,(48u+r1),0u,5516109u);
r2=LD(u32,4,(0u+r0),5516113u);
r6=LD(u32,4,(4u+r2),5516115u);
goto L542bff;
L542b5b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5516123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542b68;
L542b60:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5516128u);r4=p;}
r6=r1;
{u32 t=4946096u,p=r4-4;ST(u32,4,p,5516136u,5516131u);r4=p;pc=t;goto out;}
L542b68:steps+=9;
r0=LD(u32,4,(4u+r6),5516136u);
ST(u8,1,(48u+r0),((r3>>0)&255u),5516139u);
r1=LD(u32,4,(4u+r6),5516142u);
r2=LD(u32,4,(4u+r1),5516145u);
ST(u8,1,(48u+r2),0u,5516148u);
r0=LD(u32,4,(4u+r6),5516152u);
r1=LD(u32,4,(4u+r0),5516155u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5516158u);r4=p;}
{u32 t=4946176u,p=r4-4;ST(u32,4,p,5516164u,5516159u);r4=p;pc=t;goto out;}
L542b84:steps+=1;
goto L542bff;
L542b86:steps+=3;
r2=LD(u32,4,(0u+r2),5516166u);
{u32 x=LD(u8,1,(48u+r2),5516168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542ba4;
L542b8e:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),5516174u);
ST(u8,1,(48u+r2),((r3>>0)&255u),5516177u);
r2=LD(u32,4,(0u+r0),5516180u);
r1=LD(u32,4,(4u+r2),5516182u);
ST(u8,1,(48u+r1),0u,5516185u);
r2=LD(u32,4,(0u+r0),5516189u);
r6=LD(u32,4,(4u+r2),5516191u);
goto L542bff;
L542ba4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5516196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542bb0;
L542ba8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5516200u);r4=p;}
r6=r1;
{u32 t=4946176u,p=r4-4;ST(u32,4,p,5516208u,5516203u);r4=p;pc=t;goto out;}
L542bb0:steps+=13;
r0=LD(u32,4,(4u+r6),5516208u);
ST(u8,1,(48u+r0),((r3>>0)&255u),5516211u);
r1=LD(u32,4,(4u+r6),5516214u);
r2=LD(u32,4,(4u+r1),5516217u);
ST(u8,1,(48u+r2),0u,5516220u);
r0=LD(u32,4,(4u+r6),5516224u);
r0=LD(u32,4,(4u+r0),5516227u);
r1=LD(u32,4,(8u+r0),5516230u);
r2=LD(u32,4,(0u+r1),5516233u);
ST(u32,4,(8u+r0),r2,5516235u);
r2=LD(u32,4,(0u+r1),5516238u);
{u32 x=LD(u8,1,(49u+r2),5516240u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542bd9;
L542bd6:steps+=1;
ST(u32,4,(4u+r2),r0,5516246u);
L542bd9:steps+=5;
r2=LD(u32,4,(4u+r0),5516249u);
ST(u32,4,(4u+r1),r2,5516252u);
r2=LD(u32,4,(4u+r7),5516255u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5516258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542bec;
L542be7:steps+=2;
ST(u32,4,(4u+r2),r1,5516263u);
goto L542bfa;
L542bec:steps+=3;
r2=LD(u32,4,(4u+r0),5516268u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5516271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542bf7;
L542bf3:steps+=2;
ST(u32,4,(0u+r2),r1,5516275u);
goto L542bfa;
L542bf7:steps+=1;
ST(u32,4,(8u+r2),r1,5516279u);
L542bfa:steps+=2;
ST(u32,4,(0u+r1),r0,5516282u);
ST(u32,4,(4u+r0),r1,5516284u);
L542bff:steps+=4;
r1=LD(u32,4,(4u+r6),5516287u);
{u32 x=LD(u8,1,(48u+r1),5516290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5516080u;goto out_flags;}goto L542b30;}
L542c0f:steps+=14;
r2=LD(u32,4,(4u+r7),5516303u);
r0=LD(u32,4,(4u+r2),5516306u);
ST(u8,1,(48u+r0),((r3>>0)&255u),5516309u);
r0=LD(u32,4,(108u+r4),5516312u);
ST(u32,4,(4u+r0),r5,5516316u);
ST(u32,4,(0u+r0),r7,5516319u);
r1=LD(u32,4,(92u+r4),5516321u);
ST(u32,4,(0u+X->fs),r1,5516325u);
{u32 x=LD(u32,4,r4,5516332u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5516333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5516334u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5516335u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5516339u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5516352u:goto L542c40;
case 5516386u:goto L542c62;
case 5516388u:goto L542c64;
case 5516397u:goto L542c6d;
case 5516399u:goto L542c6f;
case 5516407u:goto L542c77;
case 5516416u:goto L542c80;
case 5516422u:goto L542c86;
case 5516436u:goto L542c94;
case 5516443u:goto L542c9b;
case 5516446u:goto L542c9e;
case 5516460u:goto L542cac;
case 5516486u:goto L542cc6;
case 5516496u:goto L542cd0;
case 5516505u:goto L542cd9;
case 5516513u:goto L542ce1;
case 5516522u:goto L542cea;
case 5516524u:goto L542cec;
case 5516532u:goto L542cf4;
case 5516540u:goto L542cfc;
default:goto out_flags;}
L542c40:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r3),5516355u);
r0=LD(u32,4,(4u+r1),5516358u);
{u32 x=LD(u8,1,(53u+r0),5516361u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5516365u);r4=p;}
r5=LD(u32,4,(24u+r4),5516366u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516370u);r4=p;}
r6=LD(u32,4,(32u+r4),5516371u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5516375u);r4=p;}
r7=r1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5516380u);
if(!zf)goto L542c86;
L542c62:steps+=1;
r2=LD(u32,4,(0u+r6),5516386u);
L542c64:steps+=4;
r1=LD(u32,4,(12u+r0),5516388u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!(cf|zf))goto L542cc6;
L542c6d:steps+=1;
if(cf)goto L542c77;
L542c6f:steps+=3;
r1=LD(u32,4,(4u+r6),5516399u);
{u32 x=r1,y=(LD(u32,4,(16u+r0),5516402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542cc6;
L542c77:steps+=3;
r0=LD(u32,4,(8u+r0),5516407u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5516412u);
L542c80:steps+=2;
{u32 x=LD(u8,1,(53u+r0),5516416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5516388u;goto out_flags;}goto L542c64;}
L542c86:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5516426u);
ST(u32,4,(16u+r4),r3,5516430u);
if(zf)goto L542ce1;
L542c94:steps+=3;
r2=LD(u32,4,(4u+r3),5516436u);
{u32 x=r7,y=(LD(u32,4,(0u+r2),5516439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542cd0;
L542c9b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516443u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5516444u);r4=p;}
L542c9e:steps+=5;
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516452u);r4=p;}
r7=r3;
{u32 t=5516784u,p=r4-4;ST(u32,4,p,5516460u,5516455u);r4=p;pc=t;goto out;}
L542cac:steps+=11;
r1=LD(u32,4,(0u+r0),5516460u);
r2=LD(u32,4,(4u+r0),5516462u);
ST(u32,4,(4u+r5),r2,5516465u);
ST(u8,1,(8u+r5),1u,5516468u);
ST(u32,4,(0u+r5),r1,5516472u);
r0=r5;
{u32 x=LD(u32,4,r4,5516477u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5516478u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5516479u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5516483u);r4+=12;goto out;}
L542cc6:steps+=4;
r0=LD(u32,4,(0u+r0),5516486u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5516490u);
{if(steps>=X->end){pc=5516416u;goto out_flags;}goto L542c80;}
L542cd0:steps+=2;
r6=(16u+r4);
{u32 t=5517280u,p=r4-4;ST(u32,4,p,5516505u,5516500u);r4=p;pc=t;goto out;}
L542cd9:steps+=2;
r0=LD(u32,4,(20u+r4),5516505u);
r6=LD(u32,4,(36u+r4),5516509u);
L542ce1:steps+=4;
r1=LD(u32,4,(12u+r0),5516513u);
r2=LD(u32,4,(0u+r6),5516516u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L542cf4;
L542cea:steps+=1;
if(cf)goto L542cfc;
L542cec:steps+=3;
r1=LD(u32,4,(16u+r0),5516524u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),5516527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L542cfc;
L542cf4:steps+=4;
r2=LD(u32,4,(32u+r4),5516532u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516536u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5516537u);r4=p;}
{if(steps>=X->end){pc=5516446u;goto out_flags;}goto L542c9e;}
L542cfc:steps+=10;
r1=LD(u32,4,(16u+r4),5516540u);
{u32 x=LD(u32,4,r4,5516544u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5516545u);
{u32 x=LD(u32,4,r4,5516548u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5516549u);
ST(u32,4,(0u+r5),r1,5516553u);
r0=r5;
{u32 x=LD(u32,4,r4,5516558u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5516562u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5516576u:goto L542d20;
case 5516595u:goto L542d33;
case 5516599u:goto L542d37;
case 5516604u:goto L542d3c;
case 5516612u:goto L542d44;
case 5516623u:goto L542d4f;
case 5516627u:goto L542d53;
case 5516632u:goto L542d58;
case 5516638u:goto L542d5e;
case 5516652u:goto L542d6c;
case 5516704u:goto L542da0;
case 5516708u:goto L542da4;
case 5516714u:goto L542daa;
case 5516719u:goto L542daf;
case 5516725u:goto L542db5;
case 5516734u:goto L542dbe;
case 5516747u:goto L542dcb;
case 5516757u:goto L542dd5;
default:goto out_flags;}
L542d20:steps+=9;
r0=LD(u32,4,(4u+r7),5516576u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5516582u);r4=p;}
r3=LD(u32,4,(24u+r4),5516583u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5516589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516590u);r4=p;}
r6=LD(u32,4,(0u+r0),5516591u);
if(zf)goto L542d37;
L542d33:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542d3c;
L542d37:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5516604u,5516599u);r4=p;pc=t;goto out;}
L542d3c:steps+=3;
r5=LD(u32,4,(36u+r4),5516604u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542da0;
L542d44:steps+=4;
r0=LD(u32,4,(40u+r4),5516612u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5516618u);
if(zf)goto L542d53;
L542d4f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542d58;
L542d53:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5516632u,5516627u);r4=p;pc=t;goto out;}
L542d58:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5516632u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542da0;
L542d5e:steps+=5;
r1=LD(u32,4,(4u+r7),5516638u);
r2=LD(u32,4,(4u+r1),5516641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5516644u);r4=p;}
r1=r7;
{u32 t=5529376u,p=r4-4;ST(u32,4,p,5516652u,5516647u);r4=p;pc=t;goto out;}
L542d6c:steps+=17;
r0=LD(u32,4,(4u+r7),5516652u);
ST(u32,4,(4u+r0),r0,5516655u);
r0=LD(u32,4,(4u+r7),5516658u);
ST(u32,4,(8u+r7),0u,5516661u);
ST(u32,4,(0u+r0),r0,5516668u);
r0=LD(u32,4,(4u+r7),5516670u);
ST(u32,4,(8u+r0),r0,5516673u);
r0=LD(u32,4,(4u+r7),5516676u);
r1=LD(u32,4,(0u+r0),5516679u);
r0=LD(u32,4,(28u+r4),5516681u);
ST(u32,4,(4u+r0),r1,5516685u);
ST(u32,4,(0u+r0),r7,5516688u);
{u32 x=LD(u32,4,r4,5516690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5516691u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5516692u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5516696u);r4+=24;goto out;}
L542da0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542daa;
L542da4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5516708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542daf;
L542daa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5516719u,5516714u);r4=p;pc=t;goto out;}
L542daf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5516719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542dd5;
L542db5:steps+=2;
r6=(32u+r4);
{u32 t=5529824u,p=r4-4;ST(u32,4,p,5516734u,5516729u);r4=p;pc=t;goto out;}
L542dbe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5516734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5516735u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5516740u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5516741u);r4=p;}
{u32 t=5524240u,p=r4-4;ST(u32,4,p,5516747u,5516742u);r4=p;pc=t;goto out;}
L542dcb:steps+=3;
r5=LD(u32,4,(36u+r4),5516747u);
r3=LD(u32,4,(32u+r4),5516751u);
{if(steps>=X->end){pc=5516704u;goto out_flags;}goto L542da0;}
L542dd5:steps+=8;
r0=LD(u32,4,(28u+r4),5516757u);
{u32 x=LD(u32,4,r4,5516761u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5516762u);
{u32 x=LD(u32,4,r4,5516765u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5516766u);
{u32 x=LD(u32,4,r4,5516768u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5516772u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5516784u:goto L542df0;
case 5516833u:goto L542e21;
case 5516868u:goto L542e44;
case 5516886u:goto L542e56;
case 5516909u:goto L542e6d;
case 5516925u:goto L542e7d;
case 5516942u:goto L542e8e;
case 5516958u:goto L542e9e;
case 5516965u:goto L542ea5;
case 5516974u:goto L542eae;
case 5516978u:goto L542eb2;
case 5516989u:goto L542ebd;
case 5516992u:goto L542ec0;
case 5517010u:goto L542ed2;
case 5517019u:goto L542edb;
case 5517028u:goto L542ee4;
case 5517053u:goto L542efd;
case 5517058u:goto L542f02;
case 5517066u:goto L542f0a;
case 5517094u:goto L542f26;
case 5517096u:goto L542f28;
case 5517104u:goto L542f30;
case 5517126u:goto L542f46;
case 5517130u:goto L542f4a;
case 5517138u:goto L542f52;
case 5517176u:goto L542f78;
case 5517179u:goto L542f7b;
case 5517193u:goto L542f89;
case 5517198u:goto L542f8e;
case 5517205u:goto L542f95;
case 5517209u:goto L542f99;
case 5517212u:goto L542f9c;
case 5517217u:goto L542fa1;
case 5517233u:goto L542fb1;
default:goto out_flags;}
L542df0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5516784u);r4=p;}
{u32 x=7091480u,p=r4-4;ST(u32,4,p,x,5516786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5516791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516797u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5516801u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5516802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516803u);r4=p;}
r0=LD(u32,4,(7721152u),5516804u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516811u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5516816u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5516824u),y=(107374181u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542e6d;
L542e21:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5516833u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5516837u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5516846u);
ST(u32,4,(48u+r4),r6,5516854u);
ST(u8,1,(32u+r4),0u,5516858u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5516868u,5516863u);r4=p;pc=t;goto out;}
L542e44:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516872u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5516877u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5516886u,5516881u);r4=p;pc=t;goto out;}
L542e56:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5516886u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5516895u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5516896u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5516909u,5516904u);r4=p;pc=t;goto out;}
L542e6d:steps+=7;
r2=LD(u32,4,(116u+r4),5516909u);
r0=LD(u32,4,(4u+r7),5516913u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5516916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516917u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516919u);r4=p;}
{u32 t=5525120u,p=r4-4;ST(u32,4,p,5516925u,5516920u);r4=p;pc=t;goto out;}
L542e7d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5516927u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5516935u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5516935u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542e9e;
L542e8e:steps+=6;
ST(u32,4,(4u+r0),r5,5516942u);
r0=LD(u32,4,(4u+r7),5516945u);
ST(u32,4,(0u+r0),r5,5516948u);
r1=LD(u32,4,(4u+r7),5516950u);
ST(u32,4,(8u+r1),r5,5516953u);
goto L542ec0;
L542e9e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5516958u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542eb2;
L542ea5:steps+=4;
ST(u32,4,(0u+r6),r5,5516965u);
r0=LD(u32,4,(4u+r7),5516967u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5516970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542ec0;
L542eae:steps+=2;
ST(u32,4,(0u+r0),r5,5516974u);
goto L542ec0;
L542eb2:steps+=4;
ST(u32,4,(8u+r6),r5,5516978u);
r0=LD(u32,4,(4u+r7),5516981u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5516984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542ec0;
L542ebd:steps+=1;
ST(u32,4,(8u+r0),r5,5516989u);
L542ec0:steps+=5;
r2=LD(u32,4,(4u+r5),5516992u);
{u32 x=LD(u8,1,(52u+r2),5516995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L542fb1;
L542ed2:steps+=4;
r1=LD(u32,4,(0u+r0),5517010u);
r2=LD(u32,4,(4u+r1),5517012u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5517015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542f28;
L542edb:steps+=3;
r2=LD(u32,4,(8u+r2),5517019u);
{u32 x=LD(u8,1,(52u+r2),5517022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542efd;
L542ee4:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),5517028u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5517031u);
r2=LD(u32,4,(0u+r0),5517034u);
r1=LD(u32,4,(4u+r2),5517036u);
ST(u8,1,(52u+r1),0u,5517039u);
r2=LD(u32,4,(0u+r0),5517043u);
r6=LD(u32,4,(4u+r2),5517045u);
goto L542fa1;
L542efd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5517053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542f0a;
L542f02:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5517058u);r4=p;}
r6=r1;
{u32 t=5529024u,p=r4-4;ST(u32,4,p,5517066u,5517061u);r4=p;pc=t;goto out;}
L542f0a:steps+=9;
r0=LD(u32,4,(4u+r6),5517066u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5517069u);
r1=LD(u32,4,(4u+r6),5517072u);
r2=LD(u32,4,(4u+r1),5517075u);
ST(u8,1,(52u+r2),0u,5517078u);
r0=LD(u32,4,(4u+r6),5517082u);
r1=LD(u32,4,(4u+r0),5517085u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5517088u);r4=p;}
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5517094u,5517089u);r4=p;pc=t;goto out;}
L542f26:steps+=1;
goto L542fa1;
L542f28:steps+=3;
r2=LD(u32,4,(0u+r2),5517096u);
{u32 x=LD(u8,1,(52u+r2),5517098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542f46;
L542f30:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),5517104u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5517107u);
r2=LD(u32,4,(0u+r0),5517110u);
r1=LD(u32,4,(4u+r2),5517112u);
ST(u8,1,(52u+r1),0u,5517115u);
r2=LD(u32,4,(0u+r0),5517119u);
r6=LD(u32,4,(4u+r2),5517121u);
goto L542fa1;
L542f46:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5517126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542f52;
L542f4a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5517130u);r4=p;}
r6=r1;
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5517138u,5517133u);r4=p;pc=t;goto out;}
L542f52:steps+=13;
r0=LD(u32,4,(4u+r6),5517138u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5517141u);
r1=LD(u32,4,(4u+r6),5517144u);
r2=LD(u32,4,(4u+r1),5517147u);
ST(u8,1,(52u+r2),0u,5517150u);
r0=LD(u32,4,(4u+r6),5517154u);
r0=LD(u32,4,(4u+r0),5517157u);
r1=LD(u32,4,(8u+r0),5517160u);
r2=LD(u32,4,(0u+r1),5517163u);
ST(u32,4,(8u+r0),r2,5517165u);
r2=LD(u32,4,(0u+r1),5517168u);
{u32 x=LD(u8,1,(53u+r2),5517170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542f7b;
L542f78:steps+=1;
ST(u32,4,(4u+r2),r0,5517176u);
L542f7b:steps+=5;
r2=LD(u32,4,(4u+r0),5517179u);
ST(u32,4,(4u+r1),r2,5517182u);
r2=LD(u32,4,(4u+r7),5517185u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5517188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542f8e;
L542f89:steps+=2;
ST(u32,4,(4u+r2),r1,5517193u);
goto L542f9c;
L542f8e:steps+=3;
r2=LD(u32,4,(4u+r0),5517198u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5517201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542f99;
L542f95:steps+=2;
ST(u32,4,(0u+r2),r1,5517205u);
goto L542f9c;
L542f99:steps+=1;
ST(u32,4,(8u+r2),r1,5517209u);
L542f9c:steps+=2;
ST(u32,4,(0u+r1),r0,5517212u);
ST(u32,4,(4u+r0),r1,5517214u);
L542fa1:steps+=4;
r1=LD(u32,4,(4u+r6),5517217u);
{u32 x=LD(u8,1,(52u+r1),5517220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5517010u;goto out_flags;}goto L542ed2;}
L542fb1:steps+=14;
r2=LD(u32,4,(4u+r7),5517233u);
r0=LD(u32,4,(4u+r2),5517236u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5517239u);
r0=LD(u32,4,(108u+r4),5517242u);
ST(u32,4,(4u+r0),r5,5517246u);
ST(u32,4,(0u+r0),r7,5517249u);
r1=LD(u32,4,(92u+r4),5517251u);
ST(u32,4,(0u+X->fs),r1,5517255u);
{u32 x=LD(u32,4,r4,5517262u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5517263u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5517264u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5517265u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5517269u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f542fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5517280u:goto L542fe0;
case 5517285u:goto L542fe5;
case 5517290u:goto L542fea;
case 5517299u:goto L542ff3;
case 5517311u:goto L542fff;
case 5517316u:goto L543004;
case 5517324u:goto L54300c;
case 5517333u:goto L543015;
case 5517344u:goto L543020;
case 5517348u:goto L543024;
case 5517357u:goto L54302d;
case 5517360u:goto L543030;
case 5517367u:goto L543037;
case 5517381u:goto L543045;
case 5517390u:goto L54304e;
case 5517395u:goto L543053;
case 5517398u:goto L543056;
default:goto out_flags;}
L542fe0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5517280u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542fea;
L542fe5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5517290u,5517285u);r4=p;pc=t;goto out;}
L542fea:steps+=3;
r0=LD(u32,4,(4u+r6),5517290u);
{u32 x=LD(u8,1,(53u+r0),5517293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543004;
L542ff3:steps+=4;
r0=LD(u32,4,(8u+r0),5517299u);
ST(u32,4,(4u+r6),r0,5517302u);
{u32 x=LD(u8,1,(53u+r0),5517305u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543056;
L542fff:steps+=1;
{pc=6897735u;goto out_flags;}
L543004:steps+=3;
r1=LD(u32,4,(0u+r0),5517316u);
{u32 x=LD(u8,1,(53u+r1),5517318u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543024;
L54300c:steps+=3;
r0=LD(u32,4,(8u+r1),5517324u);
{u32 x=LD(u8,1,(53u+r0),5517327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543020;
L543015:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5517335u);
{u32 x=LD(u8,1,(53u+r0),5517338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5517333u;goto out_flags;}goto L543015;}
L543020:steps+=2;
ST(u32,4,(4u+r6),r1,5517344u);
{pc=LD(u32,4,r4,5517347u);r4+=4;goto out;}
L543024:steps+=3;
r0=LD(u32,4,(4u+r0),5517348u);
{u32 x=LD(u8,1,(53u+r0),5517351u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543045;
L54302d:steps+=1;
r1=(0u+r1);
L543030:steps+=3;
r1=LD(u32,4,(4u+r6),5517360u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5517363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543045;
L543037:steps+=5;
ST(u32,4,(4u+r6),r0,5517367u);
r2=r0;
r0=LD(u32,4,(4u+r2),5517372u);
{u32 x=LD(u8,1,(53u+r0),5517375u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5517360u;goto out_flags;}goto L543030;}
L543045:steps+=3;
r1=LD(u32,4,(4u+r6),5517381u);
{u32 x=LD(u8,1,(53u+r1),5517384u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543053;
L54304e:steps+=1;
{pc=6897735u;goto out_flags;}
L543053:steps+=1;
ST(u32,4,(4u+r6),r0,5517395u);
L543056:steps+=1;
{pc=LD(u32,4,r4,5517398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5517408u:goto L543060;
case 5517430u:goto L543076;
case 5517438u:goto L54307e;
case 5517443u:goto L543083;
case 5517455u:goto L54308f;
case 5517465u:goto L543099;
case 5517473u:goto L5430a1;
case 5517478u:goto L5430a6;
case 5517484u:goto L5430ac;
case 5517489u:goto L5430b1;
case 5517520u:goto L5430d0;
case 5517524u:goto L5430d4;
case 5517528u:goto L5430d8;
case 5517533u:goto L5430dd;
case 5517539u:goto L5430e3;
case 5517550u:goto L5430ee;
case 5517562u:goto L5430fa;
case 5517572u:goto L543104;
default:goto out_flags;}
L543060:steps+=10;
r0=LD(u32,4,(8123908u),5517408u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5517416u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5517417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517418u);r4=p;}
r6=LD(u32,4,(28u+r4),5517419u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5517425u);r4=p;}
r7=LD(u32,4,(0u+r0),5517426u);
if(zf)goto L54307e;
L543076:steps+=2;
{u32 x=r6,y=(8123904u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543083;
L54307e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5517443u,5517438u);r4=p;pc=t;goto out;}
L543083:steps+=4;
r3=LD(u32,4,(36u+r4),5517443u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),5517449u);
if(!zf)goto L5430d0;
L54308f:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8123908u),5517457u);
if(zf)goto L5430a1;
L543099:steps+=2;
{u32 x=r5,y=(8123904u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5430a6;
L5430a1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5517478u,5517473u);r4=p;pc=t;goto out;}
L5430a6:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5517478u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5430d0;
L5430ac:steps+=1;
{u32 t=5500768u,p=r4-4;ST(u32,4,p,5517489u,5517484u);r4=p;pc=t;goto out;}
L5430b1:steps+=11;
r1=LD(u32,4,(8123908u),5517489u);
r0=LD(u32,4,(28u+r4),5517495u);
r2=LD(u32,4,(0u+r1),5517499u);
ST(u32,4,(4u+r0),r2,5517501u);
ST(u32,4,(0u+r0),8123904u,5517504u);
{u32 x=LD(u32,4,r4,5517510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5517511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5517512u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5517513u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5517517u);r4+=24;goto out;}
L5430d0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5430d8;
L5430d4:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5430dd;
L5430d8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5517533u,5517528u);r4=p;pc=t;goto out;}
L5430dd:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),5517533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543104;
L5430e3:steps+=3;
r7=r6;
r6=(32u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5517550u,5517545u);r4=p;pc=t;goto out;}
L5430ee:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5517550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5517551u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517556u);r4=p;}
{u32 t=5525264u,p=r4-4;ST(u32,4,p,5517562u,5517557u);r4=p;pc=t;goto out;}
L5430fa:steps+=3;
r3=LD(u32,4,(36u+r4),5517562u);
r6=LD(u32,4,(32u+r4),5517566u);
{if(steps>=X->end){pc=5517520u;goto out_flags;}goto L5430d0;}
L543104:steps+=9;
r0=LD(u32,4,(28u+r4),5517572u);
{u32 x=LD(u32,4,r4,5517576u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5517577u);
{u32 x=LD(u32,4,r4,5517579u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5517580u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5517581u);
{u32 x=LD(u32,4,r4,5517584u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5517588u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5517600u:goto L543120;
case 5517618u:goto L543132;
case 5517630u:goto L54313e;
case 5517637u:goto L543145;
case 5517642u:goto L54314a;
case 5517646u:goto L54314e;
case 5517652u:goto L543154;
case 5517654u:goto L543156;
default:goto out_flags;}
L543120:steps+=7;
r0=LD(u32,4,(8123908u),5517600u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517605u);r4=p;}
r6=LD(u32,4,(4u+r0),5517606u);
{u32 x=LD(u8,1,(65u+r6),5517609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5517613u);r4=p;}
r7=r0;
if(!zf)goto L543156;
L543132:steps+=5;
r0=LD(u32,4,(0u+r3),5517618u);
r1=LD(u32,4,(16u+r6),5517620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517623u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5517624u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5517630u,5517625u);r4=p;pc=t;goto out;}
L54313e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54314a;
L543145:steps+=2;
r6=LD(u32,4,(8u+r6),5517637u);
goto L54314e;
L54314a:steps+=2;
r7=r6;
r6=LD(u32,4,(0u+r6),5517644u);
L54314e:steps+=2;
{u32 x=LD(u8,1,(65u+r6),5517646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5517618u;goto out_flags;}goto L543132;}
L543154:steps+=1;
r0=r7;
L543156:steps+=3;
{u32 x=LD(u32,4,r4,5517654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5517655u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5517656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5517664u:goto L543160;
case 5517680u:goto L543170;
case 5517683u:goto L543173;
case 5517700u:goto L543184;
case 5517709u:goto L54318d;
case 5517716u:goto L543194;
case 5517724u:goto L54319c;
default:goto out_flags;}
L543160:steps+=6;
r0=LD(u32,4,(8u+r1),5517664u);
r2=LD(u32,4,(0u+r0),5517667u);
ST(u32,4,(8u+r1),r2,5517669u);
r2=LD(u32,4,(0u+r0),5517672u);
{u32 x=LD(u8,1,(65u+r2),5517674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543173;
L543170:steps+=1;
ST(u32,4,(4u+r2),r1,5517680u);
L543173:steps+=5;
r2=LD(u32,4,(4u+r1),5517683u);
ST(u32,4,(4u+r0),r2,5517686u);
r2=LD(u32,4,(8123908u),5517689u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5517695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54318d;
L543184:steps+=4;
ST(u32,4,(4u+r2),r0,5517700u);
ST(u32,4,(0u+r0),r1,5517703u);
ST(u32,4,(4u+r1),r0,5517705u);
{pc=LD(u32,4,r4,5517708u);r4+=4;goto out;}
L54318d:steps+=3;
r2=LD(u32,4,(4u+r1),5517709u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5517712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54319c;
L543194:steps+=4;
ST(u32,4,(0u+r2),r0,5517716u);
ST(u32,4,(0u+r0),r1,5517718u);
ST(u32,4,(4u+r1),r0,5517720u);
{pc=LD(u32,4,r4,5517723u);r4+=4;goto out;}
L54319c:steps+=4;
ST(u32,4,(8u+r2),r0,5517724u);
ST(u32,4,(0u+r0),r1,5517727u);
ST(u32,4,(4u+r1),r0,5517729u);
{pc=LD(u32,4,r4,5517732u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5431b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5517744u:goto L5431b0;
case 5517760u:goto L5431c0;
case 5517763u:goto L5431c3;
case 5517780u:goto L5431d4;
case 5517790u:goto L5431de;
case 5517798u:goto L5431e6;
case 5517808u:goto L5431f0;
default:goto out_flags;}
L5431b0:steps+=6;
r0=LD(u32,4,(0u+r1),5517744u);
r2=LD(u32,4,(8u+r0),5517746u);
ST(u32,4,(0u+r1),r2,5517749u);
r2=LD(u32,4,(8u+r0),5517751u);
{u32 x=LD(u8,1,(65u+r2),5517754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5431c3;
L5431c0:steps+=1;
ST(u32,4,(4u+r2),r1,5517760u);
L5431c3:steps+=5;
r2=LD(u32,4,(4u+r1),5517763u);
ST(u32,4,(4u+r0),r2,5517766u);
r2=LD(u32,4,(8123908u),5517769u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5517775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5431de;
L5431d4:steps+=4;
ST(u32,4,(4u+r2),r0,5517780u);
ST(u32,4,(8u+r0),r1,5517783u);
ST(u32,4,(4u+r1),r0,5517786u);
{pc=LD(u32,4,r4,5517789u);r4+=4;goto out;}
L5431de:steps+=3;
r2=LD(u32,4,(4u+r1),5517790u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5517793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5431f0;
L5431e6:steps+=4;
ST(u32,4,(8u+r2),r0,5517798u);
ST(u32,4,(8u+r0),r1,5517801u);
ST(u32,4,(4u+r1),r0,5517804u);
{pc=LD(u32,4,r4,5517807u);r4+=4;goto out;}
L5431f0:steps+=4;
ST(u32,4,(0u+r2),r0,5517808u);
ST(u32,4,(8u+r0),r1,5517810u);
ST(u32,4,(4u+r1),r0,5517813u);
{pc=LD(u32,4,r4,5517816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5517824u:goto L543200;
case 5517834u:goto L54320a;
case 5517840u:goto L543210;
case 5517884u:goto L54323c;
default:goto out_flags;}
L543200:steps+=2;
r1=1u;
{u32 t=5533920u,p=r4-4;ST(u32,4,p,5517834u,5517829u);r4=p;pc=t;goto out;}
L54320a:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54323c;
L543210:steps+=16;
r1=LD(u32,4,(4u+r4),5517840u);
ST(u32,4,(0u+r0),r1,5517844u);
r1=LD(u32,4,(8u+r4),5517846u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517850u);r4=p;}
r6=LD(u32,4,(20u+r4),5517851u);
ST(u32,4,(4u+r0),r1,5517855u);
r1=LD(u32,4,(16u+r4),5517858u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5517862u);r4=p;}
ST(u32,4,(8u+r0),r1,5517863u);
r7=(16u+r0);
r1=12u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5517874u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5517874u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5517876u);r4+=4;r7=x;}
ST(u8,1,(64u+r0),((r2>>0)&255u),5517877u);
ST(u8,1,(65u+r0),((r2>>0)&255u),5517880u);
{u32 x=LD(u32,4,r4,5517883u);r4+=4;r6=x;}
L54323c:steps+=1;
{pc=LD(u32,4,r4,5517884u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5517888u:goto L543240;
case 5517941u:goto L543275;
case 5517957u:goto L543285;
case 5517962u:goto L54328a;
case 5517969u:goto L543291;
case 5517974u:goto L543296;
case 5517986u:goto L5432a2;
case 5518011u:goto L5432bb;
case 5518020u:goto L5432c4;
case 5518032u:goto L5432d0;
default:goto out_flags;}
L543240:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5517888u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5517891u);r4=p;}
{u32 x=7072864u,p=r4-4;ST(u32,4,p,x,5517893u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5517898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517904u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5517908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5517910u);r4=p;}
r0=LD(u32,4,(7721152u),5517911u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517918u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5517922u);
ST(u32,4,(4294967280u+r5),r4,5517928u);
r1=1u;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5517941u,5517936u);r4=p;pc=t;goto out;}
L543275:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5517945u);
ST(u32,4,(4294967292u+r5),0u,5517948u);
if(zf)goto L54328a;
L543285:steps+=2;
r0=LD(u32,4,(8u+r5),5517957u);
ST(u32,4,(0u+r6),r0,5517960u);
L54328a:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543296;
L543291:steps+=2;
r1=LD(u32,4,(12u+r5),5517969u);
ST(u32,4,(0u+r0),r1,5517972u);
L543296:steps+=4;
r2=LD(u32,4,(16u+r5),5517974u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5517977u);r4=p;}
r1=(8u+r6);
{u32 t=4225168u,p=r4-4;ST(u32,4,p,5517986u,5517981u);r4=p;pc=t;goto out;}
L5432a2:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5517991u);
ST(u32,4,(0u+X->fs),r1,5517994u);
{u32 x=LD(u32,4,r4,5518001u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5518002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5518003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5518004u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5518007u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5518008u);r4+=16;goto out;}
L5432bb:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5518011u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518014u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5518020u,5518015u);r4=p;pc=t;goto out;}
L5432c4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5518023u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5518025u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5518032u,5518027u);r4=p;pc=t;goto out;}
L5432d0:steps+=1;
X->fpc=5518032u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5432e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5518048u:goto L5432e0;
case 5518098u:goto L543312;
case 5518135u:goto L543337;
case 5518157u:goto L54334d;
case 5518180u:goto L543364;
default:goto out_flags;}
L5432e0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5518048u);r4=p;}
{u32 x=7091432u,p=r4-4;ST(u32,4,p,x,5518050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5518055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5518065u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518072u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5518077u);
r0=LD(u32,4,(8u+r1),5518083u);
r2=153391689u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L543364;
L543312:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5518098u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5518100u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5518109u);
ST(u32,4,(32u+r4),0u,5518117u);
ST(u8,1,(16u+r4),0u,5518125u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5518135u,5518130u);r4=p;pc=t;goto out;}
L543337:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518139u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5518144u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5518157u,5518152u);r4=p;pc=t;goto out;}
L54334d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5518157u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5518166u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5518167u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5518180u,5518175u);r4=p;pc=t;goto out;}
L543364:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5518183u);
r1=LD(u32,4,(72u+r4),5518186u);
ST(u32,4,(0u+X->fs),r1,5518190u);
{u32 x=LD(u32,4,r4,5518197u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5518201u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5518208u:goto L543380;
case 5518261u:goto L5433b5;
case 5518277u:goto L5433c5;
case 5518282u:goto L5433ca;
case 5518289u:goto L5433d1;
case 5518294u:goto L5433d6;
case 5518306u:goto L5433e2;
case 5518331u:goto L5433fb;
case 5518340u:goto L543404;
case 5518352u:goto L543410;
default:goto out_flags;}
L543380:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5518208u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5518211u);r4=p;}
{u32 x=7111584u,p=r4-4;ST(u32,4,p,x,5518213u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5518218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518224u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5518228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5518229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5518230u);r4=p;}
r0=LD(u32,4,(7721152u),5518231u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518238u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5518242u);
ST(u32,4,(4294967280u+r5),r4,5518248u);
r1=1u;
{u32 t=6118096u,p=r4-4;ST(u32,4,p,5518261u,5518256u);r4=p;pc=t;goto out;}
L5433b5:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5518265u);
ST(u32,4,(4294967292u+r5),0u,5518268u);
if(zf)goto L5433ca;
L5433c5:steps+=2;
r0=LD(u32,4,(8u+r5),5518277u);
ST(u32,4,(0u+r6),r0,5518280u);
L5433ca:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5433d6;
L5433d1:steps+=2;
r1=LD(u32,4,(12u+r5),5518289u);
ST(u32,4,(0u+r0),r1,5518292u);
L5433d6:steps+=4;
r7=LD(u32,4,(16u+r5),5518294u);
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5518300u);r4=p;}
{u32 t=5534016u,p=r4-4;ST(u32,4,p,5518306u,5518301u);r4=p;pc=t;goto out;}
L5433e2:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5518311u);
ST(u32,4,(0u+X->fs),r1,5518314u);
{u32 x=LD(u32,4,r4,5518321u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5518322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5518323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5518324u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5518327u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5518328u);r4+=16;goto out;}
L5433fb:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5518331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518334u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5518340u,5518335u);r4=p;pc=t;goto out;}
L543404:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5518343u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5518345u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5518352u,5518347u);r4=p;pc=t;goto out;}
L543410:steps+=1;
X->fpc=5518352u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5518368u:goto L543420;
case 5518418u:goto L543452;
case 5518455u:goto L543477;
case 5518477u:goto L54348d;
case 5518500u:goto L5434a4;
default:goto out_flags;}
L543420:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5518368u);r4=p;}
{u32 x=7091384u,p=r4-4;ST(u32,4,p,x,5518370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5518375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5518385u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518392u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5518397u);
r0=LD(u32,4,(8u+r1),5518403u);
r2=51130563u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5434a4;
L543452:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5518418u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5518420u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5518429u);
ST(u32,4,(32u+r4),0u,5518437u);
ST(u8,1,(16u+r4),0u,5518445u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5518455u,5518450u);r4=p;pc=t;goto out;}
L543477:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518459u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5518464u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5518477u,5518472u);r4=p;pc=t;goto out;}
L54348d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5518477u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5518486u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5518487u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5518500u,5518495u);r4=p;pc=t;goto out;}
L5434a4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5518503u);
r1=LD(u32,4,(72u+r4),5518506u);
ST(u32,4,(0u+X->fs),r1,5518510u);
{u32 x=LD(u32,4,r4,5518517u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5518521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5434c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5518528u:goto L5434c0;
case 5518577u:goto L5434f1;
case 5518612u:goto L543514;
case 5518630u:goto L543526;
case 5518653u:goto L54353d;
case 5518664u:goto L543548;
case 5518673u:goto L543551;
case 5518678u:goto L543556;
case 5518687u:goto L54355f;
case 5518691u:goto L543563;
case 5518702u:goto L54356e;
case 5518704u:goto L543570;
case 5518711u:goto L543577;
case 5518714u:goto L54357a;
case 5518726u:goto L543586;
case 5518731u:goto L54358b;
case 5518735u:goto L54358f;
case 5518739u:goto L543593;
case 5518742u:goto L543596;
case 5518749u:goto L54359d;
case 5518755u:goto L5435a3;
case 5518759u:goto L5435a7;
case 5518769u:goto L5435b1;
case 5518779u:goto L5435bb;
case 5518781u:goto L5435bd;
case 5518793u:goto L5435c9;
case 5518799u:goto L5435cf;
case 5518806u:goto L5435d6;
case 5518813u:goto L5435dd;
case 5518818u:goto L5435e2;
case 5518831u:goto L5435ef;
case 5518835u:goto L5435f3;
case 5518844u:goto L5435fc;
case 5518847u:goto L5435ff;
case 5518861u:goto L54360d;
case 5518873u:goto L543619;
case 5518878u:goto L54361e;
case 5518885u:goto L543625;
case 5518889u:goto L543629;
case 5518892u:goto L54362c;
case 5518910u:goto L54363e;
case 5518921u:goto L543649;
case 5518937u:goto L543659;
case 5518944u:goto L543660;
case 5518953u:goto L543669;
case 5518959u:goto L54366f;
case 5518968u:goto L543678;
case 5518987u:goto L54368b;
case 5518990u:goto L54368e;
case 5519000u:goto L543698;
case 5519007u:goto L54369f;
case 5519015u:goto L5436a7;
case 5519023u:goto L5436af;
case 5519042u:goto L5436c2;
case 5519045u:goto L5436c5;
case 5519072u:goto L5436e0;
case 5519077u:goto L5436e5;
case 5519083u:goto L5436eb;
case 5519102u:goto L5436fe;
case 5519104u:goto L543700;
case 5519110u:goto L543706;
case 5519118u:goto L54370e;
case 5519125u:goto L543715;
case 5519129u:goto L543719;
case 5519150u:goto L54372e;
case 5519152u:goto L543730;
case 5519159u:goto L543737;
case 5519179u:goto L54374b;
case 5519181u:goto L54374d;
case 5519207u:goto L543767;
case 5519210u:goto L54376a;
case 5519216u:goto L543770;
case 5519225u:goto L543779;
case 5519228u:goto L54377c;
case 5519252u:goto L543794;
case 5519266u:goto L5437a2;
case 5519272u:goto L5437a8;
default:goto out_flags;}
L5434c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5518528u);r4=p;}
{u32 x=7091336u,p=r4-4;ST(u32,4,p,x,5518530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5518535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518541u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5518545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5518546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5518547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5518548u);r4=p;}
r0=LD(u32,4,(7721152u),5518549u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518556u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5518561u);
r0=LD(u32,4,(116u+r4),5518567u);
{u32 x=LD(u8,1,(41u+r0),5518571u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54353d;
L5434f1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5518577u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5518581u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5518590u);
ST(u32,4,(48u+r4),r6,5518598u);
ST(u8,1,(32u+r4),0u,5518602u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5518612u,5518607u);r4=p;pc=t;goto out;}
L543514:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518616u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5518621u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5518630u,5518625u);r4=p;pc=t;goto out;}
L543526:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5518630u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5518639u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5518640u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5518653u,5518648u);r4=p;pc=t;goto out;}
L54353d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5530128u,p=r4-4;ST(u32,4,p,5518664u,5518659u);r4=p;pc=t;goto out;}
L543548:steps+=3;
r0=LD(u32,4,(0u+r5),5518664u);
{u32 x=LD(u8,1,(41u+r0),5518667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543556;
L543551:steps+=2;
r7=LD(u32,4,(8u+r5),5518673u);
goto L54356e;
L543556:steps+=3;
r2=LD(u32,4,(8u+r5),5518678u);
{u32 x=LD(u8,1,(41u+r2),5518681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543563;
L54355f:steps+=2;
r7=r0;
goto L54356e;
L543563:steps+=4;
r1=LD(u32,4,(116u+r4),5518691u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5518697u);
if(!zf)goto L5435e2;
L54356e:steps+=3;
{u32 x=LD(u8,1,(41u+r7),5518702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5518706u);
if(!zf)goto L54357a;
goto L543577;
L543570:steps+=3;
{u32 x=LD(u32,4,(0u+r0),5518704u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5518704u);}
r6=LD(u32,4,(4u+r5),5518706u);
if(!zf)goto L54357a;
L543577:steps+=1;
ST(u32,4,(4u+r7),r6,5518711u);
L54357a:steps+=4;
r1=LD(u32,4,(104u+r4),5518714u);
r0=LD(u32,4,(4u+r1),5518718u);
{u32 x=LD(u32,4,(4u+r0),5518721u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54358b;
L543586:steps+=2;
ST(u32,4,(4u+r0),r7,5518726u);
goto L543596;
L54358b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5518731u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543593;
L54358f:steps+=2;
ST(u32,4,(0u+r6),r7,5518735u);
goto L543596;
L543593:steps+=1;
ST(u32,4,(8u+r6),r7,5518739u);
L543596:steps+=3;
r2=LD(u32,4,(4u+r1),5518742u);
{u32 x=LD(u32,4,(0u+r2),5518745u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5435bd;
L54359d:steps+=2;
{u32 x=LD(u8,1,(41u+r7),5518749u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5435a7;
L5435a3:steps+=2;
r1=r6;
goto L5435bb;
L5435a7:steps+=4;
r0=LD(u32,4,(0u+r7),5518759u);
{u32 x=LD(u8,1,(41u+r0),5518761u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L5435bb;
L5435b1:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5518771u);
{u32 x=LD(u8,1,(41u+r0),5518773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5518769u;goto out_flags;}goto L5435b1;}
L5435bb:steps+=1;
ST(u32,4,(0u+r2),r1,5518779u);
L5435bd:steps+=4;
r0=LD(u32,4,(104u+r4),5518781u);
r3=LD(u32,4,(4u+r0),5518785u);
{u32 x=LD(u32,4,(8u+r3),5518788u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54363e;
L5435c9:steps+=2;
{u32 x=LD(u8,1,(41u+r7),5518793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5435d6;
L5435cf:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5518801u);
goto L54363e;
L5435d6:steps+=2;
r0=r7;
{u32 t=4584032u,p=r4-4;ST(u32,4,p,5518813u,5518808u);r4=p;pc=t;goto out;}
L5435dd:steps+=2;
ST(u32,4,(8u+r3),r0,5518813u);
goto L54363e;
L5435e2:steps+=5;
ST(u32,4,(4u+r0),r1,5518818u);
r2=LD(u32,4,(0u+r5),5518821u);
ST(u32,4,(0u+r1),r2,5518824u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5518826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5435f3;
L5435ef:steps+=2;
r6=r1;
goto L54360d;
L5435f3:steps+=3;
{u32 x=LD(u8,1,(41u+r7),5518835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5518839u);
if(!zf)goto L5435ff;
L5435fc:steps+=1;
ST(u32,4,(4u+r7),r6,5518844u);
L5435ff:steps+=5;
ST(u32,4,(0u+r6),r7,5518847u);
r0=LD(u32,4,(8u+r5),5518849u);
ST(u32,4,(8u+r1),r0,5518852u);
r2=LD(u32,4,(8u+r5),5518855u);
ST(u32,4,(4u+r2),r1,5518858u);
L54360d:steps+=4;
r0=LD(u32,4,(104u+r4),5518861u);
r0=LD(u32,4,(4u+r0),5518865u);
{u32 x=LD(u32,4,(4u+r0),5518868u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54361e;
L543619:steps+=2;
ST(u32,4,(4u+r0),r1,5518873u);
goto L54362c;
L54361e:steps+=3;
r0=LD(u32,4,(4u+r5),5518878u);
{u32 x=LD(u32,4,(0u+r0),5518881u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543629;
L543625:steps+=2;
ST(u32,4,(0u+r0),r1,5518885u);
goto L54362c;
L543629:steps+=1;
ST(u32,4,(8u+r0),r1,5518889u);
L54362c:steps+=6;
r2=LD(u32,4,(4u+r5),5518892u);
ST(u32,4,(4u+r1),r2,5518895u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(40u+r5),5518898u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r1),5518901u)))<<0)&255u);
ST(u8,1,(40u+r1),((r2>>0)&255u),5518904u);
ST(u8,1,(40u+r5),((r0>>0)&255u),5518907u);
L54363e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(40u+r5),5518912u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54376a;
L543649:steps+=4;
r0=LD(u32,4,(104u+r4),5518921u);
r1=LD(u32,4,(4u+r0),5518925u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5518928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543767;
L543659:steps+=1;
r4=(0u+r4);
L543660:steps+=2;
{u32 x=LD(u8,1,(40u+r7),5518944u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543767;
L543669:steps+=3;
r1=LD(u32,4,(0u+r6),5518953u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5436e5;
L54366f:steps+=3;
r1=LD(u32,4,(8u+r6),5518959u);
{u32 x=LD(u8,1,(40u+r1),5518962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54368e;
L543678:steps+=6;
r2=LD(u32,4,(104u+r4),5518968u);
ST(u8,1,(40u+r1),((r3>>0)&255u),5518972u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5518975u);r4=p;}
r1=r6;
ST(u8,1,(40u+r6),0u,5518978u);
{u32 t=4577088u,p=r4-4;ST(u32,4,p,5518987u,5518982u);r4=p;pc=t;goto out;}
L54368b:steps+=1;
r1=LD(u32,4,(8u+r6),5518987u);
L54368e:steps+=2;
{u32 x=LD(u8,1,(41u+r1),5518990u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543719;
L543698:steps+=3;
r0=LD(u32,4,(0u+r1),5519000u);
{u32 x=LD(u8,1,(40u+r0),5519002u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5436a7;
L54369f:steps+=3;
r2=LD(u32,4,(8u+r1),5519007u);
{u32 x=LD(u8,1,(40u+r2),5519010u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543715;
L5436a7:steps+=3;
r0=LD(u32,4,(8u+r1),5519015u);
{u32 x=LD(u8,1,(40u+r0),5519018u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5436c5;
L5436af:steps+=6;
r2=LD(u32,4,(0u+r1),5519023u);
r0=LD(u32,4,(104u+r4),5519025u);
ST(u8,1,(40u+r2),((r3>>0)&255u),5519029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519032u);r4=p;}
ST(u8,1,(40u+r1),0u,5519033u);
{u32 t=5519424u,p=r4-4;ST(u32,4,p,5519042u,5519037u);r4=p;pc=t;goto out;}
L5436c2:steps+=1;
r1=LD(u32,4,(8u+r6),5519042u);
L5436c5:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(40u+r6),5519045u)))<<0)&255u);
ST(u8,1,(40u+r1),((r2>>0)&255u),5519048u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5519051u);
r0=LD(u32,4,(8u+r1),5519054u);
r1=LD(u32,4,(104u+r4),5519057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5519061u);r4=p;}
r1=r6;
ST(u8,1,(40u+r0),((r3>>0)&255u),5519064u);
{u32 t=4577088u,p=r4-4;ST(u32,4,p,5519072u,5519067u);r4=p;pc=t;goto out;}
L5436e0:steps+=1;
goto L543767;
L5436e5:steps+=2;
{u32 x=LD(u8,1,(40u+r1),5519077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543700;
L5436eb:steps+=6;
r0=LD(u32,4,(104u+r4),5519083u);
ST(u8,1,(40u+r1),((r3>>0)&255u),5519087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519090u);r4=p;}
r1=r6;
ST(u8,1,(40u+r6),0u,5519093u);
{u32 t=5519424u,p=r4-4;ST(u32,4,p,5519102u,5519097u);r4=p;pc=t;goto out;}
L5436fe:steps+=1;
r1=LD(u32,4,(0u+r6),5519102u);
L543700:steps+=2;
{u32 x=LD(u8,1,(41u+r1),5519104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543719;
L543706:steps+=3;
r2=LD(u32,4,(8u+r1),5519110u);
{u32 x=LD(u8,1,(40u+r2),5519113u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543730;
L54370e:steps+=3;
r0=LD(u32,4,(0u+r1),5519118u);
{u32 x=LD(u8,1,(40u+r0),5519120u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543730;
L543715:steps+=1;
ST(u8,1,(40u+r1),0u,5519125u);
L543719:steps+=6;
r1=LD(u32,4,(104u+r4),5519129u);
r2=LD(u32,4,(4u+r1),5519133u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),5519138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5519141u);
if(!zf){if(steps>=X->end){pc=5518944u;goto out_flags;}goto L543660;}
L54372e:steps+=1;
goto L543767;
L543730:steps+=3;
r2=LD(u32,4,(0u+r1),5519152u);
{u32 x=LD(u8,1,(40u+r2),5519154u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54374d;
L543737:steps+=6;
r0=LD(u32,4,(8u+r1),5519159u);
r2=LD(u32,4,(104u+r4),5519162u);
ST(u8,1,(40u+r0),((r3>>0)&255u),5519166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5519169u);r4=p;}
ST(u8,1,(40u+r1),0u,5519170u);
{u32 t=4577088u,p=r4-4;ST(u32,4,p,5519179u,5519174u);r4=p;pc=t;goto out;}
L54374b:steps+=1;
r1=LD(u32,4,(0u+r6),5519179u);
L54374d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),5519181u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),5519184u);
ST(u8,1,(40u+r1),((r0>>0)&255u),5519188u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5519191u);
r1=LD(u32,4,(0u+r1),5519194u);
ST(u8,1,(40u+r1),((r3>>0)&255u),5519196u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5519199u);r4=p;}
r1=r6;
{u32 t=5519424u,p=r4-4;ST(u32,4,p,5519207u,5519202u);r4=p;pc=t;goto out;}
L543767:steps+=1;
ST(u8,1,(40u+r7),((r3>>0)&255u),5519207u);
L54376a:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5519210u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54377c;
L543770:steps+=3;
r0=LD(u32,4,(16u+r5),5519216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5519225u,5519220u);r4=p;pc=t;goto out;}
L543779:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54377c:steps+=5;
ST(u32,4,(36u+r5),15u,5519228u);
ST(u32,4,(32u+r5),0u,5519235u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5519242u);r4=p;}
ST(u8,1,(16u+r5),0u,5519243u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5519252u,5519247u);r4=p;pc=t;goto out;}
L543794:steps+=5;
r1=LD(u32,4,(108u+r4),5519252u);
r0=LD(u32,4,(8u+r1),5519256u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5437a8;
L5437a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5519269u);
L5437a8:steps+=14;
r0=LD(u32,4,(108u+r4),5519272u);
r1=LD(u32,4,(112u+r4),5519276u);
r2=LD(u32,4,(116u+r4),5519280u);
ST(u32,4,(0u+r0),r1,5519284u);
ST(u32,4,(4u+r0),r2,5519286u);
r1=LD(u32,4,(88u+r4),5519289u);
ST(u32,4,(0u+X->fs),r1,5519293u);
{u32 x=LD(u32,4,r4,5519300u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5519301u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5519302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5519303u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5519304u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5519308u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5437d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519312u:goto L5437d0;
case 5519328u:goto L5437e0;
case 5519344u:goto L5437f0;
case 5519353u:goto L5437f9;
case 5519357u:goto L5437fd;
case 5519359u:goto L5437ff;
case 5519364u:goto L543804;
case 5519369u:goto L543809;
case 5519372u:goto L54380c;
case 5519379u:goto L543813;
case 5519386u:goto L54381a;
case 5519391u:goto L54381f;
case 5519395u:goto L543823;
case 5519401u:goto L543829;
case 5519405u:goto L54382d;
default:goto out_flags;}
L5437d0:steps+=7;
r0=LD(u32,4,(4u+r0),5519312u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5519315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5519316u);r4=p;}
r6=LD(u32,4,(4u+r0),5519317u);
{u32 x=LD(u8,1,(41u+r6),5519320u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L54382d;
L5437e0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5519328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5519329u);r4=p;}
r7=LD(u32,4,(20u+r4),5519330u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
r7=r7;
L5437f0:steps+=3;
r1=LD(u32,4,(20u+r4),5519344u);
{u32 x=LD(u32,4,(24u+r1),5519348u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5437fd;
L5437f9:steps+=2;
r1=LD(u32,4,(0u+r7),5519353u);
goto L5437ff;
L5437fd:steps+=1;
r1=r7;
L5437ff:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5519359u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L543809;
L543804:steps+=2;
r0=LD(u32,4,(16u+r6),5519364u);
goto L54380c;
L543809:steps+=1;
r0=(16u+r6);
L54380c:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5519372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519373u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5519379u,5519374u);r4=p;pc=t;goto out;}
L543813:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54381f;
L54381a:steps+=2;
r6=LD(u32,4,(8u+r6),5519386u);
goto L543823;
L54381f:steps+=2;
r3=r6;
r6=LD(u32,4,(0u+r6),5519393u);
L543823:steps+=2;
{u32 x=LD(u8,1,(41u+r6),5519395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5519344u;goto out_flags;}goto L5437f0;}
L543829:steps+=3;
{u32 x=LD(u32,4,r4,5519401u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5519404u);r4+=4;r5=x;}
L54382d:steps+=3;
{u32 x=LD(u32,4,r4,5519405u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5519406u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5519407u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519424u:goto L543840;
case 5519440u:goto L543850;
case 5519443u:goto L543853;
case 5519461u:goto L543865;
case 5519473u:goto L543871;
case 5519481u:goto L543879;
case 5519493u:goto L543885;
default:goto out_flags;}
L543840:steps+=6;
r0=LD(u32,4,(0u+r1),5519424u);
r2=LD(u32,4,(8u+r0),5519426u);
ST(u32,4,(0u+r1),r2,5519429u);
r2=LD(u32,4,(8u+r0),5519431u);
{u32 x=LD(u8,1,(41u+r2),5519434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543853;
L543850:steps+=1;
ST(u32,4,(4u+r2),r1,5519440u);
L543853:steps+=6;
r2=LD(u32,4,(4u+r1),5519443u);
ST(u32,4,(4u+r0),r2,5519446u);
r2=LD(u32,4,(4u+r4),5519449u);
r2=LD(u32,4,(4u+r2),5519453u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5519456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543871;
L543865:steps+=4;
ST(u32,4,(4u+r2),r0,5519461u);
ST(u32,4,(8u+r0),r1,5519464u);
ST(u32,4,(4u+r1),r0,5519467u);
{pc=LD(u32,4,r4,5519470u);r4+=8;goto out;}
L543871:steps+=3;
r2=LD(u32,4,(4u+r1),5519473u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5519476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543885;
L543879:steps+=4;
ST(u32,4,(8u+r2),r0,5519481u);
ST(u32,4,(8u+r0),r1,5519484u);
ST(u32,4,(4u+r1),r0,5519487u);
{pc=LD(u32,4,r4,5519490u);r4+=8;goto out;}
L543885:steps+=4;
ST(u32,4,(0u+r2),r0,5519493u);
ST(u32,4,(8u+r0),r1,5519495u);
ST(u32,4,(4u+r1),r0,5519498u);
{pc=LD(u32,4,r4,5519501u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519504u:goto L543890;
case 5519557u:goto L5438c5;
case 5519581u:goto L5438dd;
case 5519626u:goto L54390a;
case 5519632u:goto L543910;
case 5519654u:goto L543926;
case 5519663u:goto L54392f;
case 5519675u:goto L54393b;
default:goto out_flags;}
L543890:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5519504u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5519507u);r4=p;}
{u32 x=7066977u,p=r4-4;ST(u32,4,p,x,5519509u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5519514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519520u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5519524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5519525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5519526u);r4=p;}
r0=LD(u32,4,(7721152u),5519527u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519534u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5519538u);
ST(u32,4,(4294967280u+r5),r4,5519544u);
r1=1u;
{u32 t=4585280u,p=r4-4;ST(u32,4,p,5519557u,5519552u);r4=p;pc=t;goto out;}
L5438c5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5519561u);
ST(u32,4,(4294967276u+r5),r6,5519564u);
ST(u32,4,(4294967272u+r5),r6,5519567u);
ST(u32,4,(4294967268u+r5),r6,5519570u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5519575u);
if(zf)goto L543910;
L5438dd:steps+=15;
r0=LD(u32,4,(8u+r5),5519581u);
r1=LD(u32,4,(12u+r5),5519584u);
r2=LD(u32,4,(16u+r5),5519587u);
ST(u32,4,(0u+r6),r0,5519590u);
r0=LD(u32,4,(20u+r5),5519592u);
ST(u32,4,(4u+r6),r1,5519595u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5519598u);r4=p;}
r1=(12u+r6);
ST(u32,4,(8u+r6),r2,5519603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5519606u);r4=p;}
ST(u32,4,(24u+r1),15u,5519607u);
ST(u32,4,(20u+r1),r3,5519614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519617u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5519618u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5519626u,5519621u);r4=p;pc=t;goto out;}
L54390a:steps+=2;
ST(u8,1,(40u+r6),((r3>>0)&255u),5519626u);
ST(u8,1,(41u+r6),((r3>>0)&255u),5519629u);
L543910:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5519634u);
ST(u32,4,(0u+X->fs),r1,5519637u);
{u32 x=LD(u32,4,r4,5519644u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5519645u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5519646u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5519647u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5519650u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5519651u);r4+=20;goto out;}
L543926:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5519654u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5519657u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5519663u,5519658u);r4=p;pc=t;goto out;}
L54392f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5519668u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5519669u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5519675u,5519670u);r4=p;pc=t;goto out;}
L54393b:steps+=1;
X->fpc=5519675u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519680u:goto L543940;
case 5519702u:goto L543956;
case 5519710u:goto L54395e;
case 5519715u:goto L543963;
case 5519727u:goto L54396f;
case 5519737u:goto L543979;
case 5519745u:goto L543981;
case 5519750u:goto L543986;
case 5519756u:goto L54398c;
case 5519761u:goto L543991;
case 5519792u:goto L5439b0;
case 5519796u:goto L5439b4;
case 5519800u:goto L5439b8;
case 5519805u:goto L5439bd;
case 5519811u:goto L5439c3;
case 5519822u:goto L5439ce;
case 5519834u:goto L5439da;
case 5519844u:goto L5439e4;
default:goto out_flags;}
L543940:steps+=10;
r0=LD(u32,4,(8123932u),5519680u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5519688u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5519689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5519690u);r4=p;}
r6=LD(u32,4,(28u+r4),5519691u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5519697u);r4=p;}
r7=LD(u32,4,(0u+r0),5519698u);
if(zf)goto L54395e;
L543956:steps+=2;
{u32 x=r6,y=(8123928u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543963;
L54395e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5519715u,5519710u);r4=p;pc=t;goto out;}
L543963:steps+=4;
r3=LD(u32,4,(36u+r4),5519715u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),5519721u);
if(!zf)goto L5439b0;
L54396f:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8123932u),5519729u);
if(zf)goto L543981;
L543979:steps+=2;
{u32 x=r5,y=(8123928u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543986;
L543981:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5519750u,5519745u);r4=p;pc=t;goto out;}
L543986:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5519750u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5439b0;
L54398c:steps+=1;
{u32 t=5526384u,p=r4-4;ST(u32,4,p,5519761u,5519756u);r4=p;pc=t;goto out;}
L543991:steps+=11;
r1=LD(u32,4,(8123932u),5519761u);
r0=LD(u32,4,(28u+r4),5519767u);
r2=LD(u32,4,(0u+r1),5519771u);
ST(u32,4,(4u+r0),r2,5519773u);
ST(u32,4,(0u+r0),8123928u,5519776u);
{u32 x=LD(u32,4,r4,5519782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5519783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5519784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5519785u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5519789u);r4+=24;goto out;}
L5439b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5439b8;
L5439b4:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5439bd;
L5439b8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5519805u,5519800u);r4=p;pc=t;goto out;}
L5439bd:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),5519805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5439e4;
L5439c3:steps+=3;
r7=r6;
r6=(32u+r4);
{u32 t=5526512u,p=r4-4;ST(u32,4,p,5519822u,5519817u);r4=p;pc=t;goto out;}
L5439ce:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5519822u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5519823u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519828u);r4=p;}
{u32 t=5502112u,p=r4-4;ST(u32,4,p,5519834u,5519829u);r4=p;pc=t;goto out;}
L5439da:steps+=3;
r3=LD(u32,4,(36u+r4),5519834u);
r6=LD(u32,4,(32u+r4),5519838u);
{if(steps>=X->end){pc=5519792u;goto out_flags;}goto L5439b0;}
L5439e4:steps+=9;
r0=LD(u32,4,(28u+r4),5519844u);
{u32 x=LD(u32,4,r4,5519848u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5519849u);
{u32 x=LD(u32,4,r4,5519851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5519852u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5519853u);
{u32 x=LD(u32,4,r4,5519856u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5519860u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519872u:goto L543a00;
case 5519891u:goto L543a13;
case 5519895u:goto L543a17;
case 5519900u:goto L543a1c;
case 5519908u:goto L543a24;
case 5519919u:goto L543a2f;
case 5519923u:goto L543a33;
case 5519928u:goto L543a38;
case 5519934u:goto L543a3e;
case 5519948u:goto L543a4c;
case 5520000u:goto L543a80;
case 5520004u:goto L543a84;
case 5520010u:goto L543a8a;
case 5520015u:goto L543a8f;
case 5520021u:goto L543a95;
case 5520030u:goto L543a9e;
case 5520043u:goto L543aab;
case 5520053u:goto L543ab5;
default:goto out_flags;}
L543a00:steps+=9;
r0=LD(u32,4,(4u+r7),5519872u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5519878u);r4=p;}
r3=LD(u32,4,(24u+r4),5519879u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5519885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5519886u);r4=p;}
r6=LD(u32,4,(0u+r0),5519887u);
if(zf)goto L543a17;
L543a13:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543a1c;
L543a17:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5519900u,5519895u);r4=p;pc=t;goto out;}
L543a1c:steps+=3;
r5=LD(u32,4,(36u+r4),5519900u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543a80;
L543a24:steps+=4;
r0=LD(u32,4,(40u+r4),5519908u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5519914u);
if(zf)goto L543a33;
L543a2f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543a38;
L543a33:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5519928u,5519923u);r4=p;pc=t;goto out;}
L543a38:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5519928u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543a80;
L543a3e:steps+=5;
r1=LD(u32,4,(4u+r7),5519934u);
r2=LD(u32,4,(4u+r1),5519937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5519940u);r4=p;}
r1=r7;
{u32 t=5529568u,p=r4-4;ST(u32,4,p,5519948u,5519943u);r4=p;pc=t;goto out;}
L543a4c:steps+=17;
r0=LD(u32,4,(4u+r7),5519948u);
ST(u32,4,(4u+r0),r0,5519951u);
r0=LD(u32,4,(4u+r7),5519954u);
ST(u32,4,(8u+r7),0u,5519957u);
ST(u32,4,(0u+r0),r0,5519964u);
r0=LD(u32,4,(4u+r7),5519966u);
ST(u32,4,(8u+r0),r0,5519969u);
r0=LD(u32,4,(4u+r7),5519972u);
r1=LD(u32,4,(0u+r0),5519975u);
r0=LD(u32,4,(28u+r4),5519977u);
ST(u32,4,(4u+r0),r1,5519981u);
ST(u32,4,(0u+r0),r7,5519984u);
{u32 x=LD(u32,4,r4,5519986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5519987u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5519988u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5519992u);r4+=24;goto out;}
L543a80:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543a8a;
L543a84:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5520004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543a8f;
L543a8a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5520015u,5520010u);r4=p;pc=t;goto out;}
L543a8f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5520015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543ab5;
L543a95:steps+=2;
r6=(32u+r4);
{u32 t=5520160u,p=r4-4;ST(u32,4,p,5520030u,5520025u);r4=p;pc=t;goto out;}
L543a9e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5520030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520031u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5520036u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5520037u);r4=p;}
{u32 t=5526624u,p=r4-4;ST(u32,4,p,5520043u,5520038u);r4=p;pc=t;goto out;}
L543aab:steps+=3;
r5=LD(u32,4,(36u+r4),5520043u);
r3=LD(u32,4,(32u+r4),5520047u);
{if(steps>=X->end){pc=5520000u;goto out_flags;}goto L543a80;}
L543ab5:steps+=8;
r0=LD(u32,4,(28u+r4),5520053u);
{u32 x=LD(u32,4,r4,5520057u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5520058u);
{u32 x=LD(u32,4,r4,5520061u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5520062u);
{u32 x=LD(u32,4,r4,5520064u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5520068u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5520080u:goto L543ad0;
case 5520096u:goto L543ae0;
case 5520099u:goto L543ae3;
case 5520117u:goto L543af5;
case 5520129u:goto L543b01;
case 5520137u:goto L543b09;
case 5520149u:goto L543b15;
default:goto out_flags;}
L543ad0:steps+=6;
r0=LD(u32,4,(0u+r1),5520080u);
r2=LD(u32,4,(8u+r0),5520082u);
ST(u32,4,(0u+r1),r2,5520085u);
r2=LD(u32,4,(8u+r0),5520087u);
{u32 x=LD(u8,1,(73u+r2),5520090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543ae3;
L543ae0:steps+=1;
ST(u32,4,(4u+r2),r1,5520096u);
L543ae3:steps+=6;
r2=LD(u32,4,(4u+r1),5520099u);
ST(u32,4,(4u+r0),r2,5520102u);
r2=LD(u32,4,(4u+r4),5520105u);
r2=LD(u32,4,(4u+r2),5520109u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5520112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543b01;
L543af5:steps+=4;
ST(u32,4,(4u+r2),r0,5520117u);
ST(u32,4,(8u+r0),r1,5520120u);
ST(u32,4,(4u+r1),r0,5520123u);
{pc=LD(u32,4,r4,5520126u);r4+=8;goto out;}
L543b01:steps+=3;
r2=LD(u32,4,(4u+r1),5520129u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5520132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543b15;
L543b09:steps+=4;
ST(u32,4,(8u+r2),r0,5520137u);
ST(u32,4,(8u+r0),r1,5520140u);
ST(u32,4,(4u+r1),r0,5520143u);
{pc=LD(u32,4,r4,5520146u);r4+=8;goto out;}
L543b15:steps+=4;
ST(u32,4,(0u+r2),r0,5520149u);
ST(u32,4,(8u+r0),r1,5520151u);
ST(u32,4,(4u+r1),r0,5520154u);
{pc=LD(u32,4,r4,5520157u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5520160u:goto L543b20;
case 5520165u:goto L543b25;
case 5520170u:goto L543b2a;
case 5520179u:goto L543b33;
case 5520184u:goto L543b38;
case 5520193u:goto L543b41;
case 5520201u:goto L543b49;
case 5520208u:goto L543b50;
case 5520218u:goto L543b5a;
case 5520222u:goto L543b5e;
case 5520231u:goto L543b67;
case 5520239u:goto L543b6f;
case 5520253u:goto L543b7d;
default:goto out_flags;}
L543b20:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5520160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543b2a;
L543b25:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5520170u,5520165u);r4=p;pc=t;goto out;}
L543b2a:steps+=3;
r0=LD(u32,4,(4u+r6),5520170u);
{u32 x=LD(u8,1,(73u+r0),5520173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543b38;
L543b33:steps+=1;
{pc=6897735u;goto out_flags;}
L543b38:steps+=3;
r1=LD(u32,4,(8u+r0),5520184u);
{u32 x=LD(u8,1,(73u+r1),5520187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543b5e;
L543b41:steps+=3;
r0=LD(u32,4,(0u+r1),5520193u);
{u32 x=LD(u8,1,(73u+r0),5520195u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543b5a;
L543b49:steps+=1;
r4=(0u+r4);
L543b50:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5520210u);
{u32 x=LD(u8,1,(73u+r0),5520212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5520208u;goto out_flags;}goto L543b50;}
L543b5a:steps+=2;
ST(u32,4,(4u+r6),r1,5520218u);
{pc=LD(u32,4,r4,5520221u);r4+=4;goto out;}
L543b5e:steps+=3;
r0=LD(u32,4,(4u+r0),5520222u);
{u32 x=LD(u8,1,(73u+r0),5520225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543b7d;
L543b67:steps+=3;
r1=LD(u32,4,(4u+r6),5520231u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5520234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543b7d;
L543b6f:steps+=5;
ST(u32,4,(4u+r6),r0,5520239u);
r2=r0;
r0=LD(u32,4,(4u+r2),5520244u);
{u32 x=LD(u8,1,(73u+r0),5520247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5520231u;goto out_flags;}goto L543b67;}
L543b7d:steps+=2;
ST(u32,4,(4u+r6),r0,5520253u);
{pc=LD(u32,4,r4,5520256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5520272u:goto L543b90;
case 5520291u:goto L543ba3;
case 5520295u:goto L543ba7;
case 5520300u:goto L543bac;
case 5520308u:goto L543bb4;
case 5520319u:goto L543bbf;
case 5520323u:goto L543bc3;
case 5520328u:goto L543bc8;
case 5520334u:goto L543bce;
case 5520348u:goto L543bdc;
case 5520400u:goto L543c10;
case 5520404u:goto L543c14;
case 5520410u:goto L543c1a;
case 5520415u:goto L543c1f;
case 5520421u:goto L543c25;
case 5520430u:goto L543c2e;
case 5520443u:goto L543c3b;
case 5520453u:goto L543c45;
default:goto out_flags;}
L543b90:steps+=9;
r0=LD(u32,4,(4u+r7),5520272u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520278u);r4=p;}
r3=LD(u32,4,(24u+r4),5520279u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5520285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5520286u);r4=p;}
r6=LD(u32,4,(0u+r0),5520287u);
if(zf)goto L543ba7;
L543ba3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543bac;
L543ba7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5520300u,5520295u);r4=p;pc=t;goto out;}
L543bac:steps+=3;
r5=LD(u32,4,(36u+r4),5520300u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c10;
L543bb4:steps+=4;
r0=LD(u32,4,(40u+r4),5520308u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5520314u);
if(zf)goto L543bc3;
L543bbf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543bc8;
L543bc3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5520328u,5520323u);r4=p;pc=t;goto out;}
L543bc8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5520328u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c10;
L543bce:steps+=5;
r1=LD(u32,4,(4u+r7),5520334u);
r2=LD(u32,4,(4u+r1),5520337u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5520340u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,5520348u,5520343u);r4=p;pc=t;goto out;}
L543bdc:steps+=17;
r0=LD(u32,4,(4u+r7),5520348u);
ST(u32,4,(4u+r0),r0,5520351u);
r0=LD(u32,4,(4u+r7),5520354u);
ST(u32,4,(8u+r7),0u,5520357u);
ST(u32,4,(0u+r0),r0,5520364u);
r0=LD(u32,4,(4u+r7),5520366u);
ST(u32,4,(8u+r0),r0,5520369u);
r0=LD(u32,4,(4u+r7),5520372u);
r1=LD(u32,4,(0u+r0),5520375u);
r0=LD(u32,4,(28u+r4),5520377u);
ST(u32,4,(4u+r0),r1,5520381u);
ST(u32,4,(0u+r0),r7,5520384u);
{u32 x=LD(u32,4,r4,5520386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5520387u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5520388u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5520392u);r4+=24;goto out;}
L543c10:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543c1a;
L543c14:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5520404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543c1f;
L543c1a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5520415u,5520410u);r4=p;pc=t;goto out;}
L543c1f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5520415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543c45;
L543c25:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5520430u,5520425u);r4=p;pc=t;goto out;}
L543c2e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5520430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520431u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5520436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5520437u);r4=p;}
{u32 t=5527424u,p=r4-4;ST(u32,4,p,5520443u,5520438u);r4=p;pc=t;goto out;}
L543c3b:steps+=3;
r5=LD(u32,4,(36u+r4),5520443u);
r3=LD(u32,4,(32u+r4),5520447u);
{if(steps>=X->end){pc=5520400u;goto out_flags;}goto L543c10;}
L543c45:steps+=8;
r0=LD(u32,4,(28u+r4),5520453u);
{u32 x=LD(u32,4,r4,5520457u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5520458u);
{u32 x=LD(u32,4,r4,5520461u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5520462u);
{u32 x=LD(u32,4,r4,5520464u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5520468u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5520480u:goto L543c60;
case 5520533u:goto L543c95;
case 5520557u:goto L543cad;
case 5520604u:goto L543cdc;
case 5520619u:goto L543ceb;
case 5520641u:goto L543d01;
case 5520650u:goto L543d0a;
case 5520662u:goto L543d16;
default:goto out_flags;}
L543c60:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5520480u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5520483u);r4=p;}
{u32 x=7066929u,p=r4-4;ST(u32,4,p,x,5520485u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5520490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520496u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5520501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5520502u);r4=p;}
r0=LD(u32,4,(7721152u),5520503u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520510u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5520514u);
ST(u32,4,(4294967280u+r5),r4,5520520u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,5520533u,5520528u);r4=p;pc=t;goto out;}
L543c95:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5520537u);
ST(u32,4,(4294967276u+r5),r6,5520540u);
ST(u32,4,(4294967272u+r5),r6,5520543u);
ST(u32,4,(4294967268u+r5),r6,5520546u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5520551u);
if(zf)goto L543ceb;
L543cad:steps+=16;
r0=LD(u32,4,(8u+r5),5520557u);
r1=LD(u32,4,(12u+r5),5520560u);
r2=LD(u32,4,(16u+r5),5520563u);
ST(u32,4,(0u+r6),r0,5520566u);
r0=LD(u32,4,(20u+r5),5520568u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5520571u);r4=p;}
ST(u32,4,(4u+r6),r1,5520573u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5520579u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520582u);r4=p;}
ST(u32,4,(24u+r7),15u,5520583u);
ST(u32,4,(20u+r7),r3,5520590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520593u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5520596u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5520604u,5520599u);r4=p;pc=t;goto out;}
L543cdc:steps+=5;
r1=LD(u32,4,(20u+r5),5520604u);
r2=LD(u32,4,(28u+r1),5520607u);
ST(u32,4,(28u+r7),r2,5520610u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5520613u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5520616u);
L543ceb:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5520621u);
ST(u32,4,(0u+X->fs),r1,5520624u);
{u32 x=LD(u32,4,r4,5520631u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5520632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5520633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5520634u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5520637u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5520638u);r4+=20;goto out;}
L543d01:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5520641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520644u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5520650u,5520645u);r4=p;pc=t;goto out;}
L543d0a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520655u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520656u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5520662u,5520657u);r4=p;pc=t;goto out;}
L543d16:steps+=1;
X->fpc=5520662u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5520672u:goto L543d20;
case 5520702u:goto L543d3e;
case 5520704u:goto L543d40;
case 5520720u:goto L543d50;
case 5520725u:goto L543d55;
case 5520728u:goto L543d58;
case 5520733u:goto L543d5d;
case 5520740u:goto L543d64;
case 5520743u:goto L543d67;
case 5520750u:goto L543d6e;
case 5520766u:goto L543d7e;
case 5520770u:goto L543d82;
case 5520773u:goto L543d85;
case 5520779u:goto L543d8b;
case 5520793u:goto L543d99;
case 5520800u:goto L543da0;
case 5520807u:goto L543da7;
case 5520821u:goto L543db5;
case 5520847u:goto L543dcf;
case 5520856u:goto L543dd8;
case 5520860u:goto L543ddc;
case 5520872u:goto L543de8;
case 5520876u:goto L543dec;
case 5520888u:goto L543df8;
default:goto out_flags;}
L543d20:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r3),5520675u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5520678u);r4=p;}
r5=LD(u32,4,(24u+r4),5520679u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5520683u);r4=p;}
r6=LD(u32,4,(4u+r0),5520684u);
{u32 x=LD(u8,1,(53u+r6),5520687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5520691u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5520696u);
if(!zf)goto L543d8b;
L543d3e:steps+=1;
r7=r7;
L543d40:steps+=5;
r0=LD(u32,4,(36u+r4),5520704u);
r2=16u;
{u32 x=LD(u32,4,(36u+r6),5520713u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(cf)goto L543d55;
L543d50:steps+=2;
r1=LD(u32,4,(16u+r6),5520720u);
goto L543d58;
L543d55:steps+=1;
r1=(16u+r6);
L543d58:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5520728u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L543d64;
L543d5d:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5520736u);
goto L543d67;
L543d64:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L543d67:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5520743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520744u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5520750u,5520745u);r4=p;pc=t;goto out;}
L543d6e:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r0>>0)&255u),5520760u);
if(zf)goto L543d82;
L543d7e:steps+=2;
r6=LD(u32,4,(0u+r6),5520766u);
goto L543d85;
L543d82:steps+=1;
r6=LD(u32,4,(8u+r6),5520770u);
L543d85:steps+=2;
{u32 x=LD(u8,1,(53u+r6),5520773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5520704u;goto out_flags;}goto L543d40;}
L543d8b:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(20u+r4),r6,5520783u);
ST(u32,4,(16u+r4),r3,5520787u);
if(zf)goto L543ddc;
L543d99:steps+=3;
r0=LD(u32,4,(4u+r3),5520793u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5520796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543dcf;
L543da0:steps+=3;
r1=LD(u32,4,(36u+r4),5520800u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5520804u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5520805u);r4=p;}
L543da7:steps+=5;
r2=(24u+r4);
r1=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5520813u);r4=p;}
r7=r3;
{u32 t=5521136u,p=r4-4;ST(u32,4,p,5520821u,5520816u);r4=p;pc=t;goto out;}
L543db5:steps+=11;
r1=LD(u32,4,(0u+r0),5520821u);
r2=LD(u32,4,(4u+r0),5520823u);
ST(u32,4,(0u+r5),r1,5520826u);
ST(u32,4,(4u+r5),r2,5520829u);
ST(u8,1,(8u+r5),1u,5520832u);
r0=r5;
{u32 x=LD(u32,4,r4,5520838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5520839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5520840u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5520844u);r4+=12;goto out;}
L543dcf:steps+=2;
r6=(16u+r4);
{u32 t=5517280u,p=r4-4;ST(u32,4,p,5520856u,5520851u);r4=p;pc=t;goto out;}
L543dd8:steps+=1;
r6=LD(u32,4,(20u+r4),5520856u);
L543ddc:steps+=3;
r0=LD(u32,4,(36u+r4),5520860u);
r1=(12u+r6);
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5520872u,5520867u);r4=p;pc=t;goto out;}
L543de8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543df8;
L543dec:steps+=5;
r0=LD(u32,4,(36u+r4),5520876u);
r1=LD(u32,4,(32u+r4),5520880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520884u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5520885u);r4=p;}
{if(steps>=X->end){pc=5520807u;goto out_flags;}goto L543da7;}
L543df8:steps+=10;
r0=LD(u32,4,(16u+r4),5520888u);
{u32 x=LD(u32,4,r4,5520892u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5520893u);
ST(u32,4,(0u+r5),r0,5520896u);
{u32 x=LD(u32,4,r4,5520899u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5520900u);
r0=r5;
{u32 x=LD(u32,4,r4,5520906u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5520910u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f543e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5520928u:goto L543e20;
case 5520947u:goto L543e33;
case 5520951u:goto L543e37;
case 5520956u:goto L543e3c;
case 5520964u:goto L543e44;
case 5520975u:goto L543e4f;
case 5520979u:goto L543e53;
case 5520984u:goto L543e58;
case 5520990u:goto L543e5e;
case 5521004u:goto L543e6c;
case 5521056u:goto L543ea0;
case 5521060u:goto L543ea4;
case 5521066u:goto L543eaa;
case 5521071u:goto L543eaf;
case 5521077u:goto L543eb5;
case 5521086u:goto L543ebe;
case 5521099u:goto L543ecb;
case 5521109u:goto L543ed5;
default:goto out_flags;}
L543e20:steps+=9;
r0=LD(u32,4,(4u+r7),5520928u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520934u);r4=p;}
r3=LD(u32,4,(24u+r4),5520935u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5520941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5520942u);r4=p;}
r6=LD(u32,4,(0u+r0),5520943u);
if(zf)goto L543e37;
L543e33:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543e3c;
L543e37:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5520956u,5520951u);r4=p;pc=t;goto out;}
L543e3c:steps+=3;
r5=LD(u32,4,(36u+r4),5520956u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543ea0;
L543e44:steps+=4;
r0=LD(u32,4,(40u+r4),5520964u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5520970u);
if(zf)goto L543e53;
L543e4f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543e58;
L543e53:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5520984u,5520979u);r4=p;pc=t;goto out;}
L543e58:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5520984u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543ea0;
L543e5e:steps+=5;
r1=LD(u32,4,(4u+r7),5520990u);
r2=LD(u32,4,(4u+r1),5520993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5520996u);r4=p;}
r1=r7;
{u32 t=5529664u,p=r4-4;ST(u32,4,p,5521004u,5520999u);r4=p;pc=t;goto out;}
L543e6c:steps+=17;
r0=LD(u32,4,(4u+r7),5521004u);
ST(u32,4,(4u+r0),r0,5521007u);
r0=LD(u32,4,(4u+r7),5521010u);
ST(u32,4,(8u+r7),0u,5521013u);
ST(u32,4,(0u+r0),r0,5521020u);
r0=LD(u32,4,(4u+r7),5521022u);
ST(u32,4,(8u+r0),r0,5521025u);
r0=LD(u32,4,(4u+r7),5521028u);
r1=LD(u32,4,(0u+r0),5521031u);
r0=LD(u32,4,(28u+r4),5521033u);
ST(u32,4,(4u+r0),r1,5521037u);
ST(u32,4,(0u+r0),r7,5521040u);
{u32 x=LD(u32,4,r4,5521042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5521043u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5521044u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5521048u);r4+=24;goto out;}
L543ea0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543eaa;
L543ea4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5521060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543eaf;
L543eaa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5521071u,5521066u);r4=p;pc=t;goto out;}
L543eaf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5521071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543ed5;
L543eb5:steps+=2;
r6=(32u+r4);
{u32 t=5529824u,p=r4-4;ST(u32,4,p,5521086u,5521081u);r4=p;pc=t;goto out;}
L543ebe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5521086u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521087u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5521092u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5521093u);r4=p;}
{u32 t=5528208u,p=r4-4;ST(u32,4,p,5521099u,5521094u);r4=p;pc=t;goto out;}
L543ecb:steps+=3;
r5=LD(u32,4,(36u+r4),5521099u);
r3=LD(u32,4,(32u+r4),5521103u);
{if(steps>=X->end){pc=5521056u;goto out_flags;}goto L543ea0;}
L543ed5:steps+=8;
r0=LD(u32,4,(28u+r4),5521109u);
{u32 x=LD(u32,4,r4,5521113u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5521114u);
{u32 x=LD(u32,4,r4,5521117u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5521118u);
{u32 x=LD(u32,4,r4,5521120u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5521124u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
