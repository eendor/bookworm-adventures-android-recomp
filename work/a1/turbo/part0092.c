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
u32 a1_f5a6480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5923968u:goto L5a6480;
case 5924023u:goto L5a64b7;
case 5924031u:goto L5a64bf;
case 5924039u:goto L5a64c7;
case 5924056u:goto L5a64d8;
case 5924064u:goto L5a64e0;
case 5924074u:goto L5a64ea;
case 5924117u:goto L5a6515;
case 5924153u:goto L5a6539;
case 5924187u:goto L5a655b;
case 5924194u:goto L5a6562;
case 5924224u:goto L5a6580;
case 5924231u:goto L5a6587;
case 5924261u:goto L5a65a5;
case 5924268u:goto L5a65ac;
case 5924298u:goto L5a65ca;
case 5924305u:goto L5a65d1;
case 5924335u:goto L5a65ef;
case 5924342u:goto L5a65f6;
case 5924397u:goto L5a662d;
case 5924404u:goto L5a6634;
case 5924424u:goto L5a6648;
case 5924463u:goto L5a666f;
case 5924470u:goto L5a6676;
case 5924519u:goto L5a66a7;
case 5924526u:goto L5a66ae;
case 5924575u:goto L5a66df;
case 5924582u:goto L5a66e6;
case 5924628u:goto L5a6714;
case 5924635u:goto L5a671b;
case 5924675u:goto L5a6743;
case 5924682u:goto L5a674a;
case 5924717u:goto L5a676d;
case 5924754u:goto L5a6792;
case 5924761u:goto L5a6799;
case 5924803u:goto L5a67c3;
case 5924810u:goto L5a67ca;
case 5924848u:goto L5a67f0;
case 5924855u:goto L5a67f7;
case 5924897u:goto L5a6821;
case 5924904u:goto L5a6828;
case 5924942u:goto L5a684e;
case 5924949u:goto L5a6855;
case 5924991u:goto L5a687f;
case 5924998u:goto L5a6886;
case 5925030u:goto L5a68a6;
case 5925037u:goto L5a68ad;
case 5925079u:goto L5a68d7;
case 5925086u:goto L5a68de;
case 5925130u:goto L5a690a;
case 5925165u:goto L5a692d;
case 5925174u:goto L5a6936;
case 5925181u:goto L5a693d;
case 5925202u:goto L5a6952;
case 5925209u:goto L5a6959;
case 5925233u:goto L5a6971;
case 5925244u:goto L5a697c;
case 5925358u:goto L5a69ee;
case 5925412u:goto L5a6a24;
case 5925419u:goto L5a6a2b;
case 5925459u:goto L5a6a53;
case 5925466u:goto L5a6a5a;
case 5925498u:goto L5a6a7a;
case 5925505u:goto L5a6a81;
case 5925537u:goto L5a6aa1;
case 5925544u:goto L5a6aa8;
case 5925591u:goto L5a6ad7;
case 5925602u:goto L5a6ae2;
case 5925648u:goto L5a6b10;
case 5925660u:goto L5a6b1c;
case 5925882u:goto L5a6bfa;
case 5925883u:goto L5a6bfb;
case 5925942u:goto L5a6c36;
case 5926028u:goto L5a6c8c;
case 5926033u:goto L5a6c91;
case 5926039u:goto L5a6c97;
case 5926050u:goto L5a6ca2;
case 5926150u:goto L5a6d06;
case 5926204u:goto L5a6d3c;
case 5926211u:goto L5a6d43;
case 5926254u:goto L5a6d6e;
case 5926261u:goto L5a6d75;
case 5926293u:goto L5a6d95;
case 5926300u:goto L5a6d9c;
case 5926332u:goto L5a6dbc;
case 5926339u:goto L5a6dc3;
case 5926386u:goto L5a6df2;
case 5926397u:goto L5a6dfd;
case 5926443u:goto L5a6e2b;
case 5926455u:goto L5a6e37;
case 5926677u:goto L5a6f15;
case 5926678u:goto L5a6f16;
case 5926737u:goto L5a6f51;
case 5926827u:goto L5a6fab;
case 5926848u:goto L5a6fc0;
case 5926884u:goto L5a6fe4;
case 5926916u:goto L5a7004;
case 5926923u:goto L5a700b;
case 5926947u:goto L5a7023;
case 5926963u:goto L5a7033;
case 5926974u:goto L5a703e;
case 5927089u:goto L5a70b1;
case 5927143u:goto L5a70e7;
case 5927150u:goto L5a70ee;
case 5927190u:goto L5a7116;
case 5927197u:goto L5a711d;
case 5927229u:goto L5a713d;
case 5927236u:goto L5a7144;
case 5927268u:goto L5a7164;
case 5927275u:goto L5a716b;
case 5927322u:goto L5a719a;
case 5927333u:goto L5a71a5;
case 5927379u:goto L5a71d3;
case 5927391u:goto L5a71df;
case 5927613u:goto L5a72bd;
case 5927614u:goto L5a72be;
case 5927673u:goto L5a72f9;
case 5927759u:goto L5a734f;
case 5927766u:goto L5a7356;
case 5927772u:goto L5a735c;
case 5927783u:goto L5a7367;
case 5927897u:goto L5a73d9;
case 5927951u:goto L5a740f;
case 5927958u:goto L5a7416;
case 5927998u:goto L5a743e;
case 5928005u:goto L5a7445;
case 5928037u:goto L5a7465;
case 5928044u:goto L5a746c;
case 5928076u:goto L5a748c;
case 5928083u:goto L5a7493;
case 5928130u:goto L5a74c2;
case 5928141u:goto L5a74cd;
case 5928187u:goto L5a74fb;
case 5928199u:goto L5a7507;
case 5928421u:goto L5a75e5;
case 5928422u:goto L5a75e6;
case 5928481u:goto L5a7621;
case 5928567u:goto L5a7677;
default:goto out_flags;}
L5a6480:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5923968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5923980u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5923986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5923987u);r4=p;}
ST(u32,4,(36u+r4),r0,5923988u);
r0=LD(u32,4,(8u+r5),5923992u);
r2=LD(u32,4,(4u+r0),5923995u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5923998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924004u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(36u+r4),r1,5924010u);
ST(u32,4,(160u+r4),r7,5924014u);
if(((sf^of)|zf))goto L5a64bf;
L5a64b7:steps+=3;
r6=r1;
ST(u32,4,(36u+r4),r0,5924025u);
r1=r0;
L5a64bf:steps+=3;
r0=LD(u32,4,(4u+r1),5924031u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5924034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a64d8;
L5a64c7:steps+=4;
ST(u32,4,(36u+r4),r7,5924039u);
ST(u32,4,(160u+r4),r1,5924043u);
r7=r1;
r1=LD(u32,4,(36u+r4),5924052u);
L5a64d8:steps+=3;
r2=LD(u32,4,(4u+r6),5924056u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5924059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a64ea;
L5a64e0:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(36u+r4),r0,5924068u);
r1=r0;
L5a64ea:steps+=10;
r0=LD(u32,4,(4u+r6),5924074u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5924083u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5924100u);
ST(u32,4,(176u+r4),r7,5924104u);
if(zf)goto L5a7677;
L5a6515:steps+=12;
r1=LD(u32,4,(4u+r1),5924117u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,5924129u);
r1=LD(u32,4,(4u+r6),5924133u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924140u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5924141u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5924146u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5924153u,5924148u);r4=p;pc=t;goto out;}
L5a6539:steps+=13;
r1=LD(u32,4,(0u+r6),5924153u);
r7=r0;
r0=LD(u32,4,(160u+r4),5924157u);
r0=LD(u32,4,(0u+r0),5924164u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924168u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924172u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924174u);r4=p;}
ST(u32,4,(140u+r4),r1,5924175u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924187u,5924182u);r4=p;pc=t;goto out;}
L5a655b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924194u,5924189u);r4=p;pc=t;goto out;}
L5a6562:steps+=10;
r1=LD(u32,4,(160u+r4),5924194u);
ST(u32,4,(184u+r4),r0,5924201u);
r0=LD(u32,4,(8u+r1),5924208u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5924211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924214u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924216u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924218u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924224u,5924219u);r4=p;pc=t;goto out;}
L5a6580:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924231u,5924226u);r4=p;pc=t;goto out;}
L5a6587:steps+=10;
r2=LD(u32,4,(160u+r4),5924231u);
ST(u32,4,(188u+r4),r0,5924238u);
r0=LD(u32,4,(12u+r2),5924245u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5924248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924251u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924253u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924255u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924261u,5924256u);r4=p;pc=t;goto out;}
L5a65a5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924268u,5924263u);r4=p;pc=t;goto out;}
L5a65ac:steps+=10;
ST(u32,4,(196u+r4),r0,5924268u);
r0=LD(u32,4,(160u+r4),5924275u);
r0=LD(u32,4,(16u+r0),5924282u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5924285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924288u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924290u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924292u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924298u,5924293u);r4=p;pc=t;goto out;}
L5a65ca:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924305u,5924300u);r4=p;pc=t;goto out;}
L5a65d1:steps+=10;
r1=LD(u32,4,(160u+r4),5924305u);
ST(u32,4,(180u+r4),r0,5924312u);
r0=LD(u32,4,(20u+r1),5924319u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5924322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924325u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924327u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924329u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924335u,5924330u);r4=p;pc=t;goto out;}
L5a65ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924342u,5924337u);r4=p;pc=t;goto out;}
L5a65f6:steps+=18;
r2=LD(u32,4,(36u+r4),5924342u);
ST(u32,4,(192u+r4),r0,5924346u);
r0=LD(u32,4,(4u+r2),5924353u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5924356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(184u+r4),5924362u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924372u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924373u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924375u);r4=p;}
ST(u32,4,(64u+r4),r1,5924376u);
ST(u32,4,(68u+r4),r7,5924380u);
ST(u32,4,(96u+r4),r0,5924384u);
ST(u32,4,(100u+r4),r2,5924388u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924397u,5924392u);r4=p;pc=t;goto out;}
L5a662d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924404u,5924399u);r4=p;pc=t;goto out;}
L5a6634:steps+=5;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5924404u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5924408u);
{u32 x=LD(u32,4,(0u+r1),5924412u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5924414u);
if(zf)goto L5a7677;
L5a6648:steps+=14;
r0=LD(u32,4,(12u+r4),5924424u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5924431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(84u+r4),5924437u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924441u);r4=p;}
r3=r0;
r0=LD(u32,4,(84u+r4),5924444u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924450u);r4=p;}
ST(u32,4,(164u+r4),r7,5924451u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924463u,5924458u);r4=p;pc=t;goto out;}
L5a666f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924470u,5924465u);r4=p;pc=t;goto out;}
L5a6676:steps+=13;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5924470u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5924474u);
ST(u32,4,(28u+r4),r0,5924477u);
r0=LD(u32,4,(188u+r4),5924481u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924490u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924492u);r4=p;}
ST(u32,4,(152u+r4),r0,5924493u);
ST(u32,4,(156u+r4),r2,5924500u);
ST(u32,4,(128u+r4),r1,5924507u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924519u,5924514u);r4=p;pc=t;goto out;}
L5a66a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924526u,5924521u);r4=p;pc=t;goto out;}
L5a66ae:steps+=13;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5924526u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5924530u);
ST(u32,4,(60u+r4),r0,5924533u);
r0=LD(u32,4,(196u+r4),5924537u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924545u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924546u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924548u);r4=p;}
ST(u32,4,(144u+r4),r0,5924549u);
ST(u32,4,(148u+r4),r2,5924556u);
ST(u32,4,(136u+r4),r1,5924563u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924575u,5924570u);r4=p;pc=t;goto out;}
L5a66df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924582u,5924577u);r4=p;pc=t;goto out;}
L5a66e6:steps+=13;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5924582u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5924586u);
ST(u32,4,(64u+r4),r0,5924589u);
r0=LD(u32,4,(180u+r4),5924593u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924602u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924604u);r4=p;}
ST(u32,4,(216u+r4),r0,5924605u);
ST(u32,4,(220u+r4),r2,5924612u);
ST(u32,4,(32u+r4),r1,5924619u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924628u,5924623u);r4=p;pc=t;goto out;}
L5a6714:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924635u,5924630u);r4=p;pc=t;goto out;}
L5a671b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5924635u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),5924639u);
ST(u32,4,(68u+r4),r0,5924642u);
r0=LD(u32,4,(192u+r4),5924646u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924654u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5924655u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924656u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924657u);r4=p;}
ST(u32,4,(112u+r4),r0,5924658u);
ST(u32,4,(116u+r4),r2,5924662u);
ST(u32,4,(60u+r4),r6,5924666u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924675u,5924670u);r4=p;pc=t;goto out;}
L5a6743:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924682u,5924677u);r4=p;pc=t;goto out;}
L5a674a:steps+=12;
r2=LD(u32,4,(36u+r4),5924682u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5924688u);
r0=LD(u32,4,(0u+r2),5924692u);
ST(u32,4,(116u+r4),r0,5924694u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5924698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924704u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5924705u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5924710u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5924717u,5924712u);r4=p;pc=t;goto out;}
L5a676d:steps+=11;
r1=LD(u32,4,(48u+r4),5924717u);
r7=r0;
r0=LD(u32,4,(52u+r4),5924723u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924727u);r4=p;}
r0=LD(u32,4,(140u+r4),5924728u);
ST(u32,4,(88u+r4),r2,5924735u);
r2=LD(u32,4,(144u+r4),5924739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924746u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924748u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924754u,5924749u);r4=p;pc=t;goto out;}
L5a6792:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924761u,5924756u);r4=p;pc=t;goto out;}
L5a6799:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5924763u);
r1=r0;
r0=LD(u32,4,(8u+r2),5924769u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(112u+r4),5924779u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5924790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5924796u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924797u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924803u,5924798u);r4=p;pc=t;goto out;}
L5a67c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924810u,5924805u);r4=p;pc=t;goto out;}
L5a67ca:steps+=10;
r1=LD(u32,4,(48u+r4),5924810u);
r2=LD(u32,4,(132u+r4),5924814u);
ST(u32,4,(164u+r4),r0,5924821u);
r0=LD(u32,4,(52u+r4),5924828u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924832u);r4=p;}
r0=LD(u32,4,(132u+r4),5924833u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924842u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924848u,5924843u);r4=p;pc=t;goto out;}
L5a67f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924855u,5924850u);r4=p;pc=t;goto out;}
L5a67f7:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5924857u);
r1=r0;
r0=LD(u32,4,(12u+r2),5924863u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(120u+r4),5924873u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5924884u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5924890u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924891u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924897u,5924892u);r4=p;pc=t;goto out;}
L5a6821:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924904u,5924899u);r4=p;pc=t;goto out;}
L5a6828:steps+=10;
ST(u32,4,(168u+r4),r0,5924904u);
r0=LD(u32,4,(52u+r4),5924911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924915u);r4=p;}
r1=LD(u32,4,(52u+r4),5924916u);
r2=LD(u32,4,(208u+r4),5924920u);
r0=LD(u32,4,(204u+r4),5924927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924934u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924936u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924942u,5924937u);r4=p;pc=t;goto out;}
L5a684e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924949u,5924944u);r4=p;pc=t;goto out;}
L5a6855:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5924951u);
r1=r0;
r0=LD(u32,4,(16u+r2),5924957u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),5924967u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5924978u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924982u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5924984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924985u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5924991u,5924986u);r4=p;pc=t;goto out;}
L5a687f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5924998u,5924993u);r4=p;pc=t;goto out;}
L5a6886:steps+=10;
r1=LD(u32,4,(48u+r4),5924998u);
r2=LD(u32,4,(100u+r4),5925002u);
ST(u32,4,(172u+r4),r0,5925006u);
r0=LD(u32,4,(52u+r4),5925013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925017u);r4=p;}
r0=LD(u32,4,(100u+r4),5925018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925022u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925024u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5925030u,5925025u);r4=p;pc=t;goto out;}
L5a68a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5925037u,5925032u);r4=p;pc=t;goto out;}
L5a68ad:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5925039u);
r1=r0;
r0=LD(u32,4,(20u+r2),5925045u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5925055u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5925066u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925070u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5925071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5925072u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925073u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5925079u,5925074u);r4=p;pc=t;goto out;}
L5a68d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5925086u,5925081u);r4=p;pc=t;goto out;}
L5a68de:steps+=11;
r1=LD(u32,4,(12u+r4),5925086u);
r2=LD(u32,4,(12u+r5),5925090u);
ST(u32,4,(156u+r4),r0,5925093u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5925102u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(72u+r4),r0,5925110u);
r0=LD(u32,4,(88u+r4),5925114u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5925120u);
if(zf)goto L5a6fab;
L5a690a:steps+=12;
r0=LD(u32,4,(116u+r4),5925130u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),5925134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5925138u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925143u);r4=p;}
r7=r2;
r2=LD(u32,4,(52u+r4),5925146u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925150u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5925151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5925156u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5925165u,5925160u);r4=p;pc=t;goto out;}
L5a692d:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925166u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5925167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5925168u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5925174u,5925169u);r4=p;pc=t;goto out;}
L5a6936:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5925181u,5925176u);r4=p;pc=t;goto out;}
L5a693d:steps+=8;
r1=LD(u32,4,(148u+r4),5925181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925188u);r4=p;}
ST(u32,4,(36u+r4),r0,5925189u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5925194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925196u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5925202u,5925197u);r4=p;pc=t;goto out;}
L5a6952:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5925209u,5925204u);r4=p;pc=t;goto out;}
L5a6959:steps+=7;
r2=LD(u32,4,(36u+r4),5925209u);
r1=r0;
r0=LD(u32,4,(0u+r2),5925215u);
r2=LD(u32,4,(92u+r4),5925217u);
{u32 x=r1,y=(LD(u32,4,(124u+r4),5925221u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a6c91;
L5a6971:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5925233u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6fab;
L5a697c:steps+=24;
r0=LD(u32,4,(164u+r4),5925244u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5925252u);
r0=LD(u32,4,(168u+r4),5925259u);
ST(u32,4,(132u+r4),r2,5925266u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5925274u);
r0=LD(u32,4,(172u+r4),5925281u);
ST(u32,4,(140u+r4),r2,5925288u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5925296u);
r0=LD(u32,4,(156u+r4),5925300u);
ST(u32,4,(84u+r4),r2,5925307u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5925312u);
r0=LD(u32,4,(40u+r4),5925316u);
ST(u32,4,(52u+r4),r2,5925320u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5925331u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5925346u);
ST(u32,4,(112u+r4),r1,5925350u);
ST(u32,4,(120u+r4),r0,5925354u);
L5a69ee:steps+=15;
r7=LD(u32,4,(120u+r4),5925358u);
r1=LD(u32,4,(132u+r4),5925362u);
{u32 x=LD(u32,4,(24u+r4),5925369u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5925369u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5925382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925387u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5925390u);r4=p;}
ST(u32,4,(156u+r4),r2,5925391u);
r2=LD(u32,4,(136u+r4),5925398u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925405u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925406u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5925412u,5925407u);r4=p;pc=t;goto out;}
L5a6a24:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5925419u,5925414u);r4=p;pc=t;goto out;}
L5a6a2b:steps+=11;
r1=LD(u32,4,(140u+r4),5925419u);
r2=LD(u32,4,(136u+r4),5925426u);
r6=r0;
r0=LD(u32,4,(148u+r4),5925435u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5925442u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5925447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925449u);r4=p;}
ST(u32,4,(36u+r4),r6,5925450u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5925459u,5925454u);r4=p;pc=t;goto out;}
L5a6a53:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5925466u,5925461u);r4=p;pc=t;goto out;}
L5a6a5a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5925466u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5925470u);
r2=LD(u32,4,(80u+r4),5925474u);
ST(u32,4,(96u+r4),r0,5925478u);
r0=LD(u32,4,(148u+r4),5925482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5925490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925491u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925492u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5925498u,5925493u);r4=p;pc=t;goto out;}
L5a6a7a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5925505u,5925500u);r4=p;pc=t;goto out;}
L5a6a81:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5925505u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5925509u);
r2=LD(u32,4,(48u+r4),5925513u);
ST(u32,4,(12u+r4),r0,5925517u);
r0=LD(u32,4,(148u+r4),5925521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5925529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925530u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925531u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5925537u,5925532u);r4=p;pc=t;goto out;}
L5a6aa1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5925544u,5925539u);r4=p;pc=t;goto out;}
L5a6aa8:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5925544u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5925548u);
r1=LD(u32,4,(72u+r4),5925552u);
ST(u32,4,(16u+r4),r0,5925556u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(108u+r4),r0,5925581u);
if(((sf^of)|zf))goto L5a6c36;
L5a6ad7:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a6b10;
L5a6ae2:steps+=12;
r1=LD(u32,4,(12u+r4),5925602u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5925608u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5925620u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5925641u);
goto L5a6bfb;
L5a6b10:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a6bfa;
L5a6b1c:steps+=64;
r7=LD(u32,4,(0u+r0),5925660u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5925665u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5925702u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(116u+r4),r2,5925719u);
r2=LD(u32,4,(16u+r4),5925723u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5925743u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5925743u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5925745u);
ST(u32,4,(44u+r4),r1,5925749u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5925756u);
r2=LD(u32,4,(12u+r4),5925758u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5925778u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(96u+r4),5925789u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5925804u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5925804u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5925818u);
r0=LD(u32,4,(0u+r0),5925822u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5925840u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5925847u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5925851u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5925851u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5925853u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),5925872u);
ST(u32,4,(0u+r2),r1,5925876u);
r0=r2;
goto L5a6bfb;
L5a6bfa:steps+=1;

L5a6bfb:steps+=12;
r1=LD(u32,4,(168u+r4),5925883u);
{u32 x=LD(u32,4,(96u+r4),5925890u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5925890u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5925894u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5925901u);
r1=LD(u32,4,(156u+r4),5925908u);
{u32 x=LD(u32,4,(12u+r4),5925915u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5925915u);}
{u32 x=LD(u32,4,(16u+r4),5925919u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5925919u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5925928u);
ST(u32,4,(20u+r4),r6,5925932u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5925591u;goto out_flags;}goto L5a6ad7;}
L5a6c36:steps+=17;
r0=LD(u32,4,(184u+r4),5925942u);
{u32 x=LD(u32,4,(28u+r4),5925949u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5925949u);}
{u32 x=LD(u32,4,(120u+r4),5925953u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5925953u);}
r2=LD(u32,4,(32u+r4),5925957u);
r0=LD(u32,4,(124u+r4),5925961u);
r1=LD(u32,4,(188u+r4),5925965u);
{u32 x=LD(u32,4,(112u+r4),5925972u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5925972u);}
{u32 x=LD(u32,4,(72u+r4),5925976u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5925976u);}
{u32 x=LD(u32,4,(60u+r4),5925980u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5925980u);}
r2=LD(u32,4,(196u+r4),5925984u);
r0=LD(u32,4,(180u+r4),5925991u);
r1=LD(u32,4,(192u+r4),5925998u);
{u32 x=LD(u32,4,(64u+r4),5926005u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5926005u);}
{u32 x=LD(u32,4,(68u+r4),5926009u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5926009u);}
{u32 x=LD(u32,4,(76u+r4),5926013u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5926013u);}
{u32 x=LD(u32,4,(24u+r4),5926017u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5925358u;goto out_flags;}goto L5a69ee;}
L5a6c8c:steps+=1;
goto L5a6fab;
L5a6c91:steps+=1;
if(((sf^of)|zf))goto L5a6fab;
L5a6c97:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5926039u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6fab;
L5a6ca2:steps+=21;
r0=LD(u32,4,(164u+r4),5926050u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5926058u);
r0=LD(u32,4,(168u+r4),5926065u);
ST(u32,4,(132u+r4),r2,5926072u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5926080u);
r0=LD(u32,4,(172u+r4),5926087u);
ST(u32,4,(140u+r4),r2,5926094u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5926102u);
r0=LD(u32,4,(156u+r4),5926106u);
ST(u32,4,(84u+r4),r2,5926113u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5926118u);
r2=LD(u32,4,(28u+r4),5926122u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,5926138u);
ST(u32,4,(112u+r4),r2,5926142u);
ST(u32,4,(120u+r4),r1,5926146u);
L5a6d06:steps+=15;
r7=LD(u32,4,(120u+r4),5926150u);
r1=LD(u32,4,(128u+r4),5926154u);
{u32 x=LD(u32,4,(24u+r4),5926161u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5926161u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5926174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926179u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),5926182u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5926189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5926191u);r4=p;}
ST(u32,4,(164u+r4),r2,5926192u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5926204u,5926199u);r4=p;pc=t;goto out;}
L5a6d3c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5926211u,5926206u);r4=p;pc=t;goto out;}
L5a6d43:steps+=11;
r2=LD(u32,4,(148u+r4),5926211u);
r1=LD(u32,4,(136u+r4),5926218u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926225u);r4=p;}
r6=r0;
r0=LD(u32,4,(144u+r4),5926228u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5926235u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5926239u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5926241u);r4=p;}
ST(u32,4,(132u+r4),r6,5926242u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5926254u,5926249u);r4=p;pc=t;goto out;}
L5a6d6e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5926261u,5926256u);r4=p;pc=t;goto out;}
L5a6d75:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5926261u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5926265u);
r1=LD(u32,4,(80u+r4),5926272u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926276u);r4=p;}
ST(u32,4,(20u+r4),r0,5926277u);
r0=LD(u32,4,(88u+r4),5926281u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5926285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5926287u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5926293u,5926288u);r4=p;pc=t;goto out;}
L5a6d95:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5926300u,5926295u);r4=p;pc=t;goto out;}
L5a6d9c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5926300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5926304u);
r1=LD(u32,4,(48u+r4),5926311u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926315u);r4=p;}
ST(u32,4,(16u+r4),r0,5926316u);
r0=LD(u32,4,(56u+r4),5926320u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5926324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926325u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5926326u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5926332u,5926327u);r4=p;pc=t;goto out;}
L5a6dbc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5926339u,5926334u);r4=p;pc=t;goto out;}
L5a6dc3:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5926339u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5926343u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r0,5926353u);
r0=LD(u32,4,(72u+r4),5926357u);
r2=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<2));
ST(u32,4,(108u+r4),r0,5926376u);
if(((sf^of)|zf))goto L5a6f51;
L5a6df2:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a6e2b;
L5a6dfd:steps+=12;
r2=LD(u32,4,(12u+r4),5926397u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(98u+r4),5926403u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5926415u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5926436u);
goto L5a6f16;
L5a6e2b:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a6f15;
L5a6e37:steps+=64;
r7=LD(u32,4,(0u+r0),5926455u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5926460u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5926497u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r2,5926514u);
r2=LD(u32,4,(96u+r4),5926518u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5926538u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5926538u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5926540u);
ST(u32,4,(44u+r4),r1,5926544u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5926551u);
r2=LD(u32,4,(12u+r4),5926553u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5926573u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5926584u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5926599u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5926599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5926613u);
r0=LD(u32,4,(0u+r0),5926617u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5926635u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5926642u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5926646u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5926646u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5926648u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(116u+r4),5926667u);
ST(u32,4,(0u+r2),r1,5926671u);
r0=r2;
goto L5a6f16;
L5a6f15:steps+=1;

