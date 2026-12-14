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
u32 a1_f4d5e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5070480u:goto L4d5e90;
case 5070531u:goto L4d5ec3;
case 5070543u:goto L4d5ecf;
case 5070558u:goto L4d5ede;
case 5070569u:goto L4d5ee9;
case 5070575u:goto L4d5eef;
case 5070592u:goto L4d5f00;
case 5070597u:goto L4d5f05;
case 5070602u:goto L4d5f0a;
case 5070607u:goto L4d5f0f;
case 5070629u:goto L4d5f25;
case 5070632u:goto L4d5f28;
case 5070640u:goto L4d5f30;
case 5070648u:goto L4d5f38;
case 5070679u:goto L4d5f57;
case 5070688u:goto L4d5f60;
case 5070694u:goto L4d5f66;
case 5070696u:goto L4d5f68;
case 5070757u:goto L4d5fa5;
case 5070772u:goto L4d5fb4;
case 5070793u:goto L4d5fc9;
case 5070813u:goto L4d5fdd;
case 5070825u:goto L4d5fe9;
default:goto out_flags;}
L4d5e90:steps+=17;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(148u+r4),5070486u);
r1=LD(u32,4,(0u+r0),5070493u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5070495u);r4=p;}
r3=LD(u32,4,(148u+r4),5070496u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5070503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5070504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5070505u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5070506u);r4=p;}
{u32 x=33u,p=r4-4;ST(u32,4,p,x,5070508u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5070514u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5070515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5070517u);r4=p;}
r0=LD(u32,4,(100u+r1),5070518u);
ST(u32,4,(48u+r4),124u,5070521u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5070531u,5070529u);r4=p;pc=t;goto out;}
L4d5ec3:steps+=3;
r1=8090660u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5070543u,5070538u);r4=p;pc=t;goto out;}
L4d5ecf:steps+=4;
r0=LD(u32,4,(8u+r3),5070543u);
{u32 x=r0,y=(LD(u32,4,(168u+r4),5070546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5ee9;
L4d5ede:steps+=3;
r5=64u;
ST(u32,4,(24u+r4),r5,5070563u);
goto L4d5eef;
L4d5ee9:steps+=2;
r5=r0;
ST(u32,4,(24u+r4),r0,5070571u);
L4d5eef:steps+=5;
r6=LD(u32,4,(12u+r3),5070575u);
r7=LD(u32,4,(172u+r4),5070578u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5f05;
L4d5f00:steps+=1;
r6=64u;
L4d5f05:steps+=2;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d5f0f;
L4d5f0a:steps+=2;
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d5f28;
L4d5f0f:steps+=7;
r1=LD(u32,4,(36u+r4),5070607u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5070611u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(64u+r4),5070616u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5070620u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5070621u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5070623u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5070629u,5070624u);r4=p;pc=t;goto out;}
L4d5f25:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d5f28:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5fc9;
L4d5f30:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5fc9;
L4d5f38:steps+=9;
r0=LD(u32,4,(8u+r3),5070648u);
r1=LD(u32,4,(4u+r3),5070651u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(168u+r4),5070657u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(64u+r4),5070666u);
r7=(0u+r1+(r0<<2));
ST(u32,4,(16u+r4),r2,5070673u);
if(((sf^of)|zf))goto L4d5fc9;
L4d5f57:steps+=2;
ST(u32,4,(20u+r4),r6,5070679u);
goto L4d5f60;
L4d5f60:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(((sf^of)|zf))goto L4d5fb4;
L4d5f66:steps+=1;
r6=r5;
L4d5f68:steps+=20;
r0=LD(u32,4,(0u+r1),5070696u);
r3=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r0;
{u32 k=(12u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(3840u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(61440u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r0;
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r2),((r3>>0)&65535u),5070743u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5070696u;goto out_flags;}goto L4d5f68;}
L4d5fa5:steps+=3;
r2=LD(u32,4,(16u+r4),5070757u);
r5=LD(u32,4,(24u+r4),5070761u);
r3=LD(u32,4,(160u+r4),5070765u);
L4d5fb4:steps+=6;
{u32 x=r2,y=(LD(u32,4,(44u+r4),5070772u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),5070776u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5070776u);}
r0=LD(u32,4,(8u+r3),5070781u);
r7=(0u+r7+(r0<<2));
ST(u32,4,(16u+r4),r2,5070787u);
if(!zf){if(steps>=X->end){pc=5070688u;goto out_flags;}goto L4d5f60;}
L4d5fc9:steps+=6;
r0=LD(u32,4,(164u+r4),5070793u);
r1=LD(u32,4,(0u+r0),5070800u);
r2=LD(u32,4,(128u+r1),5070802u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5070808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5070810u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5070813u,5070811u);r4=p;pc=t;goto out;}
L4d5fdd:steps+=3;
r1=8090676u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5070825u,5070820u);r4=p;pc=t;goto out;}
L4d5fe9:steps+=6;
{u32 x=LD(u32,4,r4,5070825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5070826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5070827u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5070828u);r4+=4;r3=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5070835u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5070848u:goto L4d6000;
case 5070884u:goto L4d6024;
case 5070891u:goto L4d602b;
case 5070895u:goto L4d602f;
case 5070901u:goto L4d6035;
case 5071144u:goto L4d6128;
case 5071175u:goto L4d6147;
case 5071187u:goto L4d6153;
case 5071211u:goto L4d616b;
case 5071223u:goto L4d6177;
case 5071236u:goto L4d6184;
case 5071248u:goto L4d6190;
default:goto out_flags;}
L4d6000:steps+=12;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5070854u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5070855u);r4=p;}
r5=LD(u32,4,(148u+r4),5070856u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5070863u);r4=p;}
r7=LD(u32,4,(164u+r4),5070864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5070871u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8546698u),5070874u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5070880u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5070881u);r4=p;}
if(zf)goto L4d602f;
L4d6024:steps+=2;
r3=r2;
{u32 t=5070192u,p=r4-4;ST(u32,4,p,5070891u,5070886u);r4=p;pc=t;goto out;}
L4d602b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4d6035;
L4d602f:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5070895u);r4=p;}
{u32 t=5070480u,p=r4-4;ST(u32,4,p,5070901u,5070896u);r4=p;pc=t;goto out;}
L4d6035:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5070901u;if(X->exec(X->cpu,4,67147518705820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070901u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5070908u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5070910u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070910u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r0),5070916u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5070922u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5070922u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5070924u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5070925u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5070925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5070927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5070928u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5070929u;if(X->exec(X->cpu,5,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070929u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r7,5070936u);
ST(u32,4,(48u+r4),r3,5070940u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5070944u;if(X->exec(X->cpu,48,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070944u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r7,5070951u);
ST(u32,4,(80u+r4),r3,5070955u);
ST(u32,4,(108u+r4),r7,5070959u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5070963u;if(X->exec(X->cpu,5,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070963u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(112u+r4),r3,5070970u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5070974u;if(X->exec(X->cpu,4,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070974u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(140u+r4),r7,5070981u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5070988u;if(X->exec(X->cpu,30,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070988u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(144u+r4),r3,5070992u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5070999u;if(X->exec(X->cpu,4,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071006u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071010u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071010u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071012u;if(X->exec(X->cpu,30,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071016u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071016u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071018u;if(X->exec(X->cpu,30,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071022u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5071022u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071024u;if(X->exec(X->cpu,30,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071028u;if(X->exec(X->cpu,30,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071028u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071032u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5071032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071034u;if(X->exec(X->cpu,30,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071034u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071038u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071038u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071040u;if(X->exec(X->cpu,4,70239903328576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071040u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071046u;if(X->exec(X->cpu,51,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5071046u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071048u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5071048u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071050u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071054u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071054u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071058u;if(X->exec(X->cpu,30,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071062u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5071062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071064u;if(X->exec(X->cpu,30,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071064u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071068u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5071068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071070u;if(X->exec(X->cpu,30,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071070u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071074u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5071074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071076u;if(X->exec(X->cpu,30,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071080u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5071080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071082u;if(X->exec(X->cpu,30,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071086u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5071086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071088u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071088u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071090u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071094u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071098u;if(X->exec(X->cpu,30,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071098u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071102u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5071102u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071104u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071104u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071108u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5071108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071110u;if(X->exec(X->cpu,30,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071110u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071114u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5071114u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071116u;if(X->exec(X->cpu,30,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071120u;if(X->exec(X->cpu,30,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071124u;if(X->exec(X->cpu,30,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071131u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5071131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071133u;if(X->exec(X->cpu,30,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071137u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071137u;}LOAD_REGS;LOAD_FLAGS;
L4d6128:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071144u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5071144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071146u;if(X->exec(X->cpu,5,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071150u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5071150u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071152u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071159u;if(X->exec(X->cpu,30,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071166u;if(X->exec(X->cpu,5,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071166u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r1,p=r4-4;ST(u32,4,p,5071175u,5071173u);r4=p;pc=t;goto out;}
L4d6147:steps+=3;
r1=8090988u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5071187u,5071182u);r4=p;pc=t;goto out;}
L4d6153:steps+=10;
r2=LD(u32,4,(0u+r6),5071187u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5071189u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5071191u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5071197u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5071198u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5071203u);r4=p;}
r1=LD(u32,4,(100u+r2),5071205u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071208u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5071211u,5071209u);r4=p;pc=t;goto out;}
L4d616b:steps+=3;
r1=8091012u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5071223u,5071218u);r4=p;pc=t;goto out;}
L4d6177:steps+=6;
r2=LD(u32,4,(0u+r6),5071223u);
r0=LD(u32,4,(140u+r2),5071225u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5071231u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5071232u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071233u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5071236u,5071234u);r4=p;pc=t;goto out;}
L4d6184:steps+=3;
r1=8090644u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5071248u,5071243u);r4=p;pc=t;goto out;}
L4d6190:steps+=5;
{u32 x=LD(u32,4,r4,5071248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5071249u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5071250u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5071257u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d61a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5071264u:goto L4d61a0;
case 5071295u:goto L4d61bf;
case 5071305u:goto L4d61c9;
case 5071325u:goto L4d61dd;
case 5071382u:goto L4d6216;
case 5071393u:goto L4d6221;
case 5071397u:goto L4d6225;
case 5071408u:goto L4d6230;
default:goto out_flags;}
L4d61a0:steps+=13;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(24u+r4),5071267u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5071271u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5071272u);r4=p;}
r5=LD(u32,4,(8u+r0),5071273u);
r0=LD(u32,4,(12u+r0),5071276u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5071284u);r4=p;}
ST(u32,4,(32u+r4),r0,5071285u);
ST(u32,4,(24u+r4),r3,5071289u);
if(((sf^of)|zf))goto L4d6230;
L4d61bf:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5071299u);
if(((sf^of)|zf))goto L4d6225;
L4d61c9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071305u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071309u;if(X->exec(X->cpu,45,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071313u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071313u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071317u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071317u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071321u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071321u;}LOAD_REGS;LOAD_FLAGS;
L4d61dd:steps+=17;
r0=LD(u32,4,(60u+r4),5071325u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5071329u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071329u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(48u+r4),5071333u);
r6=LD(u32,4,(44u+r4),5071337u);
r2=LD(u32,4,(40u+r4),5071341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5071345u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5071349u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071349u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071355u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071359u;if(X->exec(X->cpu,18,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071363u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071367u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071367u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071371u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071371u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5071374u);r4=p;}
r1=r7;
{u32 t=5070848u,p=r4-4;ST(u32,4,p,5071382u,5071377u);r4=p;pc=t;goto out;}
L4d6216:steps+=4;
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5071387u);
if((sf^of)){if(steps>=X->end){pc=5071325u;goto out_flags;}goto L4d61dd;}
L4d6221:steps+=1;
r0=LD(u32,4,(32u+r4),5071393u);
L4d6225:steps+=4;
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5071402u);
if((sf^of)){if(steps>=X->end){pc=5071295u;goto out_flags;}goto L4d61bf;}
L4d6230:steps+=6;
{u32 x=LD(u32,4,r4,5071408u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5071409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5071410u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5071411u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5071415u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5071424u:goto L4d6240;
default:goto out_flags;}
L4d6240:steps+=28;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5071424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071425u);r4=p;}
r3=((r0>>8)&255u);
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5071431u);r4=p;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=((r1>>8)&255u);
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,5071489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5071490u);r4+=4;r6=x;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5071493u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5071494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5071504u:goto L4d6290;
case 5071538u:goto L4d62b2;
case 5071552u:goto L4d62c0;
case 5071561u:goto L4d62c9;
case 5071566u:goto L4d62ce;
case 5071575u:goto L4d62d7;
case 5071582u:goto L4d62de;
case 5071585u:goto L4d62e1;
case 5071592u:goto L4d62e8;
case 5071609u:goto L4d62f9;
default:goto out_flags;}
L4d6290:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r4),5071507u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5071511u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071512u);r4=p;}
ST(u32,4,(0u+r3),0u,5071513u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5071519u);r4=p;}
r7=LD(u32,4,(4u+r0),5071520u);
r5=LD(u32,4,(0u+r7),5071523u);
ST(u8,1,(15u+r4),1u,5071525u);
ST(u32,4,(20u+r4),10u,5071530u);
L4d62b2:steps+=3;
r6=r7;
ST(u32,4,(16u+r4),10u,5071540u);
r4=(0u+r4);
L4d62c0:steps+=4;
r1=LD(u32,4,(0u+r6),5071552u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d62ce;
L4d62c9:steps+=1;
ST(u8,1,(15u+r4),0u,5071561u);
L4d62ce:steps+=2;
r0=LD(u32,4,(32u+r4),5071566u);
{u32 t=5071424u,p=r4-4;ST(u32,4,p,5071575u,5071570u);r4=p;pc=t;goto out;}
L4d62d7:steps+=2;
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d62e1;
L4d62de:steps+=1;
{u32 x=LD(u32,4,(0u+r3),5071582u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,5071582u);}
L4d62e1:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5071585u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5071585u);}
if(!zf){if(steps>=X->end){pc=5071552u;goto out_flags;}goto L4d62c0;}
L4d62e8:steps+=5;
{u32 x=LD(u32,4,(20u+r4),5071592u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5071592u);}
r1=LD(u32,4,(28u+r4),5071597u);
r2=LD(u32,4,(8u+r1),5071601u);
r7=(0u+r7+(r2<<2));
if(!zf){if(steps>=X->end){pc=5071538u;goto out_flags;}goto L4d62b2;}
L4d62f9:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),5071609u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5071613u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5071614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5071615u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5071619u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5071632u:goto L4d6310;
case 5071665u:goto L4d6331;
case 5071669u:goto L4d6335;
case 5071692u:goto L4d634c;
case 5071699u:goto L4d6353;
case 5071704u:goto L4d6358;
case 5071712u:goto L4d6360;
case 5071721u:goto L4d6369;
default:goto out_flags;}
L4d6310:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5071635u);r4=p;}
r3=LD(u32,4,(8u+r0),5071636u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5071639u);r4=p;}
r5=LD(u32,4,(4u+r0),5071640u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071643u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5071646u);r4=p;}
ST(u32,4,(16u+r4),0u,5071647u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),62u,5071657u);
L4d6331:steps+=2;
r7=r5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4d6335:steps+=8;
r1=LD(u32,4,(0u+r7),5071669u);
r0=r6;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5071424u,p=r4-4;ST(u32,4,p,5071692u,5071687u);r4=p;pc=t;goto out;}
L4d634c:steps+=2;
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d6358;
L4d6353:steps+=1;
{u32 x=LD(u32,4,(16u+r4),5071699u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5071699u);}
L4d6358:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(62u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5071669u;goto out_flags;}goto L4d6335;}
L4d6360:steps+=3;
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),5071714u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5071714u);}
if(!zf){if(steps>=X->end){pc=5071665u;goto out_flags;}goto L4d6331;}
L4d6369:steps+=7;
r0=LD(u32,4,(16u+r4),5071721u);
{u32 x=LD(u32,4,r4,5071725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5071726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5071727u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5071728u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5071732u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5071744u:goto L4d6380;
case 5071750u:goto L4d6386;
case 5071763u:goto L4d6393;
case 5071770u:goto L4d639a;
default:goto out_flags;}
L4d6380:steps+=2;
r0=31u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071749u);r4=p;}
L4d6386:steps+=5;
r6=1u;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d639a;
L4d6393:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5071750u;goto out_flags;}goto L4d6386;}
L4d639a:steps+=2;
{u32 x=LD(u32,4,r4,5071770u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5071771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d63a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5071776u:goto L4d63a0;
case 5071817u:goto L4d63c9;
default:goto out_flags;}
L4d63a0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5071776u);r4=p;}
ST(u32,4,(0u+r2),8093548u,5071777u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071785u);r4=p;}
ST(u32,4,(68u+r2),r3,5071786u);
r6=15u;
ST(u32,4,(72u+r2),r6,5071794u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5071797u);
ST(u32,4,(100u+r2),r6,5071800u);
ST(u32,4,(96u+r2),r3,5071803u);
r0=(104u+r2);
ST(u8,1,(80u+r2),((r3>>0)&255u),5071809u);
{u32 t=5069568u,p=r4-4;ST(u32,4,p,5071817u,5071812u);r4=p;pc=t;goto out;}
L4d63c9:steps+=27;
ST(u32,4,(144u+r2),r6,5071817u);
ST(u32,4,(140u+r2),r3,5071823u);
ST(u8,1,(124u+r2),((r3>>0)&255u),5071829u);
ST(u32,4,(172u+r2),r6,5071832u);
ST(u32,4,(168u+r2),r3,5071838u);
ST(u8,1,(152u+r2),((r3>>0)&255u),5071844u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r2),r3,5071852u);
ST(u32,4,(8u+r2),r3,5071855u);
ST(u32,4,(12u+r2),r3,5071858u);
ST(u32,4,(16u+r2),r3,5071861u);
ST(u32,4,(20u+r2),r3,5071864u);
ST(u32,4,(24u+r2),r3,5071867u);
ST(u32,4,(28u+r2),r3,5071870u);
ST(u32,4,(32u+r2),r0,5071873u);
ST(u32,4,(36u+r2),r0,5071876u);
ST(u32,4,(40u+r2),r0,5071879u);
ST(u32,4,(44u+r2),r0,5071882u);
{u32 x=LD(u32,4,r4,5071885u);r4+=4;r6=x;}
ST(u32,4,(176u+r2),r3,5071886u);
ST(u32,4,(180u+r2),r3,5071892u);
ST(u32,4,(188u+r2),r3,5071898u);
ST(u8,1,(186u+r2),((r3>>0)&255u),5071904u);
ST(u8,1,(184u+r2),1u,5071910u);
r0=r2;
{u32 x=LD(u32,4,r4,5071919u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5071920u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5071936u:goto L4d6440;
case 5071944u:goto L4d6448;
case 5071951u:goto L4d644f;
case 5071957u:goto L4d6455;
case 5071960u:goto L4d6458;
default:goto out_flags;}
L4d6440:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071936u);r4=p;}
r6=r1;
{u32 t=5071968u,p=r4-4;ST(u32,4,p,5071944u,5071939u);r4=p;pc=t;goto out;}
L4d6448:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5071944u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6458;
L4d644f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071951u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5071957u,5071952u);r4=p;pc=t;goto out;}
L4d6455:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d6458:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5071962u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5071963u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5071968u:goto L4d6460;
case 5072030u:goto L4d649e;
case 5072043u:goto L4d64ab;
case 5072055u:goto L4d64b7;
case 5072058u:goto L4d64ba;
case 5072091u:goto L4d64db;
case 5072100u:goto L4d64e4;
case 5072103u:goto L4d64e7;
case 5072126u:goto L4d64fe;
case 5072131u:goto L4d6503;
case 5072140u:goto L4d650c;
case 5072143u:goto L4d650f;
case 5072157u:goto L4d651d;
case 5072166u:goto L4d6526;
case 5072169u:goto L4d6529;
default:goto out_flags;}
L4d6460:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5071968u);r4=p;}
{u32 x=7790762u,p=r4-4;ST(u32,4,p,x,5071970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5071975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5071981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5071982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5071983u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5071984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5071985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5071986u);r4=p;}
r0=LD(u32,4,(8474856u),5071987u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5071994u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5071999u);
r6=r1;
ST(u32,4,(20u+r4),r6,5072007u);
ST(u32,4,(0u+r6),8093548u,5072011u);
ST(u32,4,(32u+r4),4u,5072017u);
{u32 t=5076096u,p=r4-4;ST(u32,4,p,5072030u,5072025u);r4=p;pc=t;goto out;}
L4d649e:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(172u+r6),5072035u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d64ba;
L4d64ab:steps+=3;
r0=LD(u32,4,(152u+r6),5072043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072049u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5072055u,5072050u);r4=p;pc=t;goto out;}
L4d64b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d64ba:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(172u+r6),r7,5072065u);
ST(u32,4,(168u+r6),r3,5072071u);
ST(u8,1,(152u+r6),((r3>>0)&255u),5072077u);
{u32 x=LD(u32,4,(144u+r6),5072083u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d64e7;
L4d64db:steps+=3;
r1=LD(u32,4,(124u+r6),5072091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072094u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5072100u,5072095u);r4=p;pc=t;goto out;}
L4d64e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d64e7:steps+=5;
ST(u32,4,(144u+r6),r7,5072103u);
ST(u32,4,(140u+r6),r3,5072109u);
r1=(104u+r6);
ST(u8,1,(124u+r6),((r3>>0)&255u),5072118u);
{u32 t=5069680u,p=r4-4;ST(u32,4,p,5072126u,5072121u);r4=p;pc=t;goto out;}
L4d64fe:steps+=2;
{u32 x=LD(u32,4,(100u+r6),5072126u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d650f;
L4d6503:steps+=3;
r2=LD(u32,4,(80u+r6),5072131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072134u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5072140u,5072135u);r4=p;pc=t;goto out;}
L4d650c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d650f:steps+=5;
ST(u32,4,(100u+r6),r7,5072143u);
ST(u32,4,(96u+r6),r3,5072146u);
ST(u8,1,(80u+r6),((r3>>0)&255u),5072149u);
{u32 x=LD(u32,4,(72u+r6),5072152u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d6529;
L4d651d:steps+=3;
r0=LD(u32,4,(52u+r6),5072157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072160u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5072166u,5072161u);r4=p;pc=t;goto out;}
L4d6526:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d6529:steps+=12;
ST(u32,4,(72u+r6),r7,5072169u);
ST(u32,4,(68u+r6),r3,5072172u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5072175u);
r1=LD(u32,4,(24u+r4),5072178u);
ST(u32,4,(0u+X->fs),r1,5072182u);
{u32 x=LD(u32,4,r4,5072189u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5072190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5072191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5072192u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5072193u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5072197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5072208u:goto L4d6550;
case 5072218u:goto L4d655a;
case 5072251u:goto L4d657b;
case 5072270u:goto L4d658e;
case 5072277u:goto L4d6595;
case 5072324u:goto L4d65c4;
case 5072328u:goto L4d65c8;
case 5072335u:goto L4d65cf;
case 5072374u:goto L4d65f6;
case 5072378u:goto L4d65fa;
case 5072394u:goto L4d660a;
case 5072433u:goto L4d6631;
case 5072441u:goto L4d6639;
case 5072457u:goto L4d6649;
case 5072502u:goto L4d6676;
case 5072510u:goto L4d667e;
case 5072520u:goto L4d6688;
case 5072529u:goto L4d6691;
case 5072535u:goto L4d6697;
case 5072545u:goto L4d66a1;
case 5072549u:goto L4d66a5;
case 5072559u:goto L4d66af;
case 5072572u:goto L4d66bc;
case 5072582u:goto L4d66c6;
case 5072595u:goto L4d66d3;
case 5072605u:goto L4d66dd;
case 5072618u:goto L4d66ea;
case 5072628u:goto L4d66f4;
case 5072637u:goto L4d66fd;
case 5072642u:goto L4d6702;
case 5072644u:goto L4d6704;
case 5072652u:goto L4d670c;
case 5072698u:goto L4d673a;
case 5072706u:goto L4d6742;
case 5072719u:goto L4d674f;
case 5072755u:goto L4d6773;
case 5072763u:goto L4d677b;
case 5072779u:goto L4d678b;
case 5072813u:goto L4d67ad;
default:goto out_flags;}
L4d6550:steps+=2;
r0=4144u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5072218u,5072213u);r4=p;pc=t;goto out;}
L4d655a:steps+=11;
r0=LD(u32,4,(8474856u),5072218u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4136u+r4),r0,5072225u);
r0=LD(u32,4,(28u+r7),5072232u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5072235u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5072236u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5072241u);r4=p;}
ST(u8,1,(186u+r7),1u,5072242u);
if(!zf)goto L4d6595;
L4d657b:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5072253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5072254u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5072255u);r4+=4;r3=x;}
r1=LD(u32,4,(4136u+r4),5072256u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5072270u,5072265u);r4=p;pc=t;goto out;}
L4d658e:steps+=2;
{u32 x=r4,y=(4144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5072276u);r4+=4;goto out;}
L4d6595:steps+=15;
r3=LD(u32,4,(7962648u),5072277u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072287u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072292u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5072298u);r4=p;}
{u32 x=8091028u,p=r4-4;ST(u32,4,p,x,5072299u);r4=p;}
r6=4u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072309u);r4=p;}
ST(u32,4,(52u+r4),r5,5072310u);
ST(u32,4,(36u+r4),r6,5072314u);
ST(u32,4,(40u+r4),r6,5072318u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5072324u,5072322u);r4=p;pc=t;goto out;}
L4d65c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d65c8:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5072328u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d65cf:steps+=14;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072339u);r4=p;}
r2=LD(u32,4,(28u+r7),5072340u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072347u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072352u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5072353u);r4=p;}
{u32 x=8091036u,p=r4-4;ST(u32,4,p,x,5072354u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072359u);r4=p;}
ST(u32,4,(44u+r4),r5,5072360u);
ST(u32,4,(36u+r4),r6,5072364u);
ST(u32,4,(40u+r4),r6,5072368u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5072374u,5072372u);r4=p;pc=t;goto out;}
L4d65f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d65fa:steps+=3;
r0=LD(u32,4,(20u+r4),5072378u);
{u32 x=r0,y=(LD(u32,4,(176u+r7),5072382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d660a:steps+=14;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072398u);r4=p;}
r1=LD(u32,4,(28u+r7),5072399u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072406u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072411u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5072412u);r4=p;}
{u32 x=8091052u,p=r4-4;ST(u32,4,p,x,5072413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072418u);r4=p;}
ST(u32,4,(48u+r4),r5,5072419u);
ST(u32,4,(36u+r4),r6,5072423u);
ST(u32,4,(40u+r4),r6,5072427u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5072433u,5072431u);r4=p;pc=t;goto out;}
L4d6631:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d6639:steps+=3;
r2=LD(u32,4,(24u+r4),5072441u);
{u32 x=r2,y=(LD(u32,4,(180u+r7),5072445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d6649:steps+=14;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072461u);r4=p;}
r0=LD(u32,4,(28u+r7),5072462u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072469u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072474u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5072475u);r4=p;}
{u32 x=8091068u,p=r4-4;ST(u32,4,p,x,5072477u);r4=p;}
r5=16u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072487u);r4=p;}
ST(u32,4,(36u+r4),r5,5072488u);
ST(u32,4,(40u+r4),3u,5072492u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5072502u,5072500u);r4=p;pc=t;goto out;}
L4d6676:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d667e:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5072510u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d6688:steps+=3;
r0=r5;
r1=(32u+r7);
r2=(32u+r4);
L4d6691:steps+=3;
r5=LD(u32,4,(0u+r2),5072529u);
{u32 x=r5,y=(LD(u32,4,(0u+r1),5072531u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d66a5;
L4d6697:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5072529u;goto out_flags;}goto L4d6691;}
L4d66a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6702;
L4d66a5:steps+=4;
r5=LD(u8,1,(0u+r1),5072549u);
r6=LD(u8,1,(0u+r2),5072552u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4d66f4;
L4d66af:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6702;
L4d66bc:steps+=4;
r5=LD(u8,1,(0u+r1),5072572u);
r6=LD(u8,1,(0u+r2),5072575u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4d66f4;
L4d66c6:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6702;
L4d66d3:steps+=4;
r5=LD(u8,1,(0u+r1),5072595u);
r6=LD(u8,1,(0u+r2),5072598u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4d66f4;
L4d66dd:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6702;
L4d66ea:steps+=4;
r1=LD(u8,1,(0u+r1),5072618u);
r6=LD(u8,1,(0u+r2),5072621u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L4d6702;
L4d66f4:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L4d6704;
L4d66fd:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4d6704;
L4d6702:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4d6704:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d670c:steps+=15;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072656u);r4=p;}
r2=LD(u32,4,(28u+r7),5072657u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072664u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072669u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5072670u);r4=p;}
{u32 x=8091080u,p=r4-4;ST(u32,4,p,x,5072672u);r4=p;}
r5=1u;
r6=4096u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072687u);r4=p;}
ST(u32,4,(40u+r4),r5,5072688u);
ST(u32,4,(36u+r4),r6,5072692u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5072698u,5072696u);r4=p;pc=t;goto out;}
L4d673a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d6742:steps+=4;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072710u);r4=p;}
r1=(120u+r7);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5072719u,5072714u);r4=p;pc=t;goto out;}
L4d674f:steps+=13;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072723u);r4=p;}
r1=LD(u32,4,(28u+r7),5072724u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072731u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072736u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5072737u);r4=p;}
{u32 x=8064176u,p=r4-4;ST(u32,4,p,x,5072739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072744u);r4=p;}
ST(u32,4,(40u+r4),r5,5072745u);
ST(u32,4,(36u+r4),r6,5072749u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5072755u,5072753u);r4=p;pc=t;goto out;}
L4d6773:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5072251u;goto out_flags;}goto L4d657b;}
L4d677b:steps+=4;
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072767u);r4=p;}
r1=(148u+r7);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5072779u,5072774u);r4=p;pc=t;goto out;}
L4d678b:steps+=9;
{u32 x=LD(u32,4,(140u+r7),5072779u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4148u+r4),5072786u);
{u32 x=LD(u32,4,r4,5072793u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5072794u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5072798u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(186u+r7),0u,5072801u);
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5072813u,5072808u);r4=p;pc=t;goto out;}
L4d67ad:steps+=2;
{u32 x=r4,y=(4144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5072819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d67c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5072832u:goto L4d67c0;
case 5072846u:goto L4d67ce;
case 5072880u:goto L4d67f0;
case 5072912u:goto L4d6810;
case 5072944u:goto L4d6830;
case 5072965u:goto L4d6845;
case 5072983u:goto L4d6857;
case 5072988u:goto L4d685c;
case 5072991u:goto L4d685f;
case 5073008u:goto L4d6870;
case 5073026u:goto L4d6882;
case 5073034u:goto L4d688a;
case 5073040u:goto L4d6890;
case 5073057u:goto L4d68a1;
case 5073058u:goto L4d68a2;
default:goto out_flags;}
L4d67c0:steps+=4;
r0=LD(u32,4,(28u+r6),5072832u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d68a2;
L4d67ce:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5072846u);r4=p;}
r7=LD(u32,4,(7962652u),5072847u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5072853u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072859u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5072860u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5072862u);r4=p;}
{u32 x=8091028u,p=r4-4;ST(u32,4,p,x,5072864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072869u);r4=p;}
ST(u32,4,(28u+r4),2u,5072870u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5072880u,5072878u);r4=p;pc=t;goto out;}
L4d67f0:steps+=11;
r1=LD(u32,4,(28u+r6),5072880u);
r2=LD(u32,4,(176u+r6),5072883u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5072889u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072895u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5072896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5072898u);r4=p;}
{u32 x=8091036u,p=r4-4;ST(u32,4,p,x,5072900u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072905u);r4=p;}
ST(u32,4,(32u+r4),r2,5072906u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5072912u,5072910u);r4=p;pc=t;goto out;}
L4d6810:steps+=11;
r1=LD(u32,4,(28u+r6),5072912u);
r2=LD(u32,4,(180u+r6),5072915u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5072921u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072927u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5072928u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5072930u);r4=p;}
{u32 x=8091052u,p=r4-4;ST(u32,4,p,x,5072932u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072937u);r4=p;}
ST(u32,4,(36u+r4),r2,5072938u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5072944u,5072942u);r4=p;pc=t;goto out;}
L4d6830:steps+=9;
r0=LD(u32,4,(28u+r6),5072944u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5072947u);r4=p;}
r2=(32u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5072952u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5072953u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5072955u);r4=p;}
{u32 x=8091068u,p=r4-4;ST(u32,4,p,x,5072957u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072962u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5072965u,5072963u);r4=p;pc=t;goto out;}
L4d6845:steps+=4;
r0=LD(u32,4,(140u+r6),5072965u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(144u+r6),5072974u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d685c;
L4d6857:steps+=2;
r1=LD(u32,4,(124u+r6),5072983u);
goto L4d685f;
L4d685c:steps+=1;
r1=(124u+r6);
L4d685f:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5072991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5072992u);r4=p;}
r1=LD(u32,4,(28u+r6),5072993u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5072996u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5072998u);r4=p;}
{u32 x=8091080u,p=r4-4;ST(u32,4,p,x,5073000u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5073005u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5073008u,5073006u);r4=p;pc=t;goto out;}
L4d6870:steps+=4;
r0=LD(u32,4,(168u+r6),5073008u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(172u+r6),5073017u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d688a;
L4d6882:steps+=2;
r1=LD(u32,4,(152u+r6),5073026u);
goto L4d6890;
L4d688a:steps+=1;
r1=(152u+r6);
L4d6890:steps+=8;
r2=LD(u32,4,(28u+r6),5073040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5073044u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5073045u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5073047u);r4=p;}
{u32 x=8064176u,p=r4-4;ST(u32,4,p,x,5073049u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5073054u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5073057u,5073055u);r4=p;pc=t;goto out;}
L4d68a1:steps+=1;
{u32 x=LD(u32,4,r4,5073057u);r4+=4;r7=x;}
L4d68a2:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5073061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d68b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5073072u:goto L4d68b0;
case 5073096u:goto L4d68c8;
case 5073153u:goto L4d6901;
case 5073164u:goto L4d690c;
case 5073169u:goto L4d6911;
case 5073185u:goto L4d6921;
case 5073196u:goto L4d692c;
case 5073219u:goto L4d6943;
case 5073228u:goto L4d694c;
case 5073245u:goto L4d695d;
case 5073265u:goto L4d6971;
case 5073282u:goto L4d6982;
case 5073292u:goto L4d698c;
case 5073295u:goto L4d698f;
case 5073301u:goto L4d6995;
case 5073311u:goto L4d699f;
case 5073315u:goto L4d69a3;
case 5073326u:goto L4d69ae;
case 5073333u:goto L4d69b5;
case 5073339u:goto L4d69bb;
case 5073349u:goto L4d69c5;
case 5073352u:goto L4d69c8;
case 5073358u:goto L4d69ce;
case 5073369u:goto L4d69d9;
case 5073371u:goto L4d69db;
case 5073379u:goto L4d69e3;
case 5073389u:goto L4d69ed;
case 5073392u:goto L4d69f0;
case 5073426u:goto L4d6a12;
default:goto out_flags;}
L4d68b0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5073072u);r4=p;}
{u32 x=7804763u,p=r4-4;ST(u32,4,p,x,5073074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5073079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073085u);r4=p;}
r0=4160u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5073096u,5073091u);r4=p;pc=t;goto out;}
L4d68c8:steps+=16;
r0=LD(u32,4,(8474856u),5073096u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4156u+r4),r0,5073103u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5073110u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5073111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073112u);r4=p;}
r0=LD(u32,4,(8474856u),5073113u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073120u);r4=p;}
r0=(4176u+r4);
ST(u32,4,(0u+X->fs),r0,5073128u);
r0=LD(u32,4,(4192u+r4),5073134u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5073141u);r4=p;}
ST(u32,4,(20u+r4),r0,5073142u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,5073153u,5073148u);r4=p;pc=t;goto out;}
L4d6901:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d69f0;
L4d690c:steps+=1;
r5=16u;
L4d6911:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5073169u);r4=p;}
r1=(80u+r4);
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,5073174u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5073179u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,5073185u,5073180u);r4=p;pc=t;goto out;}
L4d6921:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d69f0;
L4d692c:steps+=5;
r0=(76u+r4);
ST(u32,4,(44u+r4),15u,5073200u);
ST(u32,4,(40u+r4),r3,5073208u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5073212u);
r2=(1u+r0);
L4d6943:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5073219u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5073219u;goto out_flags;}goto L4d6943;}
L4d694c:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073230u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5073235u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5073245u,5073240u);r4=p;pc=t;goto out;}
L4d695d:steps+=4;
r7=(20u+r4);
r0=(48u+r4);
ST(u32,4,(4184u+r4),r3,5073253u);
{u32 t=5690672u,p=r4-4;ST(u32,4,p,5073265u,5073260u);r4=p;pc=t;goto out;}
L4d6971:steps+=3;
ST(u32,4,(4184u+r4),4294967295u,5073265u);
{u32 x=LD(u32,4,(44u+r4),5073276u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d698f;
L4d6982:steps+=3;
r0=LD(u32,4,(24u+r4),5073282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073286u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5073292u,5073287u);r4=p;pc=t;goto out;}
L4d698c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d698f:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5073295u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d69b5;
L4d6995:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5073301u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),5073305u);
if(!cf)goto L4d69a3;
L4d699f:steps+=1;
r0=(52u+r4);
L4d69a3:steps+=4;
r1=LD(u32,4,(16u+r4),5073315u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5073320u);r4=p;}
{u32 t=5701680u,p=r4-4;ST(u32,4,p,5073326u,5073321u);r4=p;pc=t;goto out;}
L4d69ae:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d69db;
L4d69b5:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5073333u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d69c8;
L4d69bb:steps+=3;
r2=LD(u32,4,(52u+r4),5073339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5073343u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5073349u,5073344u);r4=p;pc=t;goto out;}
L4d69c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d69c8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5073352u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,5073358u,5073353u);r4=p;pc=t;goto out;}
L4d69ce:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5073169u;goto out_flags;}goto L4d6911;}
L4d69d9:steps+=1;
goto L4d69f0;
L4d69db:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5073371u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if(cf)goto L4d69f0;
L4d69e3:steps+=3;
r0=LD(u32,4,(52u+r4),5073379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073383u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5073389u,5073384u);r4=p;pc=t;goto out;}
L4d69ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d69f0:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4176u+r4),5073394u);
ST(u32,4,(0u+X->fs),r1,5073401u);
{u32 x=LD(u32,4,r4,5073408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5073409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5073410u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5073411u);r4+=4;r3=x;}
r1=LD(u32,4,(4156u+r4),5073412u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5073426u,5073421u);r4=p;pc=t;goto out;}
L4d6a12:steps+=2;
{u32 x=r4,y=(4172u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5073432u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5073440u:goto L4d6a20;
case 5073457u:goto L4d6a31;
case 5073466u:goto L4d6a3a;
case 5073472u:goto L4d6a40;
case 5073480u:goto L4d6a48;
case 5073487u:goto L4d6a4f;
case 5073494u:goto L4d6a56;
case 5073509u:goto L4d6a65;
case 5073518u:goto L4d6a6e;
case 5073534u:goto L4d6a7e;
case 5073541u:goto L4d6a85;
case 5073552u:goto L4d6a90;
case 5073559u:goto L4d6a97;
case 5073570u:goto L4d6aa2;
case 5073577u:goto L4d6aa9;
case 5073588u:goto L4d6ab4;
case 5073601u:goto L4d6ac1;
case 5073607u:goto L4d6ac7;
case 5073615u:goto L4d6acf;
default:goto out_flags;}
L4d6a20:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5073440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5073441u);r4=p;}
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,5073442u);r4=p;}
{u32 x=8091096u,p=r4-4;ST(u32,4,p,x,5073447u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5073457u,5073452u);r4=p;pc=t;goto out;}
L4d6a31:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6a56;
L4d6a3a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073466u);r4=p;}
{u32 t=5073072u,p=r4-4;ST(u32,4,p,5073472u,5073467u);r4=p;pc=t;goto out;}
L4d6a40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5073472u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5073480u,5073475u);r4=p;pc=t;goto out;}
L4d6a48:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6a56;
L4d6a4f:steps+=4;
{u32 x=LD(u32,4,r4,5073487u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5073490u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5073491u);r4+=8;goto out;}
L4d6a56:steps+=3;
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,5073494u);r4=p;}
{u32 x=8091108u,p=r4-4;ST(u32,4,p,x,5073499u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5073509u,5073504u);r4=p;pc=t;goto out;}
L4d6a65:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6ac1;
L4d6a6e:steps+=3;
r0=LD(u32,4,(12u+r4),5073518u);
{u32 x=LD(u32,4,(188u+r0),5073522u),y=(2002u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d6a85;
L4d6a7e:steps+=4;
{u32 x=LD(u32,4,r4,5073534u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5073537u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5073538u);r4+=8;goto out;}
L4d6a85:steps+=3;
{u32 x=8091116u,p=r4-4;ST(u32,4,p,x,5073541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073546u);r4=p;}
{u32 t=5701680u,p=r4-4;ST(u32,4,p,5073552u,5073547u);r4=p;pc=t;goto out;}
L4d6a90:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5073534u;goto out_flags;}goto L4d6a7e;}
L4d6a97:steps+=3;
{u32 x=8091124u,p=r4-4;ST(u32,4,p,x,5073559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073564u);r4=p;}
{u32 t=5701680u,p=r4-4;ST(u32,4,p,5073570u,5073565u);r4=p;pc=t;goto out;}
L4d6aa2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5073534u;goto out_flags;}goto L4d6a7e;}
L4d6aa9:steps+=3;
{u32 x=8091132u,p=r4-4;ST(u32,4,p,x,5073577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073582u);r4=p;}
{u32 t=5701680u,p=r4-4;ST(u32,4,p,5073588u,5073583u);r4=p;pc=t;goto out;}
L4d6ab4:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5073593u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,5073597u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5073598u);r4+=8;goto out;}
L4d6ac1:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073601u);r4=p;}
{u32 t=5073072u,p=r4-4;ST(u32,4,p,5073607u,5073602u);r4=p;pc=t;goto out;}
L4d6ac7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5073607u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5073615u,5073610u);r4=p;pc=t;goto out;}
L4d6acf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5073618u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5073621u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5073622u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d6ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5073632u:goto L4d6ae0;
case 5073713u:goto L4d6b31;
case 5073736u:goto L4d6b48;
case 5073762u:goto L4d6b62;
case 5073785u:goto L4d6b79;
case 5073806u:goto L4d6b8e;
case 5073818u:goto L4d6b9a;
case 5073830u:goto L4d6ba6;
case 5073833u:goto L4d6ba9;
case 5073871u:goto L4d6bcf;
case 5073883u:goto L4d6bdb;
case 5073886u:goto L4d6bde;
case 5073900u:goto L4d6bec;
case 5073906u:goto L4d6bf2;
case 5073936u:goto L4d6c10;
case 5073944u:goto L4d6c18;
case 5073956u:goto L4d6c24;
case 5073959u:goto L4d6c27;
case 5073988u:goto L4d6c44;
case 5073999u:goto L4d6c4f;
case 5074016u:goto L4d6c60;
case 5074020u:goto L4d6c64;
case 5074036u:goto L4d6c74;
case 5074053u:goto L4d6c85;
case 5074064u:goto L4d6c90;
case 5074076u:goto L4d6c9c;
case 5074079u:goto L4d6c9f;
case 5074086u:goto L4d6ca6;
case 5074101u:goto L4d6cb5;
case 5074113u:goto L4d6cc1;
case 5074115u:goto L4d6cc3;
case 5074123u:goto L4d6ccb;
case 5074126u:goto L4d6cce;
case 5074140u:goto L4d6cdc;
case 5074148u:goto L4d6ce4;
case 5074168u:goto L4d6cf8;
case 5074180u:goto L4d6d04;
case 5074224u:goto L4d6d30;
case 5074233u:goto L4d6d39;
case 5074251u:goto L4d6d4b;
case 5074260u:goto L4d6d54;
case 5074269u:goto L4d6d5d;
case 5074287u:goto L4d6d6f;
case 5074330u:goto L4d6d9a;
case 5074343u:goto L4d6da7;
case 5074354u:goto L4d6db2;
case 5074365u:goto L4d6dbd;
case 5074376u:goto L4d6dc8;
case 5074408u:goto L4d6de8;
case 5074416u:goto L4d6df0;
case 5074428u:goto L4d6dfc;
case 5074445u:goto L4d6e0d;
case 5074450u:goto L4d6e12;
case 5074453u:goto L4d6e15;
case 5074470u:goto L4d6e26;
case 5074484u:goto L4d6e34;
case 5074492u:goto L4d6e3c;
case 5074504u:goto L4d6e48;
case 5074507u:goto L4d6e4b;
case 5074550u:goto L4d6e76;
case 5074562u:goto L4d6e82;
case 5074570u:goto L4d6e8a;
case 5074618u:goto L4d6eba;
case 5074634u:goto L4d6eca;
case 5074651u:goto L4d6edb;
case 5074666u:goto L4d6eea;
case 5074678u:goto L4d6ef6;
case 5074688u:goto L4d6f00;
case 5074696u:goto L4d6f08;
case 5074712u:goto L4d6f18;
case 5074729u:goto L4d6f29;
case 5074744u:goto L4d6f38;
case 5074753u:goto L4d6f41;
case 5074760u:goto L4d6f48;
case 5074764u:goto L4d6f4c;
case 5074771u:goto L4d6f53;
case 5074778u:goto L4d6f5a;
case 5074793u:goto L4d6f69;
case 5074811u:goto L4d6f7b;
case 5074857u:goto L4d6fa9;
case 5074882u:goto L4d6fc2;
case 5074891u:goto L4d6fcb;
case 5074909u:goto L4d6fdd;
case 5074913u:goto L4d6fe1;
case 5074931u:goto L4d6ff3;
case 5074952u:goto L4d7008;
case 5074975u:goto L4d701f;
case 5074998u:goto L4d7036;
case 5075005u:goto L4d703d;
case 5075016u:goto L4d7048;
case 5075027u:goto L4d7053;
case 5075060u:goto L4d7074;
case 5075066u:goto L4d707a;
case 5075088u:goto L4d7090;
case 5075095u:goto L4d7097;
case 5075113u:goto L4d70a9;
case 5075117u:goto L4d70ad;
case 5075137u:goto L4d70c1;
case 5075141u:goto L4d70c5;
case 5075154u:goto L4d70d2;
case 5075161u:goto L4d70d9;
case 5075166u:goto L4d70de;
case 5075171u:goto L4d70e3;
case 5075174u:goto L4d70e6;
case 5075180u:goto L4d70ec;
case 5075184u:goto L4d70f0;
case 5075190u:goto L4d70f6;
case 5075195u:goto L4d70fb;
case 5075198u:goto L4d70fe;
case 5075215u:goto L4d710f;
case 5075229u:goto L4d711d;
case 5075242u:goto L4d712a;
case 5075254u:goto L4d7136;
case 5075257u:goto L4d7139;
case 5075276u:goto L4d714c;
case 5075288u:goto L4d7158;
case 5075308u:goto L4d716c;
case 5075320u:goto L4d7178;
case 5075336u:goto L4d7188;
case 5075410u:goto L4d71d2;
case 5075422u:goto L4d71de;
case 5075443u:goto L4d71f3;
case 5075466u:goto L4d720a;
case 5075478u:goto L4d7216;
case 5075511u:goto L4d7237;
case 5075523u:goto L4d7243;
case 5075536u:goto L4d7250;
case 5075552u:goto L4d7260;
case 5075569u:goto L4d7271;
case 5075586u:goto L4d7282;
case 5075598u:goto L4d728e;
case 5075601u:goto L4d7291;
case 5075610u:goto L4d729a;
case 5075626u:goto L4d72aa;
case 5075643u:goto L4d72bb;
case 5075656u:goto L4d72c8;
case 5075667u:goto L4d72d3;
case 5075674u:goto L4d72da;
case 5075683u:goto L4d72e3;
case 5075695u:goto L4d72ef;
case 5075711u:goto L4d72ff;
case 5075797u:goto L4d7355;
case 5075845u:goto L4d7385;
case 5075891u:goto L4d73b3;
case 5075915u:goto L4d73cb;
case 5075927u:goto L4d73d7;
case 5075951u:goto L4d73ef;
case 5075963u:goto L4d73fb;
case 5075971u:goto L4d7403;
case 5075983u:goto L4d740f;
case 5075986u:goto L4d7412;
case 5075990u:goto L4d7416;
case 5076010u:goto L4d742a;
case 5076022u:goto L4d7436;
case 5076028u:goto L4d743c;
case 5076052u:goto L4d7454;
default:goto out_flags;}
L4d6ae0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5073632u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5073635u);r4=p;}
{u32 x=7849978u,p=r4-4;ST(u32,4,p,x,5073637u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5073642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073648u);r4=p;}
{u32 x=r4,y=(1800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5073655u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,5073662u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5073665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5073666u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073667u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073668u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5073672u);
ST(u32,4,(4294967280u+r5),r4,5073678u);
r0=LD(u32,4,(8u+r5),5073681u);
r3=r1;
r7=r2;
r6=r3;
ST(u32,4,(4294965824u+r5),r3,5073690u);
ST(u32,4,(4294965812u+r5),r0,5073696u);
ST(u32,4,(4294965868u+r5),r7,5073702u);
{u32 t=5076096u,p=r4-4;ST(u32,4,p,5073713u,5073708u);r4=p;pc=t;goto out;}
L4d6b31:steps+=3;
{u32 x=LD(u8,1,(184u+r3),5073713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r3),0u,5073720u);
if(zf)goto L4d6c44;
L4d6b48:steps+=6;
r1=LD(u32,4,(8546724u),5073736u);
{u32 x=r1,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5073745u);r4=p;}
r7=8091148u;
r6=(4294965784u+r5);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5073762u,5073757u);r4=p;pc=t;goto out;}
L4d6b62:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(4294966948u+r5);
ST(u32,4,(4294967292u+r5),0u,5073773u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5073785u,5073780u);r4=p;pc=t;goto out;}
L4d6b79:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073785u);r4=p;}
r7=8091140u;
r6=(4294966976u+r5);
ST(u8,1,(4294967292u+r5),1u,5073797u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5073806u,5073801u);r4=p;pc=t;goto out;}
L4d6b8e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294966972u+r5),5073809u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d6ba9;
L4d6b9a:steps+=3;
r2=LD(u32,4,(4294966952u+r5),5073818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5073824u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5073830u,5073825u);r4=p;pc=t;goto out;}
L4d6ba6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d6ba9:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=16u;
{u32 x=LD(u32,4,(4294965808u+r5),5073840u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294966972u+r5),15u,5073846u);
ST(u32,4,(4294966968u+r5),r7,5073856u);
ST(u8,1,(4294966952u+r5),0u,5073862u);
if(cf)goto L4d6bde;
L4d6bcf:steps+=3;
r0=LD(u32,4,(4294965788u+r5),5073871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073877u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5073883u,5073878u);r4=p;pc=t;goto out;}
L4d6bdb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d6bde:steps+=3;
{u32 x=LD(u32,4,(4294967000u+r5),5073886u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294966980u+r5),5073892u);
if(!cf)goto L4d6bf2;
L4d6bec:steps+=1;
r0=(4294966980u+r5);
L4d6bf2:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073906u);r4=p;}
r1=(28u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5073910u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073911u);r4=p;}
{u32 x=983103u,p=r4-4;ST(u32,4,p,x,5073912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073917u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5073918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5073923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5073924u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5073925u);r4=p;}
{u32 t=LD(u32,4,(7962644u),5073930u),p=r4-4;ST(u32,4,p,5073936u,5073930u);r4=p;pc=t;goto out;}
L4d6c10:steps+=2;
{u32 x=LD(u32,4,(4294967000u+r5),5073936u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d6c27;
L4d6c18:steps+=3;
r2=LD(u32,4,(4294966980u+r5),5073944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5073950u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5073956u,5073951u);r4=p;pc=t;goto out;}
L4d6c24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d6c27:steps+=4;
ST(u32,4,(4294966996u+r5),r7,5073959u);
r7=LD(u32,4,(4294965868u+r5),5073965u);
ST(u32,4,(4294967000u+r5),15u,5073971u);
ST(u8,1,(4294966980u+r5),0u,5073981u);
L4d6c44:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),2u,5073990u);
if(!zf)goto L4d6cc3;
L4d6c4f:steps+=4;
r0=LD(u32,4,(8546728u),5073999u);
{u32 x=8089604u,p=r4-4;ST(u32,4,p,x,5074004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074009u);r4=p;}
{u32 t=LD(u32,4,(7962944u),5074010u),p=r4-4;ST(u32,4,p,5074016u,5074010u);r4=p;pc=t;goto out;}
L4d6c60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6ca6;
L4d6c64:steps+=3;
{u32 x=8091160u,p=r4-4;ST(u32,4,p,x,5074020u);r4=p;}
r1=(4294966976u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5074036u,5074031u);r4=p;pc=t;goto out;}
L4d6c74:steps+=4;
r0=(4294966976u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),3u,5074044u);
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5074053u,5074048u);r4=p;pc=t;goto out;}
L4d6c85:steps+=3;
{u32 x=LD(u32,4,(4294967000u+r5),5074053u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4d6c9f;
L4d6c90:steps+=3;
r1=LD(u32,4,(4294966980u+r5),5074064u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5074070u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5074076u,5074071u);r4=p;pc=t;goto out;}
L4d6c9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d6c9f:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L4d743c;
L4d6ca6:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5074086u);r4=p;}
{u32 x=8088992u,p=r4-4;ST(u32,4,p,x,5074088u);r4=p;}
r1=(4u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5074096u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5074097u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5074101u,5074099u);r4=p;pc=t;goto out;}
L4d6cb5:steps+=3;
r1=8089604u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5074113u,5074108u);r4=p;pc=t;goto out;}
L4d6cc1:steps+=1;
goto L4d6cce;
L4d6cc3:steps+=4;
r2=LD(u32,4,(0u+r7),5074115u);
r0=LD(u32,4,(4u+r2),5074117u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5074120u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5074123u,5074121u);r4=p;pc=t;goto out;}
L4d6ccb:steps+=1;
ST(u32,4,(4u+r3),r7,5074123u);
L4d6cce:steps+=4;
r0=(76u+r3);
r1=(48u+r3);
r6=(32u+r3);
{u32 t=5277344u,p=r4-4;ST(u32,4,p,5074140u,5074135u);r4=p;pc=t;goto out;}
L4d6cdc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6d6f;
L4d6ce4:steps+=8;
r0=LD(u32,4,(4u+r3),5074148u);
r1=LD(u32,4,(0u+r0),5074151u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5074153u);r4=p;}
r2=(4294965876u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5074161u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074162u);r4=p;}
r0=LD(u32,4,(108u+r1),5074163u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5074168u,5074166u);r4=p;pc=t;goto out;}
L4d6cf8:steps+=3;
r1=8091184u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5074180u,5074175u);r4=p;pc=t;goto out;}
L4d6d04:steps+=10;
r1=LD(u32,4,(4294966924u+r5),5074180u);
r2=LD(u32,4,(4294966928u+r5),5074186u);
r0=LD(u32,4,(4294966932u+r5),5074192u);
ST(u32,4,(0u+r6),r1,5074198u);
r1=LD(u32,4,(4294966936u+r5),5074200u);
ST(u32,4,(4u+r6),r2,5074206u);
ST(u32,4,(8u+r6),r0,5074209u);
r0=(4294965876u+r5);
ST(u32,4,(12u+r6),r1,5074218u);
r2=(1u+r0);
L4d6d30:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5074224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5074224u;goto out_flags;}goto L4d6d30;}
L4d6d39:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074235u);r4=p;}
r2=(4294965876u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5074242u);r4=p;}
r1=(48u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5074251u,5074246u);r4=p;pc=t;goto out;}
L4d6d4b:steps+=2;
r0=(4294966388u+r5);
r2=(1u+r0);
L4d6d54:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5074260u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5074260u;goto out_flags;}goto L4d6d54;}
L4d6d5d:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074271u);r4=p;}
r0=(4294966388u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074278u);r4=p;}
r1=(76u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5074287u,5074282u);r4=p;pc=t;goto out;}
L4d6d6f:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294965796u+r5),r0,5074289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074295u);r4=p;}
ST(u32,4,(4294965800u+r5),r0,5074296u);
ST(u32,4,(4294965804u+r5),r0,5074302u);
ST(u32,4,(4294965808u+r5),r0,5074308u);
ST(u32,4,(4294965796u+r5),16384u,5074314u);
{u32 t=LD(u32,4,(7963472u),5074324u),p=r4-4;ST(u32,4,p,5074330u,5074324u);r4=p;pc=t;goto out;}
L4d6d9a:steps+=5;
r7=LD(u32,4,(7962680u),5074330u);
r6=r0;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5074338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5074340u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5074343u,5074341u);r4=p;pc=t;goto out;}
L4d6da7:steps+=4;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5074343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5074345u);r4=p;}
ST(u32,4,(4294965816u+r5),r0,5074346u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5074354u,5074352u);r4=p;pc=t;goto out;}
L4d6db2:steps+=4;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5074354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5074356u);r4=p;}
ST(u32,4,(4294965820u+r5),r0,5074357u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5074365u,5074363u);r4=p;pc=t;goto out;}
L4d6dbd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5074365u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5074366u);r4=p;}
r7=r0;
{u32 t=LD(u32,4,(7963464u),5074370u),p=r4-4;ST(u32,4,p,5074376u,5074370u);r4=p;pc=t;goto out;}
L4d6dc8:steps+=11;
r0=LD(u32,4,(4u+r3),5074376u);
r1=LD(u32,4,(0u+r0),5074379u);
r2=(4294965780u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5074387u);r4=p;}
r2=(4294965868u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5074394u);r4=p;}
r2=(4294965796u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5074401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074402u);r4=p;}
r0=LD(u32,4,(92u+r1),5074403u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5074408u,5074406u);r4=p;pc=t;goto out;}
L4d6de8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d6e8a;
L4d6df0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074416u);r4=p;}
r6=(4294965836u+r5);
{u32 t=5681488u,p=r4-4;ST(u32,4,p,5074428u,5074423u);r4=p;pc=t;goto out;}
L4d6dfc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
ST(u8,1,(4294967292u+r5),4u,5074436u);
{u32 x=LD(u32,4,(24u+r0),5074440u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d6e12;
L4d6e0d:steps+=2;
r0=LD(u32,4,(4u+r0),5074445u);
goto L4d6e15;
L4d6e12:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4d6e15:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074453u);r4=p;}
{u32 x=8091204u,p=r4-4;ST(u32,4,p,x,5074454u);r4=p;}
r6=(4294966976u+r5);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5074470u,5074465u);r4=p;pc=t;goto out;}
L4d6e26:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
ST(u8,1,(4294967292u+r5),5u,5074475u);
{u32 t=5076256u,p=r4-4;ST(u32,4,p,5074484u,5074479u);r4=p;pc=t;goto out;}
L4d6e34:steps+=2;
{u32 x=LD(u32,4,(4294967000u+r5),5074484u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d6e4b;
L4d6e3c:steps+=3;
r1=LD(u32,4,(4294966980u+r5),5074492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5074498u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5074504u,5074499u);r4=p;pc=t;goto out;}
L4d6e48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d6e4b:steps+=6;
ST(u8,1,(4294967292u+r5),2u,5074507u);
{u32 x=LD(u32,4,(4294965860u+r5),5074511u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967000u+r5),15u,5074517u);
ST(u32,4,(4294966996u+r5),0u,5074527u);
ST(u8,1,(4294966980u+r5),0u,5074537u);
if(cf)goto L4d6f38;
L4d6e76:steps+=3;
r2=LD(u32,4,(4294965840u+r5),5074550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5074556u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5074562u,5074557u);r4=p;pc=t;goto out;}
L4d6e82:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4d6f38;
L4d6e8a:steps+=12;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4294965820u+r5),5074581u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4294965816u+r5),5074588u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4294965868u+r5),5074595u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(20u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(176u+r3),5074604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294965868u+r5),r0,5074610u);
if(!cf)goto L4d6f00;
L4d6eba:steps+=3;
{u32 x=8091236u,p=r4-4;ST(u32,4,p,x,5074618u);r4=p;}
r1=(4294966976u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5074634u,5074629u);r4=p;pc=t;goto out;}
L4d6eca:steps+=4;
r0=(4294966976u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),6u,5074642u);
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5074651u,5074646u);r4=p;pc=t;goto out;}
L4d6edb:steps+=3;
{u32 x=LD(u32,4,(4294967000u+r5),5074651u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5074079u;goto out_flags;}goto L4d6c9f;}
L4d6eea:steps+=3;
r0=LD(u32,4,(4294966980u+r5),5074666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5074678u,5074673u);r4=p;pc=t;goto out;}
L4d6ef6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L4d743c;
L4d6f00:steps+=2;
{u32 x=r0,y=(LD(u32,4,(180u+r3),5074688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4d6f38;
L4d6f08:steps+=3;
{u32 x=8091264u,p=r4-4;ST(u32,4,p,x,5074696u);r4=p;}
r1=(4294965836u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5074712u,5074707u);r4=p;pc=t;goto out;}
L4d6f18:steps+=4;
r0=(4294965836u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),7u,5074720u);
{u32 t=5076256u,p=r4-4;ST(u32,4,p,5074729u,5074724u);r4=p;pc=t;goto out;}
L4d6f29:steps+=3;
r1=(4294965836u+r5);
ST(u8,1,(4294967292u+r5),2u,5074735u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5074744u,5074739u);r4=p;pc=t;goto out;}
L4d6f38:steps+=2;
{u32 x=LD(u8,1,(184u+r3),5074744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6f5a;
L4d6f41:steps+=2;
r7=r3;
{u32 t=5072208u,p=r4-4;ST(u32,4,p,5074760u,5074755u);r4=p;pc=t;goto out;}
L4d6f48:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6f53;
L4d6f4c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4d743c;
L4d6f53:steps+=1;
ST(u8,1,(185u+r3),1u,5074771u);
L4d6f5a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5074778u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5074780u);r4=p;}
r1=(120u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5074793u,5074788u);r4=p;pc=t;goto out;}
L4d6f69:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5074793u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5074795u);r4=p;}
r1=(148u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5074811u,5074806u);r4=p;pc=t;goto out;}
L4d6f7b:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5074811u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5074813u);r4=p;}
r0=(48u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074818u);r4=p;}
r1=(4294966948u+r5);
ST(u32,4,(4294966972u+r5),15u,5074825u);
ST(u32,4,(4294966968u+r5),0u,5074835u);
ST(u8,1,(4294966952u+r5),0u,5074845u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5074857u,5074852u);r4=p;pc=t;goto out;}
L4d6fa9:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5074857u);r4=p;}
{u32 x=8091284u,p=r4-4;ST(u32,4,p,x,5074859u);r4=p;}
r1=(4294966948u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5074870u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967292u+r5),8u,5074873u);
{u32 t=5283728u,p=r4-4;ST(u32,4,p,5074882u,5074877u);r4=p;pc=t;goto out;}
L4d6fc2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7053;
L4d6fcb:steps+=4;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5074891u);r4=p;}
r2=(4294967004u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5074902u);r4=p;}
{u32 t=LD(u32,4,(7962940u),5074903u),p=r4-4;ST(u32,4,p,5074909u,5074903u);r4=p;pc=t;goto out;}
L4d6fdd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d7053;
L4d6fe1:steps+=4;
r0=(4294967004u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074919u);r4=p;}
r1=(4294965836u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5074931u,5074926u);r4=p;pc=t;goto out;}
L4d6ff3:steps+=4;
r7=(4294965836u+r5);
r0=(4294965488u+r5);
ST(u8,1,(4294967292u+r5),9u,5074943u);
{u32 t=5695488u,p=r4-4;ST(u32,4,p,5074952u,5074947u);r4=p;pc=t;goto out;}
L4d7008:steps+=6;
r1=(4294966948u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5074958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074959u);r4=p;}
r6=(4294966976u+r5);
ST(u8,1,(4294967292u+r5),10u,5074966u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5074975u,5074970u);r4=p;pc=t;goto out;}
L4d701f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5074978u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5074980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5074982u);r4=p;}
r1=(4294966948u+r5);
ST(u8,1,(4294967292u+r5),11u,5074989u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5074998u,5074993u);r4=p;pc=t;goto out;}
L4d7036:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5075005u,5075000u);r4=p;pc=t;goto out;}
L4d703d:steps+=2;
r1=(4294965488u+r5);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5075016u,5075011u);r4=p;pc=t;goto out;}
L4d7048:steps+=3;
r1=r7;
ST(u8,1,(4294967292u+r5),8u,5075018u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5075027u,5075022u);r4=p;pc=t;goto out;}
L4d7053:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=16u;
{u32 x=LD(u32,4,(4294966972u+r5),5075034u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294965828u+r5),r0,5075040u);
ST(u32,4,(4294965832u+r5),r0,5075046u);
r0=LD(u32,4,(4294966952u+r5),5075052u);
if(!cf)goto L4d707a;
L4d7074:steps+=1;
r0=(4294966952u+r5);
L4d707a:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075066u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075068u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5075070u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075072u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5075074u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,5075076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075081u);r4=p;}
{u32 t=LD(u32,4,(7962928u),5075082u),p=r4-4;ST(u32,4,p,5075088u,5075082u);r4=p;pc=t;goto out;}
L4d7090:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d70d9;
L4d7097:steps+=6;
r2=(4294965828u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5075101u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075102u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5075106u);r4=p;}
{u32 t=LD(u32,4,(7962836u),5075107u),p=r4-4;ST(u32,4,p,5075113u,5075107u);r4=p;pc=t;goto out;}
L4d70a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d70d2;
L4d70ad:steps+=5;
r0=(4294966988u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075123u);r4=p;}
r1=(4294965828u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5075130u);r4=p;}
{u32 t=LD(u32,4,(7962856u),5075131u),p=r4-4;ST(u32,4,p,5075137u,5075131u);r4=p;pc=t;goto out;}
L4d70c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d70d2;
L4d70c5:steps+=2;
r2=LD(u16,2,(4294966988u+r5),5075141u);
ST(u32,4,(188u+r3),r2,5075148u);
L4d70d2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5075154u);r4=p;}
{u32 t=LD(u32,4,(7962772u),5075155u),p=r4-4;ST(u32,4,p,5075161u,5075155u);r4=p;pc=t;goto out;}
L4d70d9:steps+=2;
{u32 x=LD(u32,4,(100u+r3),5075161u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d70e3;
L4d70de:steps+=2;
r7=LD(u32,4,(80u+r3),5075166u);
goto L4d70e6;
L4d70e3:steps+=1;
r7=(80u+r3);
L4d70e6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5075174u);r4=p;}
{u32 t=5073440u,p=r4-4;ST(u32,4,p,5075180u,5075175u);r4=p;pc=t;goto out;}
L4d70ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7139;
L4d70f0:steps+=2;
{u32 x=LD(u32,4,(100u+r3),5075184u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d70fb;
L4d70f6:steps+=2;
r0=LD(u32,4,(80u+r3),5075190u);
goto L4d70fe;
L4d70fb:steps+=1;
r0=(80u+r3);
L4d70fe:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075198u);r4=p;}
{u32 x=8091288u,p=r4-4;ST(u32,4,p,x,5075199u);r4=p;}
r6=(4294965836u+r5);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5075215u,5075210u);r4=p;pc=t;goto out;}
L4d710f:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
ST(u8,1,(4294967292u+r5),12u,5075220u);
{u32 t=5076256u,p=r4-4;ST(u32,4,p,5075229u,5075224u);r4=p;pc=t;goto out;}
L4d711d:steps+=3;
ST(u8,1,(4294967292u+r5),8u,5075229u);
{u32 x=LD(u32,4,(4294965860u+r5),5075233u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d7139;
L4d712a:steps+=3;
r0=LD(u32,4,(4294965840u+r5),5075242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075248u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5075254u,5075249u);r4=p;pc=t;goto out;}
L4d7136:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d7139:steps+=8;
r0=LD(u32,4,(4u+r3),5075257u);
r2=LD(u32,4,(0u+r0),5075260u);
r1=(20u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5075265u);r4=p;}
{u32 x=8089200u,p=r4-4;ST(u32,4,p,x,5075266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075271u);r4=p;}
r0=LD(u32,4,(0u+r2),5075272u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5075276u,5075274u);r4=p;pc=t;goto out;}
L4d714c:steps+=3;
r1=8090556u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5075288u,5075283u);r4=p;pc=t;goto out;}
L4d7158:steps+=8;
r0=LD(u32,4,(4u+r3),5075288u);
r2=LD(u32,4,(4294965812u+r5),5075291u);
r1=LD(u32,4,(0u+r0),5075297u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5075299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5075301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075302u);r4=p;}
r0=LD(u32,4,(80u+r1),5075303u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5075308u,5075306u);r4=p;pc=t;goto out;}
L4d716c:steps+=3;
r1=8091316u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5075320u,5075315u);r4=p;pc=t;goto out;}
L4d7178:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5075320u);r4=p;}
r1=(4294965516u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5075330u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5075336u,5075331u);r4=p;pc=t;goto out;}
L4d7188:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=100u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075344u);r4=p;}
ST(u32,4,(4294965528u+r5),r0,5075346u);
ST(u32,4,(4294965524u+r5),r0,5075352u);
r0=LD(u32,4,(4u+r3),5075358u);
r6=(8u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5075364u);r4=p;}
r1=(4294965516u+r5);
ST(u32,4,(4294965516u+r5),124u,5075371u);
ST(u32,4,(4294965520u+r5),7u,5075381u);
ST(u32,4,(4294965620u+r5),8256u,5075391u);
r2=LD(u32,4,(0u+r0),5075401u);
r2=LD(u32,4,(24u+r2),5075403u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5075406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075407u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5075410u,5075408u);r4=p;pc=t;goto out;}
L4d71d2:steps+=3;
r1=8091336u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5075422u,5075417u);r4=p;pc=t;goto out;}
L4d71de:steps+=5;
r0=LD(u32,4,(4294965524u+r5),5075422u);
r7=LD(u32,4,(4294965528u+r5),5075428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075434u);r4=p;}
r0=(104u+r3);
{u32 t=5069696u,p=r4-4;ST(u32,4,p,5075443u,5075438u);r4=p;pc=t;goto out;}
L4d71f3:steps+=10;
r0=LD(u32,4,(20u+r3),5075443u);
r2=LD(u32,4,(0u+r0),5075446u);
r2=LD(u32,4,(16u+r2),5075448u);
r1=(24u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5075454u);r4=p;}
r1=LD(u32,4,(0u+r6),5075455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5075457u);r4=p;}
{u32 x=8089248u,p=r4-4;ST(u32,4,p,x,5075458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075463u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5075466u,5075464u);r4=p;pc=t;goto out;}
L4d720a:steps+=3;
r1=8091360u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5075478u,5075473u);r4=p;pc=t;goto out;}
L4d7216:steps+=9;
r0=LD(u32,4,(24u+r3),5075478u);
r2=(4294965864u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5075487u);r4=p;}
ST(u32,4,(4294965864u+r5),0u,5075488u);
r1=LD(u32,4,(0u+r0),5075498u);
{u32 x=5076064u,p=r4-4;ST(u32,4,p,x,5075500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075505u);r4=p;}
r0=LD(u32,4,(16u+r1),5075506u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5075511u,5075509u);r4=p;pc=t;goto out;}
L4d7237:steps+=3;
r1=8091376u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5075523u,5075518u);r4=p;pc=t;goto out;}
L4d7243:steps+=2;
{u32 x=LD(u8,1,(4294965864u+r5),5075523u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d72e3;
L4d7250:steps+=3;
{u32 x=8091396u,p=r4-4;ST(u32,4,p,x,5075536u);r4=p;}
r1=(4294966976u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5075552u,5075547u);r4=p;pc=t;goto out;}
L4d7260:steps+=4;
r0=(4294966976u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),13u,5075560u);
{u32 t=5076256u,p=r4-4;ST(u32,4,p,5075569u,5075564u);r4=p;pc=t;goto out;}
L4d7271:steps+=4;
r6=16u;
ST(u8,1,(4294967292u+r5),8u,5075574u);
{u32 x=LD(u32,4,(4294967000u+r5),5075578u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d7291;
L4d7282:steps+=3;
r1=LD(u32,4,(4294966980u+r5),5075586u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5075592u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5075598u,5075593u);r4=p;pc=t;goto out;}
L4d728e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d7291:steps+=2;
{u32 x=LD(u8,1,(4294965864u+r5),5075601u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d72da;
L4d729a:steps+=3;
{u32 x=8091436u,p=r4-4;ST(u32,4,p,x,5075610u);r4=p;}
r1=(4294965836u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5075626u,5075621u);r4=p;pc=t;goto out;}
L4d72aa:steps+=4;
r0=(4294965836u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),14u,5075634u);
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5075643u,5075638u);r4=p;pc=t;goto out;}
L4d72bb:steps+=3;
r1=(4294965836u+r5);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5075656u,5075651u);r4=p;pc=t;goto out;}
L4d72c8:steps+=2;
r1=(4294966948u+r5);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5075667u,5075662u);r4=p;pc=t;goto out;}
L4d72d3:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L4d743c;
L4d72da:steps+=2;
ST(u8,1,(8546698u),0u,5075674u);
goto L4d72ef;
L4d72e3:steps+=2;
ST(u8,1,(8546698u),1u,5075683u);
r6=16u;
L4d72ef:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5075695u);r4=p;}
r2=(4294965644u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075703u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5075705u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5075711u,5075706u);r4=p;pc=t;goto out;}
L4d72ff:steps+=13;
r0=64u;
ST(u32,4,(4294965656u+r5),r0,5075716u);
ST(u32,4,(4294965652u+r5),r0,5075722u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8546698u),5075731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=32u;
ST(u32,4,(4294965644u+r5),124u,5075743u);
ST(u32,4,(4294965648u+r5),4103u,5075753u);
ST(u32,4,(4294965748u+r5),4096u,5075763u);
ST(u32,4,(4294965752u+r5),r6,5075773u);
ST(u32,4,(4294965716u+r5),r0,5075779u);
ST(u32,4,(4294965720u+r5),65u,5075785u);
if(zf)goto L4d7385;
L4d7355:steps+=6;
ST(u32,4,(4294965728u+r5),r0,5075797u);
ST(u32,4,(4294965744u+r5),4278190080u,5075803u);
ST(u32,4,(4294965732u+r5),16711680u,5075813u);
ST(u32,4,(4294965736u+r5),65280u,5075823u);
ST(u32,4,(4294965740u+r5),255u,5075833u);
goto L4d73b3;
L4d7385:steps+=5;
ST(u32,4,(4294965728u+r5),r6,5075845u);
ST(u32,4,(4294965744u+r5),61440u,5075851u);
ST(u32,4,(4294965732u+r5),3840u,5075861u);
ST(u32,4,(4294965736u+r5),240u,5075871u);
ST(u32,4,(4294965740u+r5),15u,5075881u);
L4d73b3:steps+=10;
r0=LD(u32,4,(4u+r3),5075891u);
r1=LD(u32,4,(0u+r0),5075894u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075896u);r4=p;}
r2=(12u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5075901u);r4=p;}
r2=(4294965644u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5075908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075909u);r4=p;}
r0=LD(u32,4,(24u+r1),5075910u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5075915u,5075913u);r4=p;pc=t;goto out;}
L4d73cb:steps+=3;
r1=8091492u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5075927u,5075922u);r4=p;pc=t;goto out;}
L4d73d7:steps+=10;
r0=LD(u32,4,(4u+r3),5075927u);
r1=LD(u32,4,(0u+r0),5075930u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5075932u);r4=p;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5075937u);r4=p;}
r2=(4294965644u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5075944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5075945u);r4=p;}
r0=LD(u32,4,(24u+r1),5075946u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5075951u,5075949u);r4=p;pc=t;goto out;}
L4d73ef:steps+=3;
r1=8091524u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5075963u,5075958u);r4=p;pc=t;goto out;}
L4d73fb:steps+=2;
{u32 x=LD(u32,4,(4294966972u+r5),5075963u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d7412;
L4d7403:steps+=3;
r1=LD(u32,4,(4294966952u+r5),5075971u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5075977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5075983u,5075978u);r4=p;pc=t;goto out;}
L4d740f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d7412:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4d743c;
L4d7416:steps+=4;
r0=LD(u32,4,(4294965776u+r5),5075990u);
r1=LD(u32,4,(4294965824u+r5),5075996u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5076010u,5076005u);r4=p;pc=t;goto out;}
L4d742a:steps+=3;
ST(u8,1,(4294965875u+r5),((r0>>0)&255u),5076010u);
r0=5076022u;
{pc=LD(u32,4,r4,5076021u);r4+=4;goto out;}
L4d7436:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294965875u+r5),5076022u)))<<0)&255u);
L4d743c:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5076028u);
ST(u32,4,(0u+X->fs),r1,5076031u);
{u32 x=LD(u32,4,r4,5076038u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5076039u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5076040u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5076041u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),5076042u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5076052u,5076047u);r4=p;pc=t;goto out;}
L4d7454:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5076054u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5076055u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5076064u:goto L4d7460;
case 5076073u:goto L4d7469;
default:goto out_flags;}
L4d7460:steps+=2;
r0=LD(u32,4,(4u+r4),5076064u);
{u32 t=5050848u,p=r4-4;ST(u32,4,p,5076073u,5076068u);r4=p;pc=t;goto out;}
L4d7469:steps+=4;
r1=LD(u32,4,(8u+r4),5076073u);
{u32 x=LD(u32,4,(0u+r1),5076077u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5076077u);}
r0=1u;
{pc=LD(u32,4,r4,5076084u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5076096u:goto L4d7480;
case 5076106u:goto L4d748a;
case 5076114u:goto L4d7492;
case 5076117u:goto L4d7495;
case 5076124u:goto L4d749c;
case 5076132u:goto L4d74a4;
case 5076135u:goto L4d74a7;
case 5076142u:goto L4d74ae;
case 5076150u:goto L4d74b6;
case 5076153u:goto L4d74b9;
case 5076160u:goto L4d74c0;
case 5076168u:goto L4d74c8;
case 5076171u:goto L4d74cb;
case 5076178u:goto L4d74d2;
case 5076186u:goto L4d74da;
case 5076189u:goto L4d74dd;
case 5076196u:goto L4d74e4;
case 5076204u:goto L4d74ec;
case 5076207u:goto L4d74ef;
case 5076214u:goto L4d74f6;
case 5076221u:goto L4d74fd;
case 5076224u:goto L4d7500;
default:goto out_flags;}
L4d7480:steps+=5;
r0=LD(u32,4,(4u+r6),5076096u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5076099u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d7495;
L4d748a:steps+=4;
r1=LD(u32,4,(0u+r0),5076106u);
r2=LD(u32,4,(8u+r1),5076108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076111u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5076114u,5076112u);r4=p;pc=t;goto out;}
L4d7492:steps+=1;
ST(u32,4,(4u+r6),r7,5076114u);
L4d7495:steps+=3;
r0=LD(u32,4,(20u+r6),5076117u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d74a7;
L4d749c:steps+=4;
r1=LD(u32,4,(0u+r0),5076124u);
r2=LD(u32,4,(8u+r1),5076126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076129u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5076132u,5076130u);r4=p;pc=t;goto out;}
L4d74a4:steps+=1;
ST(u32,4,(20u+r6),r7,5076132u);
L4d74a7:steps+=3;
r0=LD(u32,4,(24u+r6),5076135u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d74b9;
L4d74ae:steps+=4;
r1=LD(u32,4,(0u+r0),5076142u);
r2=LD(u32,4,(8u+r1),5076144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076147u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5076150u,5076148u);r4=p;pc=t;goto out;}
L4d74b6:steps+=1;
ST(u32,4,(24u+r6),r7,5076150u);
L4d74b9:steps+=3;
r0=LD(u32,4,(8u+r6),5076153u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d74cb;
L4d74c0:steps+=4;
r1=LD(u32,4,(0u+r0),5076160u);
r2=LD(u32,4,(8u+r1),5076162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076165u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5076168u,5076166u);r4=p;pc=t;goto out;}
L4d74c8:steps+=1;
ST(u32,4,(8u+r6),r7,5076168u);
L4d74cb:steps+=3;
r0=LD(u32,4,(12u+r6),5076171u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d74dd;
L4d74d2:steps+=4;
r1=LD(u32,4,(0u+r0),5076178u);
r2=LD(u32,4,(8u+r1),5076180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076183u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5076186u,5076184u);r4=p;pc=t;goto out;}
L4d74da:steps+=1;
ST(u32,4,(12u+r6),r7,5076186u);
L4d74dd:steps+=3;
r0=LD(u32,4,(16u+r6),5076189u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d74ef;
L4d74e4:steps+=4;
r1=LD(u32,4,(0u+r0),5076196u);
r2=LD(u32,4,(8u+r1),5076198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076201u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5076204u,5076202u);r4=p;pc=t;goto out;}
L4d74ec:steps+=1;
ST(u32,4,(16u+r6),r7,5076204u);
L4d74ef:steps+=3;
r0=LD(u32,4,(28u+r6),5076207u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d7500;
L4d74f6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076214u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5076215u),p=r4-4;ST(u32,4,p,5076221u,5076215u);r4=p;pc=t;goto out;}
L4d74fd:steps+=1;
ST(u32,4,(28u+r6),r7,5076221u);
L4d7500:steps+=2;
{u32 x=LD(u32,4,r4,5076224u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5076225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5076240u:goto L4d7510;
case 5076253u:goto L4d751d;
default:goto out_flags;}
L4d7510:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5076240u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076242u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076244u);r4=p;}
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5076253u,5076248u);r4=p;pc=t;goto out;}
L4d751d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5076255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5076256u:goto L4d7520;
case 5076272u:goto L4d7530;
default:goto out_flags;}
L4d7520:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5076256u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076258u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076260u);r4=p;}
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5076272u,5076267u);r4=p;pc=t;goto out;}
L4d7530:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5076274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5076288u:goto L4d7540;
case 5076348u:goto L4d757c;
case 5076380u:goto L4d759c;
case 5076389u:goto L4d75a5;
case 5076398u:goto L4d75ae;
case 5076411u:goto L4d75bb;
case 5076427u:goto L4d75cb;
case 5076437u:goto L4d75d5;
case 5076458u:goto L4d75ea;
case 5076469u:goto L4d75f5;
case 5076479u:goto L4d75ff;
case 5076482u:goto L4d7602;
case 5076497u:goto L4d7611;
case 5076512u:goto L4d7620;
case 5076537u:goto L4d7639;
default:goto out_flags;}
L4d7540:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5076288u);r4=p;}
{u32 x=7829872u,p=r4-4;ST(u32,4,p,x,5076290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5076295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076301u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5076305u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5076312u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5076316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5076317u);r4=p;}
r0=LD(u32,4,(8474856u),5076318u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076325u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5076330u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!(sf^of))goto L4d7620;
L4d757c:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5076348u);r4=p;}
{u32 x=8091556u,p=r4-4;ST(u32,4,p,x,5076350u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,5076359u);
ST(u32,4,(84u+r4),r3,5076367u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5076371u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5076380u,5076375u);r4=p;pc=t;goto out;}
L4d759c:steps+=3;
r0=r6;
ST(u32,4,(96u+r4),r3,5076382u);
r2=(1u+r0);
L4d75a5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5076389u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5076389u;goto out_flags;}goto L4d75a5;}
L4d75ae:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5076401u);r4=p;}
r1=(64u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5076411u,5076406u);r4=p;pc=t;goto out;}
L4d75bb:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5076411u);r4=p;}
{u32 x=8090532u,p=r4-4;ST(u32,4,p,x,5076413u);r4=p;}
r1=(64u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5076427u,5076422u);r4=p;pc=t;goto out;}
L4d75cb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5076427u);r4=p;}
r6=(20u+r4);
{u32 t=5681488u,p=r4-4;ST(u32,4,p,5076437u,5076432u);r4=p;pc=t;goto out;}
L4d75d5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5076440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5076442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076443u);r4=p;}
r1=(68u+r4);
ST(u8,1,(108u+r4),1u,5076448u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5076458u,5076453u);r4=p;pc=t;goto out;}
L4d75ea:steps+=3;
ST(u8,1,(96u+r4),((r3>>0)&255u),5076458u);
{u32 x=LD(u32,4,(40u+r4),5076462u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d7602;
L4d75f5:steps+=3;
r0=LD(u32,4,(20u+r4),5076469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076473u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5076479u,5076474u);r4=p;pc=t;goto out;}
L4d75ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d7602:steps+=5;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5076486u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5076491u);r4=p;}
{u32 t=5034832u,p=r4-4;ST(u32,4,p,5076497u,5076492u);r4=p;pc=t;goto out;}
L4d7611:steps+=4;
{u32 x=8299492u,p=r4-4;ST(u32,4,p,x,5076497u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076506u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5076512u,5076507u);r4=p;pc=t;goto out;}
L4d7620:steps+=8;
r1=LD(u32,4,(88u+r4),5076512u);
ST(u32,4,(0u+X->fs),r1,5076516u);
{u32 x=LD(u32,4,r4,5076523u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5076524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5076525u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5076526u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5076537u,5076532u);r4=p;pc=t;goto out;}
L4d7639:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5076540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5076544u:goto L4d7640;
case 5076595u:goto L4d7673;
case 5076635u:goto L4d769b;
default:goto out_flags;}
L4d7640:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5076544u);r4=p;}
{u32 x=7795368u,p=r4-4;ST(u32,4,p,x,5076546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5076551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5076558u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5076559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5076560u);r4=p;}
r0=LD(u32,4,(8474856u),5076561u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076568u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5076573u);
r6=r1;
ST(u32,4,(12u+r4),r6,5076581u);
r7=LD(u32,4,(32u+r4),5076585u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5076589u);r4=p;}
{u32 t=7554844u,p=r4-4;ST(u32,4,p,5076595u,5076590u);r4=p;pc=t;goto out;}
L4d7673:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5076597u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5076601u);r4=p;}
r1=(12u+r6);
ST(u32,4,(0u+r6),8093632u,5076606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076612u);r4=p;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,5076616u);
ST(u32,4,(20u+r1),r0,5076623u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5076626u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),5076627u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5076635u,5076630u);r4=p;pc=t;goto out;}
L4d769b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),5076637u);
ST(u32,4,(0u+X->fs),r1,5076641u);
{u32 x=LD(u32,4,r4,5076648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5076649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5076650u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5076654u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d76c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5076672u:goto L4d76c0;
case 5076734u:goto L4d76fe;
case 5076773u:goto L4d7725;
case 5076785u:goto L4d7731;
case 5076797u:goto L4d773d;
case 5076814u:goto L4d774e;
case 5076816u:goto L4d7750;
case 5076821u:goto L4d7755;
case 5076838u:goto L4d7766;
case 5076857u:goto L4d7779;
case 5076881u:goto L4d7791;
case 5076886u:goto L4d7796;
case 5076900u:goto L4d77a4;
case 5076926u:goto L4d77be;
case 5076941u:goto L4d77cd;
case 5076957u:goto L4d77dd;
case 5076971u:goto L4d77eb;
case 5076997u:goto L4d7805;
case 5077012u:goto L4d7814;
default:goto out_flags;}
L4d76c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5076672u);r4=p;}
{u32 x=7849782u,p=r4-4;ST(u32,4,p,x,5076674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5076679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076685u);r4=p;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5076692u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5076693u);r4=p;}
r0=LD(u32,4,(8474856u),5076694u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076701u);r4=p;}
r0=(280u+r4);
ST(u32,4,(0u+X->fs),r0,5076709u);
r6=r1;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5076717u);r4=p;}
r0=(152u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076728u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5076734u,5076729u);r4=p;pc=t;goto out;}
L4d76fe:steps+=12;
r0=LD(u32,4,(8u+r6),5076734u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076740u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5076742u);r4=p;}
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5076751u);r4=p;}
ST(u32,4,(160u+r4),124u,5076752u);
r1=LD(u32,4,(0u+r0),5076763u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076767u);r4=p;}
r0=LD(u32,4,(100u+r1),5076768u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5076773u,5076771u);r4=p;pc=t;goto out;}
L4d7725:steps+=3;
r1=8091568u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5076785u,5076780u);r4=p;pc=t;goto out;}
L4d7731:steps+=3;
r0=LD(u32,4,(232u+r4),5076785u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7750;
L4d773d:steps+=5;
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5076804u);r4=p;}
r2=(104u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5076808u);r4=p;}
{u32 t=5304016u,p=r4-4;ST(u32,4,p,5076814u,5076809u);r4=p;pc=t;goto out;}
L4d774e:steps+=1;
goto L4d7766;
L4d7750:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7791;
L4d7755:steps+=5;
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076828u);r4=p;}
r1=(104u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5076832u);r4=p;}
{u32 t=5304320u,p=r4-4;ST(u32,4,p,5076838u,5076833u);r4=p;pc=t;goto out;}
L4d7766:steps+=7;
r6=LD(u32,4,(8u+r6),5076838u);
r2=LD(u32,4,(0u+r6),5076841u);
r0=LD(u32,4,(128u+r2),5076843u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5076854u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5076857u,5076855u);r4=p;pc=t;goto out;}
L4d7779:steps+=7;
r1=LD(u32,4,(280u+r4),5076857u);
ST(u32,4,(0u+X->fs),r1,5076864u);
{u32 x=LD(u32,4,r4,5076871u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5076872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5076873u);r4+=4;r6=x;}
{u32 x=r4,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5076880u);r4+=4;goto out;}
L4d7791:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d77cd;
L4d7796:steps+=3;
{u32 x=8091588u,p=r4-4;ST(u32,4,p,x,5076886u);r4=p;}
r1=(16u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5076900u,5076895u);r4=p;pc=t;goto out;}
L4d77a4:steps+=6;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5076904u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5076909u);r4=p;}
ST(u32,4,(296u+r4),0u,5076910u);
{u32 t=5034832u,p=r4-4;ST(u32,4,p,5076926u,5076921u);r4=p;pc=t;goto out;}
L4d77be:steps+=4;
{u32 x=8299492u,p=r4-4;ST(u32,4,p,x,5076926u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076935u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5076941u,5076936u);r4=p;pc=t;goto out;}
L4d77cd:steps+=6;
r6=LD(u32,4,(8u+r6),5076941u);
r1=LD(u32,4,(0u+r6),5076944u);
r2=LD(u32,4,(128u+r1),5076946u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076952u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5076954u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5076957u,5076955u);r4=p;pc=t;goto out;}
L4d77dd:steps+=3;
{u32 x=8091612u,p=r4-4;ST(u32,4,p,x,5076957u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5076971u,5076966u);r4=p;pc=t;goto out;}
L4d77eb:steps+=6;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5076975u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5076980u);r4=p;}
ST(u32,4,(296u+r4),1u,5076981u);
{u32 t=5034832u,p=r4-4;ST(u32,4,p,5076997u,5076992u);r4=p;pc=t;goto out;}
L4d7805:steps+=4;
{u32 x=8299492u,p=r4-4;ST(u32,4,p,x,5076997u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5077006u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5077012u,5077007u);r4=p;pc=t;goto out;}
L4d7814:steps+=1;
X->fpc=5077012u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5077024u:goto L4d7820;
case 5077088u:goto L4d7860;
case 5077100u:goto L4d786c;
case 5077130u:goto L4d788a;
case 5077142u:goto L4d7896;
case 5077157u:goto L4d78a5;
case 5077169u:goto L4d78b1;
case 5077184u:goto L4d78c0;
case 5077196u:goto L4d78cc;
case 5077211u:goto L4d78db;
case 5077223u:goto L4d78e7;
case 5077238u:goto L4d78f6;
case 5077250u:goto L4d7902;
case 5077258u:goto L4d790a;
case 5077281u:goto L4d7921;
case 5077303u:goto L4d7937;
case 5077322u:goto L4d794a;
case 5077344u:goto L4d7960;
case 5077355u:goto L4d796b;
case 5077362u:goto L4d7972;
case 5077369u:goto L4d7979;
case 5077400u:goto L4d7998;
case 5077407u:goto L4d799f;
case 5077411u:goto L4d79a3;
case 5077433u:goto L4d79b9;
case 5077446u:goto L4d79c6;
case 5077464u:goto L4d79d8;
case 5077472u:goto L4d79e0;
case 5077481u:goto L4d79e9;
case 5077484u:goto L4d79ec;
case 5077506u:goto L4d7a02;
case 5077534u:goto L4d7a1e;
case 5077552u:goto L4d7a30;
case 5077560u:goto L4d7a38;
case 5077569u:goto L4d7a41;
case 5077594u:goto L4d7a5a;
case 5077608u:goto L4d7a68;
case 5077621u:goto L4d7a75;
case 5077630u:goto L4d7a7e;
default:goto out_flags;}
L4d7820:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5077024u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5077027u);r4=p;}
{u32 x=7871016u,p=r4-4;ST(u32,4,p,x,5077029u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5077034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077040u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5077044u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5077045u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5077046u);r4=p;}
r0=LD(u32,4,(8474856u),5077047u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077054u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5077058u);
ST(u32,4,(4294967280u+r5),r4,5077064u);
r3=LD(u32,4,(8u+r5),5077067u);
ST(u32,4,(4294967292u+r5),0u,5077070u);
r0=LD(u32,4,(24u+r3),5077077u);
r1=LD(u32,4,(0u+r0),5077080u);
r2=LD(u32,4,(20u+r1),5077082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077085u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077088u,5077086u);r4=p;pc=t;goto out;}
L4d7860:steps+=3;
r1=8037897u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077100u,5077095u);r4=p;pc=t;goto out;}
L4d786c:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5077100u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5077100u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5077102u);
r1=LD(u32,4,(0u+r0),5077105u);
r2=LD(u32,4,(40u+r1),5077107u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077110u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5077112u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5077113u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5077113u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5077116u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5077121u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077123u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077125u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077127u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077130u,5077128u);r4=p;pc=t;goto out;}
L4d788a:steps+=3;
r1=8091632u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077142u,5077137u);r4=p;pc=t;goto out;}
L4d7896:steps+=7;
r0=LD(u32,4,(24u+r3),5077142u);
r1=LD(u32,4,(0u+r0),5077145u);
r2=LD(u32,4,(80u+r1),5077147u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5077150u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5077152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077154u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077157u,5077155u);r4=p;pc=t;goto out;}
L4d78a5:steps+=3;
r1=8091640u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077169u,5077164u);r4=p;pc=t;goto out;}
L4d78b1:steps+=7;
r0=LD(u32,4,(24u+r3),5077169u);
r1=LD(u32,4,(0u+r0),5077172u);
r2=LD(u32,4,(80u+r1),5077174u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5077177u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5077179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077181u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077184u,5077182u);r4=p;pc=t;goto out;}
L4d78c0:steps+=3;
r1=8091680u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077196u,5077191u);r4=p;pc=t;goto out;}
L4d78cc:steps+=7;
r0=LD(u32,4,(24u+r3),5077196u);
r1=LD(u32,4,(0u+r0),5077199u);
r2=LD(u32,4,(80u+r1),5077201u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5077204u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5077206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077208u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077211u,5077209u);r4=p;pc=t;goto out;}
L4d78db:steps+=3;
r1=8091724u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077223u,5077218u);r4=p;pc=t;goto out;}
L4d78e7:steps+=7;
r0=LD(u32,4,(24u+r3),5077223u);
r1=LD(u32,4,(0u+r0),5077226u);
r2=LD(u32,4,(80u+r1),5077228u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5077231u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5077233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077235u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077238u,5077236u);r4=p;pc=t;goto out;}
L4d78f6:steps+=3;
r1=8091772u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077250u,5077245u);r4=p;pc=t;goto out;}
L4d7902:steps+=2;
r6=(4294967252u+r5);
{u32 t=5069632u,p=r4-4;ST(u32,4,p,5077258u,5077253u);r4=p;pc=t;goto out;}
L4d790a:steps+=6;
{u32 x=4278190335u,p=r4-4;ST(u32,4,p,x,5077258u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5077263u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(4294967292u+r5),1u,5077272u);
{u32 t=5070064u,p=r4-4;ST(u32,4,p,5077281u,5077276u);r4=p;pc=t;goto out;}
L4d7921:steps+=10;
r0=LD(u32,4,(12u+r3),5077281u);
r1=LD(u32,4,(24u+r3),5077284u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5077287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077289u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5077294u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5077297u);r4=p;}
{u32 t=5071264u,p=r4-4;ST(u32,4,p,5077303u,5077298u);r4=p;pc=t;goto out;}
L4d7937:steps+=5;
{u32 x=2164195328u,p=r4-4;ST(u32,4,p,x,5077303u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5077308u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5070064u,p=r4-4;ST(u32,4,p,5077322u,5077317u);r4=p;pc=t;goto out;}
L4d794a:steps+=10;
r0=LD(u32,4,(12u+r3),5077322u);
r1=LD(u32,4,(24u+r3),5077325u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5077328u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077330u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077332u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077334u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5077335u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5077338u);r4=p;}
{u32 t=5071264u,p=r4-4;ST(u32,4,p,5077344u,5077339u);r4=p;pc=t;goto out;}
L4d7960:steps+=5;
r0=LD(u32,4,(24u+r3),5077344u);
r1=LD(u32,4,(0u+r0),5077347u);
r2=LD(u32,4,(24u+r1),5077349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077352u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077355u,5077353u);r4=p;pc=t;goto out;}
L4d796b:steps+=2;
r1=r3;
{u32 t=5076672u,p=r4-4;ST(u32,4,p,5077362u,5077357u);r4=p;pc=t;goto out;}
L4d7972:steps+=2;
r1=r6;
{u32 t=5069680u,p=r4-4;ST(u32,4,p,5077369u,5077364u);r4=p;pc=t;goto out;}
L4d7979:steps+=7;
{u32 x=8323199u,p=r4-4;ST(u32,4,p,x,5077369u);r4=p;}
{u32 x=r3,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5077377u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5077378u);
r3=(4294967272u+r5);
ST(u32,4,(4294967272u+r5),0u,5077388u);
{u32 t=5071504u,p=r4-4;ST(u32,4,p,5077400u,5077395u);r4=p;pc=t;goto out;}
L4d7998:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967272u+r5),5077402u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7a02;
L4d799f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d79b9;
L4d79a3:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5077413u);
ST(u32,4,(0u+X->fs),r1,5077416u);
{u32 x=LD(u32,4,r4,5077423u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5077424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5077425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5077426u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5077429u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5077430u);r4+=8;goto out;}
L4d79b9:steps+=3;
{u32 x=8091812u,p=r4-4;ST(u32,4,p,x,5077433u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5077446u,5077441u);r4=p;pc=t;goto out;}
L4d79c6:steps+=4;
r1=LD(u32,4,(8u+r5),5077446u);
r0=(4294967240u+r5);
ST(u32,4,(4294967292u+r5),3u,5077452u);
{u32 t=5076256u,p=r4-4;ST(u32,4,p,5077464u,5077459u);r4=p;pc=t;goto out;}
L4d79d8:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),5077464u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4d79ec;
L4d79e0:steps+=3;
r0=LD(u32,4,(4294967244u+r5),5077472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077475u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5077481u,5077476u);r4=p;pc=t;goto out;}
L4d79e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d79ec:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5077486u);
ST(u32,4,(0u+X->fs),r1,5077489u);
{u32 x=LD(u32,4,r4,5077496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5077497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5077498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5077499u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5077502u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5077503u);r4+=8;goto out;}
L4d7a02:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,5077506u);r4=p;}
ST(u32,4,(4294967232u+r5),r1,5077508u);
ST(u8,1,(4294967216u+r5),((r1>>0)&255u),5077511u);
{u32 x=8091844u,p=r4-4;ST(u32,4,p,x,5077514u);r4=p;}
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,5077522u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5077534u,5077529u);r4=p;pc=t;goto out;}
L4d7a1e:steps+=4;
r1=LD(u32,4,(8u+r5),5077534u);
r0=(4294967212u+r5);
ST(u32,4,(4294967292u+r5),4u,5077540u);
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5077552u,5077547u);r4=p;pc=t;goto out;}
L4d7a30:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),5077552u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5077484u;goto out_flags;}goto L4d79ec;}
L4d7a38:steps+=3;
r1=LD(u32,4,(4294967216u+r5),5077560u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5077563u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5077569u,5077564u);r4=p;pc=t;goto out;}
L4d7a41:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5077574u);
ST(u32,4,(0u+X->fs),r1,5077577u);
{u32 x=LD(u32,4,r4,5077584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5077585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5077586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5077587u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5077590u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5077591u);r4+=8;goto out;}
L4d7a5a:steps+=6;
r6=LD(u32,4,(8u+r5),5077594u);
r0=LD(u32,4,(24u+r6),5077597u);
r2=LD(u32,4,(0u+r0),5077600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077602u);r4=p;}
r0=LD(u32,4,(24u+r2),5077603u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5077608u,5077606u);r4=p;pc=t;goto out;}
L4d7a68:steps+=4;
r0=LD(u32,4,(4294967268u+r5),5077608u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5077621u,5077616u);r4=p;pc=t;goto out;}
L4d7a75:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5077621u);
r0=5077630u;
{pc=LD(u32,4,r4,5077629u);r4+=4;goto out;}
L4d7a7e:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5077630u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5077633u);
ST(u32,4,(0u+X->fs),r1,5077636u);
{u32 x=LD(u32,4,r4,5077643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5077644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5077645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5077646u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5077649u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5077650u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5077664u:goto L4d7aa0;
case 5077728u:goto L4d7ae0;
case 5077740u:goto L4d7aec;
case 5077770u:goto L4d7b0a;
case 5077782u:goto L4d7b16;
case 5077797u:goto L4d7b25;
case 5077809u:goto L4d7b31;
case 5077824u:goto L4d7b40;
case 5077836u:goto L4d7b4c;
case 5077851u:goto L4d7b5b;
case 5077863u:goto L4d7b67;
case 5077878u:goto L4d7b76;
case 5077890u:goto L4d7b82;
case 5077898u:goto L4d7b8a;
case 5077921u:goto L4d7ba1;
case 5077943u:goto L4d7bb7;
case 5077962u:goto L4d7bca;
case 5077984u:goto L4d7be0;
case 5077995u:goto L4d7beb;
case 5078002u:goto L4d7bf2;
case 5078009u:goto L4d7bf9;
case 5078040u:goto L4d7c18;
case 5078047u:goto L4d7c1f;
case 5078051u:goto L4d7c23;
case 5078073u:goto L4d7c39;
case 5078086u:goto L4d7c46;
case 5078104u:goto L4d7c58;
case 5078112u:goto L4d7c60;
case 5078121u:goto L4d7c69;
case 5078124u:goto L4d7c6c;
case 5078146u:goto L4d7c82;
case 5078174u:goto L4d7c9e;
case 5078192u:goto L4d7cb0;
case 5078200u:goto L4d7cb8;
case 5078209u:goto L4d7cc1;
case 5078234u:goto L4d7cda;
case 5078248u:goto L4d7ce8;
case 5078261u:goto L4d7cf5;
case 5078270u:goto L4d7cfe;
default:goto out_flags;}
L4d7aa0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5077664u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5077667u);r4=p;}
{u32 x=7870952u,p=r4-4;ST(u32,4,p,x,5077669u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5077674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077680u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5077684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5077685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5077686u);r4=p;}
r0=LD(u32,4,(8474856u),5077687u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077694u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5077698u);
ST(u32,4,(4294967280u+r5),r4,5077704u);
r3=LD(u32,4,(8u+r5),5077707u);
ST(u32,4,(4294967292u+r5),0u,5077710u);
r0=LD(u32,4,(24u+r3),5077717u);
r1=LD(u32,4,(0u+r0),5077720u);
r2=LD(u32,4,(20u+r1),5077722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077725u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077728u,5077726u);r4=p;pc=t;goto out;}
L4d7ae0:steps+=3;
r1=8037897u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077740u,5077735u);r4=p;pc=t;goto out;}
L4d7aec:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5077740u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5077740u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5077742u);
r1=LD(u32,4,(0u+r0),5077745u);
r2=LD(u32,4,(40u+r1),5077747u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077750u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5077752u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5077753u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5077753u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5077756u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5077761u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077763u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077767u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077770u,5077768u);r4=p;pc=t;goto out;}
L4d7b0a:steps+=3;
r1=8091632u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077782u,5077777u);r4=p;pc=t;goto out;}
L4d7b16:steps+=7;
r0=LD(u32,4,(24u+r3),5077782u);
r1=LD(u32,4,(0u+r0),5077785u);
r2=LD(u32,4,(80u+r1),5077787u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5077790u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5077792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077794u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077797u,5077795u);r4=p;pc=t;goto out;}
L4d7b25:steps+=3;
r1=8091640u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077809u,5077804u);r4=p;pc=t;goto out;}
L4d7b31:steps+=7;
r0=LD(u32,4,(24u+r3),5077809u);
r1=LD(u32,4,(0u+r0),5077812u);
r2=LD(u32,4,(80u+r1),5077814u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5077817u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5077819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077821u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077824u,5077822u);r4=p;pc=t;goto out;}
L4d7b40:steps+=3;
r1=8091872u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077836u,5077831u);r4=p;pc=t;goto out;}
L4d7b4c:steps+=7;
r0=LD(u32,4,(24u+r3),5077836u);
r1=LD(u32,4,(0u+r0),5077839u);
r2=LD(u32,4,(80u+r1),5077841u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5077844u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5077846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077848u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077851u,5077849u);r4=p;pc=t;goto out;}
L4d7b5b:steps+=3;
r1=8091912u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077863u,5077858u);r4=p;pc=t;goto out;}
L4d7b67:steps+=7;
r0=LD(u32,4,(24u+r3),5077863u);
r1=LD(u32,4,(0u+r0),5077866u);
r2=LD(u32,4,(80u+r1),5077868u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5077871u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5077873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077875u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077878u,5077876u);r4=p;pc=t;goto out;}
L4d7b76:steps+=3;
r1=8091772u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5077890u,5077885u);r4=p;pc=t;goto out;}
L4d7b82:steps+=2;
r6=(4294967252u+r5);
{u32 t=5069632u,p=r4-4;ST(u32,4,p,5077898u,5077893u);r4=p;pc=t;goto out;}
L4d7b8a:steps+=6;
{u32 x=4282400832u,p=r4-4;ST(u32,4,p,x,5077898u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5077903u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(4294967292u+r5),1u,5077912u);
{u32 t=5070064u,p=r4-4;ST(u32,4,p,5077921u,5077916u);r4=p;pc=t;goto out;}
L4d7ba1:steps+=10;
r0=LD(u32,4,(12u+r3),5077921u);
r1=LD(u32,4,(24u+r3),5077924u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5077927u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077929u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5077934u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5077937u);r4=p;}
{u32 t=5071264u,p=r4-4;ST(u32,4,p,5077943u,5077938u);r4=p;pc=t;goto out;}
L4d7bb7:steps+=5;
{u32 x=4282400832u,p=r4-4;ST(u32,4,p,x,5077943u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5077948u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5070064u,p=r4-4;ST(u32,4,p,5077962u,5077957u);r4=p;pc=t;goto out;}
L4d7bca:steps+=10;
r0=LD(u32,4,(12u+r3),5077962u);
r1=LD(u32,4,(24u+r3),5077965u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5077968u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077970u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5077972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5077975u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5077978u);r4=p;}
{u32 t=5071264u,p=r4-4;ST(u32,4,p,5077984u,5077979u);r4=p;pc=t;goto out;}
L4d7be0:steps+=5;
r0=LD(u32,4,(24u+r3),5077984u);
r1=LD(u32,4,(0u+r0),5077987u);
r2=LD(u32,4,(24u+r1),5077989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5077992u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5077995u,5077993u);r4=p;pc=t;goto out;}
L4d7beb:steps+=2;
r1=r3;
{u32 t=5076672u,p=r4-4;ST(u32,4,p,5078002u,5077997u);r4=p;pc=t;goto out;}
L4d7bf2:steps+=2;
r1=r6;
{u32 t=5069680u,p=r4-4;ST(u32,4,p,5078009u,5078004u);r4=p;pc=t;goto out;}
L4d7bf9:steps+=7;
{u32 x=8421504u,p=r4-4;ST(u32,4,p,x,5078009u);r4=p;}
{u32 x=r3,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5078017u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5078018u);
r3=(4294967272u+r5);
ST(u32,4,(4294967272u+r5),0u,5078028u);
{u32 t=5071504u,p=r4-4;ST(u32,4,p,5078040u,5078035u);r4=p;pc=t;goto out;}
L4d7c18:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967272u+r5),5078042u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7c82;
L4d7c1f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d7c39;
L4d7c23:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5078053u);
ST(u32,4,(0u+X->fs),r1,5078056u);
{u32 x=LD(u32,4,r4,5078063u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5078064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5078065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5078066u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5078069u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5078070u);r4+=8;goto out;}
L4d7c39:steps+=3;
{u32 x=8091952u,p=r4-4;ST(u32,4,p,x,5078073u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5078086u,5078081u);r4=p;pc=t;goto out;}
L4d7c46:steps+=4;
r1=LD(u32,4,(8u+r5),5078086u);
r0=(4294967240u+r5);
ST(u32,4,(4294967292u+r5),3u,5078092u);
{u32 t=5076256u,p=r4-4;ST(u32,4,p,5078104u,5078099u);r4=p;pc=t;goto out;}
L4d7c58:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),5078104u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4d7c6c;
L4d7c60:steps+=3;
r0=LD(u32,4,(4294967244u+r5),5078112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078115u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5078121u,5078116u);r4=p;pc=t;goto out;}
L4d7c69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d7c6c:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5078126u);
ST(u32,4,(0u+X->fs),r1,5078129u);
{u32 x=LD(u32,4,r4,5078136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5078137u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5078138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5078139u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5078142u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5078143u);r4+=8;goto out;}
L4d7c82:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,5078146u);r4=p;}
ST(u32,4,(4294967232u+r5),r1,5078148u);
ST(u8,1,(4294967216u+r5),((r1>>0)&255u),5078151u);
{u32 x=8091988u,p=r4-4;ST(u32,4,p,x,5078154u);r4=p;}
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,5078162u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5078174u,5078169u);r4=p;pc=t;goto out;}
L4d7c9e:steps+=4;
r1=LD(u32,4,(8u+r5),5078174u);
r0=(4294967212u+r5);
ST(u32,4,(4294967292u+r5),4u,5078180u);
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5078192u,5078187u);r4=p;pc=t;goto out;}
L4d7cb0:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),5078192u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5078124u;goto out_flags;}goto L4d7c6c;}
L4d7cb8:steps+=3;
r1=LD(u32,4,(4294967216u+r5),5078200u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5078203u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5078209u,5078204u);r4=p;pc=t;goto out;}
L4d7cc1:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5078214u);
ST(u32,4,(0u+X->fs),r1,5078217u);
{u32 x=LD(u32,4,r4,5078224u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5078225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5078226u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5078227u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5078230u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5078231u);r4+=8;goto out;}
L4d7cda:steps+=6;
r6=LD(u32,4,(8u+r5),5078234u);
r0=LD(u32,4,(24u+r6),5078237u);
r2=LD(u32,4,(0u+r0),5078240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078242u);r4=p;}
r0=LD(u32,4,(24u+r2),5078243u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5078248u,5078246u);r4=p;pc=t;goto out;}
L4d7ce8:steps+=4;
r0=LD(u32,4,(4294967268u+r5),5078248u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5078261u,5078256u);r4=p;pc=t;goto out;}
L4d7cf5:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5078261u);
r0=5078270u;
{pc=LD(u32,4,r4,5078269u);r4+=4;goto out;}
L4d7cfe:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5078270u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5078273u);
ST(u32,4,(0u+X->fs),r1,5078276u);
{u32 x=LD(u32,4,r4,5078283u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5078284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5078285u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5078286u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5078289u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5078290u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5078304u:goto L4d7d20;
case 5078368u:goto L4d7d60;
case 5078380u:goto L4d7d6c;
case 5078410u:goto L4d7d8a;
case 5078422u:goto L4d7d96;
case 5078437u:goto L4d7da5;
case 5078449u:goto L4d7db1;
case 5078464u:goto L4d7dc0;
case 5078476u:goto L4d7dcc;
case 5078491u:goto L4d7ddb;
case 5078503u:goto L4d7de7;
case 5078518u:goto L4d7df6;
case 5078530u:goto L4d7e02;
case 5078538u:goto L4d7e0a;
case 5078561u:goto L4d7e21;
case 5078583u:goto L4d7e37;
case 5078602u:goto L4d7e4a;
case 5078624u:goto L4d7e60;
case 5078635u:goto L4d7e6b;
case 5078642u:goto L4d7e72;
case 5078649u:goto L4d7e79;
case 5078680u:goto L4d7e98;
case 5078687u:goto L4d7e9f;
case 5078691u:goto L4d7ea3;
case 5078713u:goto L4d7eb9;
case 5078726u:goto L4d7ec6;
case 5078744u:goto L4d7ed8;
case 5078752u:goto L4d7ee0;
case 5078761u:goto L4d7ee9;
case 5078764u:goto L4d7eec;
case 5078786u:goto L4d7f02;
case 5078814u:goto L4d7f1e;
case 5078832u:goto L4d7f30;
case 5078840u:goto L4d7f38;
case 5078849u:goto L4d7f41;
case 5078874u:goto L4d7f5a;
case 5078888u:goto L4d7f68;
case 5078901u:goto L4d7f75;
case 5078910u:goto L4d7f7e;
default:goto out_flags;}
L4d7d20:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5078304u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5078307u);r4=p;}
{u32 x=7870888u,p=r4-4;ST(u32,4,p,x,5078309u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5078314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078320u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5078324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5078325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5078326u);r4=p;}
r0=LD(u32,4,(8474856u),5078327u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078334u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5078338u);
ST(u32,4,(4294967280u+r5),r4,5078344u);
r3=LD(u32,4,(8u+r5),5078347u);
ST(u32,4,(4294967292u+r5),0u,5078350u);
r0=LD(u32,4,(24u+r3),5078357u);
r1=LD(u32,4,(0u+r0),5078360u);
r2=LD(u32,4,(20u+r1),5078362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078365u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5078368u,5078366u);r4=p;pc=t;goto out;}
L4d7d60:steps+=3;
r1=8037897u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5078380u,5078375u);r4=p;pc=t;goto out;}
L4d7d6c:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5078380u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5078380u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5078382u);
r1=LD(u32,4,(0u+r0),5078385u);
r2=LD(u32,4,(40u+r1),5078387u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5078390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5078392u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5078393u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5078393u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5078396u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5078401u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5078403u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5078405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078407u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5078410u,5078408u);r4=p;pc=t;goto out;}
L4d7d8a:steps+=3;
r1=8091632u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5078422u,5078417u);r4=p;pc=t;goto out;}
L4d7d96:steps+=7;
r0=LD(u32,4,(24u+r3),5078422u);
r1=LD(u32,4,(0u+r0),5078425u);
r2=LD(u32,4,(80u+r1),5078427u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5078430u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5078432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078434u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5078437u,5078435u);r4=p;pc=t;goto out;}
L4d7da5:steps+=3;
r1=8091640u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5078449u,5078444u);r4=p;pc=t;goto out;}
L4d7db1:steps+=7;
r0=LD(u32,4,(24u+r3),5078449u);
r1=LD(u32,4,(0u+r0),5078452u);
r2=LD(u32,4,(80u+r1),5078454u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5078457u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5078459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078461u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5078464u,5078462u);r4=p;pc=t;goto out;}
L4d7dc0:steps+=3;
r1=8091680u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5078476u,5078471u);r4=p;pc=t;goto out;}
L4d7dcc:steps+=7;
r0=LD(u32,4,(24u+r3),5078476u);
r1=LD(u32,4,(0u+r0),5078479u);
r2=LD(u32,4,(80u+r1),5078481u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5078484u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5078486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078488u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5078491u,5078489u);r4=p;pc=t;goto out;}
L4d7ddb:steps+=3;
r1=8091912u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5078503u,5078498u);r4=p;pc=t;goto out;}
L4d7de7:steps+=7;
r0=LD(u32,4,(24u+r3),5078503u);
r1=LD(u32,4,(0u+r0),5078506u);
r2=LD(u32,4,(80u+r1),5078508u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5078511u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5078513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078515u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5078518u,5078516u);r4=p;pc=t;goto out;}
L4d7df6:steps+=3;
r1=8091772u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5078530u,5078525u);r4=p;pc=t;goto out;}
L4d7e02:steps+=2;
r6=(4294967252u+r5);
{u32 t=5069632u,p=r4-4;ST(u32,4,p,5078538u,5078533u);r4=p;pc=t;goto out;}
L4d7e0a:steps+=6;
{u32 x=4282400832u,p=r4-4;ST(u32,4,p,x,5078538u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5078543u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(4294967292u+r5),1u,5078552u);
{u32 t=5070064u,p=r4-4;ST(u32,4,p,5078561u,5078556u);r4=p;pc=t;goto out;}
L4d7e21:steps+=10;
r0=LD(u32,4,(12u+r3),5078561u);
r1=LD(u32,4,(24u+r3),5078564u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5078567u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5078569u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5078571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078573u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5078574u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5078577u);r4=p;}
{u32 t=5071264u,p=r4-4;ST(u32,4,p,5078583u,5078578u);r4=p;pc=t;goto out;}
L4d7e37:steps+=5;
{u32 x=2155905152u,p=r4-4;ST(u32,4,p,x,5078583u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5078588u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5070064u,p=r4-4;ST(u32,4,p,5078602u,5078597u);r4=p;pc=t;goto out;}
L4d7e4a:steps+=10;
r0=LD(u32,4,(12u+r3),5078602u);
r1=LD(u32,4,(24u+r3),5078605u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5078608u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5078610u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5078612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078614u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5078615u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5078618u);r4=p;}
{u32 t=5071264u,p=r4-4;ST(u32,4,p,5078624u,5078619u);r4=p;pc=t;goto out;}
L4d7e60:steps+=5;
r0=LD(u32,4,(24u+r3),5078624u);
r1=LD(u32,4,(0u+r0),5078627u);
r2=LD(u32,4,(24u+r1),5078629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078632u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5078635u,5078633u);r4=p;pc=t;goto out;}
L4d7e6b:steps+=2;
r1=r3;
{u32 t=5076672u,p=r4-4;ST(u32,4,p,5078642u,5078637u);r4=p;pc=t;goto out;}
L4d7e72:steps+=2;
r1=r6;
{u32 t=5069680u,p=r4-4;ST(u32,4,p,5078649u,5078644u);r4=p;pc=t;goto out;}
L4d7e79:steps+=7;
{u32 x=8421504u,p=r4-4;ST(u32,4,p,x,5078649u);r4=p;}
{u32 x=r3,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5078657u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5078658u);
r3=(4294967272u+r5);
ST(u32,4,(4294967272u+r5),0u,5078668u);
{u32 t=5071504u,p=r4-4;ST(u32,4,p,5078680u,5078675u);r4=p;pc=t;goto out;}
L4d7e98:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967272u+r5),5078682u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7f02;
L4d7e9f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d7eb9;
L4d7ea3:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5078693u);
ST(u32,4,(0u+X->fs),r1,5078696u);
{u32 x=LD(u32,4,r4,5078703u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5078704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5078705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5078706u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5078709u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5078710u);r4+=8;goto out;}
L4d7eb9:steps+=3;
{u32 x=8092020u,p=r4-4;ST(u32,4,p,x,5078713u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5078726u,5078721u);r4=p;pc=t;goto out;}
L4d7ec6:steps+=4;
r1=LD(u32,4,(8u+r5),5078726u);
r0=(4294967240u+r5);
ST(u32,4,(4294967292u+r5),3u,5078732u);
{u32 t=5076256u,p=r4-4;ST(u32,4,p,5078744u,5078739u);r4=p;pc=t;goto out;}
L4d7ed8:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),5078744u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4d7eec;
L4d7ee0:steps+=3;
r0=LD(u32,4,(4294967244u+r5),5078752u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078755u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5078761u,5078756u);r4=p;pc=t;goto out;}
L4d7ee9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d7eec:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5078766u);
ST(u32,4,(0u+X->fs),r1,5078769u);
{u32 x=LD(u32,4,r4,5078776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5078777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5078778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5078779u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5078782u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5078783u);r4+=8;goto out;}
L4d7f02:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,5078786u);r4=p;}
ST(u32,4,(4294967232u+r5),r1,5078788u);
ST(u8,1,(4294967216u+r5),((r1>>0)&255u),5078791u);
{u32 x=8092056u,p=r4-4;ST(u32,4,p,x,5078794u);r4=p;}
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,5078802u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5078814u,5078809u);r4=p;pc=t;goto out;}
L4d7f1e:steps+=4;
r1=LD(u32,4,(8u+r5),5078814u);
r0=(4294967212u+r5);
ST(u32,4,(4294967292u+r5),4u,5078820u);
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5078832u,5078827u);r4=p;pc=t;goto out;}
L4d7f30:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),5078832u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5078764u;goto out_flags;}goto L4d7eec;}
L4d7f38:steps+=3;
r1=LD(u32,4,(4294967216u+r5),5078840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5078843u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5078849u,5078844u);r4=p;pc=t;goto out;}
L4d7f41:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5078854u);
ST(u32,4,(0u+X->fs),r1,5078857u);
{u32 x=LD(u32,4,r4,5078864u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5078865u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5078866u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5078867u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5078870u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5078871u);r4+=8;goto out;}
L4d7f5a:steps+=6;
r6=LD(u32,4,(8u+r5),5078874u);
r0=LD(u32,4,(24u+r6),5078877u);
r2=LD(u32,4,(0u+r0),5078880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078882u);r4=p;}
r0=LD(u32,4,(24u+r2),5078883u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5078888u,5078886u);r4=p;pc=t;goto out;}
L4d7f68:steps+=4;
r0=LD(u32,4,(4294967268u+r5),5078888u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5078901u,5078896u);r4=p;pc=t;goto out;}
L4d7f75:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5078901u);
r0=5078910u;
{pc=LD(u32,4,r4,5078909u);r4+=4;goto out;}
L4d7f7e:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5078910u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5078913u);
ST(u32,4,(0u+X->fs),r1,5078916u);
{u32 x=LD(u32,4,r4,5078923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5078924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5078925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5078926u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5078929u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5078930u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d7fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5078944u:goto L4d7fa0;
case 5079008u:goto L4d7fe0;
case 5079020u:goto L4d7fec;
case 5079050u:goto L4d800a;
case 5079062u:goto L4d8016;
case 5079077u:goto L4d8025;
case 5079089u:goto L4d8031;
case 5079104u:goto L4d8040;
case 5079116u:goto L4d804c;
case 5079131u:goto L4d805b;
case 5079143u:goto L4d8067;
case 5079158u:goto L4d8076;
case 5079170u:goto L4d8082;
case 5079190u:goto L4d8096;
case 5079202u:goto L4d80a2;
case 5079210u:goto L4d80aa;
case 5079233u:goto L4d80c1;
case 5079255u:goto L4d80d7;
case 5079274u:goto L4d80ea;
case 5079299u:goto L4d8103;
case 5079310u:goto L4d810e;
case 5079317u:goto L4d8115;
case 5079324u:goto L4d811c;
case 5079355u:goto L4d813b;
case 5079362u:goto L4d8142;
case 5079366u:goto L4d8146;
case 5079388u:goto L4d815c;
case 5079401u:goto L4d8169;
case 5079419u:goto L4d817b;
case 5079427u:goto L4d8183;
case 5079436u:goto L4d818c;
case 5079439u:goto L4d818f;
case 5079461u:goto L4d81a5;
case 5079489u:goto L4d81c1;
case 5079507u:goto L4d81d3;
case 5079515u:goto L4d81db;
case 5079524u:goto L4d81e4;
case 5079549u:goto L4d81fd;
case 5079563u:goto L4d820b;
case 5079576u:goto L4d8218;
case 5079585u:goto L4d8221;
default:goto out_flags;}
L4d7fa0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5078944u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5078947u);r4=p;}
{u32 x=7870824u,p=r4-4;ST(u32,4,p,x,5078949u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5078954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078960u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5078964u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5078965u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5078966u);r4=p;}
r0=LD(u32,4,(8474856u),5078967u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5078974u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5078978u);
ST(u32,4,(4294967280u+r5),r4,5078984u);
r3=LD(u32,4,(8u+r5),5078987u);
ST(u32,4,(4294967292u+r5),0u,5078990u);
r0=LD(u32,4,(24u+r3),5078997u);
r1=LD(u32,4,(0u+r0),5079000u);
r2=LD(u32,4,(20u+r1),5079002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079005u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079008u,5079006u);r4=p;pc=t;goto out;}
L4d7fe0:steps+=3;
r1=8037897u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079020u,5079015u);r4=p;pc=t;goto out;}
L4d7fec:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5079020u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5079020u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5079022u);
r1=LD(u32,4,(0u+r0),5079025u);
r2=LD(u32,4,(40u+r1),5079027u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079030u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5079032u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5079033u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5079033u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5079036u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5079041u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079043u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079047u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079050u,5079048u);r4=p;pc=t;goto out;}
L4d800a:steps+=3;
r1=8091632u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079062u,5079057u);r4=p;pc=t;goto out;}
L4d8016:steps+=7;
r0=LD(u32,4,(24u+r3),5079062u);
r1=LD(u32,4,(0u+r0),5079065u);
r2=LD(u32,4,(80u+r1),5079067u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5079070u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5079072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079074u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079077u,5079075u);r4=p;pc=t;goto out;}
L4d8025:steps+=3;
r1=8091640u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079089u,5079084u);r4=p;pc=t;goto out;}
L4d8031:steps+=7;
r0=LD(u32,4,(24u+r3),5079089u);
r1=LD(u32,4,(0u+r0),5079092u);
r2=LD(u32,4,(80u+r1),5079094u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5079097u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5079099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079101u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079104u,5079102u);r4=p;pc=t;goto out;}
L4d8040:steps+=3;
r1=8091680u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079116u,5079111u);r4=p;pc=t;goto out;}
L4d804c:steps+=7;
r0=LD(u32,4,(24u+r3),5079116u);
r1=LD(u32,4,(0u+r0),5079119u);
r2=LD(u32,4,(80u+r1),5079121u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5079124u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5079126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079128u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079131u,5079129u);r4=p;pc=t;goto out;}
L4d805b:steps+=3;
r1=8091724u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079143u,5079138u);r4=p;pc=t;goto out;}
L4d8067:steps+=7;
r0=LD(u32,4,(24u+r3),5079143u);
r1=LD(u32,4,(0u+r0),5079146u);
r2=LD(u32,4,(80u+r1),5079148u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5079151u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5079153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079155u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079158u,5079156u);r4=p;pc=t;goto out;}
L4d8076:steps+=3;
r1=8091772u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079170u,5079165u);r4=p;pc=t;goto out;}
L4d8082:steps+=8;
r0=LD(u32,4,(24u+r3),5079170u);
r1=LD(u32,4,(0u+r0),5079173u);
r2=LD(u32,4,(148u+r1),5079175u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5079181u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5079183u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079187u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079190u,5079188u);r4=p;pc=t;goto out;}
L4d8096:steps+=3;
r1=8092088u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079202u,5079197u);r4=p;pc=t;goto out;}
L4d80a2:steps+=2;
r6=(4294967252u+r5);
{u32 t=5069632u,p=r4-4;ST(u32,4,p,5079210u,5079205u);r4=p;pc=t;goto out;}
L4d80aa:steps+=6;
ST(u8,1,(4294967292u+r5),1u,5079210u);
{u32 x=4278190335u,p=r4-4;ST(u32,4,p,x,5079214u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5079219u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5070064u,p=r4-4;ST(u32,4,p,5079233u,5079228u);r4=p;pc=t;goto out;}
L4d80c1:steps+=10;
r0=LD(u32,4,(12u+r3),5079233u);
r1=LD(u32,4,(24u+r3),5079236u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5079239u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079241u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5079246u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5079249u);r4=p;}
{u32 t=5071264u,p=r4-4;ST(u32,4,p,5079255u,5079250u);r4=p;pc=t;goto out;}
L4d80d7:steps+=5;
{u32 x=4294901760u,p=r4-4;ST(u32,4,p,x,5079255u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5079260u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5070064u,p=r4-4;ST(u32,4,p,5079274u,5079269u);r4=p;pc=t;goto out;}
L4d80ea:steps+=10;
r0=LD(u32,4,(12u+r3),5079274u);
r1=LD(u32,4,(24u+r3),5079277u);
{u32 x=2164260863u,p=r4-4;ST(u32,4,p,x,5079280u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079285u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079287u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079289u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5079290u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5079293u);r4=p;}
{u32 t=5071264u,p=r4-4;ST(u32,4,p,5079299u,5079294u);r4=p;pc=t;goto out;}
L4d8103:steps+=5;
r0=LD(u32,4,(24u+r3),5079299u);
r1=LD(u32,4,(0u+r0),5079302u);
r2=LD(u32,4,(24u+r1),5079304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079307u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079310u,5079308u);r4=p;pc=t;goto out;}
L4d810e:steps+=2;
r1=r3;
{u32 t=5076672u,p=r4-4;ST(u32,4,p,5079317u,5079312u);r4=p;pc=t;goto out;}
L4d8115:steps+=2;
r1=r6;
{u32 t=5069680u,p=r4-4;ST(u32,4,p,5079324u,5079319u);r4=p;pc=t;goto out;}
L4d811c:steps+=7;
{u32 x=8323199u,p=r4-4;ST(u32,4,p,x,5079324u);r4=p;}
{u32 x=r3,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5079332u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5079333u);
r3=(4294967272u+r5);
ST(u32,4,(4294967272u+r5),0u,5079343u);
{u32 t=5071504u,p=r4-4;ST(u32,4,p,5079355u,5079350u);r4=p;pc=t;goto out;}
L4d813b:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967272u+r5),5079357u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d81a5;
L4d8142:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d815c;
L4d8146:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5079368u);
ST(u32,4,(0u+X->fs),r1,5079371u);
{u32 x=LD(u32,4,r4,5079378u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5079379u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5079380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5079381u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5079384u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5079385u);r4+=8;goto out;}
L4d815c:steps+=3;
{u32 x=8092120u,p=r4-4;ST(u32,4,p,x,5079388u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5079401u,5079396u);r4=p;pc=t;goto out;}
L4d8169:steps+=4;
r1=LD(u32,4,(8u+r5),5079401u);
r0=(4294967240u+r5);
ST(u32,4,(4294967292u+r5),3u,5079407u);
{u32 t=5076256u,p=r4-4;ST(u32,4,p,5079419u,5079414u);r4=p;pc=t;goto out;}
L4d817b:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),5079419u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4d818f;
L4d8183:steps+=3;
r0=LD(u32,4,(4294967244u+r5),5079427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079430u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5079436u,5079431u);r4=p;pc=t;goto out;}
L4d818c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d818f:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5079441u);
ST(u32,4,(0u+X->fs),r1,5079444u);
{u32 x=LD(u32,4,r4,5079451u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5079452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5079453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5079454u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5079457u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5079458u);r4+=8;goto out;}
L4d81a5:steps+=7;
{u32 x=35u,p=r4-4;ST(u32,4,p,x,5079461u);r4=p;}
ST(u32,4,(4294967232u+r5),r1,5079463u);
ST(u8,1,(4294967216u+r5),((r1>>0)&255u),5079466u);
{u32 x=8092160u,p=r4-4;ST(u32,4,p,x,5079469u);r4=p;}
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,5079477u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5079489u,5079484u);r4=p;pc=t;goto out;}
L4d81c1:steps+=4;
r1=LD(u32,4,(8u+r5),5079489u);
r0=(4294967212u+r5);
ST(u32,4,(4294967292u+r5),4u,5079495u);
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5079507u,5079502u);r4=p;pc=t;goto out;}
L4d81d3:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),5079507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5079439u;goto out_flags;}goto L4d818f;}
L4d81db:steps+=3;
r1=LD(u32,4,(4294967216u+r5),5079515u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5079518u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5079524u,5079519u);r4=p;pc=t;goto out;}
L4d81e4:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5079529u);
ST(u32,4,(0u+X->fs),r1,5079532u);
{u32 x=LD(u32,4,r4,5079539u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5079540u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5079541u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5079542u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5079545u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5079546u);r4+=8;goto out;}
L4d81fd:steps+=6;
r6=LD(u32,4,(8u+r5),5079549u);
r0=LD(u32,4,(24u+r6),5079552u);
r2=LD(u32,4,(0u+r0),5079555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079557u);r4=p;}
r0=LD(u32,4,(24u+r2),5079558u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5079563u,5079561u);r4=p;pc=t;goto out;}
L4d820b:steps+=4;
r0=LD(u32,4,(4294967268u+r5),5079563u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5079576u,5079571u);r4=p;pc=t;goto out;}
L4d8218:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5079576u);
r0=5079585u;
{pc=LD(u32,4,r4,5079584u);r4+=4;goto out;}
L4d8221:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5079585u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5079588u);
ST(u32,4,(0u+X->fs),r1,5079591u);
{u32 x=LD(u32,4,r4,5079598u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5079599u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5079600u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5079601u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5079604u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5079605u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5079616u:goto L4d8240;
case 5079680u:goto L4d8280;
case 5079692u:goto L4d828c;
case 5079722u:goto L4d82aa;
case 5079734u:goto L4d82b6;
case 5079749u:goto L4d82c5;
case 5079761u:goto L4d82d1;
case 5079776u:goto L4d82e0;
case 5079788u:goto L4d82ec;
case 5079803u:goto L4d82fb;
case 5079815u:goto L4d8307;
case 5079830u:goto L4d8316;
case 5079842u:goto L4d8322;
case 5079850u:goto L4d832a;
case 5079861u:goto L4d8335;
case 5079883u:goto L4d834b;
case 5079894u:goto L4d8356;
case 5079901u:goto L4d835d;
case 5079908u:goto L4d8364;
case 5079923u:goto L4d8373;
case 5079927u:goto L4d8377;
case 5079949u:goto L4d838d;
case 5079982u:goto L4d83ae;
case 5079999u:goto L4d83bf;
case 5080007u:goto L4d83c7;
case 5080016u:goto L4d83d0;
case 5080019u:goto L4d83d3;
case 5080041u:goto L4d83e9;
case 5080055u:goto L4d83f7;
case 5080068u:goto L4d8404;
case 5080077u:goto L4d840d;
default:goto out_flags;}
L4d8240:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5079616u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5079619u);r4=p;}
{u32 x=7870768u,p=r4-4;ST(u32,4,p,x,5079621u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5079626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079632u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5079636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5079637u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5079638u);r4=p;}
r0=LD(u32,4,(8474856u),5079639u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079646u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5079650u);
ST(u32,4,(4294967280u+r5),r4,5079656u);
r3=LD(u32,4,(8u+r5),5079659u);
ST(u32,4,(4294967292u+r5),0u,5079662u);
r0=LD(u32,4,(24u+r3),5079669u);
r1=LD(u32,4,(0u+r0),5079672u);
r2=LD(u32,4,(20u+r1),5079674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079677u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079680u,5079678u);r4=p;pc=t;goto out;}
L4d8280:steps+=3;
r1=8037897u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079692u,5079687u);r4=p;pc=t;goto out;}
L4d828c:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5079692u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5079692u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5079694u);
r1=LD(u32,4,(0u+r0),5079697u);
r2=LD(u32,4,(40u+r1),5079699u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5079704u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5079705u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5079705u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5079708u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5079713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079715u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5079717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079719u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079722u,5079720u);r4=p;pc=t;goto out;}
L4d82aa:steps+=3;
r1=8091632u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079734u,5079729u);r4=p;pc=t;goto out;}
L4d82b6:steps+=7;
r0=LD(u32,4,(24u+r3),5079734u);
r1=LD(u32,4,(0u+r0),5079737u);
r2=LD(u32,4,(80u+r1),5079739u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5079742u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5079744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079746u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079749u,5079747u);r4=p;pc=t;goto out;}
L4d82c5:steps+=3;
r1=8091640u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079761u,5079756u);r4=p;pc=t;goto out;}
L4d82d1:steps+=7;
r0=LD(u32,4,(24u+r3),5079761u);
r1=LD(u32,4,(0u+r0),5079764u);
r2=LD(u32,4,(80u+r1),5079766u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5079769u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5079771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079773u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079776u,5079774u);r4=p;pc=t;goto out;}
L4d82e0:steps+=3;
r1=8091680u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079788u,5079783u);r4=p;pc=t;goto out;}
L4d82ec:steps+=7;
r0=LD(u32,4,(24u+r3),5079788u);
r1=LD(u32,4,(0u+r0),5079791u);
r2=LD(u32,4,(80u+r1),5079793u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5079796u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5079798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079800u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079803u,5079801u);r4=p;pc=t;goto out;}
L4d82fb:steps+=3;
r1=8091724u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079815u,5079810u);r4=p;pc=t;goto out;}
L4d8307:steps+=7;
r0=LD(u32,4,(24u+r3),5079815u);
r1=LD(u32,4,(0u+r0),5079818u);
r2=LD(u32,4,(80u+r1),5079820u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5079823u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5079825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079827u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079830u,5079828u);r4=p;pc=t;goto out;}
L4d8316:steps+=3;
r1=8091772u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5079842u,5079837u);r4=p;pc=t;goto out;}
L4d8322:steps+=2;
r6=(4294967256u+r5);
{u32 t=5069632u,p=r4-4;ST(u32,4,p,5079850u,5079845u);r4=p;pc=t;goto out;}
L4d832a:steps+=3;
r0=r6;
ST(u8,1,(4294967292u+r5),1u,5079852u);
{u32 t=5070128u,p=r4-4;ST(u32,4,p,5079861u,5079856u);r4=p;pc=t;goto out;}
L4d8335:steps+=10;
r0=LD(u32,4,(12u+r3),5079861u);
r1=LD(u32,4,(24u+r3),5079864u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5079867u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,5079869u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,5079871u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079873u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5079874u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5079877u);r4=p;}
{u32 t=5071264u,p=r4-4;ST(u32,4,p,5079883u,5079878u);r4=p;pc=t;goto out;}
L4d834b:steps+=5;
r0=LD(u32,4,(24u+r3),5079883u);
r1=LD(u32,4,(0u+r0),5079886u);
r2=LD(u32,4,(24u+r1),5079888u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5079891u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5079894u,5079892u);r4=p;pc=t;goto out;}
L4d8356:steps+=2;
r1=r3;
{u32 t=5076672u,p=r4-4;ST(u32,4,p,5079901u,5079896u);r4=p;pc=t;goto out;}
L4d835d:steps+=2;
r1=r6;
{u32 t=5069680u,p=r4-4;ST(u32,4,p,5079908u,5079903u);r4=p;pc=t;goto out;}
L4d8364:steps+=3;
r0=(104u+r3);
ST(u32,4,(4294967292u+r5),4294967295u,5079911u);
{u32 t=5071632u,p=r4-4;ST(u32,4,p,5079923u,5079918u);r4=p;pc=t;goto out;}
L4d8373:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d838d;
L4d8377:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5079929u);
ST(u32,4,(0u+X->fs),r1,5079932u);
{u32 x=LD(u32,4,r4,5079939u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5079940u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5079941u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5079942u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5079945u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5079946u);r4+=8;goto out;}
L4d838d:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5079949u);r4=p;}
{u32 x=8092196u,p=r4-4;ST(u32,4,p,x,5079951u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,5079959u);
ST(u32,4,(4294967248u+r5),0u,5079966u);
ST(u8,1,(4294967232u+r5),0u,5079973u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5079982u,5079977u);r4=p;pc=t;goto out;}
L4d83ae:steps+=4;
r0=(4294967228u+r5);
r1=r3;
ST(u32,4,(4294967292u+r5),3u,5079987u);
{u32 t=5076256u,p=r4-4;ST(u32,4,p,5079999u,5079994u);r4=p;pc=t;goto out;}
L4d83bf:steps+=3;
{u32 x=LD(u32,4,(4294967252u+r5),5079999u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4d83d3;
L4d83c7:steps+=3;
r0=LD(u32,4,(4294967232u+r5),5080007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080010u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5080016u,5080011u);r4=p;pc=t;goto out;}
L4d83d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d83d3:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5080021u);
ST(u32,4,(0u+X->fs),r1,5080024u);
{u32 x=LD(u32,4,r4,5080031u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5080032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5080033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5080034u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5080037u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5080038u);r4+=8;goto out;}
L4d83e9:steps+=6;
r6=LD(u32,4,(8u+r5),5080041u);
r0=LD(u32,4,(24u+r6),5080044u);
r1=LD(u32,4,(0u+r0),5080047u);
r2=LD(u32,4,(24u+r1),5080049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080052u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5080055u,5080053u);r4=p;pc=t;goto out;}
L4d83f7:steps+=4;
r0=LD(u32,4,(4294967272u+r5),5080055u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5076240u,p=r4-4;ST(u32,4,p,5080068u,5080063u);r4=p;pc=t;goto out;}
L4d8404:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5080068u);
r0=5080077u;
{pc=LD(u32,4,r4,5080076u);r4+=4;goto out;}
L4d840d:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5080077u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5080080u);
ST(u32,4,(0u+X->fs),r1,5080083u);
{u32 x=LD(u32,4,r4,5080090u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5080091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5080092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5080093u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5080096u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5080097u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080112u:goto L4d8430;
case 5080119u:goto L4d8437;
case 5080123u:goto L4d843b;
case 5080127u:goto L4d843f;
case 5080133u:goto L4d8445;
case 5080137u:goto L4d8449;
case 5080143u:goto L4d844f;
case 5080147u:goto L4d8453;
case 5080153u:goto L4d8459;
case 5080157u:goto L4d845d;
case 5080163u:goto L4d8463;
default:goto out_flags;}
L4d8430:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5080112u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080113u);r4=p;}
{u32 t=5077024u,p=r4-4;ST(u32,4,p,5080119u,5080114u);r4=p;pc=t;goto out;}
L4d8437:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d843f;
L4d843b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5080125u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5080126u);r4+=4;goto out;}
L4d843f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080127u);r4=p;}
{u32 t=5077664u,p=r4-4;ST(u32,4,p,5080133u,5080128u);r4=p;pc=t;goto out;}
L4d8445:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5080123u;goto out_flags;}goto L4d843b;}
L4d8449:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080137u);r4=p;}
{u32 t=5078304u,p=r4-4;ST(u32,4,p,5080143u,5080138u);r4=p;pc=t;goto out;}
L4d844f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5080123u;goto out_flags;}goto L4d843b;}
L4d8453:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080147u);r4=p;}
{u32 t=5078944u,p=r4-4;ST(u32,4,p,5080153u,5080148u);r4=p;pc=t;goto out;}
L4d8459:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5080123u;goto out_flags;}goto L4d843b;}
L4d845d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080157u);r4=p;}
{u32 t=5079616u,p=r4-4;ST(u32,4,p,5080163u,5080158u);r4=p;pc=t;goto out;}
L4d8463:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5080168u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5080169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080176u:goto L4d8470;
default:goto out_flags;}
L4d8470:steps+=3;
ST(u32,4,(176u+r0),r1,5080176u);
ST(u32,4,(180u+r0),r2,5080182u);
{pc=LD(u32,4,r4,5080188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080192u:goto L4d8480;
case 5080211u:goto L4d8493;
case 5080226u:goto L4d84a2;
case 5080230u:goto L4d84a6;
case 5080235u:goto L4d84ab;
case 5080237u:goto L4d84ad;
case 5080246u:goto L4d84b6;
case 5080255u:goto L4d84bf;
case 5080278u:goto L4d84d6;
case 5080296u:goto L4d84e8;
case 5080305u:goto L4d84f1;
case 5080310u:goto L4d84f6;
case 5080315u:goto L4d84fb;
case 5080330u:goto L4d850a;
case 5080347u:goto L4d851b;
case 5080365u:goto L4d852d;
default:goto out_flags;}
L4d8480:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5080192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080193u);r4=p;}
r6=r0;
r0=LD(u32,4,(8546724u),5080196u);
{u32 x=LD(u8,1,(1297u+r0),5080201u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5080208u);r4=p;}
if(!zf)goto L4d84fb;
L4d8493:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5080211u);r4=p;}
r1=r6;
ST(u8,1,(185u+r6),0u,5080214u);
{u32 t=5073632u,p=r4-4;ST(u32,4,p,5080226u,5080221u);r4=p;pc=t;goto out;}
L4d84a2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d84ad;
L4d84a6:steps+=1;
{u32 t=5080112u,p=r4-4;ST(u32,4,p,5080235u,5080230u);r4=p;pc=t;goto out;}
L4d84ab:steps+=1;
goto L4d84e8;
L4d84ad:steps+=2;
{u32 x=LD(u8,1,(184u+r6),5080237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d84e8;
L4d84b6:steps+=2;
{u32 x=LD(u8,1,(185u+r6),5080246u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d84f1;
L4d84bf:steps+=8;
r2=LD(u32,4,(28u+r6),5080255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080258u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080260u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080262u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080264u);r4=p;}
{u32 x=8091080u,p=r4-4;ST(u32,4,p,x,5080266u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5080271u);r4=p;}
{u32 t=LD(u32,4,(7962648u),5080272u),p=r4-4;ST(u32,4,p,5080278u,5080272u);r4=p;pc=t;goto out;}
L4d84d6:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(186u+r6),((r0>>0)&255u),5080283u);
ST(u8,1,(185u+r6),1u,5080289u);
L4d84e8:steps+=2;
{u32 x=LD(u8,1,(185u+r6),5080296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d84f6;
L4d84f1:steps+=1;
{u32 t=5072832u,p=r4-4;ST(u32,4,p,5080310u,5080305u);r4=p;pc=t;goto out;}
L4d84f6:steps+=1;
{u32 t=5076096u,p=r4-4;ST(u32,4,p,5080315u,5080310u);r4=p;pc=t;goto out;}
L4d84fb:steps+=4;
r2=LD(u32,4,(8546724u),5080315u);
r1=(120u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5080324u);r4=p;}
{u32 t=5494000u,p=r4-4;ST(u32,4,p,5080330u,5080325u);r4=p;pc=t;goto out;}
L4d850a:steps+=4;
r0=LD(u32,4,(8546724u),5080330u);
r1=(148u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080341u);r4=p;}
{u32 t=5494000u,p=r4-4;ST(u32,4,p,5080347u,5080342u);r4=p;pc=t;goto out;}
L4d851b:steps+=4;
r1=LD(u32,4,(8546724u),5080347u);
r7=(186u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5080359u);r4=p;}
{u32 t=5494288u,p=r4-4;ST(u32,4,p,5080365u,5080360u);r4=p;pc=t;goto out;}
L4d852d:steps+=4;
{u32 x=LD(u32,4,r4,5080365u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5080366u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5080367u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5080368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080384u:goto L4d8540;
case 5080432u:goto L4d8570;
case 5080454u:goto L4d8586;
default:goto out_flags;}
L4d8540:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5080384u);r4=p;}
{u32 x=7849720u,p=r4-4;ST(u32,4,p,x,5080386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5080391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080397u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5080398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080399u);r4=p;}
r0=LD(u32,4,(8474856u),5080400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080407u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5080412u);
r6=LD(u32,4,(28u+r4),5080418u);
r0=LD(u32,4,(44u+r7),5080422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080426u);r4=p;}
{u32 t=5232960u,p=r4-4;ST(u32,4,p,5080432u,5080427u);r4=p;pc=t;goto out;}
L4d8570:steps+=4;
ST(u32,4,(20u+r4),0u,5080432u);
ST(u32,4,(0u+r6),8093116u,5080440u);
ST(u32,4,(108u+r6),r7,5080446u);
{u32 t=5080736u,p=r4-4;ST(u32,4,p,5080454u,5080449u);r4=p;pc=t;goto out;}
L4d8586:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5080456u);
ST(u32,4,(0u+X->fs),r1,5080460u);
{u32 x=LD(u32,4,r4,5080467u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5080468u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5080472u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d85a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080480u:goto L4d85a0;
case 5080488u:goto L4d85a8;
case 5080495u:goto L4d85af;
case 5080501u:goto L4d85b5;
case 5080504u:goto L4d85b8;
default:goto out_flags;}
L4d85a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080480u);r4=p;}
r6=r1;
{u32 t=5080624u,p=r4-4;ST(u32,4,p,5080488u,5080483u);r4=p;pc=t;goto out;}
L4d85a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5080488u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d85b8;
L4d85af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080495u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5080501u,5080496u);r4=p;pc=t;goto out;}
L4d85b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d85b8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5080506u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5080507u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d85c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080512u:goto L4d85c0;
case 5080562u:goto L4d85f2;
case 5080596u:goto L4d8614;
default:goto out_flags;}
L4d85c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5080512u);r4=p;}
{u32 x=7849672u,p=r4-4;ST(u32,4,p,x,5080514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5080519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5080526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080527u);r4=p;}
r0=LD(u32,4,(8474856u),5080528u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080535u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5080540u);
r6=LD(u32,4,(28u+r4),5080546u);
r0=LD(u32,4,(8546724u),5080550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080555u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080556u);r4=p;}
{u32 t=5232960u,p=r4-4;ST(u32,4,p,5080562u,5080557u);r4=p;pc=t;goto out;}
L4d85f2:steps+=6;
ST(u32,4,(20u+r4),0u,5080562u);
r1=LD(u32,4,(8546724u),5080570u);
ST(u32,4,(0u+r6),8093116u,5080576u);
r2=LD(u32,4,(876u+r1),5080582u);
ST(u32,4,(108u+r6),r2,5080588u);
{u32 t=5080736u,p=r4-4;ST(u32,4,p,5080596u,5080591u);r4=p;pc=t;goto out;}
L4d8614:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5080598u);
ST(u32,4,(0u+X->fs),r1,5080602u);
{u32 x=LD(u32,4,r4,5080609u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5080610u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5080614u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080624u:goto L4d8630;
case 5080687u:goto L4d866f;
case 5080695u:goto L4d8677;
case 5080704u:goto L4d8680;
case 5080719u:goto L4d868f;
default:goto out_flags;}
L4d8630:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5080624u);r4=p;}
{u32 x=7849624u,p=r4-4;ST(u32,4,p,x,5080626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5080631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080637u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080641u);r4=p;}
r0=LD(u32,4,(8474856u),5080642u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080649u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5080654u);
r6=r1;
ST(u32,4,(12u+r4),r6,5080662u);
ST(u32,4,(0u+r6),8093116u,5080666u);
ST(u32,4,(24u+r4),0u,5080672u);
r0=LD(u32,4,(112u+r6),5080680u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8677;
L4d866f:steps+=4;
r1=LD(u32,4,(0u+r0),5080687u);
r2=LD(u32,4,(8u+r1),5080689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080692u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5080695u,5080693u);r4=p;pc=t;goto out;}
L4d8677:steps+=3;
r1=LD(u32,4,(108u+r6),5080695u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080698u);r4=p;}
{u32 t=5043088u,p=r4-4;ST(u32,4,p,5080704u,5080699u);r4=p;pc=t;goto out;}
L4d8680:steps+=3;
r1=r6;
ST(u32,4,(24u+r4),4294967295u,5080706u);
{u32 t=5233664u,p=r4-4;ST(u32,4,p,5080719u,5080714u);r4=p;pc=t;goto out;}
L4d868f:steps+=6;
r1=LD(u32,4,(16u+r4),5080719u);
ST(u32,4,(0u+X->fs),r1,5080723u);
{u32 x=LD(u32,4,r4,5080730u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5080731u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5080735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d86a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080736u:goto L4d86a0;
case 5080751u:goto L4d86af;
default:goto out_flags;}
L4d86a0:steps+=6;
r1=LD(u32,4,(108u+r6),5080736u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5080739u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080742u);r4=p;}
ST(u32,4,(112u+r6),r3,5080743u);
{u32 t=5042976u,p=r4-4;ST(u32,4,p,5080751u,5080746u);r4=p;pc=t;goto out;}
L4d86af:steps+=9;
ST(u8,1,(117u+r6),((r3>>0)&255u),5080751u);
ST(u8,1,(118u+r6),((r3>>0)&255u),5080754u);
ST(u8,1,(119u+r6),((r3>>0)&255u),5080757u);
ST(u8,1,(120u+r6),((r3>>0)&255u),5080760u);
ST(u8,1,(121u+r6),((r3>>0)&255u),5080763u);
ST(u8,1,(116u+r6),((r3>>0)&255u),5080766u);
ST(u32,4,(124u+r6),r3,5080769u);
{u32 x=LD(u32,4,r4,5080772u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5080773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d86d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080784u:goto L4d86d0;
case 5080804u:goto L4d86e4;
case 5080811u:goto L4d86eb;
case 5080818u:goto L4d86f2;
default:goto out_flags;}
L4d86d0:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080784u);r4=p;}
{u32 x=8508928u,p=r4-4;ST(u32,4,p,x,5080786u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5080791u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080798u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5080804u,5080799u);r4=p;pc=t;goto out;}
L4d86e4:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d86f2;
L4d86eb:steps+=2;
r1=r0;
{pc=5080832u;goto out_flags;}
L4d86f2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5080820u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080832u:goto L4d8700;
case 5080841u:goto L4d8709;
case 5080849u:goto L4d8711;
case 5080855u:goto L4d8717;
default:goto out_flags;}
L4d8700:steps+=3;
r0=LD(u32,4,(108u+r1),5080832u);
{u32 x=LD(u8,1,(56u+r0),5080835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8717;
L4d8709:steps+=3;
r1=LD(u32,4,(112u+r1),5080841u);
{u32 x=r1,y=(LD(u32,4,(104u+r0),5080844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d8717;
L4d8711:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5080854u);r4+=4;goto out;}
L4d8717:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5080857u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080864u:goto L4d8720;
case 5080872u:goto L4d8728;
case 5080876u:goto L4d872c;
case 5080880u:goto L4d8730;
case 5080886u:goto L4d8736;
case 5080903u:goto L4d8747;
case 5080919u:goto L4d8757;
case 5080934u:goto L4d8766;
case 5080939u:goto L4d876b;
default:goto out_flags;}
L4d8720:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5080864u);r4=p;}
r7=r1;
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5080872u,5080867u);r4=p;pc=t;goto out;}
L4d8728:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8730;
L4d872c:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5080878u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5080879u);r4+=4;goto out;}
L4d8730:steps+=2;
{u32 x=LD(u32,4,(124u+r7),5080880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d876b;
L4d8736:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080886u);r4=p;}
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5080887u);r4=p;}
r6=(128u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080897u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5080903u,5080898u);r4=p;pc=t;goto out;}
L4d8747:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
ST(u32,4,(0u+r6),108u,5080908u);
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5080919u,5080914u);r4=p;pc=t;goto out;}
L4d8757:steps+=8;
r1=LD(u32,4,(0u+r0),5080919u);
r2=LD(u32,4,(100u+r1),5080921u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080924u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5080926u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080928u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080931u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5080934u,5080932u);r4=p;pc=t;goto out;}
L4d8766:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5080936u);r4+=4;r6=x;}
if(!zf){if(steps>=X->end){pc=5080876u;goto out_flags;}goto L4d872c;}
L4d876b:steps+=4;
{u32 x=LD(u32,4,(124u+r7),5080939u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r7),z,5080939u);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5080945u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5080946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080960u:goto L4d8780;
case 5080967u:goto L4d8787;
case 5080971u:goto L4d878b;
case 5080974u:goto L4d878e;
case 5080980u:goto L4d8794;
case 5080996u:goto L4d87a4;
default:goto out_flags;}
L4d8780:steps+=2;
r2=r1;
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5080967u,5080962u);r4=p;pc=t;goto out;}
L4d8787:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d878e;
L4d878b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5080973u);r4+=4;goto out;}
L4d878e:steps+=2;
{u32 x=LD(u32,4,(124u+r2),5080974u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r2),z,5080974u);}
if(!zf)goto L4d87a4;
L4d8794:steps+=6;
r0=LD(u32,4,(112u+r2),5080980u);
r1=LD(u32,4,(0u+r0),5080983u);
r2=LD(u32,4,(128u+r1),5080985u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080991u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5080993u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5080996u,5080994u);r4=p;pc=t;goto out;}
L4d87a4:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5080998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d87b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5081008u:goto L4d87b0;
case 5081033u:goto L4d87c9;
case 5081047u:goto L4d87d7;
case 5081082u:goto L4d87fa;
default:goto out_flags;}
L4d87b0:steps+=10;
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(112u+r4),5081011u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5081015u);r4=p;}
r6=r1;
ST(u8,1,(116u+r6),1u,5081018u);
ST(u32,4,(112u+r6),r0,5081022u);
r1=LD(u32,4,(0u+r0),5081025u);
r2=LD(u32,4,(4u+r1),5081027u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5081030u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5081033u,5081031u);r4=p;pc=t;goto out;}
L4d87c9:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5081033u);r4=p;}
r0=(8u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5081039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5081041u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5081047u,5081042u);r4=p;pc=t;goto out;}
L4d87d7:steps+=10;
r0=LD(u32,4,(112u+r6),5081047u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4u+r4);
ST(u32,4,(4u+r4),108u,5081057u);
ST(u32,4,(8u+r4),6u,5081065u);
r1=LD(u32,4,(0u+r0),5081073u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5081075u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5081076u);r4=p;}
r0=LD(u32,4,(88u+r1),5081077u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5081082u,5081080u);r4=p;pc=t;goto out;}
L4d87fa:steps+=8;
r1=LD(u32,4,(16u+r4),5081082u);
r2=LD(u32,4,(12u+r4),5081086u);
ST(u32,4,(36u+r6),r1,5081090u);
ST(u32,4,(40u+r6),r2,5081093u);
ST(u8,1,(117u+r6),0u,5081096u);
{u32 x=LD(u32,4,r4,5081100u);r4+=4;r6=x;}
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5081104u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d8820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5081120u:goto L4d8820;
case 5081177u:goto L4d8859;
case 5081186u:goto L4d8862;
case 5081196u:goto L4d886c;
case 5081206u:goto L4d8876;
case 5081215u:goto L4d887f;
case 5081229u:goto L4d888d;
case 5081305u:goto L4d88d9;
case 5081330u:goto L4d88f2;
case 5081338u:goto L4d88fa;
case 5081350u:goto L4d8906;
case 5081358u:goto L4d890e;
case 5081463u:goto L4d8977;
case 5081481u:goto L4d8989;
case 5081505u:goto L4d89a1;
case 5081534u:goto L4d89be;
case 5081573u:goto L4d89e5;
case 5081584u:goto L4d89f0;
case 5081588u:goto L4d89f4;
case 5081665u:goto L4d8a41;
case 5081676u:goto L4d8a4c;
case 5081688u:goto L4d8a58;
case 5081719u:goto L4d8a77;
case 5081723u:goto L4d8a7b;
case 5081727u:goto L4d8a7f;
case 5081737u:goto L4d8a89;
case 5081748u:goto L4d8a94;
case 5081756u:goto L4d8a9c;
case 5081776u:goto L4d8ab0;
case 5081783u:goto L4d8ab7;
case 5081803u:goto L4d8acb;
case 5081828u:goto L4d8ae4;
case 5081833u:goto L4d8ae9;
case 5081852u:goto L4d8afc;
case 5081856u:goto L4d8b00;
case 5081879u:goto L4d8b17;
case 5081886u:goto L4d8b1e;
case 5081900u:goto L4d8b2c;
case 5081905u:goto L4d8b31;
case 5081915u:goto L4d8b3b;
case 5081934u:goto L4d8b4e;
case 5081957u:goto L4d8b65;
case 5081975u:goto L4d8b77;
case 5081994u:goto L4d8b8a;
case 5081999u:goto L4d8b8f;
case 5082012u:goto L4d8b9c;
case 5082026u:goto L4d8baa;
case 5082032u:goto L4d8bb0;
case 5082042u:goto L4d8bba;
case 5082048u:goto L4d8bc0;
case 5082059u:goto L4d8bcb;
case 5082067u:goto L4d8bd3;
case 5082069u:goto L4d8bd5;
case 5082083u:goto L4d8be3;
case 5082094u:goto L4d8bee;
case 5082100u:goto L4d8bf4;
case 5082107u:goto L4d8bfb;
case 5082118u:goto L4d8c06;
case 5082137u:goto L4d8c19;
case 5082144u:goto L4d8c20;
case 5082165u:goto L4d8c35;
case 5082168u:goto L4d8c38;
case 5082185u:goto L4d8c49;
case 5082210u:goto L4d8c62;
case 5082212u:goto L4d8c64;
case 5082216u:goto L4d8c68;
case 5082229u:goto L4d8c75;
case 5082236u:goto L4d8c7c;
case 5082240u:goto L4d8c80;
case 5082260u:goto L4d8c94;
case 5082285u:goto L4d8cad;
case 5082295u:goto L4d8cb7;
case 5082308u:goto L4d8cc4;
case 5082339u:goto L4d8ce3;
case 5082344u:goto L4d8ce8;
case 5082353u:goto L4d8cf1;
case 5082371u:goto L4d8d03;
case 5082391u:goto L4d8d17;
case 5082402u:goto L4d8d22;
case 5082412u:goto L4d8d2c;
case 5082495u:goto L4d8d7f;
case 5082496u:goto L4d8d80;
case 5082510u:goto L4d8d8e;
case 5082512u:goto L4d8d90;
case 5082603u:goto L4d8deb;
case 5082644u:goto L4d8e14;
case 5082649u:goto L4d8e19;
case 5082662u:goto L4d8e26;
case 5082673u:goto L4d8e31;
case 5082682u:goto L4d8e3a;
case 5082694u:goto L4d8e46;
case 5082700u:goto L4d8e4c;
case 5082707u:goto L4d8e53;
case 5082720u:goto L4d8e60;
case 5082724u:goto L4d8e64;
case 5082745u:goto L4d8e79;
case 5082754u:goto L4d8e82;
case 5082768u:goto L4d8e90;
case 5082773u:goto L4d8e95;
case 5082783u:goto L4d8e9f;
case 5082802u:goto L4d8eb2;
case 5082821u:goto L4d8ec5;
case 5082835u:goto L4d8ed3;
case 5082864u:goto L4d8ef0;
case 5082878u:goto L4d8efe;
case 5082880u:goto L4d8f00;
case 5082890u:goto L4d8f0a;
case 5082896u:goto L4d8f10;
case 5082907u:goto L4d8f1b;
case 5082915u:goto L4d8f23;
case 5082926u:goto L4d8f2e;
case 5082928u:goto L4d8f30;
case 5082937u:goto L4d8f39;
case 5082943u:goto L4d8f3f;
case 5082946u:goto L4d8f42;
case 5082957u:goto L4d8f4d;
case 5082979u:goto L4d8f63;
case 5082997u:goto L4d8f75;
case 5083019u:goto L4d8f8b;
case 5083027u:goto L4d8f93;
case 5083087u:goto L4d8fcf;
case 5083106u:goto L4d8fe2;
case 5083147u:goto L4d900b;
case 5083177u:goto L4d9029;
case 5083182u:goto L4d902e;
case 5083193u:goto L4d9039;
case 5083217u:goto L4d9051;
case 5083224u:goto L4d9058;
case 5083232u:goto L4d9060;
case 5083323u:goto L4d90bb;
case 5083364u:goto L4d90e4;
case 5083376u:goto L4d90f0;
case 5083387u:goto L4d90fb;
case 5083391u:goto L4d90ff;
case 5083398u:goto L4d9106;
case 5083400u:goto L4d9108;
default:goto out_flags;}
L4d8820:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5081120u);r4=p;}
{u32 x=7788715u,p=r4-4;ST(u32,4,p,x,5081122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5081127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5081133u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5081140u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5081141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5081142u);r4=p;}
r0=LD(u32,4,(8474856u),5081143u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5081150u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,5081158u);
{u32 x=LD(u32,4,(112u+r6),5081164u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(112u+r6);
if(!zf)goto L4d90fb;
L4d8859:steps+=4;
r0=LD(u32,4,(0u+r6),5081177u);
r2=LD(u32,4,(104u+r0),5081179u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5081186u,5081184u);r4=p;pc=t;goto out;}
L4d8862:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5081186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9106;
L4d886c:steps+=3;
{u32 x=LD(u32,4,(72u+r6),5081196u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(120u+r6),1u,5081200u);
if(zf)goto L4d887f;
L4d8876:steps+=4;
r0=LD(u32,4,(0u+r6),5081206u);
r2=LD(u32,4,(124u+r0),5081208u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5081215u,5081213u);r4=p;pc=t;goto out;}
L4d887f:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5081215u);r4=p;}
r0=(96u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5081221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5081223u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5081229u,5081224u);r4=p;pc=t;goto out;}
L4d888d:steps+=18;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(118u+r6),5081229u)))<<0)&255u);
r3=LD(u32,4,(108u+r6),5081232u);
r2=LD(u32,4,(36u+r6),5081235u);
r0=LD(u32,4,(40u+r6),5081238u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(92u+r4),124u,5081246u);
ST(u32,4,(96u+r4),7u,5081254u);
ST(u32,4,(104u+r4),r2,5081262u);
ST(u32,4,(100u+r4),r0,5081266u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(14336u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5081287u);r4=p;}
ST(u32,4,(200u+r4),r1,5081288u);
ST(u32,4,(84u+r4),r3,5081295u);
{u32 t=LD(u32,4,(7962788u),5081299u),p=r4-4;ST(u32,4,p,5081305u,5081299u);r4=p;pc=t;goto out;}
L4d88d9:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5081305u);r4=p;}
r1=(96u+r4);
ST(u32,4,(236u+r4),0u,5081310u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5081321u);r4=p;}
r1=LD(u32,4,(108u+r6),5081322u);
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5081330u,5081325u);r4=p;pc=t;goto out;}
L4d88f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d90ff;
L4d88fa:steps+=4;
r2=LD(u32,4,(0u+r6),5081338u);
r0=LD(u32,4,(188u+r2),5081340u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5081350u,5081348u);r4=p;pc=t;goto out;}
L4d8906:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d90ff;
L4d890e:steps+=25;
r0=LD(u32,4,(108u+r6),5081358u);
r2=LD(u32,4,(36u+r0),5081361u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(28u+r0),5081369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=24u;
{u32 x=r7,y=(LD(u32,4,(20u+r0),5081377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
{u32 x=r5,y=(LD(u32,4,(24u+r0),5081385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(60u+r4),r1,5081388u);
r1=LD(u32,4,(32u+r0),5081392u);
r0=LD(u32,4,(40u+r0),5081395u);
ST(u32,4,(68u+r4),r0,5081398u);
r0=LD(u32,4,(224u+r6),5081402u);
ST(u32,4,(76u+r4),r0,5081408u);
r0=LD(u32,4,(212u+r6),5081412u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r1,5081421u);
r1=LD(u32,4,(216u+r6),5081425u);
ST(u32,4,(56u+r4),r2,5081431u);
r2=LD(u32,4,(220u+r6),5081435u);
ST(u32,4,(40u+r4),r7,5081441u);
ST(u32,4,(28u+r4),r5,5081445u);
ST(u32,4,(72u+r4),r1,5081449u);
ST(u32,4,(64u+r4),r2,5081453u);
if(!zf)goto L4d8ce8;
L4d8977:steps+=4;
r3=LD(u32,4,(164u+r6),5081463u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5081471u);
if(zf)goto L4d90e4;
L4d8989:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r6),5081483u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(39u+r4),1u,5081486u);
ST(u32,4,(28u+r4),r0,5081491u);
ST(u32,4,(32u+r4),r0,5081495u);
if(zf)goto L4d8a7f;
L4d89a1:steps+=10;
r0=LD(u32,4,(36u+r6),5081505u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5081508u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=2u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5081519u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5081519u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5081528u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5081534u,5081529u);r4=p;pc=t;goto out;}
L4d89be:steps+=10;
r1=r0;
r0=LD(u32,4,(56u+r6),5081536u);
ST(u32,4,(32u+r4),r1,5081539u);
ST(u32,4,(44u+r4),r1,5081543u);
r1=LD(u32,4,(36u+r6),5081547u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5081550u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5081559u);
if(((sf^of)|zf))goto L4d8a7b;
L4d89e5:steps+=1;
goto L4d89f4;
L4d89f0:steps+=1;
r0=LD(u32,4,(44u+r4),5081584u);
L4d89f4:steps+=27;
r2=LD(u32,4,(0u+r0),5081588u);
r1=LD(u32,4,(60u+r4),5081590u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,5081597u);
r0=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(68u+r4),5081605u);
r3=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5081617u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5081621u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
{u32 x=r3,y=(LD(u32,4,(64u+r4),5081629u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(52u+r4),5081639u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(40u+r4),5081645u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),5081649u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(39u+r4),5081655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5081660u);
if(zf)goto L4d8a58;
L4d8a41:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d8a58;
L4d8a4c:steps+=3;
r2=((r0>>0)&65535u);
ST(u8,1,(39u+r4),0u,5081679u);
ST(u32,4,(32u+r4),r2,5081684u);
L4d8a58:steps+=8;
r1=LD(u32,4,(36u+r6),5081688u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5081691u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(20u+r4),5081695u);
{u32 x=LD(u32,4,(40u+r4),5081699u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5081699u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5081709u);
if((sf^of)){if(steps>=X->end){pc=5081584u;goto out_flags;}goto L4d89f0;}
L4d8a77:steps+=1;
r3=LD(u32,4,(24u+r4),5081719u);
L4d8a7b:steps+=1;
r0=LD(u32,4,(28u+r4),5081723u);
L4d8a7f:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5081727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8c64;
L4d8a89:steps+=3;
r1=LD(u32,4,(56u+r6),5081737u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8c64;
L4d8a94:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(119u+r6),5081750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8ae9;
L4d8a9c:steps+=6;
{u32 x=LD(u32,4,(40u+r6),5081756u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r0),5081759u);
ST(u32,4,(32u+r4),r2,5081762u);
r1=r3;
r7=r0;
if(((sf^of)|zf))goto L4d8cad;
L4d8ab0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r6),5081778u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d8acb;
L4d8ab7:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r7),5081783u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5081786u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5081798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5081783u;goto out_flags;}goto L4d8ab7;}
L4d8acb:steps+=9;
r0=LD(u32,4,(144u+r6),5081803u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5081814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r6),5081820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r1+(r0<<1));
if((sf^of)){if(steps>=X->end){pc=5081776u;goto out_flags;}goto L4d8ab0;}
L4d8ae4:steps+=1;
goto L4d8cad;
L4d8ae9:steps+=5;
r0=LD(u32,4,(36u+r6),5081833u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5081836u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),5081842u);
if(((sf^of)|zf))goto L4d8bfb;
L4d8afc:steps+=1;
r4=(0u+r4);
L4d8b00:steps+=7;
r0=LD(u32,4,(0u+r1),5081856u);
r7=LD(u16,2,(0u+r2),5081858u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d8b1e;
L4d8b17:steps+=2;
{u32 x=LD(u16,2,(32u+r4),5081879u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8b31;
L4d8b1e:steps+=5;
r0=LD(u32,4,(36u+r6),5081886u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5081889u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5081856u;goto out_flags;}goto L4d8b00;}
L4d8b2c:steps+=1;
goto L4d8bfb;
L4d8b31:steps+=2;
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5081905u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5081915u,5081910u);r4=p;pc=t;goto out;}
L4d8b3b:steps+=6;
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5081915u);r4=p;}
r3=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5081922u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5081924u);r4=p;}
ST(u32,4,(60u+r4),r3,5081925u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5081934u,5081929u);r4=p;pc=t;goto out;}
L4d8b4e:steps+=8;
r1=LD(u32,4,(36u+r6),5081934u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5081937u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(56u+r6),5081941u);
r7=LD(u32,4,(44u+r4),5081944u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d8baa;
L4d8b65:steps+=7;
r0=LD(u32,4,(0u+r2),5081957u);
r1=LD(u16,2,(0u+r7),5081959u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d8b9c;
L4d8b77:steps+=6;
r1=((r1>>0)&65535u);
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r3+(r0<<2));
if(!sf)goto L4d8b8f;
L4d8b8a:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4d8b8f:steps+=4;
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(0u+r0),5082006u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5082006u);}
r3=LD(u32,4,(44u+r4),5082008u);
L4d8b9c:steps+=5;
r1=LD(u32,4,(36u+r6),5082012u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5082015u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5081957u;goto out_flags;}goto L4d8b65;}
L4d8baa:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r4=(0u+r4);
L4d8bb0:steps+=3;
r0=LD(u32,4,(0u+r3+(r2<<2)),5082032u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8be3;
L4d8bba:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L4d8bc0:steps+=4;
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8bd5;
L4d8bcb:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5082048u;goto out_flags;}goto L4d8bc0;}
L4d8bd3:steps+=1;
goto L4d8be3;
L4d8bd5:steps+=5;
r0=r2;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r0>>0)&65535u);
ST(u32,4,(32u+r4),r1,5082079u);
L4d8be3:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5082032u;goto out_flags;}goto L4d8bb0;}
L4d8bee:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5082094u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5082100u,5082095u);r4=p;pc=t;goto out;}
L4d8bf4:steps+=2;
r3=LD(u32,4,(28u+r4),5082100u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d8bfb:steps+=3;
r0=LD(u32,4,(56u+r6),5082107u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8cad;
L4d8c06:steps+=6;
r7=LD(u32,4,(28u+r4),5082118u);
r1=r3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r6),5082126u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(((sf^of)|zf))goto L4d8cad;
L4d8c19:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r6),5082139u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d8c49;
L4d8c20:steps+=6;
r0=LD(u32,4,(0u+r5),5082144u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(32u+r4),5082158u)))<<0)&65535u);
if((sf^of))goto L4d8c38;
L4d8c35:steps+=1;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r7),5082165u)))<<0)&65535u);
L4d8c38:steps+=6;
ST(u16,2,(0u+r1),((r0>>0)&65535u),5082168u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(LD(u32,4,(36u+r6),5082180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5082144u;goto out_flags;}goto L4d8c20;}
L4d8c49:steps+=9;
r0=LD(u32,4,(144u+r6),5082185u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5082196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r6),5082202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r1+(r0<<1));
if((sf^of)){if(steps>=X->end){pc=5082137u;goto out_flags;}goto L4d8c19;}
L4d8c62:steps+=1;
goto L4d8cad;
L4d8c64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8cad;
L4d8c68:steps+=5;
r7=LD(u32,4,(28u+r4),5082216u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(40u+r6),5082222u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(((sf^of)|zf))goto L4d8cad;
L4d8c75:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r6),5082231u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d8c94;
L4d8c7c:steps+=1;
r4=(0u+r4);
L4d8c80:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r7),5082240u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5082243u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5082255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5082240u;goto out_flags;}goto L4d8c80;}
L4d8c94:steps+=9;
r0=LD(u32,4,(144u+r6),5082260u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5082271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r6),5082277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r1+(r0<<1));
if((sf^of)){if(steps>=X->end){pc=5082229u;goto out_flags;}goto L4d8c75;}
L4d8cad:steps+=3;
r0=LD(u32,4,(28u+r4),5082285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5082289u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5082295u,5082290u);r4=p;pc=t;goto out;}
L4d8cb7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(81u+r6),5082298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d90e4;
L4d8cc4:steps+=11;
r0=LD(u16,2,(32u+r4),5082308u);
ST(u32,4,(44u+r4),r0,5082313u);
ST(u32,4,(48u+r4),r0,5082317u);
r0=LD(u32,4,(112u+r6),5082321u);
r1=LD(u32,4,(0u+r0),5082324u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5082330u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5082331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5082333u);r4=p;}
r0=LD(u32,4,(116u+r1),5082334u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5082339u,5082337u);r4=p;pc=t;goto out;}
L4d8ce3:steps+=1;
goto L4d90e4;
L4d8ce8:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d90ff;
L4d8cf1:steps+=4;
r1=LD(u32,4,(164u+r6),5082353u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5082361u);
if(zf)goto L4d90e4;
L4d8d03:steps+=4;
{u32 x=LD(u8,1,(81u+r6),5082371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(32u+r4),0u,5082377u);
if(zf)goto L4d902e;
L4d8d17:steps+=3;
r0=LD(u32,4,(56u+r6),5082391u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d902e;
L4d8d22:steps+=2;
{u32 x=LD(u8,1,(119u+r6),5082402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8e19;
L4d8d2c:steps+=26;
r0=LD(u32,4,(0u+r0),5082412u);
r1=LD(u32,4,(60u+r4),5082414u);
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(68u+r4),5082422u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5082434u);
{u32 x=r2,y=(LD(u32,4,(76u+r4),5082438u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
r7=LD(u32,4,(20u+r4),5082446u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5082452u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5082456u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),0u,5082460u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(56u+r6),5082472u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5082475u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(40u+r6),5082481u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,5082485u);
if(((sf^of)|zf))goto L4d900b;
L4d8d7f:steps+=1;

L4d8d80:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5082496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5082500u);
if(((sf^of)|zf))goto L4d8deb;
L4d8d8e:steps+=1;
r7=r7;
L4d8d90:steps+=31;
r0=LD(u32,4,(0u+r3),5082512u);
r1=LD(u32,4,(60u+r4),5082514u);
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(68u+r4),5082522u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
ST(u32,4,(44u+r4),r1,5082536u);
r1=r5;
{u32 x=r2,y=(LD(u32,4,(76u+r4),5082542u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(56u+r4),5082550u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(40u+r4),5082556u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5082562u);
{u32 x=r5,y=(LD(u32,4,(64u+r4),5082566u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(28u+r4),5082574u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5082578u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),5082584u);
ST(u32,4,(4294967292u+r7),r2,5082588u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5082594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5082597u);
if((sf^of)){if(steps>=X->end){pc=5082512u;goto out_flags;}goto L4d8d90;}
L4d8deb:steps+=12;
r0=LD(u32,4,(144u+r6),5082603u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5082618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(20u+r4),5082624u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),5082631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5082634u);
if((sf^of)){if(steps>=X->end){pc=5082496u;goto out_flags;}goto L4d8d80;}
L4d8e14:steps+=1;
goto L4d900b;
L4d8e19:steps+=5;
r2=LD(u32,4,(36u+r6),5082649u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r6),5082652u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(((sf^of)|zf))goto L4d8e53;
L4d8e26:steps+=3;
r0=LD(u32,4,(36u+r6),5082662u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5082665u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(24u+r4),r0,5082669u);
L4d8e31:steps+=4;
r1=LD(u32,4,(0u+r7),5082673u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8e4c;
L4d8e3a:steps+=4;
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d8e4c;
L4d8e46:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(32u+r4),r1,5082696u);
L4d8e4c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5082700u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5082700u);}
if(!zf){if(steps>=X->end){pc=5082673u;goto out_flags;}goto L4d8e31;}
L4d8e53:steps+=4;
r1=LD(u32,4,(56u+r6),5082707u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d8f42;
L4d8e60:steps+=1;
r2=LD(u32,4,(32u+r4),5082720u);
L4d8e64:steps+=6;
r0=LD(u32,4,(0u+r1),5082724u);
r3=r0;
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d8e82;
L4d8e79:steps+=3;
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8e95;
L4d8e82:steps+=5;
r0=LD(u32,4,(36u+r6),5082754u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5082757u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5082724u;goto out_flags;}goto L4d8e64;}
L4d8e90:steps+=1;
goto L4d8f42;
L4d8e95:steps+=2;
{u32 x=2097152u,p=r4-4;ST(u32,4,p,x,5082773u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5082783u,5082778u);r4=p;pc=t;goto out;}
L4d8e9f:steps+=6;
{u32 x=2097152u,p=r4-4;ST(u32,4,p,x,5082783u);r4=p;}
r3=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5082790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5082792u);r4=p;}
ST(u32,4,(60u+r4),r3,5082793u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5082802u,5082797u);r4=p;pc=t;goto out;}
L4d8eb2:steps+=7;
r1=LD(u32,4,(36u+r6),5082802u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5082805u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(56u+r6),5082809u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d8efe;
L4d8ec5:steps+=6;
r1=LD(u32,4,(0u+r7),5082821u);
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d8ef0;
L4d8ed3:steps+=9;
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(524287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r3+(r0<<2));
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(0u+r0),5082858u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5082858u);}
r3=LD(u32,4,(44u+r4),5082860u);
L4d8ef0:steps+=5;
r1=LD(u32,4,(36u+r6),5082864u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5082867u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5082821u;goto out_flags;}goto L4d8ec5;}
L4d8efe:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4d8f00:steps+=3;
r0=LD(u32,4,(0u+r3+(r2<<2)),5082880u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8f23;
L4d8f0a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L4d8f10:steps+=4;
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8f30;
L4d8f1b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5082896u;goto out_flags;}goto L4d8f10;}
L4d8f23:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5082880u;goto out_flags;}goto L4d8f00;}
L4d8f2e:steps+=1;
goto L4d8f39;
L4d8f30:steps+=3;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,5082933u);
L4d8f39:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5082937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5082943u,5082938u);r4=p;pc=t;goto out;}
L4d8f3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d8f42:steps+=3;
r1=LD(u32,4,(56u+r6),5082946u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d900b;
L4d8f4d:steps+=4;
{u32 x=LD(u32,4,(40u+r6),5082957u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r4),5082961u);
ST(u32,4,(20u+r4),0u,5082965u);
if(((sf^of)|zf))goto L4d900b;
L4d8f63:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5082979u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5082983u);
if(((sf^of)|zf))goto L4d8fe2;
L4d8f75:steps+=7;
r0=LD(u32,4,(0u+r1),5082997u);
r2=r0;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,5083013u);
if(!(sf^of))goto L4d8f93;
L4d8f8b:steps+=3;
r0=LD(u32,4,(32u+r4),5083019u);
ST(u32,4,(0u+r7),r0,5083023u);
goto L4d8fcf;
L4d8f93:steps+=21;
r1=LD(u32,4,(60u+r4),5083027u);
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(68u+r4),5083035u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5083047u);
{u32 x=r2,y=(LD(u32,4,(76u+r4),5083051u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(40u+r4),5083057u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5083063u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5083067u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4),5083073u);
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(72u+r4),5083079u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5083085u);
L4d8fcf:steps+=6;
r0=LD(u32,4,(24u+r4),5083087u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5083097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5083100u);
if((sf^of)){if(steps>=X->end){pc=5082997u;goto out_flags;}goto L4d8f75;}
L4d8fe2:steps+=12;
r0=LD(u32,4,(144u+r6),5083106u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5083121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(20u+r4),5083127u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),5083134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5083137u);
if((sf^of)){if(steps>=X->end){pc=5082979u;goto out_flags;}goto L4d8f63;}
L4d900b:steps+=11;
r0=LD(u32,4,(32u+r4),5083147u);
ST(u32,4,(84u+r4),r0,5083151u);
ST(u32,4,(88u+r4),r0,5083155u);
r0=LD(u32,4,(112u+r6),5083159u);
r1=LD(u32,4,(0u+r0),5083162u);
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5083168u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5083169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5083171u);r4=p;}
r0=LD(u32,4,(116u+r1),5083172u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5083177u,5083175u);r4=p;pc=t;goto out;}
L4d9029:steps+=1;
goto L4d90e4;
L4d902e:steps+=3;
r0=LD(u32,4,(56u+r6),5083182u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d90e4;
L4d9039:steps+=5;
{u32 x=LD(u32,4,(40u+r6),5083193u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
ST(u32,4,(24u+r4),r0,5083199u);
ST(u32,4,(20u+r4),0u,5083203u);
if(((sf^of)|zf))goto L4d90e4;
L4d9051:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r6),5083219u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d90bb;
L4d9058:steps+=1;
goto L4d9060;
L4d9060:steps+=31;
r1=LD(u32,4,(24u+r4),5083232u);
r0=LD(u32,4,(0u+r1),5083236u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5083241u);
r1=LD(u32,4,(60u+r4),5083245u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(68u+r4),5083253u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r0;
ST(u32,4,(44u+r4),r1,5083267u);
r1=r5;
{u32 x=r3,y=(LD(u32,4,(76u+r4),5083273u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(56u+r4),5083281u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(40u+r4),5083287u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5083293u);
{u32 x=r5,y=(LD(u32,4,(64u+r4),5083297u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(28u+r4),5083305u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5083309u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r7),r3,5083315u);
{u32 x=r2,y=(LD(u32,4,(36u+r6),5083318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5083232u;goto out_flags;}goto L4d9060;}
L4d90bb:steps+=12;
r0=LD(u32,4,(144u+r6),5083323u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5083338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(20u+r4),5083344u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),5083351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5083354u);
if((sf^of)){if(steps>=X->end){pc=5083217u;goto out_flags;}goto L4d9051;}
L4d90e4:steps+=4;
r2=LD(u32,4,(0u+r6),5083364u);
r0=LD(u32,4,(192u+r2),5083366u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5083376u,5083374u);r4=p;pc=t;goto out;}
L4d90f0:steps+=3;
r1=LD(u32,4,(80u+r4),5083376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5083380u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5083381u),p=r4-4;ST(u32,4,p,5083387u,5083381u);r4=p;pc=t;goto out;}
L4d90fb:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4d9108;
L4d90ff:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5083391u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5083392u),p=r4-4;ST(u32,4,p,5083398u,5083392u);r4=p;pc=t;goto out;}
L4d9106:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4d9108:steps+=8;
r1=LD(u32,4,(224u+r4),5083400u);
ST(u32,4,(0u+X->fs),r1,5083407u);
{u32 x=LD(u32,4,r4,5083414u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5083415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5083416u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5083417u);r4+=4;r3=x;}
{u32 x=r4,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5083424u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d9130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5083440u:goto L4d9130;
case 5083446u:goto L4d9136;
case 5083452u:goto L4d913c;
case 5083458u:goto L4d9142;
case 5083464u:goto L4d9148;
case 5083473u:goto L4d9151;
case 5083484u:goto L4d915c;
case 5083491u:goto L4d9163;
default:goto out_flags;}
L4d9130:steps+=2;
{u32 x=LD(u32,4,(112u+r6),5083440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9163;
L4d9136:steps+=2;
{u32 x=LD(u32,4,(72u+r6),5083446u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9151;
L4d913c:steps+=2;
{u32 x=LD(u32,4,(56u+r6),5083452u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9151;
L4d9142:steps+=2;
{u32 x=LD(u32,4,(64u+r6),5083458u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9151;
L4d9148:steps+=4;
r0=LD(u32,4,(0u+r6),5083464u);
r2=LD(u32,4,(124u+r0),5083466u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5083473u,5083471u);r4=p;pc=t;goto out;}
L4d9151:steps+=5;
r0=LD(u32,4,(112u+r6),5083473u);
r1=LD(u32,4,(0u+r0),5083476u);
r2=LD(u32,4,(8u+r1),5083478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5083481u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5083484u,5083482u);r4=p;pc=t;goto out;}
L4d915c:steps+=1;
ST(u32,4,(112u+r6),0u,5083484u);
L4d9163:steps+=1;
{pc=LD(u32,4,r4,5083491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d9170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5083504u:goto L4d9170;
case 5083512u:goto L4d9178;
case 5083518u:goto L4d917e;
case 5083523u:goto L4d9183;
default:goto out_flags;}
L4d9170:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5083504u);r4=p;}
r6=r1;
{u32 t=5244288u,p=r4-4;ST(u32,4,p,5083512u,5083507u);r4=p;pc=t;goto out;}
L4d9178:steps+=2;
{u32 x=LD(u8,1,(120u+r6),5083512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9183;
L4d917e:steps+=1;
{u32 t=5081120u,p=r4-4;ST(u32,4,p,5083523u,5083518u);r4=p;pc=t;goto out;}
L4d9183:steps+=2;
{u32 x=LD(u32,4,r4,5083523u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5083524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d9190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5083536u:goto L4d9190;
case 5083545u:goto L4d9199;
case 5083556u:goto L4d91a4;
case 5083564u:goto L4d91ac;
case 5083568u:goto L4d91b0;
case 5083573u:goto L4d91b5;
case 5083578u:goto L4d91ba;
case 5083582u:goto L4d91be;
case 5083591u:goto L4d91c7;
case 5083607u:goto L4d91d7;
case 5083623u:goto L4d91e7;
case 5083633u:goto L4d91f1;
case 5083635u:goto L4d91f3;
case 5083641u:goto L4d91f9;
case 5083650u:goto L4d9202;
case 5083655u:goto L4d9207;
default:goto out_flags;}
L4d9190:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5083536u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(116u+r6),5083539u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d91f1;
L4d9199:steps+=4;
r0=LD(u32,4,(0u+r6),5083545u);
r2=LD(u32,4,(104u+r0),5083547u);
ST(u8,1,(84u+r6),1u,5083550u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5083556u,5083554u);r4=p;pc=t;goto out;}
L4d91a4:steps+=2;
r1=LD(u32,4,(104u+r6),5083556u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5083564u,5083559u);r4=p;pc=t;goto out;}
L4d91ac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d91f3;
L4d91b0:steps+=2;
{u32 x=LD(u8,1,(120u+r6),5083568u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9207;
L4d91b5:steps+=1;
{u32 t=5081120u,p=r4-4;ST(u32,4,p,5083578u,5083573u);r4=p;pc=t;goto out;}
L4d91ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9207;
L4d91be:steps+=3;
r0=LD(u32,4,(56u+r6),5083582u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5083585u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5083591u,5083586u);r4=p;pc=t;goto out;}
L4d91c7:steps+=4;
r1=LD(u32,4,(76u+r6),5083591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5083594u);r4=p;}
ST(u32,4,(56u+r6),0u,5083595u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5083607u,5083602u);r4=p;pc=t;goto out;}
L4d91d7:steps+=4;
r2=LD(u32,4,(72u+r6),5083607u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5083610u);r4=p;}
ST(u32,4,(76u+r6),0u,5083611u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5083623u,5083618u);r4=p;pc=t;goto out;}
L4d91e7:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r6),0u,5083626u);
L4d91f1:steps+=2;
{u32 x=LD(u32,4,r4,5083633u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5083634u);r4+=4;goto out;}
L4d91f3:steps+=2;
{u32 x=LD(u32,4,(112u+r6),5083635u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9207;
L4d91f9:steps+=4;
r0=LD(u32,4,(0u+r6),5083641u);
r2=LD(u32,4,(124u+r0),5083643u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5083650u,5083648u);r4=p;pc=t;goto out;}
L4d9202:steps+=1;
{u32 t=5083440u,p=r4-4;ST(u32,4,p,5083655u,5083650u);r4=p;pc=t;goto out;}
L4d9207:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,5083657u);r4+=4;r6=x;}
{pc=5244032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d9210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5083664u:goto L4d9210;
case 5083674u:goto L4d921a;
case 5083688u:goto L4d9228;
case 5083700u:goto L4d9234;
case 5083712u:goto L4d9240;
case 5083724u:goto L4d924c;
case 5083736u:goto L4d9258;
default:goto out_flags;}
L4d9210:steps+=4;
r0=LD(u32,4,(56u+r6),5083664u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5083667u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5083668u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5083674u,5083669u);r4=p;pc=t;goto out;}
L4d921a:steps+=5;
r1=LD(u32,4,(88u+r6),5083674u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5083679u);r4=p;}
ST(u32,4,(56u+r6),r7,5083680u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5083688u,5083683u);r4=p;pc=t;goto out;}
L4d9228:steps+=4;
r2=LD(u32,4,(96u+r6),5083688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5083691u);r4=p;}
ST(u32,4,(88u+r6),r7,5083692u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5083700u,5083695u);r4=p;pc=t;goto out;}
L4d9234:steps+=4;
r0=LD(u32,4,(92u+r6),5083700u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5083703u);r4=p;}
ST(u32,4,(96u+r6),r7,5083704u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5083712u,5083707u);r4=p;pc=t;goto out;}
L4d9240:steps+=4;
r1=LD(u32,4,(72u+r6),5083712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5083715u);r4=p;}
ST(u32,4,(92u+r6),r7,5083716u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5083724u,5083719u);r4=p;pc=t;goto out;}
L4d924c:steps+=4;
r2=LD(u32,4,(76u+r6),5083724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5083727u);r4=p;}
ST(u32,4,(72u+r6),r7,5083728u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5083736u,5083731u);r4=p;pc=t;goto out;}
L4d9258:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r6),r7,5083739u);
{u32 x=LD(u32,4,r4,5083742u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5083743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d9260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5083744u:goto L4d9260;
case 5083753u:goto L4d9269;
case 5083758u:goto L4d926e;
case 5083763u:goto L4d9273;
default:goto out_flags;}
L4d9260:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5083744u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(116u+r6),5083747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9273;
L4d9269:steps+=1;
{u32 t=5244336u,p=r4-4;ST(u32,4,p,5083758u,5083753u);r4=p;pc=t;goto out;}
L4d926e:steps+=1;
{u32 t=5083440u,p=r4-4;ST(u32,4,p,5083763u,5083758u);r4=p;pc=t;goto out;}
L4d9273:steps+=2;
{u32 x=LD(u32,4,r4,5083763u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5083764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d9280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5083776u:goto L4d9280;
case 5083785u:goto L4d9289;
case 5083790u:goto L4d928e;
case 5083795u:goto L4d9293;
default:goto out_flags;}
L4d9280:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5083776u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(116u+r6),5083779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9293;
L4d9289:steps+=1;
{u32 t=5244256u,p=r4-4;ST(u32,4,p,5083790u,5083785u);r4=p;pc=t;goto out;}
L4d928e:steps+=1;
{u32 t=5083440u,p=r4-4;ST(u32,4,p,5083795u,5083790u);r4=p;pc=t;goto out;}
L4d9293:steps+=2;
{u32 x=LD(u32,4,r4,5083795u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5083796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d92a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5083808u:goto L4d92a0;
case 5083820u:goto L4d92ac;
case 5083830u:goto L4d92b6;
case 5083835u:goto L4d92bb;
default:goto out_flags;}
L4d92a0:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5083808u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5083812u);r4=p;}
r6=r1;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(118u+r6),5083815u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d92bb;
L4d92ac:steps+=4;
ST(u8,1,(118u+r6),((r0>>0)&255u),5083820u);
r0=LD(u32,4,(0u+r6),5083823u);
r2=LD(u32,4,(124u+r0),5083825u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5083830u,5083828u);r4=p;pc=t;goto out;}
L4d92b6:steps+=1;
{u32 t=5083440u,p=r4-4;ST(u32,4,p,5083835u,5083830u);r4=p;pc=t;goto out;}
L4d92bb:steps+=2;
{u32 x=LD(u32,4,r4,5083835u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5083836u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d92c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5083840u:goto L4d92c0;
case 5083851u:goto L4d92cb;
case 5083859u:goto L4d92d3;
case 5083869u:goto L4d92dd;
case 5083879u:goto L4d92e7;
case 5083889u:goto L4d92f1;
case 5083903u:goto L4d92ff;
case 5083941u:goto L4d9325;
case 5083949u:goto L4d932d;
case 5083958u:goto L4d9336;
case 5083970u:goto L4d9342;
case 5083974u:goto L4d9346;
case 5084012u:goto L4d936c;
case 5084024u:goto L4d9378;
case 5084029u:goto L4d937d;
case 5084034u:goto L4d9382;
case 5084039u:goto L4d9387;
case 5084051u:goto L4d9393;
case 5084055u:goto L4d9397;
case 5084089u:goto L4d93b9;
case 5084101u:goto L4d93c5;
default:goto out_flags;}
L4d92c0:steps+=4;
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5083843u);r4=p;}
r6=r1;
{u32 t=5081120u,p=r4-4;ST(u32,4,p,5083851u,5083846u);r4=p;pc=t;goto out;}
L4d92cb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d93c5;
L4d92d3:steps+=2;
{u32 x=LD(u8,1,(117u+r6),5083859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d93c5;
L4d92dd:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5083869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d93c5;
L4d92e7:steps+=2;
{u32 x=LD(u8,1,(119u+r6),5083879u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d93c5;
L4d92f1:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5083889u);r4=p;}
r0=(16u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5083895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5083897u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5083903u,5083898u);r4=p;pc=t;goto out;}
L4d92ff:steps+=11;
r1=LD(u32,4,(108u+r6),5083903u);
ST(u32,4,(24u+r4),108u,5083906u);
ST(u32,4,(28u+r4),4102u,5083914u);
r0=LD(u32,4,(96u+r1),5083922u);
r2=LD(u32,4,(0u+r0),5083925u);
r2=LD(u32,4,(88u+r2),5083927u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5083937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5083938u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5083941u,5083939u);r4=p;pc=t;goto out;}
L4d9325:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d93c5;
L4d932d:steps+=3;
r0=LD(u32,4,(96u+r4),5083949u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d937d;
L4d9336:steps+=4;
r0=LD(u32,4,(0u+r6),5083958u);
r2=LD(u32,4,(188u+r0),5083960u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5083970u,5083968u);r4=p;pc=t;goto out;}
L4d9342:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d93c5;
L4d9346:steps+=13;
r0=LD(u32,4,(164u+r6),5083974u);
r0=LD(u16,2,(0u+r0),5083980u);
r0=((r0>>0)&65535u);
ST(u32,4,(4u+r4),r0,5083986u);
ST(u32,4,(8u+r4),r0,5083990u);
r0=LD(u32,4,(112u+r6),5083994u);
r1=LD(u32,4,(0u+r0),5083997u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5084003u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5084004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5084006u);r4=p;}
r0=LD(u32,4,(116u+r1),5084007u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5084012u,5084010u);r4=p;pc=t;goto out;}
L4d936c:steps+=4;
r2=LD(u32,4,(0u+r6),5084012u);
r0=LD(u32,4,(192u+r2),5084014u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5084024u,5084022u);r4=p;pc=t;goto out;}
L4d9378:steps+=3;
{u32 x=LD(u32,4,r4,5084024u);r4+=4;r6=x;}
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5084028u);r4+=4;goto out;}
L4d937d:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9387;
L4d9382:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d93c5;
L4d9387:steps+=4;
r2=LD(u32,4,(0u+r6),5084039u);
r0=LD(u32,4,(188u+r2),5084041u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5084051u,5084049u);r4=p;pc=t;goto out;}
L4d9393:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d93c5;
L4d9397:steps+=12;
r1=LD(u32,4,(164u+r6),5084055u);
r0=LD(u32,4,(0u+r1),5084061u);
ST(u32,4,(4u+r4),r0,5084063u);
ST(u32,4,(8u+r4),r0,5084067u);
r0=LD(u32,4,(112u+r6),5084071u);
r2=LD(u32,4,(0u+r0),5084074u);
r2=LD(u32,4,(116u+r2),5084076u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5084083u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5084084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5084086u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5084089u,5084087u);r4=p;pc=t;goto out;}
L4d93b9:steps+=4;
r0=LD(u32,4,(0u+r6),5084089u);
r2=LD(u32,4,(192u+r0),5084091u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5084101u,5084099u);r4=p;pc=t;goto out;}
L4d93c5:steps+=3;
{u32 x=LD(u32,4,r4,5084101u);r4+=4;r6=x;}
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5084105u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d93d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5084112u:goto L4d93d0;
case 5084121u:goto L4d93d9;
case 5084126u:goto L4d93de;
default:goto out_flags;}
L4d93d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5084112u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(112u+r6),5084115u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d93de;
L4d93d9:steps+=1;
{u32 t=5081120u,p=r4-4;ST(u32,4,p,5084126u,5084121u);r4=p;pc=t;goto out;}
L4d93de:steps+=3;
r0=LD(u32,4,(112u+r6),5084126u);
{u32 x=LD(u32,4,r4,5084129u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5084130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d93f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5084144u:goto L4d93f0;
case 5084151u:goto L4d93f7;
case 5084155u:goto L4d93fb;
case 5084201u:goto L4d9429;
case 5084206u:goto L4d942e;
default:goto out_flags;}
L4d93f0:steps+=2;
r2=r1;
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5084151u,5084146u);r4=p;pc=t;goto out;}
L4d93f7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d942e;
L4d93fb:steps+=17;
r0=LD(u32,4,(28u+r4),5084155u);
r1=LD(u32,4,(24u+r4),5084159u);
r2=LD(u32,4,(108u+r2),5084163u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5084166u);r4=p;}
r0=LD(u32,4,(24u+r4),5084167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5084171u);r4=p;}
r1=LD(u32,4,(20u+r4),5084172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5084176u);r4=p;}
r0=LD(u32,4,(20u+r4),5084177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5084181u);r4=p;}
r1=LD(u32,4,(20u+r4),5084182u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5084186u);r4=p;}
r0=LD(u32,4,(48u+r2),5084187u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5084190u);r4=p;}
r1=LD(u32,4,(40u+r4),5084191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5084195u);r4=p;}
{u32 t=5068304u,p=r4-4;ST(u32,4,p,5084201u,5084196u);r4=p;pc=t;goto out;}
L4d9429:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5084203u);r4+=36;goto out;}
L4d942e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5084208u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d9440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5084224u:goto L4d9440;
case 5084232u:goto L4d9448;
case 5084236u:goto L4d944c;
case 5084260u:goto L4d9464;
case 5084264u:goto L4d9468;
case 5084273u:goto L4d9471;
case 5084279u:goto L4d9477;
case 5084285u:goto L4d947d;
case 5084291u:goto L4d9483;
case 5084297u:goto L4d9489;
case 5084306u:goto L4d9492;
case 5084315u:goto L4d949b;
case 5084320u:goto L4d94a0;
case 5084342u:goto L4d94b6;
case 5084347u:goto L4d94bb;
case 5084351u:goto L4d94bf;
case 5084373u:goto L4d94d5;
case 5084378u:goto L4d94da;
case 5084382u:goto L4d94de;
case 5084404u:goto L4d94f4;
default:goto out_flags;}
L4d9440:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5084224u);r4=p;}
r6=r1;
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5084232u,5084227u);r4=p;pc=t;goto out;}
L4d9448:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9468;
L4d944c:steps+=7;
r0=LD(u32,4,(16u+r4),5084236u);
r2=LD(u32,4,(108u+r6),5084240u);
r1=LD(u32,4,(8u+r4),5084243u);
r2=LD(u32,4,(48u+r2),5084247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5084250u);r4=p;}
r0=LD(u32,4,(16u+r4),5084251u);
{u32 t=5067344u,p=r4-4;ST(u32,4,p,5084260u,5084255u);r4=p;pc=t;goto out;}
L4d9464:steps+=2;
{u32 x=LD(u32,4,r4,5084260u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5084261u);r4+=16;goto out;}
L4d9468:steps+=4;
r0=LD(u32,4,(0u+r6),5084264u);
r2=LD(u32,4,(104u+r0),5084266u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5084273u,5084271u);r4=p;pc=t;goto out;}
L4d9471:steps+=2;
{u32 x=LD(u8,1,(121u+r6),5084273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d94de;
L4d9477:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5084279u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d94de;
L4d947d:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5084285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9489;
L4d9483:steps+=2;
{u32 x=LD(u8,1,(119u+r6),5084291u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d94de;
L4d9489:steps+=3;
r0=LD(u32,4,(108u+r6),5084297u);
{u32 x=LD(u8,1,(56u+r0),5084300u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d94de;
L4d9492:steps+=3;
r0=LD(u32,4,(16u+r4),5084306u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4d94bf;
L4d949b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4d94d5;
L4d94a0:steps+=8;
r0=LD(u32,4,(12u+r4),5084320u);
r1=LD(u32,4,(8u+r4),5084324u);
r2=LD(u32,4,(0u+r6),5084328u);
r2=LD(u32,4,(152u+r2),5084330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5084336u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5084337u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5084342u,5084340u);r4=p;pc=t;goto out;}
L4d94b6:steps+=1;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5084347u,5084342u);r4=p;pc=t;goto out;}
L4d94bb:steps+=2;
{u32 x=LD(u32,4,r4,5084347u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5084348u);r4+=16;goto out;}
L4d94bf:steps+=8;
r1=LD(u32,4,(12u+r4),5084351u);
r0=LD(u32,4,(0u+r6),5084355u);
r2=LD(u32,4,(8u+r4),5084357u);
r0=LD(u32,4,(148u+r0),5084361u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5084367u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5084368u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5084373u,5084371u);r4=p;pc=t;goto out;}
L4d94d5:steps+=1;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5084378u,5084373u);r4=p;pc=t;goto out;}
L4d94da:steps+=2;
{u32 x=LD(u32,4,r4,5084378u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5084379u);r4+=16;goto out;}
L4d94de:steps+=8;
r1=LD(u32,4,(16u+r4),5084382u);
r2=LD(u32,4,(12u+r4),5084386u);
r0=LD(u32,4,(8u+r4),5084390u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5084394u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5084395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5084396u);r4=p;}
r1=r6;
{u32 t=5245152u,p=r4-4;ST(u32,4,p,5084404u,5084399u);r4=p;pc=t;goto out;}
L4d94f4:steps+=2;
{u32 x=LD(u32,4,r4,5084404u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5084405u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d9500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5084416u:goto L4d9500;
case 5084444u:goto L4d951c;
case 5084459u:goto L4d952b;
case 5084465u:goto L4d9531;
case 5084473u:goto L4d9539;
case 5084488u:goto L4d9548;
case 5084494u:goto L4d954e;
case 5084502u:goto L4d9556;
case 5084513u:goto L4d9561;
case 5084517u:goto L4d9565;
case 5084519u:goto L4d9567;
case 5084534u:goto L4d9576;
case 5084538u:goto L4d957a;
case 5084540u:goto L4d957c;
case 5084551u:goto L4d9587;
case 5084563u:goto L4d9593;
case 5084571u:goto L4d959b;
case 5084634u:goto L4d95da;
case 5084653u:goto L4d95ed;
case 5084773u:goto L4d9665;
case 5084786u:goto L4d9672;
case 5084808u:goto L4d9688;
case 5084819u:goto L4d9693;
case 5084841u:goto L4d96a9;
case 5084848u:goto L4d96b0;
case 5084861u:goto L4d96bd;
case 5084913u:goto L4d96f1;
case 5084926u:goto L4d96fe;
case 5084953u:goto L4d9719;
case 5084970u:goto L4d972a;
case 5084989u:goto L4d973d;
case 5085011u:goto L4d9753;
case 5085018u:goto L4d975a;
case 5085020u:goto L4d975c;
case 5085024u:goto L4d9760;
case 5085052u:goto L4d977c;
case 5085069u:goto L4d978d;
case 5085080u:goto L4d9798;
case 5085093u:goto L4d97a5;
case 5085095u:goto L4d97a7;
case 5085101u:goto L4d97ad;
case 5085125u:goto L4d97c5;
case 5085132u:goto L4d97cc;
case 5085145u:goto L4d97d9;
case 5085167u:goto L4d97ef;
case 5085178u:goto L4d97fa;
case 5085188u:goto L4d9804;
case 5085195u:goto L4d980b;
case 5085206u:goto L4d9816;
case 5085259u:goto L4d984b;
case 5085282u:goto L4d9862;
case 5085295u:goto L4d986f;
case 5085318u:goto L4d9886;
case 5085333u:goto L4d9895;
case 5085352u:goto L4d98a8;
case 5085374u:goto L4d98be;
case 5085381u:goto L4d98c5;
case 5085383u:goto L4d98c7;
case 5085387u:goto L4d98cb;
case 5085415u:goto L4d98e7;
case 5085430u:goto L4d98f6;
case 5085445u:goto L4d9905;
case 5085460u:goto L4d9914;
case 5085462u:goto L4d9916;
case 5085468u:goto L4d991c;
case 5085491u:goto L4d9933;
case 5085498u:goto L4d993a;
case 5085685u:goto L4d99f5;
case 5085698u:goto L4d9a02;
case 5085720u:goto L4d9a18;
case 5085731u:goto L4d9a23;
case 5085751u:goto L4d9a37;
case 5085758u:goto L4d9a3e;
case 5085776u:goto L4d9a50;
case 5085898u:goto L4d9aca;
case 5085921u:goto L4d9ae1;
case 5085934u:goto L4d9aee;
case 5085961u:goto L4d9b09;
case 5085978u:goto L4d9b1a;
case 5085997u:goto L4d9b2d;
case 5086015u:goto L4d9b3f;
case 5086022u:goto L4d9b46;
case 5086028u:goto L4d9b4c;
case 5086032u:goto L4d9b50;
case 5086074u:goto L4d9b7a;
case 5086091u:goto L4d9b8b;
case 5086106u:goto L4d9b9a;
case 5086119u:goto L4d9ba7;
case 5086121u:goto L4d9ba9;
case 5086131u:goto L4d9bb3;
case 5086235u:goto L4d9c1b;
case 5086242u:goto L4d9c22;
case 5086255u:goto L4d9c2f;
case 5086277u:goto L4d9c45;
case 5086288u:goto L4d9c50;
case 5086298u:goto L4d9c5a;
case 5086305u:goto L4d9c61;
case 5086316u:goto L4d9c6c;
case 5086461u:goto L4d9cfd;
case 5086484u:goto L4d9d14;
case 5086497u:goto L4d9d21;
case 5086520u:goto L4d9d38;
case 5086535u:goto L4d9d47;
case 5086554u:goto L4d9d5a;
case 5086572u:goto L4d9d6c;
case 5086579u:goto L4d9d73;
case 5086585u:goto L4d9d79;
case 5086589u:goto L4d9d7d;
case 5086629u:goto L4d9da5;
case 5086644u:goto L4d9db4;
case 5086659u:goto L4d9dc3;
case 5086674u:goto L4d9dd2;
case 5086676u:goto L4d9dd4;
case 5086686u:goto L4d9dde;
case 5086791u:goto L4d9e47;
case 5086798u:goto L4d9e4e;
case 5086807u:goto L4d9e57;
case 5086826u:goto L4d9e6a;
case 5086947u:goto L4d9ee3;
case 5086960u:goto L4d9ef0;
case 5086982u:goto L4d9f06;
case 5086993u:goto L4d9f11;
case 5087009u:goto L4d9f21;
case 5087016u:goto L4d9f28;
case 5087036u:goto L4d9f3c;
case 5087077u:goto L4d9f65;
case 5087100u:goto L4d9f7c;
case 5087113u:goto L4d9f89;
case 5087140u:goto L4d9fa4;
case 5087157u:goto L4d9fb5;
case 5087176u:goto L4d9fc8;
case 5087198u:goto L4d9fde;
case 5087205u:goto L4d9fe5;
case 5087207u:goto L4d9fe7;
case 5087211u:goto L4d9feb;
case 5087239u:goto L4da007;
case 5087256u:goto L4da018;
case 5087271u:goto L4da027;
case 5087284u:goto L4da034;
case 5087286u:goto L4da036;
case 5087292u:goto L4da03c;
case 5087319u:goto L4da057;
case 5087326u:goto L4da05e;
case 5087339u:goto L4da06b;
case 5087361u:goto L4da081;
case 5087372u:goto L4da08c;
case 5087382u:goto L4da096;
case 5087389u:goto L4da09d;
case 5087402u:goto L4da0aa;
case 5087445u:goto L4da0d5;
case 5087468u:goto L4da0ec;
case 5087481u:goto L4da0f9;
case 5087504u:goto L4da110;
case 5087519u:goto L4da11f;
case 5087538u:goto L4da132;
case 5087560u:goto L4da148;
case 5087567u:goto L4da14f;
case 5087569u:goto L4da151;
case 5087573u:goto L4da155;
case 5087605u:goto L4da175;
case 5087620u:goto L4da184;
case 5087635u:goto L4da193;
case 5087650u:goto L4da1a2;
case 5087652u:goto L4da1a4;
case 5087658u:goto L4da1aa;
case 5087684u:goto L4da1c4;
case 5087691u:goto L4da1cb;
case 5087872u:goto L4da280;
case 5087885u:goto L4da28d;
case 5087907u:goto L4da2a3;
case 5087918u:goto L4da2ae;
case 5087938u:goto L4da2c2;
case 5087945u:goto L4da2c9;
case 5087956u:goto L4da2d4;
case 5088082u:goto L4da352;
case 5088105u:goto L4da369;
case 5088118u:goto L4da376;
case 5088143u:goto L4da38f;
case 5088160u:goto L4da3a0;
case 5088179u:goto L4da3b3;
case 5088197u:goto L4da3c5;
case 5088204u:goto L4da3cc;
case 5088210u:goto L4da3d2;
case 5088214u:goto L4da3d6;
case 5088256u:goto L4da400;
case 5088273u:goto L4da411;
case 5088288u:goto L4da420;
case 5088301u:goto L4da42d;
case 5088303u:goto L4da42f;
case 5088313u:goto L4da439;
case 5088412u:goto L4da49c;
case 5088419u:goto L4da4a3;
case 5088432u:goto L4da4b0;
case 5088454u:goto L4da4c6;
case 5088465u:goto L4da4d1;
case 5088475u:goto L4da4db;
case 5088482u:goto L4da4e2;
case 5088493u:goto L4da4ed;
case 5088624u:goto L4da570;
case 5088647u:goto L4da587;
case 5088660u:goto L4da594;
case 5088683u:goto L4da5ab;
case 5088698u:goto L4da5ba;
case 5088717u:goto L4da5cd;
case 5088735u:goto L4da5df;
case 5088742u:goto L4da5e6;
case 5088748u:goto L4da5ec;
case 5088752u:goto L4da5f0;
case 5088792u:goto L4da618;
case 5088807u:goto L4da627;
case 5088822u:goto L4da636;
case 5088837u:goto L4da645;
case 5088839u:goto L4da647;
case 5088849u:goto L4da651;
case 5088949u:goto L4da6b5;
case 5088953u:goto L4da6b9;
case 5088959u:goto L4da6bf;
case 5088963u:goto L4da6c3;
case 5088965u:goto L4da6c5;
case 5088967u:goto L4da6c7;
case 5088973u:goto L4da6cd;
case 5088977u:goto L4da6d1;
case 5088991u:goto L4da6df;
default:goto out_flags;}
L4d9500:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5084416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5084425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5084426u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(117u+r6),5084429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5084433u);r4=p;}
ST(u32,4,(12u+r4),r6,5084434u);
if(!zf)goto L4da6df;
L4d951c:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084444u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084444u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084447u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084450u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084452u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084452u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d9531;
L4d952b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084459u;if(X->exec(X->cpu,30,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084459u;}LOAD_REGS;LOAD_FLAGS;
goto L4d9539;
L4d9531:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084465u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5084465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084467u;if(X->exec(X->cpu,30,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084471u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5084471u;}LOAD_REGS;LOAD_FLAGS;
L4d9539:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084473u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084473u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084476u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084479u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084479u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084481u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084481u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d954e;
L4d9548:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084488u;if(X->exec(X->cpu,30,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084488u;}LOAD_REGS;LOAD_FLAGS;
goto L4d9556;
L4d954e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084494u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5084494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084496u;if(X->exec(X->cpu,30,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084496u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084500u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5084500u;}LOAD_REGS;LOAD_FLAGS;
L4d9556:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084502u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5084502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084504u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084506u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084506u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9565;
L4d9561:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084513u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084513u;}LOAD_REGS;LOAD_FLAGS;
goto L4d9567;
L4d9565:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084517u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084517u;}LOAD_REGS;LOAD_FLAGS;
L4d9567:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084519u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5084519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084521u;if(X->exec(X->cpu,5,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084525u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084527u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d957a;
L4d9576:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084534u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084534u;}LOAD_REGS;LOAD_FLAGS;
goto L4d957c;
L4d957a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084538u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084538u;}LOAD_REGS;LOAD_FLAGS;
L4d957c:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084542u;if(X->exec(X->cpu,5,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084542u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5084551u,5084546u);r4=p;pc=t;goto out;}
L4d9587:steps+=4;
r0=LD(u32,4,(0u+r6),5084551u);
r2=LD(u32,4,(188u+r0),5084553u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5084563u,5084561u);r4=p;pc=t;goto out;}
L4d9593:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4da6df;
L4d959b:steps+=17;
r0=r6;
r7=LD(u32,4,(220u+r0),5084573u);
r3=LD(u32,4,(224u+r0),5084579u);
r6=LD(u32,4,(216u+r0),5084585u);
r0=LD(u32,4,(212u+r0),5084591u);
r1=r7;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,5084601u);
r2=r6;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,5084616u);
ST(u32,4,(28u+r4),r2,5084620u);
ST(u32,4,(24u+r4),r1,5084624u);
if(!zf)goto L4d9e4e;
L4d95da:steps+=4;
r0=LD(u32,4,(40u+r5),5084634u);
{u32 x=LD(u32,4,(12u+r0),5084637u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r0),5084644u);
if(!zf)goto L4d993a;
L4d95ed:steps+=43;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084653u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084653u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5084659u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084659u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084661u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084661u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084664u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5084664u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084666u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084666u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084669u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084669u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084671u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084674u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5084674u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5084678u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084678u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r0),5084680u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5084683u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084683u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r0),5084685u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5084690u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084690u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084692u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084692u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084694u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084694u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(20u+r4),5084696u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5084703u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r4),5084724u);
r7=LD(u32,4,(144u+r1),5084728u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
r3=((r2>>0)&65535u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5084748u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084748u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5084753u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084753u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),1u,5084755u);
ST(u32,4,(64u+r4),r6,5084763u);
if(!zf)goto L4d97cc;
L4d9665:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084773u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084775u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084775u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9753;
L4d9672:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084786u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084788u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5084788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084790u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084790u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084792u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5084792u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084794u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084796u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5084796u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084798u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5084798u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084800u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5084800u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084802u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5084802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084804u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5084804u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084806u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5084806u;}LOAD_REGS;LOAD_FLAGS;
L4d9688:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084808u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5084808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084810u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084812u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084812u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d96a9;
L4d9693:steps+=7;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084821u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5084821u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5084825u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084825u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),4294967295u,5084827u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5084835u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5084835u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5084837u);
L4d96a9:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084841u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084841u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5084848u,5084843u);r4=p;pc=t;goto out;}
L4d96b0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084848u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5084848u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
ST(u32,4,(32u+r4),r7,5084852u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5084861u,5084856u);r4=p;pc=t;goto out;}
L4d96bd:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084861u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084861u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),5084863u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5084867u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084867u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(164u+r1),5084869u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5084875u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084875u;}LOAD_REGS;LOAD_FLAGS;
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5084886u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5084886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084888u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5084888u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=(0u+r1+(r2<<1));
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5084898u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r0,5084904u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5084913u,5084908u);r4=p;pc=t;goto out;}
L4d96f1:steps+=4;
ST(u32,4,(68u+r4),r0,5084913u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5084917u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084919u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084919u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5084926u,5084921u);r4=p;pc=t;goto out;}
L4d96fe:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084926u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084926u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,5084930u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5084934u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084936u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084940u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084942u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5084942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084944u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084946u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5084946u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5084953u,5084948u);r4=p;pc=t;goto out;}
L4d9719:steps+=5;
ST(u32,4,(72u+r4),r0,5084953u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5084957u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084957u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084961u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084961u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084963u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5084963u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5084970u,5084965u);r4=p;pc=t;goto out;}
L4d972a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084970u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084970u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084976u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084978u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084978u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da6cd;
L4d973d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084989u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084989u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(68u+r4),5084993u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5084997u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085001u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085005u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085005u;}LOAD_REGS;LOAD_FLAGS;
goto L4d975c;
L4d9753:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085011u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085011u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5084808u;goto out_flags;}goto L4d9688;}
L4d975a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085018u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5085018u;}LOAD_REGS;LOAD_FLAGS;
L4d975c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d97a7;
L4d9760:steps+=10;
r0=LD(u32,4,(64u+r4),5085024u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085028u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5085028u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(LD(u32,4,(56u+r4),5085030u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085034u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085034u;}LOAD_REGS;LOAD_FLAGS;
r6=(0u+r6+(r0<<1));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r7,5085041u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085045u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4d97c5;
L4d977c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085052u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085052u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085056u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085056u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085058u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085058u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6b9;
L4d978d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085069u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085071u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085073u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085073u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d97c5;
L4d9798:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085080u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085082u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085082u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4da6c7;
L4d97a5:steps+=1;
goto L4d97ad;
L4d97a7:steps+=2;
{u32 x=r1,y=(LD(u32,4,(44u+r4),5085095u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085099u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085099u;}LOAD_REGS;LOAD_FLAGS;
L4d97ad:steps+=8;
{u32 x=LD(u32,4,(28u+r4),5085101u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5085101u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085106u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085106u;}LOAD_REGS;LOAD_FLAGS;
ST(u16,2,(0u+r6),((r3>>0)&65535u),5085110u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085116u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085118u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085118u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5085018u;goto out_flags;}goto L4d975a;}
L4d97c5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085125u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085125u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c7;
L4d97cc:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085132u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085134u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085134u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d98be;
L4d97d9:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085145u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085147u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085149u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085149u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085151u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5085151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085153u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085155u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5085155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085157u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5085157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085159u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5085159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085161u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5085161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085163u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085165u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5085165u;}LOAD_REGS;LOAD_FLAGS;
L4d97ef:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085167u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5085167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085169u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085171u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085171u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9804;
L4d97fa:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085178u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085178u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),4294967295u,5085180u);
L4d9804:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085188u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085188u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085195u,5085190u);r4=p;pc=t;goto out;}
L4d980b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085195u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085195u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,5085197u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085206u,5085201u);r4=p;pc=t;goto out;}
L4d9816:steps+=17;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085209u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5085209u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085211u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085211u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r4),5085220u);
r2=LD(u32,4,(164u+r2),5085224u);
r1=r0;
r0=LD(u32,4,(16u+r4),5085232u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r2+(r1<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r7),((r3>>0)&65535u),5085245u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r0,5085250u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085259u,5085254u);r4=p;pc=t;goto out;}
L4d984b:steps+=7;
ST(u32,4,(40u+r4),r0,5085259u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085263u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085265u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085267u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085273u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5085273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085275u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085275u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085282u,5085277u);r4=p;pc=t;goto out;}
L4d9862:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085282u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085282u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r0,5085284u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085288u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085288u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085295u,5085290u);r4=p;pc=t;goto out;}
L4d986f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085295u;if(X->exec(X->cpu,46,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085295u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,5085299u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085303u;if(X->exec(X->cpu,35,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085307u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085309u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085311u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085311u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085318u,5085313u);r4=p;pc=t;goto out;}
L4d9886:steps+=4;
ST(u32,4,(72u+r4),r0,5085318u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085322u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085326u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085326u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085333u,5085328u);r4=p;pc=t;goto out;}
L4d9895:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085333u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085333u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085339u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085341u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085341u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da6cd;
L4d98a8:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085352u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085352u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5085356u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085360u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085360u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085364u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085364u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085368u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085368u;}LOAD_REGS;LOAD_FLAGS;
goto L4d98c7;
L4d98be:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085374u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085374u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5085167u;goto out_flags;}goto L4d97ef;}
L4d98c5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085381u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5085381u;}LOAD_REGS;LOAD_FLAGS;
L4d98c7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d9916;
L4d98cb:steps+=8;
{u32 x=LD(u32,4,(28u+r4),5085387u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5085387u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085391u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085391u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(68u+r4),5085395u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r7+(r2<<1));
SAVE_REGS;SAVE_FLAGS;*X->eip=5085402u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085404u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085404u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6bf;
L4d98e7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085415u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5085415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085417u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085419u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085419u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6c3;
L4d98f6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085430u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5085430u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085432u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085434u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085434u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4da6c5;
L4d9905:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085445u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085445u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085447u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085449u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085449u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6c7;
L4d9914:steps+=1;
goto L4d991c;
L4d9916:steps+=2;
{u32 x=r1,y=(LD(u32,4,(44u+r4),5085462u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085466u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085466u;}LOAD_REGS;LOAD_FLAGS;
L4d991c:steps+=8;
{u32 x=LD(u32,4,(40u+r4),5085468u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5085468u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085473u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085473u;}LOAD_REGS;LOAD_FLAGS;
ST(u16,2,(0u+r7),((r3>>0)&65535u),5085477u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085482u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085482u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085484u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085484u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5085381u;goto out_flags;}goto L4d98c5;}
L4d9933:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085491u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085491u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c7;
L4d993a:steps+=59;
r1=LD(u32,4,(12u+r0),5085498u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085501u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085501u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r0),5085504u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085510u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085512u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085515u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5085515u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085517u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085517u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085520u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085522u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085525u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5085525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085527u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085529u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085529u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085534u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085534u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085536u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085536u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085538u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085538u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5085551u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5085567u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(68u+r4),r1,5085579u);
r1=LD(u32,4,(40u+r5),5085583u);
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),5085590u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(68u+r4),5085592u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5085608u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),1u,5085612u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=((r2>>0)&65535u);
r2=LD(u32,4,(12u+r4),5085630u);
r0=256u;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5085639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,5085643u);
ST(u32,4,(44u+r4),r0,5085647u);
r0=LD(u32,4,(144u+r2),5085651u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085664u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085664u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085669u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085669u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,5085671u);
ST(u32,4,(52u+r4),r1,5085675u);
if(!zf)goto L4d9c22;
L4d99f5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085685u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085687u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085687u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9b3f;
L4d9a02:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085698u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085700u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085700u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085702u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085704u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5085704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085706u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085706u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085708u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5085708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085710u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5085710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085712u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5085712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085714u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5085714u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085716u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085716u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085718u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5085718u;}LOAD_REGS;LOAD_FLAGS;
L4d9a18:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085720u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5085720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085722u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085724u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085724u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9a37;
L4d9a23:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085731u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5085731u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5085735u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085735u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),4294967295u,5085737u);
ST(u32,4,(52u+r4),r1,5085745u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085749u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5085749u;}LOAD_REGS;LOAD_FLAGS;
L4d9a37:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085751u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085751u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085758u,5085753u);r4=p;pc=t;goto out;}
L4d9a3e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085758u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085758u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(68u+r4),5085762u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(32u+r4),r0,5085767u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085776u,5085771u);r4=p;pc=t;goto out;}
L4d9a50:steps+=38;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(12u+r4),5085778u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085782u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5085782u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(164u+r0),5085784u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085790u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085790u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5085796u);
r0=(0u+r1+(r3<<1));
r1=LD(u32,4,(44u+r4),5085803u);
ST(u32,4,(16u+r4),r0,5085807u);
r0=LD(u16,2,(0u+r0),5085811u);
r0=((r0>>0)&65535u);
r3=r0;
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(24u+r4),5085824u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),5085840u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5085849u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(64u+r4),5085858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(16u+r4),5085867u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5085875u);
r0=LD(u32,4,(32u+r4),5085878u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,5085885u);
ST(u32,4,(40u+r4),r0,5085889u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085898u,5085893u);r4=p;pc=t;goto out;}
L4d9aca:steps+=7;
ST(u32,4,(36u+r4),r0,5085898u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085902u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085904u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085904u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085906u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085906u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085912u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5085912u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085914u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085914u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085921u,5085916u);r4=p;pc=t;goto out;}
L4d9ae1:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085921u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085921u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r0,5085923u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085927u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085927u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085934u,5085929u);r4=p;pc=t;goto out;}
L4d9aee:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085934u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085934u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5085938u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085942u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085944u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085948u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085950u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5085950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085952u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085954u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5085954u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085961u,5085956u);r4=p;pc=t;goto out;}
L4d9b09:steps+=5;
ST(u32,4,(72u+r4),r0,5085961u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5085965u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085969u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085971u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5085971u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5085978u,5085973u);r4=p;pc=t;goto out;}
L4d9b1a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085978u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085978u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085984u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085984u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085986u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085986u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da6cd;
L4d9b2d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085997u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086001u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086005u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086009u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086009u;}LOAD_REGS;LOAD_FLAGS;
goto L4d9b4c;
L4d9b3f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086015u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086015u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5085720u;goto out_flags;}goto L4d9a18;}
L4d9b46:steps+=2;
r1=LD(u32,4,(32u+r4),5086022u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086026u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5086026u;}LOAD_REGS;LOAD_FLAGS;
L4d9b4c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d9ba9;
L4d9b50:steps+=12;
{u32 x=r1,y=(LD(u32,4,(68u+r4),5086032u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086036u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5086036u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(52u+r4),5086038u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086042u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086042u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r1,5086044u);
r1=LD(u32,4,(60u+r4),5086048u);
{u32 x=LD(u32,4,(40u+r4),5086052u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5086052u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086056u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086056u;}LOAD_REGS;LOAD_FLAGS;
r3=(0u+r3+(r2<<1));
ST(u32,4,(16u+r4),r3,5086061u);
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5085125u;goto out_flags;}goto L4d97c5;}
L4d9b7a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086074u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086078u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086080u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086080u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6b9;
L4d9b8b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086091u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5086091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086093u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086095u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086095u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5085125u;goto out_flags;}goto L4d97c5;}
L4d9b9a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086106u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086106u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086108u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086108u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4da6c7;
L4d9ba7:steps+=1;
goto L4d9bb3;
L4d9ba9:steps+=3;
{u32 x=r1,y=(LD(u32,4,(48u+r4),5086121u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086125u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086125u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r1,5086127u);
L4d9bb3:steps+=34;
r0=LD(u16,2,(0u+r3),5086131u);
r2=LD(u32,4,(56u+r4),5086134u);
r1=LD(u32,4,(44u+r4),5086138u);
r0=((r0>>0)&65535u);
r3=r0;
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(24u+r4),5086152u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r4),5086156u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5086156u);}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086166u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086166u;}LOAD_REGS;LOAD_FLAGS;
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086177u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086177u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(20u+r4),5086179u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5086188u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(64u+r4),5086197u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(16u+r4),5086206u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5086214u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086220u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086220u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5086225u);
if(!pf){if(steps>=X->end){pc=5086022u;goto out_flags;}goto L4d9b46;}
L4d9c1b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086235u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086235u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c7;
L4d9c22:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086242u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086244u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086244u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9d6c;
L4d9c2f:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086255u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086257u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5086257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086259u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086261u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5086261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086263u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086265u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5086265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086267u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5086267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086269u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5086269u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086271u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5086271u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086273u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5086273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086275u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5086275u;}LOAD_REGS;LOAD_FLAGS;
L4d9c45:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086277u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5086277u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086279u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086281u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086281u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9c5a;
L4d9c50:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086288u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086288u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),4294967295u,5086290u);
L4d9c5a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086298u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086298u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5086305u,5086300u);r4=p;pc=t;goto out;}
L4d9c61:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086305u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086305u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,5086307u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5086316u,5086311u);r4=p;pc=t;goto out;}
L4d9c6c:steps+=44;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086316u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5086316u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),5086318u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086322u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086322u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r1),5086328u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5086340u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
r1=LD(u32,4,(164u+r2),5086346u);
r0=(0u+r1+(r0<<1));
ST(u32,4,(52u+r4),r0,5086355u);
r0=LD(u16,2,(0u+r0),5086359u);
r0=((r0>>0)&65535u);
r1=r0;
r2=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5086371u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5086376u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),5086382u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5086387u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5086393u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5086398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(64u+r4),5086407u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(52u+r4),5086416u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5086427u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5086433u);
r0=LD(u32,4,(68u+r4),5086436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(76u+r4),r0,5086444u);
ST(u32,4,(52u+r4),r3,5086448u);
ST(u32,4,(36u+r4),r2,5086452u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5086461u,5086456u);r4=p;pc=t;goto out;}
L4d9cfd:steps+=7;
ST(u32,4,(40u+r4),r0,5086461u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086465u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086467u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086469u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086469u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086475u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5086475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086477u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5086477u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5086484u,5086479u);r4=p;pc=t;goto out;}
L4d9d14:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086484u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086484u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r0,5086486u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086490u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086490u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5086497u,5086492u);r4=p;pc=t;goto out;}
L4d9d21:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086497u;if(X->exec(X->cpu,46,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086497u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5086501u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086505u;if(X->exec(X->cpu,35,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086509u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5086509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086511u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086513u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5086513u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5086520u,5086515u);r4=p;pc=t;goto out;}
L4d9d38:steps+=4;
ST(u32,4,(72u+r4),r0,5086520u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086524u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086528u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086528u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5086535u,5086530u);r4=p;pc=t;goto out;}
L4d9d47:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086535u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086535u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086541u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086541u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086543u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da6cd;
L4d9d5a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086554u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086554u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086558u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086562u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086566u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086566u;}LOAD_REGS;LOAD_FLAGS;
goto L4d9d79;
L4d9d6c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086572u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086572u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5086277u;goto out_flags;}goto L4d9c45;}
L4d9d73:steps+=2;
r1=LD(u32,4,(32u+r4),5086579u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086583u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5086583u;}LOAD_REGS;LOAD_FLAGS;
L4d9d79:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d9dd4;
L4d9d7d:steps+=11;
r0=LD(u32,4,(60u+r4),5086589u);
{u32 x=LD(u32,4,(36u+r4),5086593u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5086593u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086597u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086597u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(68u+r4),5086601u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3+(r0<<1));
ST(u32,4,(32u+r4),r1,5086608u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086612u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086612u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r3,5086614u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086618u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086618u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6bf;
L4d9da5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086629u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5086629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086631u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086631u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086633u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086633u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6c3;
L4d9db4:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086644u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5086644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086646u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086646u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086648u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086648u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4da6c5;
L4d9dc3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086659u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086659u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086661u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086661u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086663u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086663u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6c7;
L4d9dd2:steps+=1;
goto L4d9dde;
L4d9dd4:steps+=3;
{u32 x=r1,y=(LD(u32,4,(48u+r4),5086676u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086680u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086680u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r1,5086682u);
L4d9dde:steps+=34;
r0=LD(u16,2,(0u+r3),5086686u);
r2=LD(u32,4,(56u+r4),5086689u);
r1=LD(u32,4,(44u+r4),5086693u);
r0=((r0>>0)&65535u);
r3=r0;
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(24u+r4),5086707u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5086711u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5086711u);}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086721u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086721u;}LOAD_REGS;LOAD_FLAGS;
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086732u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086732u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(20u+r4),5086734u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5086743u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(64u+r4),5086752u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(52u+r4),5086761u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5086769u);
{u32 x=r3,y=(LD(u32,4,(76u+r4),5086772u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086776u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086776u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,5086781u);
if(!pf){if(steps>=X->end){pc=5086579u;goto out_flags;}goto L4d9d73;}
L4d9e47:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086791u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086791u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c7;
L4d9e4e:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da6d1;
L4d9e57:steps+=4;
r1=LD(u32,4,(40u+r5),5086807u);
{u32 x=LD(u32,4,(12u+r1),5086810u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r1),5086817u);
if(!zf)goto L4da1cb;
L4d9e6a:steps+=43;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086829u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086832u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086834u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086837u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5086837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086839u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086839u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086842u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086842u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086844u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086847u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5086847u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5086849u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086853u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086855u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086855u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),1u,5086857u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086868u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086868u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086872u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086872u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(4u+r1),5086874u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5086877u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086877u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r1),5086879u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5086884u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(12u+r4),5086893u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5086911u);
r0=LD(u32,4,(144u+r2),5086915u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086932u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086932u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5086937u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086937u;}LOAD_REGS;LOAD_FLAGS;
r3=r6;
if(!zf)goto L4da05e;
L4d9ee3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086947u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086949u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086949u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9fde;
L4d9ef0:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086960u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086960u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086962u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5086962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086964u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086966u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5086966u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086968u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086970u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5086970u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086972u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5086972u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086974u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5086974u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086976u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5086976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086978u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5086978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086980u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5086980u;}LOAD_REGS;LOAD_FLAGS;
L4d9f06:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086982u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5086982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086984u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086984u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086986u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5086986u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9f21;
L4d9f11:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5086993u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5086993u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),4294967295u,5086995u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087003u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087003u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087007u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5087007u;}LOAD_REGS;LOAD_FLAGS;
L4d9f21:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087009u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087009u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087016u,5087011u);r4=p;pc=t;goto out;}
L4d9f28:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087016u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087016u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r7,5087023u);
ST(u32,4,(76u+r4),r0,5087027u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087036u,5087031u);r4=p;pc=t;goto out;}
L4d9f3c:steps+=11;
r1=LD(u32,4,(76u+r4),5087036u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087042u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5087042u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),5087044u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087048u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087048u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(164u+r0),5087054u);
r0=LD(u32,4,(60u+r4),5087060u);
r6=(0u+r2+(r1<<2));
ST(u32,4,(0u+r6),r0,5087067u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087077u,5087072u);r4=p;pc=t;goto out;}
L4d9f65:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087077u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087077u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,5087079u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087083u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087083u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087085u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087091u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5087091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087093u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087093u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087100u,5087095u);r4=p;pc=t;goto out;}
L4d9f7c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087100u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087100u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r0,5087102u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087106u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087106u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087113u,5087108u);r4=p;pc=t;goto out;}
L4d9f89:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087113u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087113u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r0,5087117u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087121u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087123u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087127u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087129u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5087129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087131u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087133u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5087133u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087140u,5087135u);r4=p;pc=t;goto out;}
L4d9fa4:steps+=5;
ST(u32,4,(76u+r4),r0,5087140u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087144u;if(X->exec(X->cpu,17,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087148u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087150u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087150u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087157u,5087152u);r4=p;pc=t;goto out;}
L4d9fb5:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087157u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087157u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087163u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087165u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da6cd;
L4d9fc8:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087176u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087176u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(68u+r4),5087180u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087184u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087188u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087188u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087192u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087192u;}LOAD_REGS;LOAD_FLAGS;
goto L4d9fe7;
L4d9fde:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087198u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087198u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5086982u;goto out_flags;}goto L4d9f06;}
L4d9fe5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087205u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5087205u;}LOAD_REGS;LOAD_FLAGS;
L4d9fe7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4da036;
L4d9feb:steps+=9;
{u32 x=r7,y=(LD(u32,4,(64u+r4),5087211u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087215u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5087215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087217u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087217u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r7,5087221u);
r6=(0u+r6+(r3<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5087228u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087228u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5085125u;goto out_flags;}goto L4d97c5;}
L4da007:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087239u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087243u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087245u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087245u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6b9;
L4da018:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087256u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087258u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087260u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087260u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5085125u;goto out_flags;}goto L4d97c5;}
L4da027:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087271u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087271u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087273u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087273u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4da6c7;
L4da034:steps+=1;
goto L4da03c;
L4da036:steps+=2;
{u32 x=r1,y=(LD(u32,4,(52u+r4),5087286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087290u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087290u;}LOAD_REGS;LOAD_FLAGS;
L4da03c:steps+=9;
{u32 x=LD(u32,4,(44u+r4),5087292u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5087292u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087297u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087297u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(60u+r4),5087301u);
ST(u32,4,(0u+r6),r0,5087305u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087310u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087312u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087312u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5087205u;goto out_flags;}goto L4d9fe5;}
L4da057:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087319u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087319u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c7;
L4da05e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087326u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087326u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087328u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087328u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da148;
L4da06b:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087339u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087341u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087343u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087343u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087345u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5087345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087347u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087349u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5087349u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087351u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5087351u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087353u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5087353u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087355u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5087355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087357u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087357u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087359u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5087359u;}LOAD_REGS;LOAD_FLAGS;
L4da081:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087361u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5087361u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087363u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087365u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087365u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da096;
L4da08c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087372u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087372u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),4294967295u,5087374u);
L4da096:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087382u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087382u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087389u,5087384u);r4=p;pc=t;goto out;}
L4da09d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087389u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087389u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
ST(u32,4,(16u+r4),r3,5087393u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087402u,5087397u);r4=p;pc=t;goto out;}
L4da0aa:steps+=13;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087405u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5087405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087407u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087407u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),5087413u);
r2=LD(u32,4,(164u+r1),5087417u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r2+(r0<<2));
r0=LD(u32,4,(60u+r4),5087428u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r7),r0,5087434u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087445u,5087440u);r4=p;pc=t;goto out;}
L4da0d5:steps+=7;
ST(u32,4,(40u+r4),r0,5087445u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087449u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087451u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087453u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087459u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5087459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087461u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087461u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087468u,5087463u);r4=p;pc=t;goto out;}
L4da0ec:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087468u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087468u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r0,5087470u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087474u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087474u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087481u,5087476u);r4=p;pc=t;goto out;}
L4da0f9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087481u;if(X->exec(X->cpu,46,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087481u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r0,5087485u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087489u;if(X->exec(X->cpu,35,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087493u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087495u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087497u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087497u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087504u,5087499u);r4=p;pc=t;goto out;}
L4da110:steps+=4;
ST(u32,4,(76u+r4),r0,5087504u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087508u;if(X->exec(X->cpu,17,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087512u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087512u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087519u,5087514u);r4=p;pc=t;goto out;}
L4da11f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087519u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087519u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087525u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087527u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da6cd;
L4da132:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087538u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087538u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(68u+r4),5087542u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087546u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087546u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087550u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087550u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087554u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087554u;}LOAD_REGS;LOAD_FLAGS;
goto L4da151;
L4da148:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087560u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087560u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5087361u;goto out_flags;}goto L4da081;}
L4da14f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087567u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5087567u;}LOAD_REGS;LOAD_FLAGS;
L4da151:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4da1a4;
L4da155:steps+=10;
r0=LD(u32,4,(64u+r4),5087573u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r3,5087579u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087583u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087583u;}LOAD_REGS;LOAD_FLAGS;
r7=(0u+r7+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087592u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087592u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087594u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087594u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6bf;
L4da175:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087605u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5087605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087607u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087609u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087609u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6c3;
L4da184:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087620u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5087620u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087622u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087624u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087624u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4da6c5;
L4da193:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087635u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087637u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087639u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087639u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6c7;
L4da1a2:steps+=1;
goto L4da1aa;
L4da1a4:steps+=2;
{u32 x=r1,y=(LD(u32,4,(52u+r4),5087652u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087656u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087656u;}LOAD_REGS;LOAD_FLAGS;
L4da1aa:steps+=9;
{u32 x=LD(u32,4,(40u+r4),5087658u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5087658u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087663u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087663u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(60u+r4),5087667u);
ST(u32,4,(0u+r7),r0,5087671u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087675u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087675u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087677u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087677u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5087567u;goto out_flags;}goto L4da14f;}
L4da1c4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087684u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087684u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c7;
L4da1cb:steps+=58;
r2=LD(u32,4,(12u+r1),5087691u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087694u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087694u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r1),5087697u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087703u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087705u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087708u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5087708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087710u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087713u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087713u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087715u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087718u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5087718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087720u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087722u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087722u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087727u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087729u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087729u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087731u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087731u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5087753u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5087760u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r5),5087776u);
r1=LD(u32,4,(0u+r1),5087779u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),5087796u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),1u,5087800u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5087815u);
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r4),5087826u);
ST(u32,4,(60u+r4),r0,5087830u);
r0=LD(u32,4,(144u+r2),5087834u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087851u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087851u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087856u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087856u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r1,5087858u);
ST(u32,4,(72u+r4),r1,5087862u);
if(!zf)goto L4da4a3;
L4da280:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087872u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087874u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087874u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da3c5;
L4da28d:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087885u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087887u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087889u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087889u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087891u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5087891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087893u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087895u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5087895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087897u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5087897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087899u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5087899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087901u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5087901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087903u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5087903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087905u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5087905u;}LOAD_REGS;LOAD_FLAGS;
L4da2a3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087907u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5087907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087909u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087911u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087911u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da2c2;
L4da2ae:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087918u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5087918u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5087922u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087922u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),4294967295u,5087924u);
ST(u32,4,(72u+r4),r1,5087932u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087936u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5087936u;}LOAD_REGS;LOAD_FLAGS;
L4da2c2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087938u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5087938u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087945u,5087940u);r4=p;pc=t;goto out;}
L4da2c9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087945u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087945u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5087947u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5087956u,5087951u);r4=p;pc=t;goto out;}
L4da2d4:steps+=39;
SAVE_REGS;SAVE_FLAGS;*X->eip=5087956u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087956u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),5087958u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5087962u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5087962u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),5087968u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r4),5087973u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r0,5087979u);
r0=LD(u32,4,(164u+r2),5087983u);
r0=(0u+r0+(r1<<2));
r1=LD(u32,4,(60u+r4),5087992u);
ST(u32,4,(52u+r4),r0,5087996u);
r0=LD(u32,4,(0u+r0),5088000u);
r2=r0;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5088009u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5088025u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5088034u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(68u+r4),5088043u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(52u+r4),5088056u);
ST(u32,4,(0u+r3),r0,5088060u);
r0=LD(u32,4,(32u+r4),5088062u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5088069u);
ST(u32,4,(36u+r4),r0,5088073u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088082u,5088077u);r4=p;pc=t;goto out;}
L4da352:steps+=7;
ST(u32,4,(40u+r4),r0,5088082u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088086u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088088u;if(X->exec(X->cpu,32,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088088u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088090u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088096u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5088096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088098u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5088098u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088105u,5088100u);r4=p;pc=t;goto out;}
L4da369:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088105u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088105u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5088107u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088111u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088111u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088118u,5088113u);r4=p;pc=t;goto out;}
L4da376:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088118u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088118u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5088122u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088126u;if(X->exec(X->cpu,74,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088128u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088128u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088132u;if(X->exec(X->cpu,56,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088134u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5088134u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088136u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088136u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088143u,5088138u);r4=p;pc=t;goto out;}
L4da38f:steps+=5;
ST(u32,4,(76u+r4),r0,5088143u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088147u;if(X->exec(X->cpu,17,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088151u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088153u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5088153u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088160u,5088155u);r4=p;pc=t;goto out;}
L4da3a0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088160u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088160u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088166u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088166u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088168u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088168u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da6cd;
L4da3b3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088179u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088179u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088183u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088183u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088187u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088191u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088191u;}LOAD_REGS;LOAD_FLAGS;
goto L4da3d2;
L4da3c5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088197u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088197u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5087907u;goto out_flags;}goto L4da2a3;}
L4da3cc:steps+=2;
r1=LD(u32,4,(44u+r4),5088204u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088208u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5088208u;}LOAD_REGS;LOAD_FLAGS;
L4da3d2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4da42f;
L4da3d6:steps+=12;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5088214u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088218u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5088218u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(72u+r4),5088220u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088224u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088224u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r1,5088226u);
r1=LD(u32,4,(64u+r4),5088230u);
{u32 x=LD(u32,4,(36u+r4),5088234u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5088234u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088238u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088238u;}LOAD_REGS;LOAD_FLAGS;
r3=(0u+r3+(r2<<2));
ST(u32,4,(52u+r4),r3,5088243u);
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5085125u;goto out_flags;}goto L4d97c5;}
L4da400:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088256u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088260u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088262u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088262u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6b9;
L4da411:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088273u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5088273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088275u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088275u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088277u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088277u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5085125u;goto out_flags;}goto L4d97c5;}
L4da420:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088288u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088290u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088290u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4da6c7;
L4da42d:steps+=1;
goto L4da439;
L4da42f:steps+=3;
{u32 x=r1,y=(LD(u32,4,(48u+r4),5088303u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088307u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088307u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r1,5088309u);
L4da439:steps+=33;
r0=LD(u32,4,(0u+r3),5088313u);
r2=LD(u32,4,(56u+r4),5088315u);
r1=LD(u32,4,(60u+r4),5088319u);
r3=r0;
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(24u+r4),5088330u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5088334u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5088334u);}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088344u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088344u;}LOAD_REGS;LOAD_FLAGS;
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088355u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088355u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(20u+r4),5088357u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5088366u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(68u+r4),5088375u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(52u+r4),5088384u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5088392u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088397u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,5088402u);
if(!pf){if(steps>=X->end){pc=5088204u;goto out_flags;}goto L4da3cc;}
L4da49c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088412u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088412u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c7;
L4da4a3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088419u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088421u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088421u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da5df;
L4da4b0:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088432u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088434u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5088434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088436u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088436u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088438u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5088438u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088440u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088442u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5088442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088444u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5088444u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088446u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5088446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088448u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5088448u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088450u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5088450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088452u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5088452u;}LOAD_REGS;LOAD_FLAGS;
L4da4c6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088454u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5088454u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088456u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088456u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088458u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088458u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da4db;
L4da4d1:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088465u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088465u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),4294967295u,5088467u);
L4da4db:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088475u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088475u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088482u,5088477u);r4=p;pc=t;goto out;}
L4da4e2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088482u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088482u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,5088484u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088493u,5088488u);r4=p;pc=t;goto out;}
L4da4ed:steps+=41;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(48u+r4),5088493u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088498u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5088498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088500u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088500u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5088506u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5088510u);
r2=LD(u32,4,(164u+r1),5088514u);
r1=LD(u32,4,(60u+r4),5088520u);
r0=(0u+r2+(r0<<2));
ST(u32,4,(52u+r4),r0,5088527u);
r0=LD(u32,4,(0u+r0),5088531u);
r2=r0;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5088540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5088556u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5088565u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(68u+r4),5088574u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(52u+r4),5088587u);
ST(u32,4,(0u+r3),r0,5088591u);
r0=LD(u32,4,(48u+r4),5088593u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(72u+r4),r0,5088603u);
r0=LD(u32,4,(16u+r4),5088607u);
ST(u32,4,(52u+r4),r3,5088611u);
ST(u32,4,(40u+r4),r0,5088615u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088624u,5088619u);r4=p;pc=t;goto out;}
L4da570:steps+=7;
ST(u32,4,(36u+r4),r0,5088624u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088628u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088628u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088630u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088632u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088632u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088638u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5088638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088640u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5088640u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088647u,5088642u);r4=p;pc=t;goto out;}
L4da587:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088647u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088647u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5088649u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088653u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088653u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088660u,5088655u);r4=p;pc=t;goto out;}
L4da594:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088660u;if(X->exec(X->cpu,46,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088660u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5088664u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088668u;if(X->exec(X->cpu,35,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088672u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5088672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088674u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088674u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088676u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5088676u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088683u,5088678u);r4=p;pc=t;goto out;}
L4da5ab:steps+=4;
ST(u32,4,(76u+r4),r0,5088683u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088687u;if(X->exec(X->cpu,17,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088691u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088691u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5088698u,5088693u);r4=p;pc=t;goto out;}
L4da5ba:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088698u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088698u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088704u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088706u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088706u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da6cd;
L4da5cd:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088717u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088721u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088725u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088729u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088729u;}LOAD_REGS;LOAD_FLAGS;
goto L4da5ec;
L4da5df:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088735u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088735u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5088454u;goto out_flags;}goto L4da4c6;}
L4da5e6:steps+=2;
r1=LD(u32,4,(44u+r4),5088742u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088746u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5088746u;}LOAD_REGS;LOAD_FLAGS;
L4da5ec:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4da647;
L4da5f0:steps+=11;
r0=LD(u32,4,(64u+r4),5088752u);
{u32 x=LD(u32,4,(40u+r4),5088756u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5088756u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088760u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088760u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5088764u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3+(r0<<2));
ST(u32,4,(44u+r4),r1,5088771u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088775u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088775u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r3,5088777u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5088781u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6bf;
L4da618:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088792u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5088792u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088794u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088796u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088796u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6c3;
L4da627:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088807u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5088807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088809u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088809u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088811u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088811u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4da6c5;
L4da636:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088822u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088824u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088826u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088826u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4da6c7;
L4da645:steps+=1;
goto L4da651;
L4da647:steps+=3;
{u32 x=r1,y=(LD(u32,4,(48u+r4),5088839u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088843u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088843u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r1,5088845u);
L4da651:steps+=33;
r0=LD(u32,4,(0u+r3),5088849u);
r2=LD(u32,4,(56u+r4),5088851u);
r1=LD(u32,4,(60u+r4),5088855u);
r3=r0;
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(24u+r4),5088866u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r4),5088870u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5088870u);}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088880u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088880u;}LOAD_REGS;LOAD_FLAGS;
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088891u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088891u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(20u+r4),5088893u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5088902u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(68u+r4),5088911u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(52u+r4),5088920u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5088928u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),5088930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5088934u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088934u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,5088939u);
if(!pf){if(steps>=X->end){pc=5088742u;goto out_flags;}goto L4da5e6;}
L4da6b5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088949u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088949u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c7;
L4da6b9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088953u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088955u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088955u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c7;
L4da6bf:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088959u;if(X->exec(X->cpu,5,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088959u;}LOAD_REGS;LOAD_FLAGS;
goto L4da6c5;
L4da6c3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088963u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088963u;}LOAD_REGS;LOAD_FLAGS;
L4da6c5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088965u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088965u;}LOAD_REGS;LOAD_FLAGS;
L4da6c7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088967u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088969u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088971u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088971u;}LOAD_REGS;LOAD_FLAGS;
L4da6cd:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088973u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5088975u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5088975u;}LOAD_REGS;LOAD_FLAGS;
L4da6d1:steps+=4;
r1=LD(u32,4,(12u+r4),5088977u);
r0=LD(u32,4,(0u+r1),5088981u);
r2=LD(u32,4,(192u+r0),5088983u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5088991u,5088989u);r4=p;pc=t;goto out;}
L4da6df:steps+=6;
{u32 x=LD(u32,4,r4,5088991u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5088992u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5088993u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5088996u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5088997u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