L5a6f16:steps+=12;
r1=LD(u32,4,(168u+r4),5926678u);
{u32 x=LD(u32,4,(16u+r4),5926685u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5926685u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5926689u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5926696u);
r1=LD(u32,4,(156u+r4),5926703u);
{u32 x=LD(u32,4,(12u+r4),5926710u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5926710u);}
{u32 x=LD(u32,4,(96u+r4),5926714u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5926714u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5926723u);
ST(u32,4,(116u+r4),r6,5926727u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5926386u;goto out_flags;}goto L5a6df2;}
L5a6f51:steps+=19;
r0=LD(u32,4,(184u+r4),5926737u);
{u32 x=LD(u32,4,(28u+r4),5926744u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5926744u);}
{u32 x=LD(u32,4,(112u+r4),5926748u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5926748u);}
r0=LD(u32,4,(40u+r4),5926752u);
r2=LD(u32,4,(32u+r4),5926756u);
{u32 x=LD(u32,4,(120u+r4),5926760u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5926760u);}
r1=LD(u32,4,(196u+r4),5926764u);
r2=LD(u32,4,(180u+r4),5926771u);
{u32 x=LD(u32,4,(64u+r4),5926778u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5926778u);}
{u32 x=LD(u32,4,(68u+r4),5926782u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5926782u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),5926790u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5926790u);}
r0=LD(u32,4,(188u+r4),5926794u);
{u32 x=LD(u32,4,(60u+r4),5926801u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5926801u);}
r0=LD(u32,4,(192u+r4),5926805u);
{u32 x=LD(u32,4,(76u+r4),5926812u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5926812u);}
{u32 x=LD(u32,4,(24u+r4),5926816u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5926150u;goto out_flags;}goto L5a6d06;}
L5a6fab:steps+=4;
r0=LD(u32,4,(176u+r4),5926827u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5926834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5926838u);
if(zf)goto L5a7677;
L5a6fc0:steps+=12;
r0=LD(u32,4,(36u+r4),5926848u);
r7=LD(u32,4,(4u+r0),5926852u);
r6=LD(u32,4,(0u+r0),5926855u);
r3=LD(u32,4,(160u+r4),5926857u);
r0=LD(u32,4,(4u+r3),5926864u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926871u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5926872u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5926877u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5926884u,5926879u);r4=p;pc=t;goto out;}
L5a6fe4:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(176u+r4),r0,5926888u);
r0=LD(u32,4,(0u+r3),5926895u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926901u);r4=p;}
r0=LD(u32,4,(184u+r4),5926902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926909u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5926910u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5926916u,5926911u);r4=p;pc=t;goto out;}
L5a7004:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5926923u,5926918u);r4=p;pc=t;goto out;}
L5a700b:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),5926925u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5926934u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5926934u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(116u+r4),r1,5926936u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5926947u,5926942u);r4=p;pc=t;goto out;}
L5a7023:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),5926949u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a7356;
L5a7033:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5926963u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a7677;
L5a703e:steps+=24;
r0=LD(u32,4,(164u+r4),5926974u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5926982u);
r0=LD(u32,4,(168u+r4),5926989u);
ST(u32,4,(132u+r4),r2,5926996u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5927004u);
r0=LD(u32,4,(172u+r4),5927011u);
ST(u32,4,(140u+r4),r2,5927018u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5927026u);
r0=LD(u32,4,(156u+r4),5927030u);
ST(u32,4,(84u+r4),r2,5927037u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,5927048u);
r1=LD(u32,4,(28u+r4),5927052u);
ST(u32,4,(52u+r4),r2,5927056u);
r2=LD(u32,4,(40u+r4),5927060u);
ST(u32,4,(48u+r4),r0,5927064u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r0,5927081u);
ST(u32,4,(92u+r4),r1,5927085u);
L5a70b1:steps+=15;
r7=LD(u32,4,(92u+r4),5927089u);
{u32 x=LD(u32,4,(24u+r4),5927093u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5927093u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5927106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5927111u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5927114u);
ST(u32,4,(152u+r4),r2,5927121u);
r2=LD(u32,4,(136u+r4),5927128u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5927135u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5927136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5927137u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5927143u,5927138u);r4=p;pc=t;goto out;}
L5a70e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5927150u,5927145u);r4=p;pc=t;goto out;}
L5a70ee:steps+=11;
r1=LD(u32,4,(148u+r4),5927150u);
r2=LD(u32,4,(140u+r4),5927157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5927164u);r4=p;}
r6=r0;
r0=LD(u32,4,(140u+r4),5927167u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5927174u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5927178u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5927179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5927180u);r4=p;}
ST(u32,4,(60u+r4),r6,5927181u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5927190u,5927185u);r4=p;pc=t;goto out;}
L5a7116:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5927197u,5927192u);r4=p;pc=t;goto out;}
L5a711d:steps+=10;
r1=LD(u32,4,(148u+r4),5927197u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5927204u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5927208u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5927212u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5927213u);r4=p;}
ST(u32,4,(20u+r4),r0,5927214u);
r0=LD(u32,4,(88u+r4),5927218u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5927222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5927223u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5927229u,5927224u);r4=p;pc=t;goto out;}
L5a713d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5927236u,5927231u);r4=p;pc=t;goto out;}
L5a7144:steps+=10;
r1=LD(u32,4,(148u+r4),5927236u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5927243u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5927247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5927251u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5927252u);r4=p;}
ST(u32,4,(104u+r4),r0,5927253u);
r0=LD(u32,4,(56u+r4),5927257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5927261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5927262u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5927268u,5927263u);r4=p;pc=t;goto out;}
L5a7164:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5927275u,5927270u);r4=p;pc=t;goto out;}
L5a716b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5927275u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5927279u);
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(40u+r4),r0,5927288u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(88u+r4),5927295u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5927312u);
if(((sf^of)|zf))goto L5a72f9;
L5a719a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a71d3;
L5a71a5:steps+=12;
r7=LD(u32,4,(96u+r4),5927333u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5927339u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5927351u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5927372u);
goto L5a72be;
L5a71d3:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a72bd;
L5a71df:steps+=64;
r0=LD(u32,4,(0u+r0),5927391u);
r7=r0;
ST(u32,4,(176u+r4),r0,5927395u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(176u+r4),5927435u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5927452u);
r2=LD(u32,4,(40u+r4),5927456u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5927476u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5927476u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5927478u);
ST(u32,4,(20u+r4),r3,5927482u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5927492u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5927506u);
r0=LD(u32,4,(0u+r0),5927510u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5927528u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5927537u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5927537u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5927551u);
r0=LD(u32,4,(0u+r0),5927555u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5927573u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5927580u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5927584u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5927584u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5927599u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5927605u);
ST(u32,4,(0u+r0),r3,5927609u);
goto L5a72be;
L5a72bd:steps+=1;

L5a72be:steps+=12;
r2=LD(u32,4,(168u+r4),5927614u);
{u32 x=LD(u32,4,(12u+r4),5927621u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5927621u);}
r2=LD(u32,4,(172u+r4),5927625u);
{u32 x=LD(u32,4,(96u+r4),5927632u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5927632u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5927636u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5927643u);
{u32 x=LD(u32,4,(40u+r4),5927650u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5927650u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5927659u);
ST(u32,4,(44u+r4),r6,5927663u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5927322u;goto out_flags;}goto L5a719a;}
L5a72f9:steps+=17;
r0=LD(u32,4,(184u+r4),5927673u);
{u32 x=LD(u32,4,(28u+r4),5927680u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5927680u);}
{u32 x=LD(u32,4,(92u+r4),5927684u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5927684u);}
r0=LD(u32,4,(116u+r4),5927688u);
r1=LD(u32,4,(124u+r4),5927692u);
r2=LD(u32,4,(188u+r4),5927696u);
{u32 x=LD(u32,4,(88u+r4),5927703u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5927703u);}
{u32 x=LD(u32,4,(72u+r4),5927707u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5927707u);}
{u32 x=LD(u32,4,(60u+r4),5927711u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5927711u);}
r0=LD(u32,4,(196u+r4),5927715u);
r1=LD(u32,4,(180u+r4),5927722u);
r2=LD(u32,4,(192u+r4),5927729u);
{u32 x=LD(u32,4,(64u+r4),5927736u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5927736u);}
{u32 x=LD(u32,4,(68u+r4),5927740u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5927740u);}
{u32 x=LD(u32,4,(76u+r4),5927744u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5927744u);}
{u32 x=LD(u32,4,(24u+r4),5927748u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5927089u;goto out_flags;}goto L5a70b1;}
L5a734f:steps+=6;
{u32 x=LD(u32,4,r4,5927759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5927760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5927761u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5927764u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5927765u);r4+=4;goto out;}
L5a7356:steps+=1;
if(((sf^of)|zf))goto L5a7677;
L5a735c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5927772u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a7677;
L5a7367:steps+=24;
r0=LD(u32,4,(164u+r4),5927783u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5927791u);
r0=LD(u32,4,(168u+r4),5927798u);
ST(u32,4,(132u+r4),r2,5927805u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5927813u);
r0=LD(u32,4,(172u+r4),5927820u);
ST(u32,4,(140u+r4),r2,5927827u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5927835u);
r0=LD(u32,4,(156u+r4),5927839u);
ST(u32,4,(84u+r4),r2,5927846u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5927851u);
r0=LD(u32,4,(40u+r4),5927855u);
ST(u32,4,(52u+r4),r2,5927859u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5927870u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r2,5927885u);
ST(u32,4,(92u+r4),r0,5927889u);
ST(u32,4,(88u+r4),r1,5927893u);
L5a73d9:steps+=15;
r7=LD(u32,4,(88u+r4),5927897u);
r1=LD(u32,4,(132u+r4),5927901u);
{u32 x=LD(u32,4,(24u+r4),5927908u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5927908u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5927921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5927926u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5927929u);r4=p;}
ST(u32,4,(156u+r4),r2,5927930u);
r2=LD(u32,4,(136u+r4),5927937u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5927944u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5927945u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5927951u,5927946u);r4=p;pc=t;goto out;}
L5a740f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5927958u,5927953u);r4=p;pc=t;goto out;}
L5a7416:steps+=11;
r1=LD(u32,4,(140u+r4),5927958u);
r2=LD(u32,4,(136u+r4),5927965u);
r6=r0;
r0=LD(u32,4,(148u+r4),5927974u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5927981u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5927985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5927986u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5927987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5927988u);r4=p;}
ST(u32,4,(60u+r4),r6,5927989u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5927998u,5927993u);r4=p;pc=t;goto out;}
L5a743e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5928005u,5928000u);r4=p;pc=t;goto out;}
L5a7445:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5928005u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5928009u);
r2=LD(u32,4,(80u+r4),5928013u);
ST(u32,4,(12u+r4),r0,5928017u);
r0=LD(u32,4,(148u+r4),5928021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5928028u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5928029u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5928030u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5928031u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5928037u,5928032u);r4=p;pc=t;goto out;}
L5a7465:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5928044u,5928039u);r4=p;pc=t;goto out;}
L5a746c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5928044u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5928048u);
r2=LD(u32,4,(48u+r4),5928052u);
ST(u32,4,(96u+r4),r0,5928056u);
r0=LD(u32,4,(148u+r4),5928060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5928067u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5928068u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5928069u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5928070u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5928076u,5928071u);r4=p;pc=t;goto out;}
L5a748c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5928083u,5928078u);r4=p;pc=t;goto out;}
L5a7493:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5928083u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5928087u);
ST(u32,4,(40u+r4),r0,5928091u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(92u+r4),5928103u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5928120u);
if(((sf^of)|zf))goto L5a7621;
L5a74c2:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a74fb;
L5a74cd:steps+=12;
r7=LD(u32,4,(96u+r4),5928141u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5928147u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5928159u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5928180u);
goto L5a75e6;
L5a74fb:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a75e5;
L5a7507:steps+=64;
r0=LD(u32,4,(0u+r0),5928199u);
r7=r0;
ST(u32,4,(176u+r4),r0,5928203u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(176u+r4),5928243u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5928260u);
r2=LD(u32,4,(40u+r4),5928264u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5928284u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5928284u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5928286u);
ST(u32,4,(20u+r4),r3,5928290u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5928300u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5928314u);
r0=LD(u32,4,(0u+r0),5928318u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5928336u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5928345u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5928345u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5928359u);
r0=LD(u32,4,(0u+r0),5928363u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5928381u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5928388u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5928392u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5928392u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5928407u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5928413u);
ST(u32,4,(0u+r0),r3,5928417u);
goto L5a75e6;
L5a75e5:steps+=1;

L5a75e6:steps+=12;
r2=LD(u32,4,(168u+r4),5928422u);
{u32 x=LD(u32,4,(12u+r4),5928429u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5928429u);}
r2=LD(u32,4,(172u+r4),5928433u);
{u32 x=LD(u32,4,(96u+r4),5928440u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5928440u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5928444u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5928451u);
{u32 x=LD(u32,4,(40u+r4),5928458u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5928458u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5928467u);
ST(u32,4,(44u+r4),r6,5928471u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5928130u;goto out_flags;}goto L5a74c2;}
L5a7621:steps+=17;
r0=LD(u32,4,(184u+r4),5928481u);
{u32 x=LD(u32,4,(28u+r4),5928488u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5928488u);}
{u32 x=LD(u32,4,(92u+r4),5928492u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5928492u);}
r0=LD(u32,4,(116u+r4),5928496u);
r1=LD(u32,4,(124u+r4),5928500u);
r2=LD(u32,4,(188u+r4),5928504u);
{u32 x=LD(u32,4,(88u+r4),5928511u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5928511u);}
{u32 x=LD(u32,4,(72u+r4),5928515u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5928515u);}
{u32 x=LD(u32,4,(60u+r4),5928519u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5928519u);}
r0=LD(u32,4,(196u+r4),5928523u);
r1=LD(u32,4,(180u+r4),5928530u);
r2=LD(u32,4,(192u+r4),5928537u);
{u32 x=LD(u32,4,(64u+r4),5928544u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5928544u);}
{u32 x=LD(u32,4,(68u+r4),5928548u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5928548u);}
{u32 x=LD(u32,4,(76u+r4),5928552u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5928552u);}
{u32 x=LD(u32,4,(24u+r4),5928556u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5927897u;goto out_flags;}goto L5a73d9;}
L5a7677:steps+=6;
{u32 x=LD(u32,4,r4,5928567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5928568u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5928569u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5928572u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5928573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a7680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5928576u:goto L5a7680;
case 5928631u:goto L5a76b7;
case 5928639u:goto L5a76bf;
case 5928647u:goto L5a76c7;
case 5928664u:goto L5a76d8;
case 5928672u:goto L5a76e0;
case 5928682u:goto L5a76ea;
case 5928894u:goto L5a77be;
case 5928927u:goto L5a77df;
case 5928961u:goto L5a7801;
case 5928968u:goto L5a7808;
case 5929005u:goto L5a782d;
case 5929012u:goto L5a7834;
case 5929049u:goto L5a7859;
case 5929056u:goto L5a7860;
case 5929093u:goto L5a7885;
case 5929100u:goto L5a788c;
case 5929134u:goto L5a78ae;
case 5929141u:goto L5a78b5;
case 5929197u:goto L5a78ed;
case 5929204u:goto L5a78f4;
case 5929222u:goto L5a7906;
case 5929263u:goto L5a792f;
case 5929270u:goto L5a7936;
case 5929315u:goto L5a7963;
case 5929322u:goto L5a796a;
case 5929365u:goto L5a7995;
case 5929372u:goto L5a799c;
case 5929415u:goto L5a79c7;
case 5929422u:goto L5a79ce;
case 5929465u:goto L5a79f9;
case 5929472u:goto L5a7a00;
case 5929501u:goto L5a7a1d;
case 5929540u:goto L5a7a44;
case 5929547u:goto L5a7a4b;
case 5929589u:goto L5a7a75;
case 5929596u:goto L5a7a7c;
case 5929634u:goto L5a7aa2;
case 5929641u:goto L5a7aa9;
case 5929683u:goto L5a7ad3;
case 5929690u:goto L5a7ada;
case 5929728u:goto L5a7b00;
case 5929735u:goto L5a7b07;
case 5929777u:goto L5a7b31;
case 5929784u:goto L5a7b38;
case 5929822u:goto L5a7b5e;
case 5929829u:goto L5a7b65;
case 5929871u:goto L5a7b8f;
case 5929878u:goto L5a7b96;
case 5929922u:goto L5a7bc2;
case 5929955u:goto L5a7be3;
case 5929964u:goto L5a7bec;
case 5929971u:goto L5a7bf3;
case 5929993u:goto L5a7c09;
case 5930000u:goto L5a7c10;
case 5930024u:goto L5a7c28;
case 5930035u:goto L5a7c33;
case 5930144u:goto L5a7ca0;
case 5930196u:goto L5a7cd4;
case 5930203u:goto L5a7cdb;
case 5930237u:goto L5a7cfd;
case 5930244u:goto L5a7d04;
case 5930276u:goto L5a7d24;
case 5930283u:goto L5a7d2b;
case 5930315u:goto L5a7d4b;
case 5930322u:goto L5a7d52;
case 5930372u:goto L5a7d84;
case 5930383u:goto L5a7d8f;
case 5930429u:goto L5a7dbd;
case 5930441u:goto L5a7dc9;
case 5930672u:goto L5a7eb0;
case 5930673u:goto L5a7eb1;
case 5930732u:goto L5a7eec;
case 5930825u:goto L5a7f49;
case 5930830u:goto L5a7f4e;
case 5930836u:goto L5a7f54;
case 5930847u:goto L5a7f5f;
case 5930940u:goto L5a7fbc;
case 5930994u:goto L5a7ff2;
case 5931001u:goto L5a7ff9;
case 5931035u:goto L5a801b;
case 5931042u:goto L5a8022;
case 5931074u:goto L5a8042;
case 5931081u:goto L5a8049;
case 5931113u:goto L5a8069;
case 5931120u:goto L5a8070;
case 5931170u:goto L5a80a2;
case 5931181u:goto L5a80ad;
case 5931227u:goto L5a80db;
case 5931239u:goto L5a80e7;
case 5931470u:goto L5a81ce;
case 5931471u:goto L5a81cf;
case 5931530u:goto L5a820a;
case 5931623u:goto L5a8267;
case 5931627u:goto L5a826b;
case 5931631u:goto L5a826f;
case 5931652u:goto L5a8284;
case 5931691u:goto L5a82ab;
case 5931723u:goto L5a82cb;
case 5931730u:goto L5a82d2;
case 5931759u:goto L5a82ef;
case 5931775u:goto L5a82ff;
case 5931786u:goto L5a830a;
case 5931904u:goto L5a8380;
case 5931908u:goto L5a8384;
case 5931960u:goto L5a83b8;
case 5931967u:goto L5a83bf;
case 5932004u:goto L5a83e4;
case 5932011u:goto L5a83eb;
case 5932043u:goto L5a840b;
case 5932050u:goto L5a8412;
case 5932082u:goto L5a8432;
case 5932089u:goto L5a8439;
case 5932136u:goto L5a8468;
case 5932147u:goto L5a8473;
case 5932193u:goto L5a84a1;
case 5932205u:goto L5a84ad;
case 5932430u:goto L5a858e;
case 5932431u:goto L5a858f;
case 5932493u:goto L5a85cd;
case 5932579u:goto L5a8623;
case 5932586u:goto L5a862a;
case 5932592u:goto L5a8630;
case 5932603u:goto L5a863b;
case 5932720u:goto L5a86b0;
case 5932724u:goto L5a86b4;
case 5932776u:goto L5a86e8;
case 5932783u:goto L5a86ef;
case 5932820u:goto L5a8714;
case 5932827u:goto L5a871b;
case 5932859u:goto L5a873b;
case 5932866u:goto L5a8742;
case 5932898u:goto L5a8762;
case 5932905u:goto L5a8769;
case 5932952u:goto L5a8798;
case 5932963u:goto L5a87a3;
case 5933009u:goto L5a87d1;
case 5933021u:goto L5a87dd;
case 5933246u:goto L5a88be;
case 5933247u:goto L5a88bf;
case 5933309u:goto L5a88fd;
case 5933395u:goto L5a8953;
default:goto out_flags;}
L5a7680:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5928576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5928588u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5928591u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5928595u);r4=p;}
ST(u32,4,(48u+r4),r0,5928596u);
r0=LD(u32,4,(8u+r5),5928600u);
r1=LD(u32,4,(4u+r0),5928603u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5928606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5928609u);r4=p;}
r7=(32u+r0);
r3=(64u+r0);
r6=r0;
ST(u32,4,(124u+r4),r7,5928618u);
ST(u32,4,(220u+r4),r3,5928622u);
if(((sf^of)|zf))goto L5a76bf;
L5a76b7:steps+=3;
r6=r7;
ST(u32,4,(124u+r4),r0,5928633u);
r7=r0;
L5a76bf:steps+=3;
r2=LD(u32,4,(4u+r7),5928639u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5928642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a76d8;
L5a76c7:steps+=4;
ST(u32,4,(124u+r4),r3,5928647u);
ST(u32,4,(220u+r4),r7,5928651u);
r3=r7;
r7=LD(u32,4,(124u+r4),5928660u);
L5a76d8:steps+=3;
r0=LD(u32,4,(4u+r6),5928664u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5928667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a76ea;
L5a76e0:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(124u+r4),r0,5928676u);
r7=r0;
L5a76ea:steps+=61;
r0=LD(u32,4,(24u+r5),5928682u);
r1=LD(u32,4,(8u+r6),5928685u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5928688u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5928694u);
r2=LD(u32,4,(4u+r0),5928697u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5928700u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5928707u);
r1=LD(u32,4,(8u+r0),5928710u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),5928713u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5928720u);
r2=LD(u32,4,(12u+r0),5928723u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5928726u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5928733u);
r1=LD(u32,4,(8u+r7),5928736u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5928739u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5928742u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5928748u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5928751u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5928755u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5928761u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5928764u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5928771u);
r2=LD(u32,4,(12u+r0),5928774u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),5928777u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,5928784u);
r1=LD(u32,4,(8u+r3),5928787u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5928790u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5928793u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5928799u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5928802u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5928806u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5928812u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5928815u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5928822u);
r0=LD(u32,4,(12u+r0),5928825u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),5928828u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r3),r0,5928835u);
r2=LD(u32,4,(4u+r6),5928838u);
ST(u32,4,(44u+r4),r0,5928841u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,5928854u);
r0=LD(u32,4,(4u+r3),5928858u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),5928870u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r2,5928874u);
ST(u32,4,(164u+r4),r1,5928881u);
if(zf)goto L5a8953;
L5a77be:steps+=11;
r1=LD(u32,4,(4u+r7),5928894u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5928900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5928901u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5928908u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5928916u);r4=p;}
ST(u32,4,(108u+r4),r1,5928918u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5928927u,5928922u);r4=p;pc=t;goto out;}
L5a77df:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5928929u);
ST(u32,4,(32u+r4),r0,5928931u);
r0=LD(u32,4,(0u+r3),5928935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5928937u);r4=p;}
ST(u32,4,(40u+r4),r1,5928938u);
r1=LD(u32,4,(36u+r4),5928942u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5928948u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5928953u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5928954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5928955u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5928961u,5928956u);r4=p;pc=t;goto out;}
L5a7801:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5928968u,5928963u);r4=p;pc=t;goto out;}
L5a7808:steps+=13;
r1=LD(u32,4,(8u+r6),5928968u);
ST(u32,4,(200u+r4),r0,5928971u);
r0=LD(u32,4,(8u+r3),5928978u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5928983u);
r1=LD(u32,4,(36u+r4),5928987u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5928991u);r4=p;}
r1=LD(u32,4,(36u+r4),5928992u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5928997u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5928998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5928999u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929005u,5929000u);r4=p;pc=t;goto out;}
L5a782d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929012u,5929007u);r4=p;pc=t;goto out;}
L5a7834:steps+=13;
r1=LD(u32,4,(12u+r6),5929012u);
ST(u32,4,(192u+r4),r0,5929015u);
r0=LD(u32,4,(12u+r3),5929022u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5929027u);
r1=LD(u32,4,(36u+r4),5929031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929035u);r4=p;}
r1=LD(u32,4,(36u+r4),5929036u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929041u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929043u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929049u,5929044u);r4=p;pc=t;goto out;}
L5a7859:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929056u,5929051u);r4=p;pc=t;goto out;}
L5a7860:steps+=13;
r1=LD(u32,4,(16u+r6),5929056u);
ST(u32,4,(204u+r4),r0,5929059u);
r0=LD(u32,4,(16u+r3),5929066u);
r3=LD(u32,4,(32u+r4),5929069u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,5929075u);
r1=LD(u32,4,(36u+r4),5929079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929083u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929085u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929087u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929093u,5929088u);r4=p;pc=t;goto out;}
L5a7885:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929100u,5929095u);r4=p;pc=t;goto out;}
L5a788c:steps+=12;
r6=LD(u32,4,(20u+r6),5929100u);
r1=LD(u32,4,(36u+r4),5929103u);
ST(u32,4,(196u+r4),r0,5929107u);
r0=LD(u32,4,(44u+r4),5929114u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929120u);r4=p;}
ST(u32,4,(60u+r4),r6,5929121u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929126u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929128u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929134u,5929129u);r4=p;pc=t;goto out;}
L5a78ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929141u,5929136u);r4=p;pc=t;goto out;}
L5a78b5:steps+=17;
ST(u32,4,(188u+r4),r0,5929141u);
r0=LD(u32,4,(4u+r7),5929148u);
{u32 x=r0,y=(LD(u32,4,(176u+r4),5929151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(200u+r4),5929161u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929170u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929172u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5929176u);r4=p;}
ST(u32,4,(48u+r4),r1,5929177u);
ST(u32,4,(52u+r4),r3,5929181u);
ST(u32,4,(164u+r4),r2,5929185u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929197u,5929192u);r4=p;pc=t;goto out;}
L5a78ed:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929204u,5929199u);r4=p;pc=t;goto out;}
L5a78f4:steps+=5;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5929204u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5929208u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5929212u);
if(zf)goto L5a8953;
L5a7906:steps+=13;
r0=LD(u32,4,(16u+r4),5929222u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(176u+r4),5929229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929237u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,5929240u);
r2=LD(u32,4,(152u+r4),5929244u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929251u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5929253u);r4=p;}
ST(u32,4,(112u+r4),r3,5929254u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929263u,5929258u);r4=p;pc=t;goto out;}
L5a792f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929270u,5929265u);r4=p;pc=t;goto out;}
L5a7936:steps+=13;
r1=LD(u32,4,(100u+r4),5929270u);
r6=r0;
r0=LD(u32,4,(192u+r4),5929276u);
{u32 x=r6,y=(LD(u32,4,(120u+r4),5929283u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929288u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929289u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929291u);r4=p;}
ST(u32,4,(76u+r4),r6,5929292u);
ST(u32,4,(144u+r4),r0,5929296u);
ST(u32,4,(148u+r4),r2,5929303u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929315u,5929310u);r4=p;pc=t;goto out;}
L5a7963:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929322u,5929317u);r4=p;pc=t;goto out;}
L5a796a:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5929322u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5929326u);
ST(u32,4,(84u+r4),r0,5929330u);
r0=LD(u32,4,(204u+r4),5929334u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929342u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929343u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929345u);r4=p;}
ST(u32,4,(224u+r4),r0,5929346u);
ST(u32,4,(228u+r4),r2,5929353u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929365u,5929360u);r4=p;pc=t;goto out;}
L5a7995:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929372u,5929367u);r4=p;pc=t;goto out;}
L5a799c:steps+=12;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5929372u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5929376u);
ST(u32,4,(80u+r4),r0,5929380u);
r0=LD(u32,4,(196u+r4),5929384u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929393u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929395u);r4=p;}
ST(u32,4,(184u+r4),r0,5929396u);
ST(u32,4,(188u+r4),r2,5929403u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929415u,5929410u);r4=p;pc=t;goto out;}
L5a79c7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929422u,5929417u);r4=p;pc=t;goto out;}
L5a79ce:steps+=12;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5929422u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5929426u);
ST(u32,4,(88u+r4),r0,5929430u);
r0=LD(u32,4,(188u+r4),5929434u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929442u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929443u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929445u);r4=p;}
ST(u32,4,(192u+r4),r0,5929446u);
ST(u32,4,(196u+r4),r2,5929453u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929465u,5929460u);r4=p;pc=t;goto out;}
L5a79f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929472u,5929467u);r4=p;pc=t;goto out;}
L5a7a00:steps+=10;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5929472u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5929476u);
r0=LD(u32,4,(0u+r7),5929480u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5929482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929488u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5929489u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5929494u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5929501u,5929496u);r4=p;pc=t;goto out;}
L5a7a1d:steps+=11;
r1=LD(u32,4,(132u+r4),5929501u);
ST(u32,4,(76u+r4),r2,5929508u);
r2=LD(u32,4,(36u+r4),5929512u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929516u);r4=p;}
r2=LD(u32,4,(132u+r4),5929517u);
ST(u32,4,(76u+r4),r0,5929524u);
r0=LD(u32,4,(36u+r4),5929528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929532u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929533u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929534u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929540u,5929535u);r4=p;pc=t;goto out;}
L5a7a44:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929547u,5929542u);r4=p;pc=t;goto out;}
L5a7a4b:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),5929549u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),5929561u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5929570u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5929576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929581u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929582u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929583u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929589u,5929584u);r4=p;pc=t;goto out;}
L5a7a75:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929596u,5929591u);r4=p;pc=t;goto out;}
L5a7a7c:steps+=10;
r1=LD(u32,4,(36u+r4),5929596u);
r2=LD(u32,4,(32u+r4),5929600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929604u);r4=p;}
r1=LD(u32,4,(212u+r4),5929605u);
ST(u32,4,(160u+r4),r0,5929612u);
r0=LD(u32,4,(216u+r4),5929619u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929627u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929628u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929634u,5929629u);r4=p;pc=t;goto out;}
L5a7aa2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929641u,5929636u);r4=p;pc=t;goto out;}
L5a7aa9:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),5929643u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5929655u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5929664u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5929670u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929675u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929676u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929677u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929683u,5929678u);r4=p;pc=t;goto out;}
L5a7ad3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929690u,5929685u);r4=p;pc=t;goto out;}
L5a7ada:steps+=10;
r1=LD(u32,4,(36u+r4),5929690u);
r2=LD(u32,4,(32u+r4),5929694u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929698u);r4=p;}
r1=LD(u32,4,(172u+r4),5929699u);
ST(u32,4,(164u+r4),r0,5929706u);
r0=LD(u32,4,(176u+r4),5929713u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929722u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929728u,5929723u);r4=p;pc=t;goto out;}
L5a7b00:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929735u,5929730u);r4=p;pc=t;goto out;}
L5a7b07:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),5929737u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5929749u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5929758u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5929764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929769u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929771u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929777u,5929772u);r4=p;pc=t;goto out;}
L5a7b31:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929784u,5929779u);r4=p;pc=t;goto out;}
L5a7b38:steps+=10;
r1=LD(u32,4,(36u+r4),5929784u);
r2=LD(u32,4,(32u+r4),5929788u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929792u);r4=p;}
r1=LD(u32,4,(180u+r4),5929793u);
ST(u32,4,(156u+r4),r0,5929800u);
r0=LD(u32,4,(184u+r4),5929807u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929816u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929822u,5929817u);r4=p;pc=t;goto out;}
L5a7b5e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929829u,5929824u);r4=p;pc=t;goto out;}
L5a7b65:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),5929831u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5929843u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5929852u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5929858u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929863u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929864u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929865u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929871u,5929866u);r4=p;pc=t;goto out;}
L5a7b8f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929878u,5929873u);r4=p;pc=t;goto out;}
L5a7b96:steps+=11;
r1=LD(u32,4,(16u+r4),5929878u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5929884u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(140u+r4),r0,5929889u);
r0=LD(u32,4,(12u+r5),5929896u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),5929902u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,5929908u);
ST(u32,4,(48u+r4),r0,5929912u);
if(zf)goto L5a826f;
L5a7bc2:steps+=12;
r0=LD(u32,4,(0u+r7),5929922u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5929924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5929928u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),5929935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929940u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5929941u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5929946u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5929955u,5929950u);r4=p;pc=t;goto out;}
L5a7be3:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5929957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5929958u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929964u,5929959u);r4=p;pc=t;goto out;}
L5a7bec:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5929971u,5929966u);r4=p;pc=t;goto out;}
L5a7bf3:steps+=9;
r1=LD(u32,4,(100u+r4),5929971u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929975u);r4=p;}
r1=LD(u32,4,(100u+r4),5929976u);
ST(u32,4,(48u+r4),r0,5929980u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5929985u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5929986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5929987u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5929993u,5929988u);r4=p;pc=t;goto out;}
L5a7c09:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5930000u,5929995u);r4=p;pc=t;goto out;}
L5a7c10:steps+=7;
r7=LD(u32,4,(124u+r4),5930000u);
r2=LD(u32,4,(112u+r4),5930004u);
r1=r0;
r0=LD(u32,4,(0u+r7),5930010u);
{u32 x=r1,y=(LD(u32,4,(120u+r4),5930012u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a7f4e;
L5a7c28:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5930024u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a826f;
L5a7c33:steps+=24;
r0=LD(u32,4,(156u+r4),5930035u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5930043u);
r0=LD(u32,4,(160u+r4),5930050u);
ST(u32,4,(132u+r4),r2,5930057u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5930065u);
r0=LD(u32,4,(152u+r4),5930069u);
ST(u32,4,(100u+r4),r2,5930076u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5930081u);
r0=LD(u32,4,(140u+r4),5930085u);
ST(u32,4,(76u+r4),r2,5930092u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5930103u);
r2=LD(u32,4,(52u+r4),5930107u);
ST(u32,4,(32u+r4),r0,5930111u);
ST(u32,4,(176u+r4),r1,5930115u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5930135u);
ST(u32,4,(116u+r4),r1,5930139u);

L5a7ca0:steps+=15;
r7=LD(u32,4,(116u+r4),5930144u);
{u32 x=LD(u32,4,(48u+r4),5930148u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5930148u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5930164u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5930167u);
ST(u32,4,(152u+r4),r2,5930174u);
r2=LD(u32,4,(136u+r4),5930181u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5930188u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5930189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5930190u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5930196u,5930191u);r4=p;pc=t;goto out;}
L5a7cd4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5930203u,5930198u);r4=p;pc=t;goto out;}
L5a7cdb:steps+=11;
r1=LD(u32,4,(148u+r4),5930203u);
r2=LD(u32,4,(100u+r4),5930210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5930214u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5930217u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5930221u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5930225u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5930226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5930227u);r4=p;}
ST(u32,4,(44u+r4),r6,5930228u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5930237u,5930232u);r4=p;pc=t;goto out;}
L5a7cfd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5930244u,5930239u);r4=p;pc=t;goto out;}
L5a7d04:steps+=10;
r1=LD(u32,4,(148u+r4),5930244u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5930251u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5930255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5930259u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5930260u);r4=p;}
ST(u32,4,(32u+r4),r0,5930261u);
r0=LD(u32,4,(80u+r4),5930265u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5930269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5930270u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5930276u,5930271u);r4=p;pc=t;goto out;}
L5a7d24:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5930283u,5930278u);r4=p;pc=t;goto out;}
L5a7d2b:steps+=10;
r1=LD(u32,4,(148u+r4),5930283u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5930290u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5930294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5930298u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5930299u);r4=p;}
ST(u32,4,(28u+r4),r0,5930300u);
r0=LD(u32,4,(40u+r4),5930304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5930308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5930309u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5930315u,5930310u);r4=p;pc=t;goto out;}
L5a7d4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5930322u,5930317u);r4=p;pc=t;goto out;}
L5a7d52:steps+=13;
r3=LD(u32,4,(176u+r4),5930322u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5930329u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5930333u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r0,5930350u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5930362u);
if(((sf^of)|zf))goto L5a7eec;
L5a7d84:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a7dbd;
L5a7d8f:steps+=12;
r2=LD(u32,4,(20u+r4),5930383u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5930389u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5930401u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5930422u);
goto L5a7eb1;
L5a7dbd:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a7eb0;
L5a7dc9:steps+=64;
r7=LD(u32,4,(0u+r0),5930441u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5930446u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5930483u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(108u+r4),r2,5930500u);
r2=LD(u32,4,(16u+r4),5930504u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5930524u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5930524u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5930526u);
ST(u32,4,(168u+r4),r1,5930530u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5930540u);
r2=LD(u32,4,(20u+r4),5930542u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5930562u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5930573u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5930588u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5930588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5930605u);
r0=LD(u32,4,(0u+r0),5930609u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5930627u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5930634u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5930641u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5930641u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5930643u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(28u+r4),5930662u);
ST(u32,4,(0u+r2),r1,5930666u);
r0=r2;
goto L5a7eb1;
L5a7eb0:steps+=1;

L5a7eb1:steps+=12;
r1=LD(u32,4,(160u+r4),5930673u);
{u32 x=LD(u32,4,(24u+r4),5930680u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5930680u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5930684u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5930691u);
r1=LD(u32,4,(140u+r4),5930698u);
{u32 x=LD(u32,4,(20u+r4),5930705u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5930705u);}
{u32 x=LD(u32,4,(16u+r4),5930709u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5930709u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5930718u);
ST(u32,4,(28u+r4),r6,5930722u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5930372u;goto out_flags;}goto L5a7d84;}
L5a7eec:steps+=18;
r0=LD(u32,4,(200u+r4),5930732u);
{u32 x=LD(u32,4,(60u+r4),5930739u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5930739u);}
{u32 x=LD(u32,4,(116u+r4),5930743u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5930743u);}
r2=LD(u32,4,(44u+r4),5930747u);
r0=LD(u32,4,(120u+r4),5930751u);
r1=LD(u32,4,(192u+r4),5930755u);
{u32 x=LD(u32,4,(176u+r4),5930762u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5930762u);}
{u32 x=LD(u32,4,(64u+r4),5930769u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5930769u);}
{u32 x=LD(u32,4,(84u+r4),5930773u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5930773u);}
r2=LD(u32,4,(204u+r4),5930777u);
r0=LD(u32,4,(196u+r4),5930784u);
r1=LD(u32,4,(188u+r4),5930791u);
{u32 x=LD(u32,4,(80u+r4),5930798u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5930798u);}
{u32 x=LD(u32,4,(88u+r4),5930802u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5930802u);}
{u32 x=LD(u32,4,(68u+r4),5930806u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5930806u);}
{u32 x=LD(u32,4,(48u+r4),5930810u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(60u+r4),5930815u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5930144u;goto out_flags;}goto L5a7ca0;}
L5a7f49:steps+=1;
goto L5a826b;
L5a7f4e:steps+=1;
if(((sf^of)|zf))goto L5a826f;
L5a7f54:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5930836u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a826f;
L5a7f5f:steps+=20;
r0=LD(u32,4,(156u+r4),5930847u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5930855u);
r0=LD(u32,4,(160u+r4),5930862u);
ST(u32,4,(132u+r4),r2,5930869u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5930877u);
r0=LD(u32,4,(152u+r4),5930881u);
ST(u32,4,(100u+r4),r2,5930888u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5930893u);
r0=LD(u32,4,(140u+r4),5930897u);
ST(u32,4,(76u+r4),r2,5930904u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,5930921u);
ST(u32,4,(36u+r4),r2,5930925u);
ST(u32,4,(176u+r4),r6,5930929u);
ST(u32,4,(116u+r4),r1,5930936u);
L5a7fbc:steps+=15;
r7=LD(u32,4,(116u+r4),5930940u);
{u32 x=LD(u32,4,(48u+r4),5930944u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5930944u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5930957u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5930962u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5930965u);
ST(u32,4,(152u+r4),r2,5930972u);
r2=LD(u32,4,(136u+r4),5930979u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5930986u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5930987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5930988u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5930994u,5930989u);r4=p;pc=t;goto out;}
L5a7ff2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5931001u,5930996u);r4=p;pc=t;goto out;}
L5a7ff9:steps+=11;
r1=LD(u32,4,(148u+r4),5931001u);
r2=LD(u32,4,(100u+r4),5931008u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5931012u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5931015u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5931019u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5931023u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5931024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5931025u);r4=p;}
ST(u32,4,(124u+r4),r6,5931026u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5931035u,5931030u);r4=p;pc=t;goto out;}
L5a801b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5931042u,5931037u);r4=p;pc=t;goto out;}
L5a8022:steps+=10;
r1=LD(u32,4,(148u+r4),5931042u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5931049u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5931053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5931057u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5931058u);r4=p;}
ST(u32,4,(24u+r4),r0,5931059u);
r0=LD(u32,4,(80u+r4),5931063u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5931067u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5931068u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5931074u,5931069u);r4=p;pc=t;goto out;}
L5a8042:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5931081u,5931076u);r4=p;pc=t;goto out;}
L5a8049:steps+=10;
r1=LD(u32,4,(148u+r4),5931081u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5931088u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5931092u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5931096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5931097u);r4=p;}
ST(u32,4,(28u+r4),r0,5931098u);
r0=LD(u32,4,(40u+r4),5931102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5931106u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5931107u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5931113u,5931108u);r4=p;pc=t;goto out;}
L5a8069:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5931120u,5931115u);r4=p;pc=t;goto out;}
L5a8070:steps+=13;
r3=LD(u32,4,(176u+r4),5931120u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5931127u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5931131u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r0,5931148u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5931160u);
if(((sf^of)|zf))goto L5a820a;
L5a80a2:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a80db;
L5a80ad:steps+=12;
r2=LD(u32,4,(20u+r4),5931181u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),5931187u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5931199u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5931220u);
goto L5a81cf;
L5a80db:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a81ce;
L5a80e7:steps+=64;
r7=LD(u32,4,(0u+r0),5931239u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5931244u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5931281u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r2,5931298u);
r2=LD(u32,4,(24u+r4),5931302u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5931322u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5931322u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5931324u);
ST(u32,4,(168u+r4),r1,5931328u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5931338u);
r2=LD(u32,4,(20u+r4),5931340u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5931360u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5931371u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5931386u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5931386u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5931403u);
r0=LD(u32,4,(0u+r0),5931407u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5931425u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5931432u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5931439u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5931439u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5931441u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(108u+r4),5931460u);
ST(u32,4,(0u+r2),r1,5931464u);
r0=r2;
goto L5a81cf;
L5a81ce:steps+=1;

L5a81cf:steps+=12;
r1=LD(u32,4,(160u+r4),5931471u);
{u32 x=LD(u32,4,(16u+r4),5931478u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5931478u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5931482u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5931489u);
r1=LD(u32,4,(140u+r4),5931496u);
{u32 x=LD(u32,4,(20u+r4),5931503u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5931503u);}
{u32 x=LD(u32,4,(24u+r4),5931507u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5931507u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5931516u);
ST(u32,4,(108u+r4),r6,5931520u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5931170u;goto out_flags;}goto L5a80a2;}
L5a820a:steps+=19;
r0=LD(u32,4,(200u+r4),5931530u);
{u32 x=LD(u32,4,(60u+r4),5931537u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5931537u);}
{u32 x=LD(u32,4,(176u+r4),5931541u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5931541u);}
r0=LD(u32,4,(52u+r4),5931548u);
r2=LD(u32,4,(44u+r4),5931552u);
{u32 x=LD(u32,4,(116u+r4),5931556u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5931556u);}
r1=LD(u32,4,(204u+r4),5931560u);
r2=LD(u32,4,(196u+r4),5931567u);
{u32 x=LD(u32,4,(80u+r4),5931574u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5931574u);}
{u32 x=LD(u32,4,(88u+r4),5931578u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5931578u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5931586u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5931586u);}
r0=LD(u32,4,(192u+r4),5931590u);
{u32 x=LD(u32,4,(84u+r4),5931597u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5931597u);}
r0=LD(u32,4,(188u+r4),5931601u);
{u32 x=LD(u32,4,(68u+r4),5931608u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5931608u);}
{u32 x=LD(u32,4,(48u+r4),5931612u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5930940u;goto out_flags;}goto L5a7fbc;}
L5a8267:steps+=1;
r6=LD(u32,4,(60u+r4),5931623u);
L5a826b:steps+=1;
r7=LD(u32,4,(124u+r4),5931627u);
L5a826f:steps+=4;
r0=LD(u32,4,(164u+r4),5931631u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5931638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5931642u);
if(zf)goto L5a8953;
L5a8284:steps+=12;
r1=LD(u32,4,(4u+r7),5931652u);
r3=LD(u32,4,(220u+r4),5931655u);
r0=LD(u32,4,(4u+r3),5931662u);
r7=LD(u32,4,(0u+r7),5931665u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5931670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5931671u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5931672u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5931677u);r4=p;}
ST(u32,4,(224u+r4),r1,5931679u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5931691u,5931686u);r4=p;pc=t;goto out;}
L5a82ab:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(164u+r4),r0,5931695u);
r0=LD(u32,4,(0u+r3),5931702u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5931707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5931708u);r4=p;}
r0=LD(u32,4,(172u+r4),5931709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5931716u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5931717u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5931723u,5931718u);r4=p;pc=t;goto out;}
L5a82cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5931730u,5931725u);r4=p;pc=t;goto out;}
L5a82d2:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),5931732u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(208u+r4),5931739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,5931746u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5931750u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5931750u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5931759u,5931754u);r4=p;pc=t;goto out;}
L5a82ef:steps+=5;
r1=r0;
r0=LD(u32,4,(112u+r4),5931761u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a862a;
L5a82ff:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5931775u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a8953;
L5a830a:steps+=24;
r0=LD(u32,4,(156u+r4),5931786u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5931794u);
r0=LD(u32,4,(160u+r4),5931801u);
ST(u32,4,(132u+r4),r2,5931808u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5931816u);
r0=LD(u32,4,(152u+r4),5931820u);
ST(u32,4,(100u+r4),r2,5931827u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5931832u);
r0=LD(u32,4,(140u+r4),5931836u);
ST(u32,4,(76u+r4),r2,5931843u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5931854u);
r2=LD(u32,4,(52u+r4),5931858u);
ST(u32,4,(32u+r4),r0,5931862u);
ST(u32,4,(92u+r4),r1,5931866u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5931883u);
ST(u32,4,(112u+r4),r1,5931887u);
goto L5a8384;
L5a8380:steps+=1;
r6=LD(u32,4,(60u+r4),5931904u);
L5a8384:steps+=15;
r3=LD(u32,4,(112u+r4),5931908u);
{u32 x=LD(u32,4,(48u+r4),5931912u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5931912u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5931928u);r4=p;}
r7=r0;
r0=LD(u32,4,(132u+r4),5931931u);
ST(u32,4,(152u+r4),r2,5931938u);
r2=LD(u32,4,(136u+r4),5931945u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5931952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5931953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5931954u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5931960u,5931955u);r4=p;pc=t;goto out;}
L5a83b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5931967u,5931962u);r4=p;pc=t;goto out;}
L5a83bf:steps+=11;
r1=LD(u32,4,(148u+r4),5931967u);
r2=LD(u32,4,(100u+r4),5931974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5931978u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5931981u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5931985u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5931989u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5931990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5931991u);r4=p;}
ST(u32,4,(184u+r4),r6,5931992u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5932004u,5931999u);r4=p;pc=t;goto out;}
L5a83e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5932011u,5932006u);r4=p;pc=t;goto out;}
L5a83eb:steps+=10;
r1=LD(u32,4,(148u+r4),5932011u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5932018u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5932022u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5932026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5932027u);r4=p;}
ST(u32,4,(28u+r4),r0,5932028u);
r0=LD(u32,4,(80u+r4),5932032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5932036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5932037u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5932043u,5932038u);r4=p;pc=t;goto out;}
L5a840b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5932050u,5932045u);r4=p;pc=t;goto out;}
L5a8412:steps+=10;
r1=LD(u32,4,(148u+r4),5932050u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5932057u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5932061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5932065u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5932066u);r4=p;}
ST(u32,4,(32u+r4),r0,5932067u);
r0=LD(u32,4,(40u+r4),5932071u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5932075u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5932076u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5932082u,5932077u);r4=p;pc=t;goto out;}
L5a8432:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5932089u,5932084u);r4=p;pc=t;goto out;}
L5a8439:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5932089u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5932093u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r0,5932102u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(92u+r4),5932109u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5932126u);
if(((sf^of)|zf))goto L5a85cd;
L5a8468:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a84a1;
L5a8473:steps+=12;
r7=LD(u32,4,(24u+r4),5932147u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5932153u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5932165u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5932186u);
goto L5a858f;
L5a84a1:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a858e;
L5a84ad:steps+=64;
r0=LD(u32,4,(0u+r0),5932205u);
r7=r0;
ST(u32,4,(164u+r4),r0,5932209u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(164u+r4),5932249u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5932266u);
r2=LD(u32,4,(52u+r4),5932270u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5932290u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5932290u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5932292u);
ST(u32,4,(28u+r4),r3,5932296u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5932306u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5932320u);
r0=LD(u32,4,(0u+r0),5932324u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5932342u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5932351u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5932351u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5932365u);
r0=LD(u32,4,(0u+r0),5932369u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5932387u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5932394u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5932398u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5932398u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5932413u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5932419u);
ST(u32,4,(0u+r0),r3,5932426u);
goto L5a858f;
L5a858e:steps+=1;

L5a858f:steps+=12;
r2=LD(u32,4,(160u+r4),5932431u);
{u32 x=LD(u32,4,(20u+r4),5932438u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5932438u);}
r2=LD(u32,4,(152u+r4),5932442u);
{u32 x=LD(u32,4,(24u+r4),5932449u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5932449u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5932453u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5932460u);
{u32 x=LD(u32,4,(52u+r4),5932467u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5932467u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5932476u);
ST(u32,4,(168u+r4),r6,5932480u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5932136u;goto out_flags;}goto L5a8468;}
L5a85cd:steps+=17;
r0=LD(u32,4,(200u+r4),5932493u);
{u32 x=LD(u32,4,(60u+r4),5932500u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5932500u);}
{u32 x=LD(u32,4,(112u+r4),5932504u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5932504u);}
r0=LD(u32,4,(108u+r4),5932508u);
r1=LD(u32,4,(120u+r4),5932512u);
r2=LD(u32,4,(192u+r4),5932516u);
{u32 x=LD(u32,4,(92u+r4),5932523u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5932523u);}
{u32 x=LD(u32,4,(64u+r4),5932527u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5932527u);}
{u32 x=LD(u32,4,(84u+r4),5932531u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5932531u);}
r0=LD(u32,4,(204u+r4),5932535u);
r1=LD(u32,4,(196u+r4),5932542u);
r2=LD(u32,4,(188u+r4),5932549u);
{u32 x=LD(u32,4,(80u+r4),5932556u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5932556u);}
{u32 x=LD(u32,4,(88u+r4),5932560u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5932560u);}
{u32 x=LD(u32,4,(68u+r4),5932564u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5932564u);}
{u32 x=LD(u32,4,(48u+r4),5932568u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5931904u;goto out_flags;}goto L5a8380;}
L5a8623:steps+=6;
{u32 x=LD(u32,4,r4,5932579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5932580u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5932581u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5932584u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5932585u);r4+=4;goto out;}
L5a862a:steps+=1;
if(((sf^of)|zf))goto L5a8953;
L5a8630:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5932592u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a8953;
L5a863b:steps+=24;
r0=LD(u32,4,(156u+r4),5932603u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5932611u);
r0=LD(u32,4,(160u+r4),5932618u);
ST(u32,4,(132u+r4),r2,5932625u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5932633u);
r0=LD(u32,4,(152u+r4),5932637u);
ST(u32,4,(100u+r4),r2,5932644u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5932649u);
r0=LD(u32,4,(140u+r4),5932653u);
ST(u32,4,(76u+r4),r2,5932660u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,5932665u);
r0=LD(u32,4,(52u+r4),5932669u);
ST(u32,4,(36u+r4),r2,5932673u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r2,5932696u);
ST(u32,4,(112u+r4),r0,5932700u);
ST(u32,4,(92u+r4),r1,5932704u);
goto L5a86b4;
L5a86b0:steps+=1;
r6=LD(u32,4,(60u+r4),5932720u);
L5a86b4:steps+=15;
r3=LD(u32,4,(92u+r4),5932724u);
r1=LD(u32,4,(132u+r4),5932728u);
{u32 x=LD(u32,4,(48u+r4),5932735u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5932735u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5932751u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5932754u);r4=p;}
ST(u32,4,(156u+r4),r2,5932755u);
r2=LD(u32,4,(136u+r4),5932762u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5932769u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5932770u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5932776u,5932771u);r4=p;pc=t;goto out;}
L5a86e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5932783u,5932778u);r4=p;pc=t;goto out;}
L5a86ef:steps+=11;
r1=LD(u32,4,(100u+r4),5932783u);
r2=LD(u32,4,(96u+r4),5932787u);
r6=r0;
r0=LD(u32,4,(148u+r4),5932793u);
{u32 x=r6,y=(LD(u32,4,(84u+r4),5932800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5932804u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5932805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5932806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5932807u);r4=p;}
ST(u32,4,(184u+r4),r6,5932808u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5932820u,5932815u);r4=p;pc=t;goto out;}
L5a8714:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5932827u,5932822u);r4=p;pc=t;goto out;}
L5a871b:steps+=10;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5932827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5932831u);
r2=LD(u32,4,(72u+r4),5932835u);
ST(u32,4,(20u+r4),r0,5932839u);
r0=LD(u32,4,(148u+r4),5932843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5932850u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5932851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5932852u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5932853u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5932859u,5932854u);r4=p;pc=t;goto out;}
L5a873b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5932866u,5932861u);r4=p;pc=t;goto out;}
L5a8742:steps+=10;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5932866u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5932870u);
r2=LD(u32,4,(32u+r4),5932874u);
ST(u32,4,(24u+r4),r0,5932878u);
r0=LD(u32,4,(148u+r4),5932882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5932889u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5932890u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5932891u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5932892u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5932898u,5932893u);r4=p;pc=t;goto out;}
L5a8762:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5932905u,5932900u);r4=p;pc=t;goto out;}
L5a8769:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5932905u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5932909u);
ST(u32,4,(52u+r4),r0,5932913u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(112u+r4),5932925u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5932942u);
if(((sf^of)|zf))goto L5a88fd;
L5a8798:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a87d1;
L5a87a3:steps+=12;
r7=LD(u32,4,(24u+r4),5932963u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5932969u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5932981u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5933002u);
goto L5a88bf;
L5a87d1:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a88be;
L5a87dd:steps+=64;
r0=LD(u32,4,(0u+r0),5933021u);
r7=r0;
ST(u32,4,(164u+r4),r0,5933025u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(164u+r4),5933065u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5933082u);
r2=LD(u32,4,(52u+r4),5933086u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5933106u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5933106u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5933108u);
ST(u32,4,(28u+r4),r3,5933112u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5933122u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5933136u);
r0=LD(u32,4,(0u+r0),5933140u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5933158u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5933167u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5933167u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5933181u);
r0=LD(u32,4,(0u+r0),5933185u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5933203u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5933210u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5933214u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5933214u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5933229u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5933235u);
ST(u32,4,(0u+r0),r3,5933242u);
goto L5a88bf;
L5a88be:steps+=1;

L5a88bf:steps+=12;
r2=LD(u32,4,(160u+r4),5933247u);
{u32 x=LD(u32,4,(20u+r4),5933254u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5933254u);}
r2=LD(u32,4,(152u+r4),5933258u);
{u32 x=LD(u32,4,(24u+r4),5933265u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5933265u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5933269u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5933276u);
{u32 x=LD(u32,4,(52u+r4),5933283u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5933283u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5933292u);
ST(u32,4,(168u+r4),r6,5933296u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5932952u;goto out_flags;}goto L5a8798;}
L5a88fd:steps+=17;
r0=LD(u32,4,(200u+r4),5933309u);
{u32 x=LD(u32,4,(60u+r4),5933316u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5933316u);}
{u32 x=LD(u32,4,(112u+r4),5933320u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5933320u);}
r0=LD(u32,4,(108u+r4),5933324u);
r1=LD(u32,4,(120u+r4),5933328u);
r2=LD(u32,4,(192u+r4),5933332u);
{u32 x=LD(u32,4,(92u+r4),5933339u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5933339u);}
{u32 x=LD(u32,4,(64u+r4),5933343u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5933343u);}
{u32 x=LD(u32,4,(84u+r4),5933347u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5933347u);}
r0=LD(u32,4,(204u+r4),5933351u);
r1=LD(u32,4,(196u+r4),5933358u);
r2=LD(u32,4,(188u+r4),5933365u);
{u32 x=LD(u32,4,(80u+r4),5933372u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5933372u);}
{u32 x=LD(u32,4,(88u+r4),5933376u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5933376u);}
{u32 x=LD(u32,4,(68u+r4),5933380u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5933380u);}
{u32 x=LD(u32,4,(48u+r4),5933384u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5932720u;goto out_flags;}goto L5a86b0;}
L5a8953:steps+=6;
{u32 x=LD(u32,4,r4,5933395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5933396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5933397u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5933400u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5933401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a8960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5933408u:goto L5a8960;
case 5933463u:goto L5a8997;
case 5933471u:goto L5a899f;
case 5933479u:goto L5a89a7;
case 5933496u:goto L5a89b8;
case 5933504u:goto L5a89c0;
case 5933514u:goto L5a89ca;
case 5933726u:goto L5a8a9e;
case 5933759u:goto L5a8abf;
case 5933793u:goto L5a8ae1;
case 5933800u:goto L5a8ae8;
case 5933837u:goto L5a8b0d;
case 5933844u:goto L5a8b14;
case 5933881u:goto L5a8b39;
case 5933888u:goto L5a8b40;
case 5933925u:goto L5a8b65;
case 5933932u:goto L5a8b6c;
case 5933966u:goto L5a8b8e;
case 5933973u:goto L5a8b95;
case 5934029u:goto L5a8bcd;
case 5934036u:goto L5a8bd4;
case 5934054u:goto L5a8be6;
case 5934095u:goto L5a8c0f;
case 5934102u:goto L5a8c16;
case 5934147u:goto L5a8c43;
case 5934154u:goto L5a8c4a;
case 5934197u:goto L5a8c75;
case 5934204u:goto L5a8c7c;
case 5934247u:goto L5a8ca7;
case 5934254u:goto L5a8cae;
case 5934297u:goto L5a8cd9;
case 5934304u:goto L5a8ce0;
case 5934333u:goto L5a8cfd;
case 5934372u:goto L5a8d24;
case 5934379u:goto L5a8d2b;
case 5934421u:goto L5a8d55;
case 5934428u:goto L5a8d5c;
case 5934466u:goto L5a8d82;
case 5934473u:goto L5a8d89;
case 5934515u:goto L5a8db3;
case 5934522u:goto L5a8dba;
case 5934560u:goto L5a8de0;
case 5934567u:goto L5a8de7;
case 5934609u:goto L5a8e11;
case 5934616u:goto L5a8e18;
case 5934654u:goto L5a8e3e;
case 5934661u:goto L5a8e45;
case 5934703u:goto L5a8e6f;
case 5934710u:goto L5a8e76;
case 5934754u:goto L5a8ea2;
case 5934787u:goto L5a8ec3;
case 5934796u:goto L5a8ecc;
case 5934803u:goto L5a8ed3;
case 5934825u:goto L5a8ee9;
case 5934832u:goto L5a8ef0;
case 5934856u:goto L5a8f08;
case 5934867u:goto L5a8f13;
case 5934976u:goto L5a8f80;
case 5935028u:goto L5a8fb4;
case 5935035u:goto L5a8fbb;
case 5935069u:goto L5a8fdd;
case 5935076u:goto L5a8fe4;
case 5935108u:goto L5a9004;
case 5935115u:goto L5a900b;
case 5935147u:goto L5a902b;
case 5935154u:goto L5a9032;
case 5935204u:goto L5a9064;
case 5935215u:goto L5a906f;
case 5935261u:goto L5a909d;
case 5935273u:goto L5a90a9;
case 5935504u:goto L5a9190;
case 5935505u:goto L5a9191;
case 5935564u:goto L5a91cc;
case 5935657u:goto L5a9229;
case 5935662u:goto L5a922e;
case 5935668u:goto L5a9234;
case 5935679u:goto L5a923f;
case 5935772u:goto L5a929c;
case 5935826u:goto L5a92d2;
case 5935833u:goto L5a92d9;
case 5935867u:goto L5a92fb;
case 5935874u:goto L5a9302;
case 5935906u:goto L5a9322;
case 5935913u:goto L5a9329;
case 5935945u:goto L5a9349;
case 5935952u:goto L5a9350;
case 5936002u:goto L5a9382;
case 5936013u:goto L5a938d;
case 5936059u:goto L5a93bb;
case 5936071u:goto L5a93c7;
case 5936302u:goto L5a94ae;
case 5936303u:goto L5a94af;
case 5936362u:goto L5a94ea;
case 5936455u:goto L5a9547;
case 5936459u:goto L5a954b;
case 5936463u:goto L5a954f;
case 5936484u:goto L5a9564;
case 5936523u:goto L5a958b;
case 5936555u:goto L5a95ab;
case 5936562u:goto L5a95b2;
case 5936591u:goto L5a95cf;
case 5936607u:goto L5a95df;
case 5936618u:goto L5a95ea;
case 5936736u:goto L5a9660;
case 5936740u:goto L5a9664;
case 5936792u:goto L5a9698;
case 5936799u:goto L5a969f;
case 5936836u:goto L5a96c4;
case 5936843u:goto L5a96cb;
case 5936875u:goto L5a96eb;
case 5936882u:goto L5a96f2;
case 5936914u:goto L5a9712;
case 5936921u:goto L5a9719;
case 5936968u:goto L5a9748;
case 5936979u:goto L5a9753;
case 5937025u:goto L5a9781;
case 5937037u:goto L5a978d;
case 5937262u:goto L5a986e;
case 5937263u:goto L5a986f;
case 5937325u:goto L5a98ad;
case 5937411u:goto L5a9903;
case 5937418u:goto L5a990a;
case 5937424u:goto L5a9910;
case 5937435u:goto L5a991b;
case 5937552u:goto L5a9990;
case 5937556u:goto L5a9994;
case 5937608u:goto L5a99c8;
case 5937615u:goto L5a99cf;
case 5937652u:goto L5a99f4;
case 5937659u:goto L5a99fb;
case 5937691u:goto L5a9a1b;
case 5937698u:goto L5a9a22;
case 5937730u:goto L5a9a42;
case 5937737u:goto L5a9a49;
case 5937784u:goto L5a9a78;
case 5937795u:goto L5a9a83;
case 5937841u:goto L5a9ab1;
case 5937853u:goto L5a9abd;
case 5938078u:goto L5a9b9e;
case 5938079u:goto L5a9b9f;
case 5938141u:goto L5a9bdd;
case 5938227u:goto L5a9c33;
default:goto out_flags;}
L5a8960:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5933408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5933420u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5933423u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5933427u);r4=p;}
ST(u32,4,(48u+r4),r0,5933428u);
r0=LD(u32,4,(8u+r5),5933432u);
r1=LD(u32,4,(4u+r0),5933435u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5933438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5933441u);r4=p;}
r7=(32u+r0);
r3=(64u+r0);
r6=r0;
ST(u32,4,(124u+r4),r7,5933450u);
ST(u32,4,(220u+r4),r3,5933454u);
if(((sf^of)|zf))goto L5a899f;
L5a8997:steps+=3;
r6=r7;
ST(u32,4,(124u+r4),r0,5933465u);
r7=r0;
L5a899f:steps+=3;
r2=LD(u32,4,(4u+r7),5933471u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5933474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a89b8;
L5a89a7:steps+=4;
ST(u32,4,(124u+r4),r3,5933479u);
ST(u32,4,(220u+r4),r7,5933483u);
r3=r7;
r7=LD(u32,4,(124u+r4),5933492u);
L5a89b8:steps+=3;
r0=LD(u32,4,(4u+r6),5933496u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5933499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a89ca;
L5a89c0:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(124u+r4),r0,5933508u);
r7=r0;
L5a89ca:steps+=61;
r0=LD(u32,4,(24u+r5),5933514u);
r1=LD(u32,4,(8u+r6),5933517u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5933520u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5933526u);
r2=LD(u32,4,(4u+r0),5933529u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5933532u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5933539u);
r1=LD(u32,4,(8u+r0),5933542u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),5933545u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5933552u);
r2=LD(u32,4,(12u+r0),5933555u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5933558u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5933565u);
r1=LD(u32,4,(8u+r7),5933568u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5933571u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5933574u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5933580u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5933583u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5933587u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5933593u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5933596u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5933603u);
r2=LD(u32,4,(12u+r0),5933606u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),5933609u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,5933616u);
r1=LD(u32,4,(8u+r3),5933619u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5933622u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5933625u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5933631u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5933634u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5933638u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5933644u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5933647u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5933654u);
r0=LD(u32,4,(12u+r0),5933657u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),5933660u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r3),r0,5933667u);
r2=LD(u32,4,(4u+r6),5933670u);
ST(u32,4,(44u+r4),r0,5933673u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,5933686u);
r0=LD(u32,4,(4u+r3),5933690u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),5933702u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r2,5933706u);
ST(u32,4,(164u+r4),r1,5933713u);
if(zf)goto L5a9c33;
L5a8a9e:steps+=11;
r1=LD(u32,4,(4u+r7),5933726u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5933732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5933733u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5933740u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5933748u);r4=p;}
ST(u32,4,(108u+r4),r1,5933750u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5933759u,5933754u);r4=p;pc=t;goto out;}
L5a8abf:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5933761u);
ST(u32,4,(32u+r4),r0,5933763u);
r0=LD(u32,4,(0u+r3),5933767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5933769u);r4=p;}
ST(u32,4,(40u+r4),r1,5933770u);
r1=LD(u32,4,(36u+r4),5933774u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5933780u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5933785u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5933786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5933787u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5933793u,5933788u);r4=p;pc=t;goto out;}
L5a8ae1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5933800u,5933795u);r4=p;pc=t;goto out;}
L5a8ae8:steps+=13;
r1=LD(u32,4,(8u+r6),5933800u);
ST(u32,4,(200u+r4),r0,5933803u);
r0=LD(u32,4,(8u+r3),5933810u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5933815u);
r1=LD(u32,4,(36u+r4),5933819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5933823u);r4=p;}
r1=LD(u32,4,(36u+r4),5933824u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5933829u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5933830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5933831u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5933837u,5933832u);r4=p;pc=t;goto out;}
L5a8b0d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5933844u,5933839u);r4=p;pc=t;goto out;}
L5a8b14:steps+=13;
r1=LD(u32,4,(12u+r6),5933844u);
ST(u32,4,(192u+r4),r0,5933847u);
r0=LD(u32,4,(12u+r3),5933854u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5933859u);
r1=LD(u32,4,(36u+r4),5933863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5933867u);r4=p;}
r1=LD(u32,4,(36u+r4),5933868u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5933873u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5933874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5933875u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5933881u,5933876u);r4=p;pc=t;goto out;}
L5a8b39:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5933888u,5933883u);r4=p;pc=t;goto out;}
L5a8b40:steps+=13;
r1=LD(u32,4,(16u+r6),5933888u);
ST(u32,4,(204u+r4),r0,5933891u);
r0=LD(u32,4,(16u+r3),5933898u);
r3=LD(u32,4,(32u+r4),5933901u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,5933907u);
r1=LD(u32,4,(36u+r4),5933911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5933915u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5933917u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5933918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5933919u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5933925u,5933920u);r4=p;pc=t;goto out;}
L5a8b65:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5933932u,5933927u);r4=p;pc=t;goto out;}
L5a8b6c:steps+=12;
r6=LD(u32,4,(20u+r6),5933932u);
r1=LD(u32,4,(36u+r4),5933935u);
ST(u32,4,(196u+r4),r0,5933939u);
r0=LD(u32,4,(44u+r4),5933946u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5933952u);r4=p;}
ST(u32,4,(60u+r4),r6,5933953u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5933958u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5933959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5933960u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5933966u,5933961u);r4=p;pc=t;goto out;}
L5a8b8e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5933973u,5933968u);r4=p;pc=t;goto out;}
L5a8b95:steps+=17;
ST(u32,4,(188u+r4),r0,5933973u);
r0=LD(u32,4,(4u+r7),5933980u);
{u32 x=r0,y=(LD(u32,4,(176u+r4),5933983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(200u+r4),5933993u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934002u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934004u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5934008u);r4=p;}
ST(u32,4,(48u+r4),r1,5934009u);
ST(u32,4,(52u+r4),r3,5934013u);
ST(u32,4,(164u+r4),r2,5934017u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934029u,5934024u);r4=p;pc=t;goto out;}
L5a8bcd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934036u,5934031u);r4=p;pc=t;goto out;}
L5a8bd4:steps+=5;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5934036u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5934040u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5934044u);
if(zf)goto L5a9c33;
L5a8be6:steps+=13;
r0=LD(u32,4,(16u+r4),5934054u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(176u+r4),5934061u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934069u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,5934072u);
r2=LD(u32,4,(152u+r4),5934076u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934084u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5934085u);r4=p;}
ST(u32,4,(112u+r4),r3,5934086u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934095u,5934090u);r4=p;pc=t;goto out;}
L5a8c0f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934102u,5934097u);r4=p;pc=t;goto out;}
L5a8c16:steps+=13;
r1=LD(u32,4,(100u+r4),5934102u);
r6=r0;
r0=LD(u32,4,(192u+r4),5934108u);
{u32 x=r6,y=(LD(u32,4,(120u+r4),5934115u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934120u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934121u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934123u);r4=p;}
ST(u32,4,(76u+r4),r6,5934124u);
ST(u32,4,(144u+r4),r0,5934128u);
ST(u32,4,(148u+r4),r2,5934135u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934147u,5934142u);r4=p;pc=t;goto out;}
L5a8c43:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934154u,5934149u);r4=p;pc=t;goto out;}
L5a8c4a:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5934154u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5934158u);
ST(u32,4,(84u+r4),r0,5934162u);
r0=LD(u32,4,(204u+r4),5934166u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934174u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934177u);r4=p;}
ST(u32,4,(224u+r4),r0,5934178u);
ST(u32,4,(228u+r4),r2,5934185u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934197u,5934192u);r4=p;pc=t;goto out;}
L5a8c75:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934204u,5934199u);r4=p;pc=t;goto out;}
L5a8c7c:steps+=12;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5934204u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5934208u);
ST(u32,4,(80u+r4),r0,5934212u);
r0=LD(u32,4,(196u+r4),5934216u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934225u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934227u);r4=p;}
ST(u32,4,(184u+r4),r0,5934228u);
ST(u32,4,(188u+r4),r2,5934235u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934247u,5934242u);r4=p;pc=t;goto out;}
L5a8ca7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934254u,5934249u);r4=p;pc=t;goto out;}
L5a8cae:steps+=12;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5934254u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5934258u);
ST(u32,4,(88u+r4),r0,5934262u);
r0=LD(u32,4,(188u+r4),5934266u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934274u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934275u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934277u);r4=p;}
ST(u32,4,(192u+r4),r0,5934278u);
ST(u32,4,(196u+r4),r2,5934285u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934297u,5934292u);r4=p;pc=t;goto out;}
L5a8cd9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934304u,5934299u);r4=p;pc=t;goto out;}
L5a8ce0:steps+=10;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5934304u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5934308u);
r0=LD(u32,4,(0u+r7),5934312u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5934314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934320u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5934321u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5934326u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5934333u,5934328u);r4=p;pc=t;goto out;}
L5a8cfd:steps+=11;
r1=LD(u32,4,(132u+r4),5934333u);
ST(u32,4,(76u+r4),r2,5934340u);
r2=LD(u32,4,(36u+r4),5934344u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934348u);r4=p;}
r2=LD(u32,4,(132u+r4),5934349u);
ST(u32,4,(76u+r4),r0,5934356u);
r0=LD(u32,4,(36u+r4),5934360u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934364u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934365u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934366u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934372u,5934367u);r4=p;pc=t;goto out;}
L5a8d24:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934379u,5934374u);r4=p;pc=t;goto out;}
L5a8d2b:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),5934381u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),5934393u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5934402u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5934408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934413u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934414u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934415u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934421u,5934416u);r4=p;pc=t;goto out;}
L5a8d55:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934428u,5934423u);r4=p;pc=t;goto out;}
L5a8d5c:steps+=10;
r1=LD(u32,4,(36u+r4),5934428u);
r2=LD(u32,4,(32u+r4),5934432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934436u);r4=p;}
r1=LD(u32,4,(212u+r4),5934437u);
ST(u32,4,(160u+r4),r0,5934444u);
r0=LD(u32,4,(216u+r4),5934451u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934460u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934466u,5934461u);r4=p;pc=t;goto out;}
L5a8d82:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934473u,5934468u);r4=p;pc=t;goto out;}
L5a8d89:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),5934475u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5934487u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5934496u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5934502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934507u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934509u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934515u,5934510u);r4=p;pc=t;goto out;}
L5a8db3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934522u,5934517u);r4=p;pc=t;goto out;}
L5a8dba:steps+=10;
r1=LD(u32,4,(36u+r4),5934522u);
r2=LD(u32,4,(32u+r4),5934526u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934530u);r4=p;}
r1=LD(u32,4,(172u+r4),5934531u);
ST(u32,4,(164u+r4),r0,5934538u);
r0=LD(u32,4,(176u+r4),5934545u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934553u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934554u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934560u,5934555u);r4=p;pc=t;goto out;}
L5a8de0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934567u,5934562u);r4=p;pc=t;goto out;}
L5a8de7:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),5934569u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5934581u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5934590u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5934596u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934603u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934609u,5934604u);r4=p;pc=t;goto out;}
L5a8e11:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934616u,5934611u);r4=p;pc=t;goto out;}
L5a8e18:steps+=10;
r1=LD(u32,4,(36u+r4),5934616u);
r2=LD(u32,4,(32u+r4),5934620u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934624u);r4=p;}
r1=LD(u32,4,(180u+r4),5934625u);
ST(u32,4,(156u+r4),r0,5934632u);
r0=LD(u32,4,(184u+r4),5934639u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934647u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934648u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934654u,5934649u);r4=p;pc=t;goto out;}
L5a8e3e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934661u,5934656u);r4=p;pc=t;goto out;}
L5a8e45:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),5934663u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5934675u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5934684u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5934690u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934695u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934697u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934703u,5934698u);r4=p;pc=t;goto out;}
L5a8e6f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934710u,5934705u);r4=p;pc=t;goto out;}
L5a8e76:steps+=11;
r1=LD(u32,4,(16u+r4),5934710u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5934716u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(140u+r4),r0,5934721u);
r0=LD(u32,4,(12u+r5),5934728u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),5934734u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,5934740u);
ST(u32,4,(48u+r4),r0,5934744u);
if(zf)goto L5a954f;
L5a8ea2:steps+=12;
r0=LD(u32,4,(0u+r7),5934754u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5934756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5934760u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),5934767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934772u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5934773u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5934778u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5934787u,5934782u);r4=p;pc=t;goto out;}
L5a8ec3:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934788u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5934789u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5934790u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934796u,5934791u);r4=p;pc=t;goto out;}
L5a8ecc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934803u,5934798u);r4=p;pc=t;goto out;}
L5a8ed3:steps+=9;
r1=LD(u32,4,(100u+r4),5934803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934807u);r4=p;}
r1=LD(u32,4,(100u+r4),5934808u);
ST(u32,4,(48u+r4),r0,5934812u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5934817u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5934819u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5934825u,5934820u);r4=p;pc=t;goto out;}
L5a8ee9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5934832u,5934827u);r4=p;pc=t;goto out;}
L5a8ef0:steps+=7;
r7=LD(u32,4,(124u+r4),5934832u);
r2=LD(u32,4,(112u+r4),5934836u);
r1=r0;
r0=LD(u32,4,(0u+r7),5934842u);
{u32 x=r1,y=(LD(u32,4,(120u+r4),5934844u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a922e;
L5a8f08:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5934856u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a954f;
L5a8f13:steps+=24;
r0=LD(u32,4,(156u+r4),5934867u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5934875u);
r0=LD(u32,4,(160u+r4),5934882u);
ST(u32,4,(132u+r4),r2,5934889u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5934897u);
r0=LD(u32,4,(152u+r4),5934901u);
ST(u32,4,(100u+r4),r2,5934908u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5934913u);
r0=LD(u32,4,(140u+r4),5934917u);
ST(u32,4,(76u+r4),r2,5934924u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5934935u);
r2=LD(u32,4,(52u+r4),5934939u);
ST(u32,4,(32u+r4),r0,5934943u);
ST(u32,4,(176u+r4),r1,5934947u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5934967u);
ST(u32,4,(116u+r4),r1,5934971u);

L5a8f80:steps+=15;
r7=LD(u32,4,(116u+r4),5934976u);
{u32 x=LD(u32,4,(48u+r4),5934980u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5934980u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5934996u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5934999u);
ST(u32,4,(152u+r4),r2,5935006u);
r2=LD(u32,4,(136u+r4),5935013u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5935020u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5935021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5935022u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5935028u,5935023u);r4=p;pc=t;goto out;}
L5a8fb4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5935035u,5935030u);r4=p;pc=t;goto out;}
L5a8fbb:steps+=11;
r1=LD(u32,4,(148u+r4),5935035u);
r2=LD(u32,4,(100u+r4),5935042u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5935046u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5935049u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5935053u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5935057u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5935058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5935059u);r4=p;}
ST(u32,4,(44u+r4),r6,5935060u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5935069u,5935064u);r4=p;pc=t;goto out;}
L5a8fdd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5935076u,5935071u);r4=p;pc=t;goto out;}
L5a8fe4:steps+=10;
r1=LD(u32,4,(148u+r4),5935076u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5935083u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5935087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5935091u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5935092u);r4=p;}
ST(u32,4,(32u+r4),r0,5935093u);
r0=LD(u32,4,(80u+r4),5935097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5935101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5935102u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5935108u,5935103u);r4=p;pc=t;goto out;}
L5a9004:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5935115u,5935110u);r4=p;pc=t;goto out;}
L5a900b:steps+=10;
r1=LD(u32,4,(148u+r4),5935115u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5935122u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5935126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5935130u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5935131u);r4=p;}
ST(u32,4,(28u+r4),r0,5935132u);
r0=LD(u32,4,(40u+r4),5935136u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5935140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5935141u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5935147u,5935142u);r4=p;pc=t;goto out;}
L5a902b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5935154u,5935149u);r4=p;pc=t;goto out;}
L5a9032:steps+=13;
r3=LD(u32,4,(176u+r4),5935154u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5935161u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5935165u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r0,5935182u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5935194u);
if(((sf^of)|zf))goto L5a91cc;
L5a9064:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a909d;
L5a906f:steps+=12;
r2=LD(u32,4,(20u+r4),5935215u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5935221u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5935233u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5935254u);
goto L5a9191;
L5a909d:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a9190;
L5a90a9:steps+=64;
r7=LD(u32,4,(0u+r0),5935273u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5935278u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5935315u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(108u+r4),r2,5935332u);
r2=LD(u32,4,(16u+r4),5935336u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5935356u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5935356u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5935358u);
ST(u32,4,(168u+r4),r1,5935362u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5935372u);
r2=LD(u32,4,(20u+r4),5935374u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5935394u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5935405u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5935420u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5935420u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5935437u);
r0=LD(u32,4,(0u+r0),5935441u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5935459u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5935466u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5935473u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5935473u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5935475u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(28u+r4),5935494u);
ST(u32,4,(0u+r2),r1,5935498u);
r0=r2;
goto L5a9191;
L5a9190:steps+=1;

L5a9191:steps+=12;
r1=LD(u32,4,(160u+r4),5935505u);
{u32 x=LD(u32,4,(24u+r4),5935512u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5935512u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5935516u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5935523u);
r1=LD(u32,4,(140u+r4),5935530u);
{u32 x=LD(u32,4,(20u+r4),5935537u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5935537u);}
{u32 x=LD(u32,4,(16u+r4),5935541u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5935541u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5935550u);
ST(u32,4,(28u+r4),r6,5935554u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5935204u;goto out_flags;}goto L5a9064;}
L5a91cc:steps+=18;
r0=LD(u32,4,(200u+r4),5935564u);
{u32 x=LD(u32,4,(60u+r4),5935571u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5935571u);}
{u32 x=LD(u32,4,(116u+r4),5935575u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5935575u);}
r2=LD(u32,4,(44u+r4),5935579u);
r0=LD(u32,4,(120u+r4),5935583u);
r1=LD(u32,4,(192u+r4),5935587u);
{u32 x=LD(u32,4,(176u+r4),5935594u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5935594u);}
{u32 x=LD(u32,4,(64u+r4),5935601u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5935601u);}
{u32 x=LD(u32,4,(84u+r4),5935605u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5935605u);}
r2=LD(u32,4,(204u+r4),5935609u);
r0=LD(u32,4,(196u+r4),5935616u);
r1=LD(u32,4,(188u+r4),5935623u);
{u32 x=LD(u32,4,(80u+r4),5935630u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5935630u);}
{u32 x=LD(u32,4,(88u+r4),5935634u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5935634u);}
{u32 x=LD(u32,4,(68u+r4),5935638u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5935638u);}
{u32 x=LD(u32,4,(48u+r4),5935642u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(60u+r4),5935647u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5934976u;goto out_flags;}goto L5a8f80;}
L5a9229:steps+=1;
goto L5a954b;
L5a922e:steps+=1;
if(((sf^of)|zf))goto L5a954f;
L5a9234:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5935668u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a954f;
L5a923f:steps+=20;
r0=LD(u32,4,(156u+r4),5935679u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5935687u);
r0=LD(u32,4,(160u+r4),5935694u);
ST(u32,4,(132u+r4),r2,5935701u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5935709u);
r0=LD(u32,4,(152u+r4),5935713u);
ST(u32,4,(100u+r4),r2,5935720u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5935725u);
r0=LD(u32,4,(140u+r4),5935729u);
ST(u32,4,(76u+r4),r2,5935736u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,5935753u);
ST(u32,4,(36u+r4),r2,5935757u);
ST(u32,4,(176u+r4),r6,5935761u);
ST(u32,4,(116u+r4),r1,5935768u);
L5a929c:steps+=15;
r7=LD(u32,4,(116u+r4),5935772u);
{u32 x=LD(u32,4,(48u+r4),5935776u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5935776u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5935789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5935794u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5935797u);
ST(u32,4,(152u+r4),r2,5935804u);
r2=LD(u32,4,(136u+r4),5935811u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5935818u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5935819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5935820u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5935826u,5935821u);r4=p;pc=t;goto out;}
L5a92d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5935833u,5935828u);r4=p;pc=t;goto out;}
L5a92d9:steps+=11;
r1=LD(u32,4,(148u+r4),5935833u);
r2=LD(u32,4,(100u+r4),5935840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5935844u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5935847u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5935851u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5935855u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5935856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5935857u);r4=p;}
ST(u32,4,(124u+r4),r6,5935858u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5935867u,5935862u);r4=p;pc=t;goto out;}
L5a92fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5935874u,5935869u);r4=p;pc=t;goto out;}
L5a9302:steps+=10;
r1=LD(u32,4,(148u+r4),5935874u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5935881u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5935885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5935889u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5935890u);r4=p;}
ST(u32,4,(24u+r4),r0,5935891u);
r0=LD(u32,4,(80u+r4),5935895u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5935899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5935900u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5935906u,5935901u);r4=p;pc=t;goto out;}
L5a9322:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5935913u,5935908u);r4=p;pc=t;goto out;}
L5a9329:steps+=10;
r1=LD(u32,4,(148u+r4),5935913u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5935920u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5935924u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5935928u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5935929u);r4=p;}
ST(u32,4,(28u+r4),r0,5935930u);
r0=LD(u32,4,(40u+r4),5935934u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5935938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5935939u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5935945u,5935940u);r4=p;pc=t;goto out;}
L5a9349:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5935952u,5935947u);r4=p;pc=t;goto out;}
L5a9350:steps+=13;
r3=LD(u32,4,(176u+r4),5935952u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5935959u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5935963u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r0,5935980u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5935992u);
if(((sf^of)|zf))goto L5a94ea;
L5a9382:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a93bb;
L5a938d:steps+=12;
r2=LD(u32,4,(20u+r4),5936013u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),5936019u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5936031u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5936052u);
goto L5a94af;
L5a93bb:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a94ae;
L5a93c7:steps+=64;
r7=LD(u32,4,(0u+r0),5936071u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5936076u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5936113u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r2,5936130u);
r2=LD(u32,4,(24u+r4),5936134u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5936154u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5936154u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5936156u);
ST(u32,4,(168u+r4),r1,5936160u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5936170u);
r2=LD(u32,4,(20u+r4),5936172u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5936192u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5936203u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5936218u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5936218u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5936235u);
r0=LD(u32,4,(0u+r0),5936239u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5936257u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5936264u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5936271u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5936271u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5936273u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(108u+r4),5936292u);
ST(u32,4,(0u+r2),r1,5936296u);
r0=r2;
goto L5a94af;
L5a94ae:steps+=1;

L5a94af:steps+=12;
r1=LD(u32,4,(160u+r4),5936303u);
{u32 x=LD(u32,4,(16u+r4),5936310u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5936310u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5936314u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5936321u);
r1=LD(u32,4,(140u+r4),5936328u);
{u32 x=LD(u32,4,(20u+r4),5936335u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5936335u);}
{u32 x=LD(u32,4,(24u+r4),5936339u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5936339u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5936348u);
ST(u32,4,(108u+r4),r6,5936352u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5936002u;goto out_flags;}goto L5a9382;}
L5a94ea:steps+=19;
r0=LD(u32,4,(200u+r4),5936362u);
{u32 x=LD(u32,4,(60u+r4),5936369u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5936369u);}
{u32 x=LD(u32,4,(176u+r4),5936373u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5936373u);}
r0=LD(u32,4,(52u+r4),5936380u);
r2=LD(u32,4,(44u+r4),5936384u);
{u32 x=LD(u32,4,(116u+r4),5936388u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5936388u);}
r1=LD(u32,4,(204u+r4),5936392u);
r2=LD(u32,4,(196u+r4),5936399u);
{u32 x=LD(u32,4,(80u+r4),5936406u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5936406u);}
{u32 x=LD(u32,4,(88u+r4),5936410u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5936410u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5936418u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5936418u);}
r0=LD(u32,4,(192u+r4),5936422u);
{u32 x=LD(u32,4,(84u+r4),5936429u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5936429u);}
r0=LD(u32,4,(188u+r4),5936433u);
{u32 x=LD(u32,4,(68u+r4),5936440u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5936440u);}
{u32 x=LD(u32,4,(48u+r4),5936444u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5935772u;goto out_flags;}goto L5a929c;}
L5a9547:steps+=1;
r6=LD(u32,4,(60u+r4),5936455u);
L5a954b:steps+=1;
r7=LD(u32,4,(124u+r4),5936459u);
L5a954f:steps+=4;
r0=LD(u32,4,(164u+r4),5936463u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5936470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5936474u);
if(zf)goto L5a9c33;
L5a9564:steps+=12;
r1=LD(u32,4,(4u+r7),5936484u);
r3=LD(u32,4,(220u+r4),5936487u);
r0=LD(u32,4,(4u+r3),5936494u);
r7=LD(u32,4,(0u+r7),5936497u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5936502u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5936503u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5936504u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5936509u);r4=p;}
ST(u32,4,(224u+r4),r1,5936511u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5936523u,5936518u);r4=p;pc=t;goto out;}
L5a958b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(164u+r4),r0,5936527u);
r0=LD(u32,4,(0u+r3),5936534u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5936539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5936540u);r4=p;}
r0=LD(u32,4,(172u+r4),5936541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5936548u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5936549u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5936555u,5936550u);r4=p;pc=t;goto out;}
L5a95ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5936562u,5936557u);r4=p;pc=t;goto out;}
L5a95b2:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),5936564u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(208u+r4),5936571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,5936578u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5936582u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5936582u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5936591u,5936586u);r4=p;pc=t;goto out;}
L5a95cf:steps+=5;
r1=r0;
r0=LD(u32,4,(112u+r4),5936593u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a990a;
L5a95df:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5936607u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a9c33;
L5a95ea:steps+=24;
r0=LD(u32,4,(156u+r4),5936618u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5936626u);
r0=LD(u32,4,(160u+r4),5936633u);
ST(u32,4,(132u+r4),r2,5936640u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5936648u);
r0=LD(u32,4,(152u+r4),5936652u);
ST(u32,4,(100u+r4),r2,5936659u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5936664u);
r0=LD(u32,4,(140u+r4),5936668u);
ST(u32,4,(76u+r4),r2,5936675u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5936686u);
r2=LD(u32,4,(52u+r4),5936690u);
ST(u32,4,(32u+r4),r0,5936694u);
ST(u32,4,(92u+r4),r1,5936698u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5936715u);
ST(u32,4,(112u+r4),r1,5936719u);
goto L5a9664;
L5a9660:steps+=1;
r6=LD(u32,4,(60u+r4),5936736u);
L5a9664:steps+=15;
r3=LD(u32,4,(112u+r4),5936740u);
{u32 x=LD(u32,4,(48u+r4),5936744u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5936744u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5936760u);r4=p;}
r7=r0;
r0=LD(u32,4,(132u+r4),5936763u);
ST(u32,4,(152u+r4),r2,5936770u);
r2=LD(u32,4,(136u+r4),5936777u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5936784u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5936785u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5936786u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5936792u,5936787u);r4=p;pc=t;goto out;}
L5a9698:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5936799u,5936794u);r4=p;pc=t;goto out;}
L5a969f:steps+=11;
r1=LD(u32,4,(148u+r4),5936799u);
r2=LD(u32,4,(100u+r4),5936806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5936810u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5936813u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5936817u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5936821u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5936822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5936823u);r4=p;}
ST(u32,4,(184u+r4),r6,5936824u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5936836u,5936831u);r4=p;pc=t;goto out;}
L5a96c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5936843u,5936838u);r4=p;pc=t;goto out;}
L5a96cb:steps+=10;
r1=LD(u32,4,(148u+r4),5936843u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5936850u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5936854u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5936858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5936859u);r4=p;}
ST(u32,4,(28u+r4),r0,5936860u);
r0=LD(u32,4,(80u+r4),5936864u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5936868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5936869u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5936875u,5936870u);r4=p;pc=t;goto out;}
L5a96eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5936882u,5936877u);r4=p;pc=t;goto out;}
L5a96f2:steps+=10;
r1=LD(u32,4,(148u+r4),5936882u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5936889u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5936893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5936897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5936898u);r4=p;}
ST(u32,4,(32u+r4),r0,5936899u);
r0=LD(u32,4,(40u+r4),5936903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5936907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5936908u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5936914u,5936909u);r4=p;pc=t;goto out;}
L5a9712:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5936921u,5936916u);r4=p;pc=t;goto out;}
L5a9719:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5936921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5936925u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r0,5936934u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(92u+r4),5936941u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5936958u);
if(((sf^of)|zf))goto L5a98ad;
L5a9748:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a9781;
L5a9753:steps+=12;
r7=LD(u32,4,(24u+r4),5936979u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5936985u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5936997u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5937018u);
goto L5a986f;
L5a9781:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a986e;
L5a978d:steps+=64;
r0=LD(u32,4,(0u+r0),5937037u);
r7=r0;
ST(u32,4,(164u+r4),r0,5937041u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(164u+r4),5937081u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5937098u);
r2=LD(u32,4,(52u+r4),5937102u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5937122u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5937122u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5937124u);
ST(u32,4,(28u+r4),r3,5937128u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5937138u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5937152u);
r0=LD(u32,4,(0u+r0),5937156u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5937174u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5937183u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5937183u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5937197u);
r0=LD(u32,4,(0u+r0),5937201u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5937219u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5937226u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5937230u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5937230u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5937245u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5937251u);
ST(u32,4,(0u+r0),r3,5937258u);
goto L5a986f;
L5a986e:steps+=1;

L5a986f:steps+=12;
r2=LD(u32,4,(160u+r4),5937263u);
{u32 x=LD(u32,4,(20u+r4),5937270u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5937270u);}
r2=LD(u32,4,(152u+r4),5937274u);
{u32 x=LD(u32,4,(24u+r4),5937281u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5937281u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5937285u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5937292u);
{u32 x=LD(u32,4,(52u+r4),5937299u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5937299u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5937308u);
ST(u32,4,(168u+r4),r6,5937312u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5936968u;goto out_flags;}goto L5a9748;}
L5a98ad:steps+=17;
r0=LD(u32,4,(200u+r4),5937325u);
{u32 x=LD(u32,4,(60u+r4),5937332u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5937332u);}
{u32 x=LD(u32,4,(112u+r4),5937336u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5937336u);}
r0=LD(u32,4,(108u+r4),5937340u);
r1=LD(u32,4,(120u+r4),5937344u);
r2=LD(u32,4,(192u+r4),5937348u);
{u32 x=LD(u32,4,(92u+r4),5937355u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5937355u);}
{u32 x=LD(u32,4,(64u+r4),5937359u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5937359u);}
{u32 x=LD(u32,4,(84u+r4),5937363u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5937363u);}
r0=LD(u32,4,(204u+r4),5937367u);
r1=LD(u32,4,(196u+r4),5937374u);
r2=LD(u32,4,(188u+r4),5937381u);
{u32 x=LD(u32,4,(80u+r4),5937388u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5937388u);}
{u32 x=LD(u32,4,(88u+r4),5937392u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5937392u);}
{u32 x=LD(u32,4,(68u+r4),5937396u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5937396u);}
{u32 x=LD(u32,4,(48u+r4),5937400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5936736u;goto out_flags;}goto L5a9660;}
L5a9903:steps+=6;
{u32 x=LD(u32,4,r4,5937411u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5937412u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5937413u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5937416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5937417u);r4+=4;goto out;}
L5a990a:steps+=1;
if(((sf^of)|zf))goto L5a9c33;
L5a9910:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5937424u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a9c33;
L5a991b:steps+=24;
r0=LD(u32,4,(156u+r4),5937435u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5937443u);
r0=LD(u32,4,(160u+r4),5937450u);
ST(u32,4,(132u+r4),r2,5937457u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5937465u);
r0=LD(u32,4,(152u+r4),5937469u);
ST(u32,4,(100u+r4),r2,5937476u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5937481u);
r0=LD(u32,4,(140u+r4),5937485u);
ST(u32,4,(76u+r4),r2,5937492u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,5937497u);
r0=LD(u32,4,(52u+r4),5937501u);
ST(u32,4,(36u+r4),r2,5937505u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r2,5937528u);
ST(u32,4,(112u+r4),r0,5937532u);
ST(u32,4,(92u+r4),r1,5937536u);
goto L5a9994;
L5a9990:steps+=1;
r6=LD(u32,4,(60u+r4),5937552u);
L5a9994:steps+=15;
r3=LD(u32,4,(92u+r4),5937556u);
r1=LD(u32,4,(132u+r4),5937560u);
{u32 x=LD(u32,4,(48u+r4),5937567u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5937567u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5937583u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5937586u);r4=p;}
ST(u32,4,(156u+r4),r2,5937587u);
r2=LD(u32,4,(136u+r4),5937594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5937601u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5937602u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5937608u,5937603u);r4=p;pc=t;goto out;}
L5a99c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5937615u,5937610u);r4=p;pc=t;goto out;}
L5a99cf:steps+=11;
r1=LD(u32,4,(100u+r4),5937615u);
r2=LD(u32,4,(96u+r4),5937619u);
r6=r0;
r0=LD(u32,4,(148u+r4),5937625u);
{u32 x=r6,y=(LD(u32,4,(84u+r4),5937632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5937636u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5937637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5937638u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5937639u);r4=p;}
ST(u32,4,(184u+r4),r6,5937640u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5937652u,5937647u);r4=p;pc=t;goto out;}
L5a99f4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5937659u,5937654u);r4=p;pc=t;goto out;}
L5a99fb:steps+=10;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5937659u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5937663u);
r2=LD(u32,4,(72u+r4),5937667u);
ST(u32,4,(20u+r4),r0,5937671u);
r0=LD(u32,4,(148u+r4),5937675u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5937682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5937683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5937684u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5937685u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5937691u,5937686u);r4=p;pc=t;goto out;}
L5a9a1b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5937698u,5937693u);r4=p;pc=t;goto out;}
L5a9a22:steps+=10;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5937698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5937702u);
r2=LD(u32,4,(32u+r4),5937706u);
ST(u32,4,(24u+r4),r0,5937710u);
r0=LD(u32,4,(148u+r4),5937714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5937721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5937722u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5937723u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5937724u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5937730u,5937725u);r4=p;pc=t;goto out;}
L5a9a42:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5937737u,5937732u);r4=p;pc=t;goto out;}
L5a9a49:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5937737u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5937741u);
ST(u32,4,(52u+r4),r0,5937745u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(112u+r4),5937757u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5937774u);
if(((sf^of)|zf))goto L5a9bdd;
L5a9a78:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a9ab1;
L5a9a83:steps+=12;
r7=LD(u32,4,(24u+r4),5937795u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5937801u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5937813u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5937834u);
goto L5a9b9f;
L5a9ab1:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a9b9e;
L5a9abd:steps+=64;
r0=LD(u32,4,(0u+r0),5937853u);
r7=r0;
ST(u32,4,(164u+r4),r0,5937857u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(164u+r4),5937897u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5937914u);
r2=LD(u32,4,(52u+r4),5937918u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5937938u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5937938u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5937940u);
ST(u32,4,(28u+r4),r3,5937944u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5937954u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5937968u);
r0=LD(u32,4,(0u+r0),5937972u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5937990u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5937999u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5937999u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5938013u);
r0=LD(u32,4,(0u+r0),5938017u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5938035u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5938042u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5938046u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5938046u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5938061u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5938067u);
ST(u32,4,(0u+r0),r3,5938074u);
goto L5a9b9f;
L5a9b9e:steps+=1;

L5a9b9f:steps+=12;
r2=LD(u32,4,(160u+r4),5938079u);
{u32 x=LD(u32,4,(20u+r4),5938086u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5938086u);}
r2=LD(u32,4,(152u+r4),5938090u);
{u32 x=LD(u32,4,(24u+r4),5938097u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5938097u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5938101u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5938108u);
{u32 x=LD(u32,4,(52u+r4),5938115u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5938115u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5938124u);
ST(u32,4,(168u+r4),r6,5938128u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5937784u;goto out_flags;}goto L5a9a78;}
L5a9bdd:steps+=17;
r0=LD(u32,4,(200u+r4),5938141u);
{u32 x=LD(u32,4,(60u+r4),5938148u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5938148u);}
{u32 x=LD(u32,4,(112u+r4),5938152u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5938152u);}
r0=LD(u32,4,(108u+r4),5938156u);
r1=LD(u32,4,(120u+r4),5938160u);
r2=LD(u32,4,(192u+r4),5938164u);
{u32 x=LD(u32,4,(92u+r4),5938171u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5938171u);}
{u32 x=LD(u32,4,(64u+r4),5938175u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5938175u);}
{u32 x=LD(u32,4,(84u+r4),5938179u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5938179u);}
r0=LD(u32,4,(204u+r4),5938183u);
r1=LD(u32,4,(196u+r4),5938190u);
r2=LD(u32,4,(188u+r4),5938197u);
{u32 x=LD(u32,4,(80u+r4),5938204u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5938204u);}
{u32 x=LD(u32,4,(88u+r4),5938208u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5938208u);}
{u32 x=LD(u32,4,(68u+r4),5938212u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5938212u);}
{u32 x=LD(u32,4,(48u+r4),5938216u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5937552u;goto out_flags;}goto L5a9990;}
L5a9c33:steps+=6;
{u32 x=LD(u32,4,r4,5938227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5938228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5938229u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5938232u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5938233u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a9c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5938240u:goto L5a9c40;
case 5938315u:goto L5a9c8b;
case 5938323u:goto L5a9c93;
case 5938331u:goto L5a9c9b;
case 5938345u:goto L5a9ca9;
case 5938353u:goto L5a9cb1;
case 5938363u:goto L5a9cbb;
case 5938406u:goto L5a9ce6;
case 5938442u:goto L5a9d0a;
case 5938480u:goto L5a9d30;
case 5938487u:goto L5a9d37;
case 5938518u:goto L5a9d56;
case 5938525u:goto L5a9d5d;
case 5938556u:goto L5a9d7c;
case 5938563u:goto L5a9d83;
case 5938624u:goto L5a9dc0;
case 5938631u:goto L5a9dc7;
case 5938655u:goto L5a9ddf;
case 5938696u:goto L5a9e08;
case 5938703u:goto L5a9e0f;
case 5938756u:goto L5a9e44;
case 5938763u:goto L5a9e4b;
case 5938816u:goto L5a9e80;
case 5938823u:goto L5a9e87;
case 5938852u:goto L5a9ea4;
case 5938891u:goto L5a9ecb;
case 5938898u:goto L5a9ed2;
case 5938944u:goto L5a9f00;
case 5938951u:goto L5a9f07;
case 5938986u:goto L5a9f2a;
case 5938993u:goto L5a9f31;
case 5939039u:goto L5a9f5f;
case 5939046u:goto L5a9f66;
case 5939087u:goto L5a9f8f;
case 5939128u:goto L5a9fb8;
case 5939137u:goto L5a9fc1;
case 5939144u:goto L5a9fc8;
case 5939172u:goto L5a9fe4;
case 5939179u:goto L5a9feb;
case 5939207u:goto L5aa007;
case 5939218u:goto L5aa012;
case 5939276u:goto L5aa04c;
case 5939327u:goto L5aa07f;
case 5939334u:goto L5aa086;
case 5939371u:goto L5aa0ab;
case 5939378u:goto L5aa0b2;
case 5939417u:goto L5aa0d9;
case 5939424u:goto L5aa0e0;
case 5939452u:goto L5aa0fc;
case 5939461u:goto L5aa105;
case 5939463u:goto L5aa107;
case 5939498u:goto L5aa12a;
case 5939551u:goto L5aa15f;
case 5939556u:goto L5aa164;
case 5939562u:goto L5aa16a;
case 5939573u:goto L5aa175;
case 5939631u:goto L5aa1af;
case 5939682u:goto L5aa1e2;
case 5939689u:goto L5aa1e9;
case 5939726u:goto L5aa20e;
case 5939733u:goto L5aa215;
case 5939772u:goto L5aa23c;
case 5939776u:goto L5aa240;
case 5939804u:goto L5aa25c;
case 5939813u:goto L5aa265;
case 5939815u:goto L5aa267;
case 5939850u:goto L5aa28a;
case 5939903u:goto L5aa2bf;
case 5939924u:goto L5aa2d4;
case 5939968u:goto L5aa300;
case 5940004u:goto L5aa324;
case 5940011u:goto L5aa32b;
case 5940037u:goto L5aa345;
case 5940055u:goto L5aa357;
case 5940066u:goto L5aa362;
case 5940139u:goto L5aa3ab;
case 5940196u:goto L5aa3e4;
case 5940203u:goto L5aa3eb;
case 5940246u:goto L5aa416;
case 5940253u:goto L5aa41d;
case 5940292u:goto L5aa444;
case 5940320u:goto L5aa460;
case 5940329u:goto L5aa469;
case 5940331u:goto L5aa46b;
case 5940366u:goto L5aa48e;
case 5940415u:goto L5aa4bf;
case 5940422u:goto L5aa4c6;
case 5940428u:goto L5aa4cc;
case 5940439u:goto L5aa4d7;
case 5940512u:goto L5aa520;
case 5940569u:goto L5aa559;
case 5940576u:goto L5aa560;
case 5940619u:goto L5aa58b;
case 5940626u:goto L5aa592;
case 5940665u:goto L5aa5b9;
case 5940672u:goto L5aa5c0;
case 5940700u:goto L5aa5dc;
case 5940709u:goto L5aa5e5;
case 5940711u:goto L5aa5e7;
case 5940746u:goto L5aa60a;
case 5940795u:goto L5aa63b;
default:goto out_flags;}
L5a9c40:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5938240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5938252u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(56u+r4),r0,5938258u);
r0=LD(u32,4,(20u+r5),5938262u);
r1=LD(u32,4,(16u+r0),5938265u);
r2=LD(u32,4,(20u+r0),5938268u);
r0=LD(u32,4,(0u+r0),5938271u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5938273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5938274u);r4=p;}
ST(u32,4,(92u+r4),r0,5938275u);
r0=LD(u32,4,(8u+r5),5938279u);
ST(u32,4,(84u+r4),r1,5938282u);
ST(u32,4,(88u+r4),r2,5938286u);
r2=LD(u32,4,(4u+r0),5938290u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5938293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5938299u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(28u+r4),r1,5938305u);
ST(u32,4,(52u+r4),r7,5938309u);
if(((sf^of)|zf))goto L5a9c93;
L5a9c8b:steps+=3;
r6=r1;
ST(u32,4,(28u+r4),r0,5938317u);
r1=r0;
L5a9c93:steps+=3;
r0=LD(u32,4,(4u+r1),5938323u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5938326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a9ca9;
L5a9c9b:steps+=4;
ST(u32,4,(52u+r4),r1,5938331u);
ST(u32,4,(28u+r4),r7,5938335u);
r1=r7;
r7=LD(u32,4,(52u+r4),5938341u);
L5a9ca9:steps+=3;
r2=LD(u32,4,(4u+r6),5938345u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5938348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a9cbb;
L5a9cb1:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(28u+r4),r0,5938357u);
r1=r0;
L5a9cbb:steps+=10;
r0=LD(u32,4,(4u+r6),5938363u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5938372u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r2,5938389u);
ST(u32,4,(128u+r4),r7,5938393u);
if(zf)goto L5aa63b;
L5a9ce6:steps+=12;
r1=LD(u32,4,(4u+r1),5938406u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(108u+r4),r1,5938418u);
r1=LD(u32,4,(4u+r6),5938422u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938429u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5938430u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5938435u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5938442u,5938437u);r4=p;pc=t;goto out;}
L5a9d0a:steps+=14;
r3=LD(u32,4,(0u+r6),5938442u);
r7=r0;
r0=LD(u32,4,(52u+r4),5938446u);
r0=LD(u32,4,(0u+r0),5938450u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938454u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5938458u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938460u);r4=p;}
ST(u32,4,(164u+r4),r1,5938461u);
ST(u32,4,(132u+r4),r3,5938468u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938480u,5938475u);r4=p;pc=t;goto out;}
L5a9d30:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938487u,5938482u);r4=p;pc=t;goto out;}
L5a9d37:steps+=11;
r1=LD(u32,4,(52u+r4),5938487u);
ST(u32,4,(72u+r4),r0,5938491u);
r0=LD(u32,4,(24u+r1),5938495u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5938498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),5938501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938508u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5938510u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938512u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938518u,5938513u);r4=p;pc=t;goto out;}
L5a9d56:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938525u,5938520u);r4=p;pc=t;goto out;}
L5a9d5d:steps+=11;
r2=LD(u32,4,(52u+r4),5938525u);
r1=LD(u32,4,(148u+r4),5938529u);
ST(u32,4,(76u+r4),r0,5938536u);
r0=LD(u32,4,(28u+r2),5938540u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5938543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938546u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5938548u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938549u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938550u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938556u,5938551u);r4=p;pc=t;goto out;}
L5a9d7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938563u,5938558u);r4=p;pc=t;goto out;}
L5a9d83:steps+=18;
r2=LD(u32,4,(28u+r4),5938563u);
ST(u32,4,(80u+r4),r0,5938567u);
r0=LD(u32,4,(4u+r2),5938571u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5938574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(72u+r4),5938580u);
ST(u32,4,(148u+r4),r2,5938584u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(148u+r4),5938594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938601u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938602u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5938604u);r4=p;}
ST(u32,4,(160u+r4),r1,5938605u);
ST(u32,4,(140u+r4),r2,5938612u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938624u,5938619u);r4=p;pc=t;goto out;}
L5a9dc0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938631u,5938626u);r4=p;pc=t;goto out;}
L5a9dc7:steps+=7;
r1=LD(u32,4,(28u+r4),5938631u);
r1=LD(u32,4,(0u+r1),5938635u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5938641u);
ST(u32,4,(84u+r4),r1,5938645u);
if(zf)goto L5aa63b;
L5a9ddf:steps+=12;
r0=LD(u32,4,(100u+r4),5938655u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5938662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938666u);r4=p;}
ST(u32,4,(144u+r4),r2,5938667u);
r2=LD(u32,4,(128u+r4),5938674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938681u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5938683u);r4=p;}
ST(u32,4,(152u+r4),r0,5938684u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938696u,5938691u);r4=p;pc=t;goto out;}
L5a9e08:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938703u,5938698u);r4=p;pc=t;goto out;}
L5a9e0f:steps+=15;
r1=LD(u32,4,(24u+r6),5938703u);
ST(u32,4,(104u+r4),r1,5938706u);
r1=LD(u32,4,(140u+r4),5938710u);
r7=r0;
r0=LD(u32,4,(76u+r4),5938719u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938723u);r4=p;}
r1=LD(u32,4,(140u+r4),5938724u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938734u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(136u+r4),r0,5938737u);
ST(u32,4,(140u+r4),r2,5938744u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938756u,5938751u);r4=p;pc=t;goto out;}
L5a9e44:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938763u,5938758u);r4=p;pc=t;goto out;}
L5a9e4b:steps+=16;
r1=LD(u32,4,(140u+r4),5938763u);
r6=LD(u32,4,(28u+r6),5938770u);
r3=r0;
r0=LD(u32,4,(80u+r4),5938775u);
{u32 x=r3,y=(LD(u32,4,(104u+r4),5938779u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938783u);r4=p;}
r1=LD(u32,4,(140u+r4),5938784u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938792u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938794u);r4=p;}
ST(u32,4,(72u+r4),r3,5938795u);
ST(u32,4,(32u+r4),r0,5938799u);
ST(u32,4,(36u+r4),r2,5938803u);
ST(u32,4,(64u+r4),r6,5938807u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938816u,5938811u);r4=p;pc=t;goto out;}
L5a9e80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938823u,5938818u);r4=p;pc=t;goto out;}
L5a9e87:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5938825u);
r0=LD(u32,4,(84u+r4),5938829u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5938833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938839u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5938840u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5938845u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5938852u,5938847u);r4=p;pc=t;goto out;}
L5a9ea4:steps+=11;
r1=LD(u32,4,(124u+r4),5938852u);
ST(u32,4,(36u+r4),r2,5938856u);
r2=LD(u32,4,(148u+r4),5938860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938867u);r4=p;}
r2=LD(u32,4,(124u+r4),5938868u);
ST(u32,4,(36u+r4),r0,5938872u);
r0=LD(u32,4,(148u+r4),5938876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938884u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938885u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938891u,5938886u);r4=p;pc=t;goto out;}
L5a9ecb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938898u,5938893u);r4=p;pc=t;goto out;}
L5a9ed2:steps+=20;
r6=r2;
r2=LD(u32,4,(28u+r4),5938900u);
r1=r0;
r0=LD(u32,4,(24u+r2),5938906u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),5938914u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5938925u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(36u+r4),5938931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5938937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938938u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938944u,5938939u);r4=p;pc=t;goto out;}
L5a9f00:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938951u,5938946u);r4=p;pc=t;goto out;}
L5a9f07:steps+=10;
r1=LD(u32,4,(148u+r4),5938951u);
r2=LD(u32,4,(144u+r4),5938958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938965u);r4=p;}
r1=LD(u32,4,(20u+r4),5938966u);
ST(u32,4,(48u+r4),r0,5938970u);
r0=LD(u32,4,(24u+r4),5938974u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5938978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5938979u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5938980u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5938986u,5938981u);r4=p;pc=t;goto out;}
L5a9f2a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5938993u,5938988u);r4=p;pc=t;goto out;}
L5a9f31:steps+=20;
r6=r2;
r2=LD(u32,4,(28u+r4),5938995u);
r1=r0;
r0=LD(u32,4,(28u+r2),5939001u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5939011u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5939020u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(36u+r4),5939026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5939032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5939033u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5939039u,5939034u);r4=p;pc=t;goto out;}
L5a9f5f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5939046u,5939041u);r4=p;pc=t;goto out;}
L5a9f66:steps+=11;
r1=LD(u32,4,(100u+r4),5939046u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),5939052u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(48u+r4),r0,5939057u);
r0=LD(u32,4,(12u+r5),5939061u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(108u+r4),5939067u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r2,5939073u);
ST(u32,4,(16u+r4),r0,5939077u);
if(zf)goto L5aa2bf;
L5a9f8f:steps+=12;
r0=LD(u32,4,(84u+r4),5939087u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5939091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5939095u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(148u+r4),5939105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939112u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5939113u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5939114u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5939119u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5939128u,5939123u);r4=p;pc=t;goto out;}
L5a9fb8:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5939130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5939131u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5939137u,5939132u);r4=p;pc=t;goto out;}
L5a9fc1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5939144u,5939139u);r4=p;pc=t;goto out;}
L5a9fc8:steps+=9;
r1=LD(u32,4,(140u+r4),5939144u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5939151u);r4=p;}
r1=LD(u32,4,(140u+r4),5939152u);
ST(u32,4,(124u+r4),r0,5939159u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5939164u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939166u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5939172u,5939167u);r4=p;pc=t;goto out;}
L5a9fe4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5939179u,5939174u);r4=p;pc=t;goto out;}
L5a9feb:steps+=8;
r2=LD(u32,4,(28u+r4),5939179u);
r3=LD(u32,4,(56u+r4),5939183u);
r1=r0;
r0=LD(u32,4,(0u+r2),5939189u);
r2=LD(u32,4,(112u+r4),5939191u);
{u32 x=r1,y=(LD(u32,4,(116u+r4),5939195u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5aa164;
L5aa007:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5939207u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa2bf;
L5aa012:steps+=12;
r0=LD(u32,4,(44u+r4),5939218u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5939223u);
r0=LD(u32,4,(48u+r4),5939230u);
ST(u32,4,(140u+r4),r2,5939234u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5939242u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(148u+r4),r2,5939261u);
ST(u32,4,(104u+r4),r1,5939268u);
ST(u32,4,(100u+r4),r0,5939272u);
L5aa04c:steps+=15;
r6=LD(u32,4,(100u+r4),5939276u);
r1=LD(u32,4,(140u+r4),5939280u);
{u32 x=LD(u32,4,(16u+r4),5939287u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5939287u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939304u);r4=p;}
ST(u32,4,(68u+r4),r2,5939305u);
r2=LD(u32,4,(144u+r4),5939309u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5939316u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939317u);r4=p;}
ST(u32,4,(72u+r4),r0,5939318u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5939327u,5939322u);r4=p;pc=t;goto out;}
L5aa07f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5939334u,5939329u);r4=p;pc=t;goto out;}
L5aa086:steps+=11;
r1=LD(u32,4,(56u+r4),5939334u);
r2=LD(u32,4,(148u+r4),5939338u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5939347u);
r0=LD(u32,4,(60u+r4),5939351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939355u);r4=p;}
r0=LD(u32,4,(148u+r4),5939356u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5939363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939365u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5939371u,5939366u);r4=p;pc=t;goto out;}
L5aa0ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5939378u,5939373u);r4=p;pc=t;goto out;}
L5aa0b2:steps+=12;
r2=LD(u32,4,(32u+r4),5939378u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5939382u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(116u+r4),r1,5939394u);
r1=LD(u32,4,(104u+r4),5939398u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa12a;
L5aa0d9:steps+=1;
r4=(0u+r4);
L5aa0e0:steps+=9;
r6=LD(u32,4,(84u+r4),5939424u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5939433u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),5939446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aa105;
L5aa0fc:steps+=3;
r6=LD(u32,4,(96u+r4),5939452u);
r2=LD(u32,4,(0u+r6+(r2<<2)),5939456u);
goto L5aa107;
L5aa105:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5aa107:steps+=10;
r6=LD(u32,4,(116u+r4),5939463u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5939467u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5939477u);
r2=LD(u32,4,(44u+r4),5939479u);
{u32 x=LD(u32,4,(84u+r4),5939483u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5939483u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5939492u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5939424u;goto out_flags;}goto L5aa0e0;}
L5aa12a:steps+=14;
r0=LD(u32,4,(72u+r4),5939498u);
{u32 x=LD(u32,4,(100u+r4),5939502u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5939502u);}
r1=LD(u32,4,(80u+r4),5939506u);
{u32 x=r3,y=(LD(u32,4,(76u+r4),5939510u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5939514u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5939514u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(120u+r4),5939520u);
{u32 x=LD(u32,4,(104u+r4),5939524u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5939524u);}
r0=LD(u32,4,(68u+r4),5939528u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5939536u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5939536u);}
{u32 x=LD(u32,4,(16u+r4),5939540u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5939276u;goto out_flags;}goto L5aa04c;}
L5aa15f:steps+=1;
goto L5aa2bf;
L5aa164:steps+=1;
if(((sf^of)|zf))goto L5aa2bf;
L5aa16a:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5939562u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa2bf;
L5aa175:steps+=12;
r0=LD(u32,4,(44u+r4),5939573u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5939578u);
r0=LD(u32,4,(48u+r4),5939585u);
ST(u32,4,(140u+r4),r2,5939589u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(148u+r4),r2,5939597u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(144u+r4),r0,5939616u);
ST(u32,4,(100u+r4),r2,5939623u);
ST(u32,4,(84u+r4),r1,5939627u);
L5aa1af:steps+=15;
r6=LD(u32,4,(84u+r4),5939631u);
r1=LD(u32,4,(136u+r4),5939635u);
{u32 x=LD(u32,4,(16u+r4),5939642u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5939642u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939659u);r4=p;}
ST(u32,4,(64u+r4),r0,5939660u);
r0=LD(u32,4,(148u+r4),5939664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939671u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5939672u);r4=p;}
ST(u32,4,(76u+r4),r2,5939673u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5939682u,5939677u);r4=p;pc=t;goto out;}
L5aa1e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5939689u,5939684u);r4=p;pc=t;goto out;}
L5aa1e9:steps+=11;
r2=LD(u32,4,(60u+r4),5939689u);
r1=LD(u32,4,(148u+r4),5939693u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939702u);r4=p;}
r2=LD(u32,4,(148u+r4),5939703u);
ST(u32,4,(108u+r4),r0,5939710u);
r0=LD(u32,4,(60u+r4),5939714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939718u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5939719u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939720u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5939726u,5939721u);r4=p;pc=t;goto out;}
L5aa20e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5939733u,5939728u);r4=p;pc=t;goto out;}
L5aa215:steps+=12;
r2=LD(u32,4,(32u+r4),5939733u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5939737u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(116u+r4),r1,5939749u);
r1=LD(u32,4,(100u+r4),5939753u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa28a;
L5aa23c:steps+=1;
r4=(0u+r4);
L5aa240:steps+=9;
r6=LD(u32,4,(104u+r4),5939776u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5939785u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),5939798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aa265;
L5aa25c:steps+=3;
r6=LD(u32,4,(96u+r4),5939804u);
r2=LD(u32,4,(0u+r6+(r2<<2)),5939808u);
goto L5aa267;
L5aa265:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5aa267:steps+=10;
r6=LD(u32,4,(116u+r4),5939815u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5939819u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5939829u);
r2=LD(u32,4,(44u+r4),5939831u);
{u32 x=LD(u32,4,(104u+r4),5939835u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5939835u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5939844u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5939776u;goto out_flags;}goto L5aa240;}
L5aa28a:steps+=14;
r0=LD(u32,4,(72u+r4),5939850u);
{u32 x=LD(u32,4,(100u+r4),5939854u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5939854u);}
r1=LD(u32,4,(80u+r4),5939858u);
{u32 x=r3,y=(LD(u32,4,(76u+r4),5939862u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5939866u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5939866u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(120u+r4),5939872u);
{u32 x=LD(u32,4,(84u+r4),5939876u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5939876u);}
r0=LD(u32,4,(68u+r4),5939880u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5939888u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5939888u);}
{u32 x=LD(u32,4,(16u+r4),5939892u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5939631u;goto out_flags;}goto L5aa1af;}
L5aa2bf:steps+=4;
r0=LD(u32,4,(128u+r4),5939903u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5939910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5939914u);
if(zf)goto L5aa63b;
L5aa2d4:steps+=14;
r0=LD(u32,4,(28u+r4),5939924u);
r1=LD(u32,4,(4u+r0),5939928u);
r6=LD(u32,4,(0u+r0),5939931u);
r2=LD(u32,4,(52u+r4),5939933u);
r0=LD(u32,4,(4u+r2),5939937u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939944u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5939945u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5939950u);r4=p;}
ST(u32,4,(136u+r4),r1,5939952u);
ST(u32,4,(100u+r4),r6,5939959u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5939968u,5939963u);r4=p;pc=t;goto out;}
L5aa300:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(52u+r4),5939972u);
ST(u32,4,(128u+r4),r0,5939976u);
r0=LD(u32,4,(0u+r2),5939983u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5939988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939989u);r4=p;}
r0=LD(u32,4,(136u+r4),5939990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5939997u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5939998u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5940004u,5939999u);r4=p;pc=t;goto out;}
L5aa324:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5940011u,5940006u);r4=p;pc=t;goto out;}
L5aa32b:steps+=8;
r1=r0;
r0=LD(u32,4,(108u+r4),5940013u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),5940020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5940024u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5940028u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5940028u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5940037u,5940032u);r4=p;pc=t;goto out;}
L5aa345:steps+=6;
r2=LD(u32,4,(112u+r4),5940037u);
r1=r0;
r0=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5aa4c6;
L5aa357:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5940055u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa63b;
L5aa362:steps+=15;
r0=LD(u32,4,(44u+r4),5940066u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5940071u);
r0=LD(u32,4,(48u+r4),5940078u);
ST(u32,4,(140u+r4),r2,5940082u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5940090u);
r0=LD(u32,4,(68u+r4),5940097u);
ST(u32,4,(148u+r4),r2,5940101u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(100u+r4),r2,5940127u);
ST(u32,4,(104u+r4),r1,5940131u);
ST(u32,4,(108u+r4),r0,5940135u);
L5aa3ab:steps+=15;
r6=LD(u32,4,(108u+r4),5940139u);
r1=LD(u32,4,(140u+r4),5940143u);
{u32 x=LD(u32,4,(16u+r4),5940150u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5940150u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5940166u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5940167u);r4=p;}
ST(u32,4,(140u+r4),r2,5940168u);
r2=LD(u32,4,(144u+r4),5940175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5940182u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5940183u);r4=p;}
ST(u32,4,(144u+r4),r0,5940184u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5940196u,5940191u);r4=p;pc=t;goto out;}
L5aa3e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5940203u,5940198u);r4=p;pc=t;goto out;}
L5aa3eb:steps+=11;
r1=LD(u32,4,(128u+r4),5940203u);
r2=LD(u32,4,(148u+r4),5940210u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5940219u);
r0=LD(u32,4,(132u+r4),5940223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5940230u);r4=p;}
r0=LD(u32,4,(148u+r4),5940231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5940238u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5940239u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5940240u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5940246u,5940241u);r4=p;pc=t;goto out;}
L5aa416:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5940253u,5940248u);r4=p;pc=t;goto out;}
L5aa41d:steps+=12;
r2=LD(u32,4,(32u+r4),5940253u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5940257u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(120u+r4),r1,5940269u);
r1=LD(u32,4,(104u+r4),5940273u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa48e;
L5aa444:steps+=9;
r6=LD(u32,4,(112u+r4),5940292u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5940301u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),5940314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aa469;
L5aa460:steps+=3;
r6=LD(u32,4,(96u+r4),5940320u);
r2=LD(u32,4,(0u+r6+(r2<<2)),5940324u);
goto L5aa46b;
L5aa469:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5aa46b:steps+=10;
r6=LD(u32,4,(120u+r4),5940331u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5940335u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5940345u);
r2=LD(u32,4,(44u+r4),5940347u);
{u32 x=LD(u32,4,(112u+r4),5940351u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5940351u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,5940360u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5940292u;goto out_flags;}goto L5aa444;}
L5aa48e:steps+=12;
r0=LD(u32,4,(72u+r4),5940366u);
{u32 x=LD(u32,4,(108u+r4),5940370u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5940370u);}
r1=LD(u32,4,(100u+r4),5940374u);
r2=LD(u32,4,(80u+r4),5940378u);
{u32 x=LD(u32,4,(32u+r4),5940382u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5940382u);}
{u32 x=r3,y=(LD(u32,4,(76u+r4),5940386u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5940390u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5940390u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(116u+r4),5940396u);
{u32 x=LD(u32,4,(104u+r4),5940400u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5940400u);}
{u32 x=LD(u32,4,(16u+r4),5940404u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5940139u;goto out_flags;}goto L5aa3ab;}
L5aa4bf:steps+=6;
{u32 x=LD(u32,4,r4,5940415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5940416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5940417u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5940420u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5940421u);r4+=4;goto out;}
L5aa4c6:steps+=1;
if(((sf^of)|zf))goto L5aa63b;
L5aa4cc:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5940428u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa63b;
L5aa4d7:steps+=15;
r0=LD(u32,4,(44u+r4),5940439u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5940444u);
r0=LD(u32,4,(48u+r4),5940451u);
ST(u32,4,(140u+r4),r2,5940455u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5940463u);
r0=LD(u32,4,(68u+r4),5940470u);
ST(u32,4,(148u+r4),r2,5940474u);
r2=(0u+(r0<<2));
r0=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,5940500u);
ST(u32,4,(108u+r4),r0,5940504u);
ST(u32,4,(104u+r4),r1,5940508u);
L5aa520:steps+=15;
r6=LD(u32,4,(104u+r4),5940512u);
r1=LD(u32,4,(140u+r4),5940516u);
{u32 x=LD(u32,4,(16u+r4),5940523u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5940523u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5940539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5940540u);r4=p;}
ST(u32,4,(140u+r4),r2,5940541u);
r2=LD(u32,4,(144u+r4),5940548u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5940555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5940556u);r4=p;}
ST(u32,4,(144u+r4),r0,5940557u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5940569u,5940564u);r4=p;pc=t;goto out;}
L5aa559:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5940576u,5940571u);r4=p;pc=t;goto out;}
L5aa560:steps+=11;
r1=LD(u32,4,(128u+r4),5940576u);
r2=LD(u32,4,(148u+r4),5940583u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5940592u);
r0=LD(u32,4,(132u+r4),5940596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5940603u);r4=p;}
r0=LD(u32,4,(148u+r4),5940604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5940611u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5940612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5940613u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5940619u,5940614u);r4=p;pc=t;goto out;}
L5aa58b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5940626u,5940621u);r4=p;pc=t;goto out;}
L5aa592:steps+=12;
r2=LD(u32,4,(32u+r4),5940626u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5940630u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(120u+r4),r1,5940642u);
r1=LD(u32,4,(108u+r4),5940646u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa60a;
L5aa5b9:steps+=1;
r4=(0u+r4);
L5aa5c0:steps+=9;
r6=LD(u32,4,(112u+r4),5940672u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5940681u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),5940694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aa5e5;
L5aa5dc:steps+=3;
r6=LD(u32,4,(96u+r4),5940700u);
r2=LD(u32,4,(0u+r6+(r2<<2)),5940704u);
goto L5aa5e7;
L5aa5e5:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5aa5e7:steps+=10;
r6=LD(u32,4,(120u+r4),5940711u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5940715u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5940725u);
r2=LD(u32,4,(44u+r4),5940727u);
{u32 x=LD(u32,4,(112u+r4),5940731u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5940731u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,5940740u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5940672u;goto out_flags;}goto L5aa5c0;}
L5aa60a:steps+=12;
r0=LD(u32,4,(72u+r4),5940746u);
{u32 x=LD(u32,4,(108u+r4),5940750u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5940750u);}
r1=LD(u32,4,(100u+r4),5940754u);
r2=LD(u32,4,(80u+r4),5940758u);
{u32 x=LD(u32,4,(32u+r4),5940762u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5940762u);}
{u32 x=r3,y=(LD(u32,4,(76u+r4),5940766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5940770u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5940770u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(116u+r4),5940776u);
{u32 x=LD(u32,4,(104u+r4),5940780u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5940780u);}
{u32 x=LD(u32,4,(16u+r4),5940784u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5940512u;goto out_flags;}goto L5aa520;}
L5aa63b:steps+=6;
{u32 x=LD(u32,4,r4,5940795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5940796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5940797u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5940800u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5940801u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5aa650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5940816u:goto L5aa650;
case 5940891u:goto L5aa69b;
case 5940899u:goto L5aa6a3;
case 5940907u:goto L5aa6ab;
case 5940921u:goto L5aa6b9;
case 5940929u:goto L5aa6c1;
case 5940937u:goto L5aa6c9;
case 5940977u:goto L5aa6f1;
case 5941017u:goto L5aa719;
case 5941045u:goto L5aa735;
case 5941052u:goto L5aa73c;
case 5941079u:goto L5aa757;
case 5941086u:goto L5aa75e;
case 5941113u:goto L5aa779;
case 5941120u:goto L5aa780;
case 5941176u:goto L5aa7b8;
case 5941183u:goto L5aa7bf;
case 5941209u:goto L5aa7d9;
case 5941252u:goto L5aa804;
case 5941259u:goto L5aa80b;
case 5941317u:goto L5aa845;
case 5941324u:goto L5aa84c;
case 5941373u:goto L5aa87d;
case 5941380u:goto L5aa884;
case 5941409u:goto L5aa8a1;
case 5941448u:goto L5aa8c8;
case 5941455u:goto L5aa8cf;
case 5941501u:goto L5aa8fd;
case 5941508u:goto L5aa904;
case 5941546u:goto L5aa92a;
case 5941553u:goto L5aa931;
case 5941597u:goto L5aa95d;
case 5941604u:goto L5aa964;
case 5941648u:goto L5aa990;
case 5941683u:goto L5aa9b3;
case 5941692u:goto L5aa9bc;
case 5941699u:goto L5aa9c3;
case 5941727u:goto L5aa9df;
case 5941734u:goto L5aa9e6;
case 5941758u:goto L5aa9fe;
case 5941769u:goto L5aaa09;
case 5941824u:goto L5aaa40;
case 5941878u:goto L5aaa76;
case 5941885u:goto L5aaa7d;
case 5941922u:goto L5aaaa2;
case 5941929u:goto L5aaaa9;
case 5941975u:goto L5aaad7;
case 5942000u:goto L5aaaf0;
case 5942021u:goto L5aab05;
case 5942030u:goto L5aab0e;
case 5942058u:goto L5aab2a;
case 5942071u:goto L5aab37;
case 5942079u:goto L5aab3f;
case 5942086u:goto L5aab46;
case 5942100u:goto L5aab54;
case 5942108u:goto L5aab5c;
case 5942122u:goto L5aab6a;
case 5942139u:goto L5aab7b;
case 5942147u:goto L5aab83;
case 5942159u:goto L5aab8f;
case 5942173u:goto L5aab9d;
case 5942175u:goto L5aab9f;
case 5942407u:goto L5aac87;
case 5942565u:goto L5aad25;
case 5942572u:goto L5aad2c;
case 5942645u:goto L5aad75;
case 5942650u:goto L5aad7a;
case 5942656u:goto L5aad80;
case 5942667u:goto L5aad8b;
case 5942720u:goto L5aadc0;
case 5942774u:goto L5aadf6;
case 5942781u:goto L5aadfd;
case 5942818u:goto L5aae22;
case 5942825u:goto L5aae29;
case 5942871u:goto L5aae57;
case 5942896u:goto L5aae70;
case 5942917u:goto L5aae85;
case 5942926u:goto L5aae8e;
case 5942954u:goto L5aaeaa;
case 5942967u:goto L5aaeb7;
case 5942975u:goto L5aaebf;
case 5942982u:goto L5aaec6;
case 5942996u:goto L5aaed4;
case 5943004u:goto L5aaedc;
case 5943021u:goto L5aaeed;
case 5943038u:goto L5aaefe;
case 5943046u:goto L5aaf06;
case 5943058u:goto L5aaf12;
case 5943075u:goto L5aaf23;
case 5943077u:goto L5aaf25;
case 5943309u:goto L5ab00d;
case 5943467u:goto L5ab0ab;
case 5943474u:goto L5ab0b2;
case 5943547u:goto L5ab0fb;
case 5943565u:goto L5ab10d;
case 5943605u:goto L5ab135;
case 5943631u:goto L5ab14f;
case 5943638u:goto L5ab156;
case 5943667u:goto L5ab173;
case 5943683u:goto L5ab183;
case 5943694u:goto L5ab18e;
case 5943761u:goto L5ab1d1;
case 5943818u:goto L5ab20a;
case 5943825u:goto L5ab211;
case 5943862u:goto L5ab236;
case 5943869u:goto L5ab23d;
case 5943912u:goto L5ab268;
case 5943936u:goto L5ab280;
case 5943957u:goto L5ab295;
case 5943966u:goto L5ab29e;
case 5943994u:goto L5ab2ba;
case 5944007u:goto L5ab2c7;
case 5944015u:goto L5ab2cf;
case 5944022u:goto L5ab2d6;
case 5944036u:goto L5ab2e4;
case 5944044u:goto L5ab2ec;
case 5944058u:goto L5ab2fa;
case 5944075u:goto L5ab30b;
case 5944083u:goto L5ab313;
case 5944095u:goto L5ab31f;
case 5944109u:goto L5ab32d;
case 5944111u:goto L5ab32f;
case 5944340u:goto L5ab414;
case 5944495u:goto L5ab4af;
case 5944502u:goto L5ab4b6;
case 5944571u:goto L5ab4fb;
case 5944578u:goto L5ab502;
case 5944584u:goto L5ab508;
case 5944595u:goto L5ab513;
case 5944662u:goto L5ab556;
case 5944716u:goto L5ab58c;
case 5944723u:goto L5ab593;
case 5944760u:goto L5ab5b8;
case 5944767u:goto L5ab5bf;
case 5944810u:goto L5ab5ea;
case 5944832u:goto L5ab600;
case 5944853u:goto L5ab615;
case 5944862u:goto L5ab61e;
case 5944865u:goto L5ab621;
case 5944866u:goto L5ab622;
case 5944869u:goto L5ab625;
case 5944887u:goto L5ab637;
case 5944900u:goto L5ab644;
case 5944908u:goto L5ab64c;
case 5944915u:goto L5ab653;
case 5944929u:goto L5ab661;
case 5944937u:goto L5ab669;
case 5944947u:goto L5ab673;
case 5944960u:goto L5ab680;
case 5944968u:goto L5ab688;
case 5944982u:goto L5ab696;
case 5944996u:goto L5ab6a4;
case 5945004u:goto L5ab6ac;
case 5945227u:goto L5ab78b;
case 5945371u:goto L5ab81b;
case 5945378u:goto L5ab822;
case 5945447u:goto L5ab867;
default:goto out_flags;}
L5aa650:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5940816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5940828u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(64u+r4),r0,5940834u);
r0=LD(u32,4,(20u+r5),5940838u);
r1=LD(u32,4,(16u+r0),5940841u);
r2=LD(u32,4,(20u+r0),5940844u);
r0=LD(u32,4,(0u+r0),5940847u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5940849u);r4=p;}
ST(u32,4,(28u+r4),r0,5940850u);
r0=LD(u32,4,(8u+r5),5940854u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5940857u);r4=p;}
r6=LD(u32,4,(4u+r0),5940858u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),5940861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,5940864u);
r1=(32u+r0);
ST(u32,4,(60u+r4),r2,5940871u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5940878u);r4=p;}
r7=r0;
ST(u32,4,(116u+r4),r1,5940881u);
ST(u32,4,(32u+r4),r2,5940885u);
if(((sf^of)|zf))goto L5aa6a3;
L5aa69b:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(116u+r4),r0,5940895u);
L5aa6a3:steps+=3;
r0=LD(u32,4,(4u+r1),5940899u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5940902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa6b9;
L5aa6ab:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(116u+r4),r1,5940911u);
r2=r0;
ST(u32,4,(32u+r4),r0,5940917u);
L5aa6b9:steps+=3;
r0=LD(u32,4,(4u+r7),5940921u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5940924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aa6c9;
L5aa6c1:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(116u+r4),r0,5940933u);
L5aa6c9:steps+=10;
r0=LD(u32,4,(4u+r7),5940937u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5940946u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r1,5940963u);
ST(u32,4,(104u+r4),r2,5940967u);
if(zf)goto L5ab867;
L5aa6f1:steps+=13;
r1=LD(u32,4,(116u+r4),5940977u);
r1=LD(u32,4,(4u+r1),5940981u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(68u+r4),r1,5940993u);
r1=LD(u32,4,(4u+r7),5940997u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941004u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5941005u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5941010u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5941017u,5941012u);r4=p;pc=t;goto out;}
L5aa719:steps+=13;
r1=LD(u32,4,(0u+r7),5941017u);
r3=r2;
r2=LD(u32,4,(32u+r4),5941021u);
r6=r0;
r0=LD(u32,4,(0u+r2),5941027u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941029u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5941033u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941034u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941035u);r4=p;}
ST(u32,4,(32u+r4),r1,5941036u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941045u,5941040u);r4=p;pc=t;goto out;}
L5aa735:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941052u,5941047u);r4=p;pc=t;goto out;}
L5aa73c:steps+=10;
ST(u32,4,(180u+r4),r0,5941052u);
r0=LD(u32,4,(32u+r4),5941059u);
r0=LD(u32,4,(24u+r0),5941063u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),5941066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941069u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5941071u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941073u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941079u,5941074u);r4=p;pc=t;goto out;}
L5aa757:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941086u,5941081u);r4=p;pc=t;goto out;}
L5aa75e:steps+=10;
r1=LD(u32,4,(32u+r4),5941086u);
ST(u32,4,(176u+r4),r0,5941090u);
r0=LD(u32,4,(28u+r1),5941097u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),5941100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941103u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5941105u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941106u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941107u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941113u,5941108u);r4=p;pc=t;goto out;}
L5aa779:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941120u,5941115u);r4=p;pc=t;goto out;}
L5aa780:steps+=18;
r2=LD(u32,4,(116u+r4),5941120u);
ST(u32,4,(172u+r4),r0,5941124u);
r0=LD(u32,4,(4u+r2),5941131u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5941134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),5941140u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941149u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941151u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5941155u);r4=p;}
ST(u32,4,(96u+r4),r1,5941156u);
ST(u32,4,(100u+r4),r3,5941160u);
ST(u32,4,(180u+r4),r2,5941164u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941176u,5941171u);r4=p;pc=t;goto out;}
L5aa7b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941183u,5941178u);r4=p;pc=t;goto out;}
L5aa7bf:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5941183u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5941187u);
r1=LD(u32,4,(0u+r1),5941191u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,5941195u);
ST(u32,4,(20u+r4),r1,5941199u);
if(zf)goto L5ab867;
L5aa7d9:steps+=13;
r0=LD(u32,4,(108u+r4),5941209u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5941216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941220u);r4=p;}
r3=r0;
ST(u32,4,(144u+r4),r2,5941223u);
r2=LD(u32,4,(168u+r4),5941230u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941237u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5941239u);r4=p;}
ST(u32,4,(152u+r4),r3,5941240u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941252u,5941247u);r4=p;pc=t;goto out;}
L5aa804:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941259u,5941254u);r4=p;pc=t;goto out;}
L5aa80b:steps+=15;
r1=LD(u32,4,(24u+r7),5941259u);
r6=r0;
r0=LD(u32,4,(176u+r4),5941264u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),5941271u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,5941275u);
r1=LD(u32,4,(140u+r4),5941279u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941287u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941290u);r4=p;}
ST(u32,4,(148u+r4),r6,5941291u);
ST(u32,4,(200u+r4),r0,5941298u);
ST(u32,4,(204u+r4),r2,5941305u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941317u,5941312u);r4=p;pc=t;goto out;}
L5aa845:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941324u,5941319u);r4=p;pc=t;goto out;}
L5aa84c:steps+=13;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5941324u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(140u+r4),5941328u);
r7=LD(u32,4,(28u+r7),5941335u);
ST(u32,4,(60u+r4),r0,5941338u);
r0=LD(u32,4,(172u+r4),5941342u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941353u);r4=p;}
ST(u32,4,(208u+r4),r0,5941354u);
ST(u32,4,(212u+r4),r2,5941361u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941373u,5941368u);r4=p;pc=t;goto out;}
L5aa87d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941380u,5941375u);r4=p;pc=t;goto out;}
L5aa884:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5941382u);
r0=LD(u32,4,(20u+r4),5941386u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5941390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941396u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5941397u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5941402u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5941409u,5941404u);r4=p;pc=t;goto out;}
L5aa8a1:steps+=11;
r1=LD(u32,4,(188u+r4),5941409u);
ST(u32,4,(124u+r4),r2,5941416u);
r2=LD(u32,4,(84u+r4),5941420u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941424u);r4=p;}
r2=LD(u32,4,(188u+r4),5941425u);
ST(u32,4,(124u+r4),r0,5941432u);
r0=LD(u32,4,(84u+r4),5941436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941440u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941441u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941442u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941448u,5941443u);r4=p;pc=t;goto out;}
L5aa8c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941455u,5941450u);r4=p;pc=t;goto out;}
L5aa8cf:steps+=20;
r3=r2;
r2=LD(u32,4,(116u+r4),5941457u);
r1=r0;
r0=LD(u32,4,(24u+r2),5941463u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5941473u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),5941482u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(124u+r4),5941488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941492u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941493u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941494u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941495u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941501u,5941496u);r4=p;pc=t;goto out;}
L5aa8fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941508u,5941503u);r4=p;pc=t;goto out;}
L5aa904:steps+=10;
r1=LD(u32,4,(84u+r4),5941508u);
r2=LD(u32,4,(80u+r4),5941512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941516u);r4=p;}
r1=LD(u32,4,(196u+r4),5941517u);
ST(u32,4,(160u+r4),r0,5941524u);
r0=LD(u32,4,(200u+r4),5941531u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941540u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941546u,5941541u);r4=p;pc=t;goto out;}
L5aa92a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941553u,5941548u);r4=p;pc=t;goto out;}
L5aa931:steps+=20;
r3=r2;
r2=LD(u32,4,(116u+r4),5941555u);
r1=r0;
r0=LD(u32,4,(28u+r2),5941561u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r3=r2;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),5941578u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(124u+r4),5941584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941589u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941590u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941591u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941597u,5941592u);r4=p;pc=t;goto out;}
L5aa95d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941604u,5941599u);r4=p;pc=t;goto out;}
L5aa964:steps+=11;
r1=LD(u32,4,(108u+r4),5941604u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),5941610u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(152u+r4),r0,5941615u);
r0=LD(u32,4,(12u+r5),5941622u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(68u+r4),5941628u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r2,5941634u);
ST(u32,4,(28u+r4),r0,5941638u);
if(zf)goto L5ab0fb;
L5aa990:steps+=12;
r0=LD(u32,4,(20u+r4),5941648u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5941652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),5941656u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(84u+r4),5941663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941668u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5941669u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5941674u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5941683u,5941678u);r4=p;pc=t;goto out;}
L5aa9b3:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941684u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5941685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5941686u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941692u,5941687u);r4=p;pc=t;goto out;}
L5aa9bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941699u,5941694u);r4=p;pc=t;goto out;}
L5aa9c3:steps+=9;
r1=LD(u32,4,(140u+r4),5941699u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941706u);r4=p;}
r1=LD(u32,4,(140u+r4),5941707u);
ST(u32,4,(44u+r4),r0,5941714u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941719u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941721u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941727u,5941722u);r4=p;pc=t;goto out;}
L5aa9df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941734u,5941729u);r4=p;pc=t;goto out;}
L5aa9e6:steps+=7;
r2=LD(u32,4,(116u+r4),5941734u);
r1=r0;
r0=LD(u32,4,(0u+r2),5941740u);
r2=LD(u32,4,(100u+r4),5941742u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),5941746u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5aad7a;
L5aa9fe:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5941758u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ab0fb;
L5aaa09:steps+=13;
r0=LD(u32,4,(156u+r4),5941769u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5941777u);
r0=LD(u32,4,(152u+r4),5941781u);
ST(u32,4,(124u+r4),r2,5941788u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5941793u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(84u+r4),r2,5941809u);
ST(u32,4,(44u+r4),r1,5941813u);
ST(u32,4,(108u+r4),r0,5941817u);
r1=(0u+r1);
L5aaa40:steps+=15;
r7=LD(u32,4,(108u+r4),5941824u);
r1=LD(u32,4,(124u+r4),5941828u);
{u32 x=LD(u32,4,(28u+r4),5941832u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5941832u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941849u);r4=p;}
ST(u32,4,(148u+r4),r2,5941850u);
r2=LD(u32,4,(128u+r4),5941857u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941865u);r4=p;}
ST(u32,4,(152u+r4),r0,5941866u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941878u,5941873u);r4=p;pc=t;goto out;}
L5aaa76:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941885u,5941880u);r4=p;pc=t;goto out;}
L5aaa7d:steps+=11;
r1=LD(u32,4,(136u+r4),5941885u);
r2=LD(u32,4,(84u+r4),5941892u);
r3=r0;
r0=LD(u32,4,(140u+r4),5941898u);
{u32 x=r3,y=(LD(u32,4,(60u+r4),5941905u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941909u);r4=p;}
r0=LD(u32,4,(84u+r4),5941910u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5941914u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5941915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5941916u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5941922u,5941917u);r4=p;pc=t;goto out;}
L5aaaa2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5941929u,5941924u);r4=p;pc=t;goto out;}
L5aaaa9:steps+=12;
r2=LD(u32,4,(48u+r4),5941929u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5941933u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(44u+r4),5941945u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r1,5941962u);
if(((sf^of)|zf))goto L5aad2c;
L5aaad7:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(24u+r4),r1,5941987u);
ST(u32,4,(72u+r4),r6,5941991u);
goto L5aaaf0;
L5aaaf0:steps+=5;
r3=LD(u32,4,(64u+r4),5942000u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,5942009u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5942021u,5942016u);r4=p;pc=t;goto out;}
L5aab05:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5942030u,5942025u);r4=p;pc=t;goto out;}
L5aab0e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5942035u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,5942040u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aab37;
L5aab2a:steps+=4;
r0=LD(u32,4,(36u+r4),5942058u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5942062u);
ST(u32,4,(20u+r4),r0,5942065u);
goto L5aab3f;
L5aab37:steps+=1;
ST(u32,4,(20u+r4),0u,5942071u);
L5aab3f:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aab54;
L5aab46:steps+=4;
r0=LD(u32,4,(36u+r4),5942086u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5942090u);
ST(u32,4,(16u+r4),r0,5942094u);
goto L5aab5c;
L5aab54:steps+=1;
ST(u32,4,(16u+r4),0u,5942100u);
L5aab5c:steps+=5;
r0=LD(u32,4,(52u+r4),5942108u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5942116u);
if(!cf)goto L5aab7b;
L5aab6a:steps+=5;
r3=LD(u32,4,(36u+r4),5942122u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5942126u);
r3=LD(u32,4,(64u+r4),5942129u);
ST(u32,4,(96u+r4),r0,5942133u);
goto L5aab83;
L5aab7b:steps+=1;
ST(u32,4,(96u+r4),0u,5942139u);
L5aab83:steps+=4;
r0=LD(u32,4,(52u+r4),5942147u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aab9d;
L5aab8f:steps+=4;
r0=LD(u32,4,(36u+r4),5942159u);
r2=LD(u32,4,(112u+r4),5942163u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5942167u);
goto L5aab9f;
L5aab9d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5aab9f:steps+=64;
{u32 x=r1,y=(LD(u32,4,(192u+r4),5942175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5942193u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(92u+r4),r6,5942206u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),5942229u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(92u+r4),5942237u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),5942257u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(96u+r4),5942267u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,5942291u);
r3=r2;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(96u+r4),5942306u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5942324u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(112u+r4),r0,5942340u);
r0=LD(u32,4,(20u+r4),5942344u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(96u+r4),5942363u);
r1=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),5942374u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(16u+r4),5942381u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5942386u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5942393u);
ST(u32,4,(192u+r4),r7,5942397u);
r7=((r0>>0)&255u);
L5aac87:steps+=35;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(96u+r4),5942426u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(192u+r4),5942436u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),5942450u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5942457u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),5942467u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(72u+r4),5942482u);
r1=LD(u32,4,(24u+r4),5942486u);
{u32 x=r6,y=(LD(u32,4,(156u+r4),5942490u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),5942497u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(148u+r4),5942506u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(184u+r4),5942521u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5942537u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r0,5942544u);
ST(u32,4,(72u+r4),r6,5942551u);
ST(u32,4,(24u+r4),r1,5942555u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5942000u;goto out_flags;}goto L5aaaf0;}
L5aad25:steps+=1;
r6=LD(u32,4,(132u+r4),5942565u);
L5aad2c:steps+=16;
r0=LD(u32,4,(180u+r4),5942572u);
{u32 x=LD(u32,4,(108u+r4),5942579u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5942579u);}
r1=LD(u32,4,(40u+r4),5942583u);
r2=LD(u32,4,(176u+r4),5942587u);
{u32 x=LD(u32,4,(44u+r4),5942594u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5942594u);}
{u32 x=LD(u32,4,(60u+r4),5942598u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5942598u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(76u+r4),5942604u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),5942612u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5942612u);}
r0=LD(u32,4,(172u+r4),5942616u);
{u32 x=LD(u32,4,(56u+r4),5942623u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5942623u);}
{u32 x=LD(u32,4,(28u+r4),5942627u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5942632u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5941824u;goto out_flags;}goto L5aaa40;}
L5aad75:steps+=1;
goto L5ab0fb;
L5aad7a:steps+=1;
if(((sf^of)|zf))goto L5ab0fb;
L5aad80:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5942656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ab0fb;
L5aad8b:steps+=13;
r0=LD(u32,4,(156u+r4),5942667u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5942675u);
r0=LD(u32,4,(152u+r4),5942679u);
ST(u32,4,(124u+r4),r2,5942686u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,5942691u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r0,5942707u);
ST(u32,4,(44u+r4),r2,5942711u);
ST(u32,4,(108u+r4),r1,5942715u);

L5aadc0:steps+=15;
r7=LD(u32,4,(108u+r4),5942720u);
r1=LD(u32,4,(120u+r4),5942724u);
{u32 x=LD(u32,4,(28u+r4),5942728u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5942728u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5942744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5942745u);r4=p;}
ST(u32,4,(168u+r4),r0,5942746u);
r0=LD(u32,4,(132u+r4),5942753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5942760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5942761u);r4=p;}
ST(u32,4,(180u+r4),r2,5942762u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5942774u,5942769u);r4=p;pc=t;goto out;}
L5aadf6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5942781u,5942776u);r4=p;pc=t;goto out;}
L5aadfd:steps+=11;
r2=LD(u32,4,(164u+r4),5942781u);
r1=LD(u32,4,(84u+r4),5942788u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5942792u);r4=p;}
r2=LD(u32,4,(84u+r4),5942793u);
r3=r0;
r0=LD(u32,4,(164u+r4),5942799u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5942806u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5942810u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5942811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5942812u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5942818u,5942813u);r4=p;pc=t;goto out;}
L5aae22:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5942825u,5942820u);r4=p;pc=t;goto out;}
L5aae29:steps+=12;
r2=LD(u32,4,(48u+r4),5942825u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5942829u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(44u+r4),5942841u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r1,5942858u);
if(((sf^of)|zf))goto L5ab0b2;
L5aae57:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(92u+r4),r1,5942883u);
ST(u32,4,(112u+r4),r6,5942887u);
goto L5aae70;
L5aae70:steps+=5;
r3=LD(u32,4,(64u+r4),5942896u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(136u+r4),r2,5942905u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5942917u,5942912u);r4=p;pc=t;goto out;}
L5aae85:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5942926u,5942921u);r4=p;pc=t;goto out;}
L5aae8e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5942931u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,5942936u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aaeb7;
L5aaeaa:steps+=4;
r0=LD(u32,4,(36u+r4),5942954u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5942958u);
ST(u32,4,(20u+r4),r0,5942961u);
goto L5aaebf;
L5aaeb7:steps+=1;
ST(u32,4,(20u+r4),0u,5942967u);
L5aaebf:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aaed4;
L5aaec6:steps+=4;
r0=LD(u32,4,(36u+r4),5942982u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5942986u);
ST(u32,4,(96u+r4),r0,5942990u);
goto L5aaedc;
L5aaed4:steps+=1;
ST(u32,4,(96u+r4),0u,5942996u);
L5aaedc:steps+=5;
r0=LD(u32,4,(52u+r4),5943004u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r0,5943012u);
if(!cf)goto L5aaefe;
L5aaeed:steps+=5;
r3=LD(u32,4,(36u+r4),5943021u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5943025u);
r3=LD(u32,4,(64u+r4),5943028u);
ST(u32,4,(16u+r4),r0,5943032u);
goto L5aaf06;
L5aaefe:steps+=1;
ST(u32,4,(16u+r4),0u,5943038u);
L5aaf06:steps+=4;
r0=LD(u32,4,(52u+r4),5943046u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aaf23;
L5aaf12:steps+=4;
r0=LD(u32,4,(36u+r4),5943058u);
r2=LD(u32,4,(184u+r4),5943062u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5943069u);
goto L5aaf25;
L5aaf23:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5aaf25:steps+=64;
{u32 x=r1,y=(LD(u32,4,(192u+r4),5943077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5943095u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,5943108u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5943131u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5943139u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(96u+r4),5943159u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(16u+r4),5943169u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,5943193u);
r3=r2;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(16u+r4),5943208u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(96u+r4),5943226u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(72u+r4),r0,5943242u);
r0=LD(u32,4,(20u+r4),5943246u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(16u+r4),5943265u);
r1=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5943276u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(96u+r4),5943283u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(72u+r4),5943288u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5943295u);
ST(u32,4,(184u+r4),r7,5943299u);
r7=((r0>>0)&255u);
L5ab00d:steps+=35;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5943328u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(184u+r4),5943338u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),5943352u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5943359u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(72u+r4),5943369u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(112u+r4),5943384u);
r1=LD(u32,4,(92u+r4),5943388u);
{u32 x=r6,y=(LD(u32,4,(156u+r4),5943392u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),5943399u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(148u+r4),5943408u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(136u+r4),5943423u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5943439u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r0,5943446u);
ST(u32,4,(112u+r4),r6,5943453u);
ST(u32,4,(92u+r4),r1,5943457u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5942896u;goto out_flags;}goto L5aae70;}
L5ab0ab:steps+=1;
r6=LD(u32,4,(132u+r4),5943467u);
L5ab0b2:steps+=16;
r0=LD(u32,4,(180u+r4),5943474u);
{u32 x=LD(u32,4,(44u+r4),5943481u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5943481u);}
r1=LD(u32,4,(40u+r4),5943485u);
r2=LD(u32,4,(176u+r4),5943489u);
{u32 x=LD(u32,4,(108u+r4),5943496u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5943496u);}
{u32 x=LD(u32,4,(60u+r4),5943500u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5943500u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(76u+r4),5943506u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),5943514u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5943514u);}
r0=LD(u32,4,(172u+r4),5943518u);
{u32 x=LD(u32,4,(56u+r4),5943525u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5943525u);}
{u32 x=LD(u32,4,(28u+r4),5943529u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5943534u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5942720u;goto out_flags;}goto L5aadc0;}
L5ab0fb:steps+=4;
r0=LD(u32,4,(104u+r4),5943547u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5943551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5943555u);
if(zf)goto L5ab867;
L5ab10d:steps+=13;
r0=LD(u32,4,(116u+r4),5943565u);
r1=LD(u32,4,(4u+r0),5943569u);
r7=LD(u32,4,(0u+r0),5943572u);
r3=LD(u32,4,(32u+r4),5943574u);
r0=LD(u32,4,(4u+r3),5943578u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5943584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5943585u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5943586u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5943591u);r4=p;}
ST(u32,4,(152u+r4),r1,5943593u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5943605u,5943600u);r4=p;pc=t;goto out;}
L5ab135:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(104u+r4),r0,5943609u);
r0=LD(u32,4,(0u+r3),5943613u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5943618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5943619u);r4=p;}
r0=LD(u32,4,(112u+r4),5943620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5943624u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5943625u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5943631u,5943626u);r4=p;pc=t;goto out;}
L5ab14f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5943638u,5943633u);r4=p;pc=t;goto out;}
L5ab156:steps+=8;
r1=r0;
r0=LD(u32,4,(68u+r4),5943640u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(136u+r4),5943647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,5943654u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5943658u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5943658u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5943667u,5943662u);r4=p;pc=t;goto out;}
L5ab173:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),5943669u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ab502;
L5ab183:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5943683u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ab867;
L5ab18e:steps+=15;
r0=LD(u32,4,(156u+r4),5943694u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5943702u);
r0=LD(u32,4,(152u+r4),5943706u);
ST(u32,4,(124u+r4),r2,5943713u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r2,5943724u);
r2=LD(u32,4,(76u+r4),5943728u);
ST(u32,4,(80u+r4),r0,5943732u);
ST(u32,4,(68u+r4),r1,5943736u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(44u+r4),r0,5943753u);
ST(u32,4,(100u+r4),r1,5943757u);
L5ab1d1:steps+=15;
r7=LD(u32,4,(100u+r4),5943761u);
{u32 x=LD(u32,4,(28u+r4),5943765u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5943765u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5943781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5943782u);r4=p;}
ST(u32,4,(172u+r4),r2,5943783u);
r2=LD(u32,4,(132u+r4),5943790u);
ST(u32,4,(168u+r4),r0,5943797u);
r0=LD(u32,4,(128u+r4),5943804u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5943811u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5943812u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5943818u,5943813u);r4=p;pc=t;goto out;}
L5ab20a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5943825u,5943820u);r4=p;pc=t;goto out;}
L5ab211:steps+=11;
r1=LD(u32,4,(164u+r4),5943825u);
r2=LD(u32,4,(160u+r4),5943832u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5943839u);r4=p;}
r1=LD(u32,4,(84u+r4),5943840u);
r3=r0;
r0=LD(u32,4,(88u+r4),5943846u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5943850u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5943854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5943855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5943856u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5943862u,5943857u);r4=p;pc=t;goto out;}
L5ab236:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5943869u,5943864u);r4=p;pc=t;goto out;}
L5ab23d:steps+=12;
r1=LD(u32,4,(48u+r4),5943869u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5943873u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(72u+r4),r2,5943885u);
r2=LD(u32,4,(68u+r4),5943889u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ab4b6;
L5ab268:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(112u+r4),r1,5943924u);
ST(u32,4,(148u+r4),r6,5943928u);

L5ab280:steps+=5;
r3=LD(u32,4,(64u+r4),5943936u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,5943945u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5943957u,5943952u);r4=p;pc=t;goto out;}
L5ab295:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5943966u,5943961u);r4=p;pc=t;goto out;}
L5ab29e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5943971u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(136u+r4),r0,5943976u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ab2c7;
L5ab2ba:steps+=4;
r0=LD(u32,4,(36u+r4),5943994u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5943998u);
ST(u32,4,(20u+r4),r0,5944001u);
goto L5ab2cf;
L5ab2c7:steps+=1;
ST(u32,4,(20u+r4),0u,5944007u);
L5ab2cf:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ab2e4;
L5ab2d6:steps+=4;
r0=LD(u32,4,(36u+r4),5944022u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5944026u);
ST(u32,4,(16u+r4),r0,5944030u);
goto L5ab2ec;
L5ab2e4:steps+=1;
ST(u32,4,(16u+r4),0u,5944036u);
L5ab2ec:steps+=5;
r0=LD(u32,4,(52u+r4),5944044u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r0,5944052u);
if(!cf)goto L5ab30b;
L5ab2fa:steps+=5;
r3=LD(u32,4,(36u+r4),5944058u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5944062u);
r3=LD(u32,4,(64u+r4),5944065u);
ST(u32,4,(32u+r4),r0,5944069u);
goto L5ab313;
L5ab30b:steps+=1;
ST(u32,4,(32u+r4),0u,5944075u);
L5ab313:steps+=4;
r0=LD(u32,4,(52u+r4),5944083u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ab32d;
L5ab31f:steps+=4;
r0=LD(u32,4,(36u+r4),5944095u);
r2=LD(u32,4,(104u+r4),5944099u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5944103u);
goto L5ab32f;
L5ab32d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ab32f:steps+=64;
{u32 x=r1,y=(LD(u32,4,(136u+r4),5944111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5944129u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,5944142u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5944165u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5944173u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),5944193u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(32u+r4),5944203u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(40u+r4),r1,5944227u);
r3=r2;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(32u+r4),5944242u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5944260u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(24u+r4),r0,5944276u);
r0=LD(u32,4,(20u+r4),5944280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(32u+r4),5944299u);
r1=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5944310u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(16u+r4),5944317u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5944322u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5944329u);
ST(u32,4,(104u+r4),r7,5944333u);
r7=((r0>>0)&255u);
L5ab414:steps+=35;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),5944359u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5944369u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),5944380u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5944387u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5944397u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(148u+r4),5944412u);
r1=LD(u32,4,(112u+r4),5944419u);
{u32 x=r6,y=(LD(u32,4,(156u+r4),5944423u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),5944430u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(72u+r4),5944439u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(184u+r4),5944451u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5944467u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5944474u);
ST(u32,4,(148u+r4),r6,5944478u);
ST(u32,4,(112u+r4),r1,5944485u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5943936u;goto out_flags;}goto L5ab280;}
L5ab4af:steps+=1;
r6=LD(u32,4,(132u+r4),5944495u);
L5ab4b6:steps+=14;
r0=LD(u32,4,(180u+r4),5944502u);
r1=LD(u32,4,(92u+r4),5944509u);
{u32 x=LD(u32,4,(100u+r4),5944513u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5944513u);}
{u32 x=LD(u32,4,(68u+r4),5944517u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5944517u);}
r2=LD(u32,4,(44u+r4),5944521u);
r1=LD(u32,4,(172u+r4),5944525u);
{u32 x=LD(u32,4,(48u+r4),5944532u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5944532u);}
{u32 x=LD(u32,4,(56u+r4),5944536u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5944536u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(176u+r4),5944542u);
{u32 x=LD(u32,4,(60u+r4),5944549u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5944549u);}
{u32 x=LD(u32,4,(28u+r4),5944553u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5944558u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5943761u;goto out_flags;}goto L5ab1d1;}
L5ab4fb:steps+=6;
{u32 x=LD(u32,4,r4,5944571u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5944572u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5944573u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5944576u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5944577u);r4+=4;goto out;}
L5ab502:steps+=1;
if(((sf^of)|zf))goto L5ab867;
L5ab508:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5944584u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ab867;
L5ab513:steps+=15;
r0=LD(u32,4,(156u+r4),5944595u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5944603u);
r0=LD(u32,4,(152u+r4),5944607u);
ST(u32,4,(124u+r4),r2,5944614u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,5944619u);
r2=LD(u32,4,(76u+r4),5944623u);
ST(u32,4,(80u+r4),r0,5944627u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r0,5944650u);
ST(u32,4,(100u+r4),r2,5944654u);
ST(u32,4,(68u+r4),r1,5944658u);
L5ab556:steps+=15;
r7=LD(u32,4,(68u+r4),5944662u);
r1=LD(u32,4,(120u+r4),5944666u);
{u32 x=LD(u32,4,(28u+r4),5944670u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5944670u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5944686u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5944687u);r4=p;}
ST(u32,4,(168u+r4),r0,5944688u);
r0=LD(u32,4,(132u+r4),5944695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5944702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5944703u);r4=p;}
ST(u32,4,(180u+r4),r2,5944704u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5944716u,5944711u);r4=p;pc=t;goto out;}
L5ab58c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5944723u,5944718u);r4=p;pc=t;goto out;}
L5ab593:steps+=11;
r2=LD(u32,4,(164u+r4),5944723u);
r1=LD(u32,4,(84u+r4),5944730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5944734u);r4=p;}
r2=LD(u32,4,(84u+r4),5944735u);
r3=r0;
r0=LD(u32,4,(164u+r4),5944741u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5944748u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5944752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5944753u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5944754u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5944760u,5944755u);r4=p;pc=t;goto out;}
L5ab5b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5944767u,5944762u);r4=p;pc=t;goto out;}
L5ab5bf:steps+=12;
r2=LD(u32,4,(48u+r4),5944767u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5944771u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(100u+r4),5944783u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5944800u);
if(((sf^of)|zf))goto L5ab822;
L5ab5ea:steps+=5;
r1=(4294934528u+r0);
r7=(4294934528u+r3);
ST(u32,4,(72u+r4),r1,5944822u);
ST(u32,4,(24u+r4),r7,5944826u);
r7=r7;
L5ab600:steps+=5;
r6=LD(u32,4,(64u+r4),5944832u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(136u+r4),r2,5944841u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5944853u,5944848u);r4=p;pc=t;goto out;}
L5ab615:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5944862u,5944857u);r4=p;pc=t;goto out;}
L5ab61e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5944867u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(104u+r4),r0,5944872u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ab644;
goto L5ab637;
L5ab621:steps+=1;
X->fpc=5944865u;X->fault=2;goto fault;
L5ab622:steps+=2;
{u32 x=LD(u8,1,(0u+r7),5944866u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,5944866u);}
X->fpc=5944868u;X->fault=2;goto fault;
L5ab625:steps+=8;
{u32 x=r4,p=r4-4;ST(u32,4,p,x,5944869u);r4=p;}
{u32 x=((r0>>0)&255u),y=(52u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(104u+r4),r0,5944872u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ab644;
L5ab637:steps+=4;
r0=LD(u32,4,(36u+r4),5944887u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5944891u);
ST(u32,4,(16u+r4),r0,5944894u);
goto L5ab64c;
L5ab644:steps+=1;
ST(u32,4,(16u+r4),0u,5944900u);
L5ab64c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ab661;
L5ab653:steps+=4;
r0=LD(u32,4,(36u+r4),5944915u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5944919u);
ST(u32,4,(32u+r4),r0,5944923u);
goto L5ab669;
L5ab661:steps+=1;
ST(u32,4,(32u+r4),0u,5944929u);
L5ab669:steps+=4;
r0=LD(u32,4,(52u+r4),5944937u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ab680;
L5ab673:steps+=4;
r6=LD(u32,4,(36u+r4),5944947u);
r6=LD(u32,4,(0u+r6+(r0<<2)),5944951u);
ST(u32,4,(76u+r4),r6,5944954u);
goto L5ab688;
L5ab680:steps+=1;
ST(u32,4,(76u+r4),0u,5944960u);
L5ab688:steps+=4;
r6=LD(u32,4,(52u+r4),5944968u);
r2=(1u+r6+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(64u+r4),5944976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ab6a4;
L5ab696:steps+=4;
r2=LD(u32,4,(36u+r4),5944982u);
r0=LD(u32,4,(4u+r2+(r0<<2)),5944986u);
ST(u32,4,(20u+r4),r0,5944990u);
goto L5ab6ac;
L5ab6a4:steps+=1;
ST(u32,4,(20u+r4),0u,5944996u);
L5ab6ac:steps+=64;
{u32 x=r1,y=(LD(u32,4,(104u+r4),5945004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),5945019u);
{u32 x=r7,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=65536u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=65536u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(32u+r4),5945065u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(76u+r4),5945086u);
r7=LD(u32,4,(20u+r4),5945090u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r7;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(76u+r4),5945114u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5945144u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(16u+r4),5945162u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(20u+r4),5945180u);
ST(u32,4,(104u+r4),r1,5945184u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(76u+r4),5945197u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),5945212u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5ab78b:steps+=35;
r1=LD(u32,4,(16u+r4),5945227u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),5945242u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5945247u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(76u+r4),5945266u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=LD(u8,1,(32u+r4),5945274u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(16u+r4),5945286u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(40u+r4),5945294u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(136u+r4),5945300u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(72u+r4),5945315u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),5945319u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5945335u);
r7=LD(u32,4,(24u+r4),5945337u);
{u32 x=r7,y=(LD(u32,4,(156u+r4),5945341u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5945353u);
ST(u32,4,(24u+r4),r7,5945357u);
ST(u32,4,(72u+r4),r1,5945361u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5944832u;goto out_flags;}goto L5ab600;}
L5ab81b:steps+=1;
r6=LD(u32,4,(132u+r4),5945371u);
L5ab822:steps+=14;
r0=LD(u32,4,(180u+r4),5945378u);
{u32 x=LD(u32,4,(100u+r4),5945385u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5945385u);}
r1=LD(u32,4,(44u+r4),5945389u);
r2=LD(u32,4,(176u+r4),5945393u);
{u32 x=LD(u32,4,(48u+r4),5945400u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5945400u);}
{u32 x=LD(u32,4,(60u+r4),5945404u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5945404u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(92u+r4),5945410u);
{u32 x=LD(u32,4,(68u+r4),5945414u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5945414u);}
r0=LD(u32,4,(172u+r4),5945418u);
{u32 x=LD(u32,4,(56u+r4),5945425u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5945425u);}
{u32 x=LD(u32,4,(28u+r4),5945429u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5945434u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5944662u;goto out_flags;}goto L5ab556;}
L5ab867:steps+=6;
{u32 x=LD(u32,4,r4,5945447u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5945448u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5945449u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5945452u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5945453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
