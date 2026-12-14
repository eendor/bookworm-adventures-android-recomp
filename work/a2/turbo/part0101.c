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
u32 a2_f5c4730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6047536u:goto L5c4730;
case 6047610u:goto L5c477a;
case 6047618u:goto L5c4782;
case 6047626u:goto L5c478a;
case 6047640u:goto L5c4798;
case 6047648u:goto L5c47a0;
case 6047656u:goto L5c47a8;
case 6047695u:goto L5c47cf;
case 6047739u:goto L5c47fb;
case 6047774u:goto L5c481e;
case 6047781u:goto L5c4825;
case 6047815u:goto L5c4847;
case 6047822u:goto L5c484e;
case 6047856u:goto L5c4870;
case 6047863u:goto L5c4877;
case 6047918u:goto L5c48ae;
case 6047925u:goto L5c48b5;
case 6047951u:goto L5c48cf;
case 6047984u:goto L5c48f0;
case 6047991u:goto L5c48f7;
case 6048050u:goto L5c4932;
case 6048057u:goto L5c4939;
case 6048111u:goto L5c496f;
case 6048118u:goto L5c4976;
case 6048147u:goto L5c4993;
case 6048192u:goto L5c49c0;
case 6048199u:goto L5c49c7;
case 6048251u:goto L5c49fb;
case 6048258u:goto L5c4a02;
case 6048296u:goto L5c4a28;
case 6048303u:goto L5c4a2f;
case 6048355u:goto L5c4a63;
case 6048362u:goto L5c4a6a;
case 6048402u:goto L5c4a92;
case 6048437u:goto L5c4ab5;
case 6048446u:goto L5c4abe;
case 6048453u:goto L5c4ac5;
case 6048475u:goto L5c4adb;
case 6048482u:goto L5c4ae2;
case 6048506u:goto L5c4afa;
case 6048517u:goto L5c4b05;
case 6048576u:goto L5c4b40;
case 6048627u:goto L5c4b73;
case 6048634u:goto L5c4b7a;
case 6048671u:goto L5c4b9f;
case 6048678u:goto L5c4ba6;
case 6048721u:goto L5c4bd1;
case 6048752u:goto L5c4bf0;
case 6048773u:goto L5c4c05;
case 6048782u:goto L5c4c0e;
case 6048807u:goto L5c4c27;
case 6048820u:goto L5c4c34;
case 6048828u:goto L5c4c3c;
case 6048835u:goto L5c4c43;
case 6048849u:goto L5c4c51;
case 6048857u:goto L5c4c59;
case 6048867u:goto L5c4c63;
case 6048880u:goto L5c4c70;
case 6048888u:goto L5c4c78;
case 6048902u:goto L5c4c86;
case 6048912u:goto L5c4c90;
case 6048914u:goto L5c4c92;
case 6049145u:goto L5c4d79;
case 6049277u:goto L5c4dfd;
case 6049403u:goto L5c4e7b;
case 6049502u:goto L5c4ede;
case 6049538u:goto L5c4f02;
case 6049594u:goto L5c4f3a;
case 6049601u:goto L5c4f41;
case 6049672u:goto L5c4f88;
case 6049677u:goto L5c4f8d;
case 6049683u:goto L5c4f93;
case 6049694u:goto L5c4f9e;
case 6049746u:goto L5c4fd2;
case 6049797u:goto L5c5005;
case 6049804u:goto L5c500c;
case 6049841u:goto L5c5031;
case 6049848u:goto L5c5038;
case 6049891u:goto L5c5063;
case 6049920u:goto L5c5080;
case 6049941u:goto L5c5095;
case 6049950u:goto L5c509e;
case 6049978u:goto L5c50ba;
case 6049991u:goto L5c50c7;
case 6049999u:goto L5c50cf;
case 6050006u:goto L5c50d6;
case 6050020u:goto L5c50e4;
case 6050028u:goto L5c50ec;
case 6050038u:goto L5c50f6;
case 6050051u:goto L5c5103;
case 6050059u:goto L5c510b;
case 6050073u:goto L5c5119;
case 6050083u:goto L5c5123;
case 6050085u:goto L5c5125;
case 6050319u:goto L5c520f;
case 6050451u:goto L5c5293;
case 6050577u:goto L5c5311;
case 6050676u:goto L5c5374;
case 6050712u:goto L5c5398;
case 6050768u:goto L5c53d0;
case 6050775u:goto L5c53d7;
case 6050846u:goto L5c541e;
case 6050867u:goto L5c5433;
case 6050907u:goto L5c545b;
case 6050939u:goto L5c547b;
case 6050946u:goto L5c5482;
case 6050978u:goto L5c54a2;
case 6050994u:goto L5c54b2;
case 6051005u:goto L5c54bd;
case 6051068u:goto L5c54fc;
case 6051119u:goto L5c552f;
case 6051126u:goto L5c5536;
case 6051163u:goto L5c555b;
case 6051170u:goto L5c5562;
case 6051213u:goto L5c558d;
case 6051236u:goto L5c55a4;
case 6051257u:goto L5c55b9;
case 6051266u:goto L5c55c2;
case 6051294u:goto L5c55de;
case 6051307u:goto L5c55eb;
case 6051315u:goto L5c55f3;
case 6051322u:goto L5c55fa;
case 6051336u:goto L5c5608;
case 6051344u:goto L5c5610;
case 6051354u:goto L5c561a;
case 6051367u:goto L5c5627;
case 6051375u:goto L5c562f;
case 6051389u:goto L5c563d;
case 6051399u:goto L5c5647;
case 6051401u:goto L5c5649;
case 6051629u:goto L5c572d;
case 6051758u:goto L5c57ae;
case 6051884u:goto L5c582c;
case 6051983u:goto L5c588f;
case 6052019u:goto L5c58b3;
case 6052075u:goto L5c58eb;
case 6052082u:goto L5c58f2;
case 6052154u:goto L5c593a;
case 6052161u:goto L5c5941;
case 6052167u:goto L5c5947;
case 6052178u:goto L5c5952;
case 6052241u:goto L5c5991;
case 6052292u:goto L5c59c4;
case 6052299u:goto L5c59cb;
case 6052336u:goto L5c59f0;
case 6052343u:goto L5c59f7;
case 6052386u:goto L5c5a22;
case 6052416u:goto L5c5a40;
case 6052437u:goto L5c5a55;
case 6052446u:goto L5c5a5e;
case 6052474u:goto L5c5a7a;
case 6052487u:goto L5c5a87;
case 6052495u:goto L5c5a8f;
case 6052502u:goto L5c5a96;
case 6052516u:goto L5c5aa4;
case 6052524u:goto L5c5aac;
case 6052534u:goto L5c5ab6;
case 6052547u:goto L5c5ac3;
case 6052555u:goto L5c5acb;
case 6052569u:goto L5c5ad9;
case 6052579u:goto L5c5ae3;
case 6052581u:goto L5c5ae5;
case 6052809u:goto L5c5bc9;
case 6052938u:goto L5c5c4a;
case 6053064u:goto L5c5cc8;
case 6053163u:goto L5c5d2b;
case 6053199u:goto L5c5d4f;
case 6053255u:goto L5c5d87;
case 6053262u:goto L5c5d8e;
case 6053334u:goto L5c5dd6;
default:goto out_flags;}
L5c4730:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6047536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6047548u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(104u+r4),r0,6047553u);
r0=LD(u32,4,(20u+r5),6047557u);
r1=LD(u32,4,(16u+r0),6047560u);
r2=LD(u32,4,(20u+r0),6047563u);
r0=LD(u32,4,(0u+r0),6047566u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6047568u);r4=p;}
ST(u32,4,(32u+r4),r0,6047569u);
r0=LD(u32,4,(8u+r5),6047573u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047576u);r4=p;}
r6=LD(u32,4,(4u+r0),6047577u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6047580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,6047583u);
r1=(32u+r0);
ST(u32,4,(72u+r4),r2,6047590u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6047597u);r4=p;}
r7=r0;
ST(u32,4,(124u+r4),r1,6047600u);
ST(u32,4,(36u+r4),r2,6047604u);
if(((sf^of)|zf))goto L5c4782;
L5c477a:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(124u+r4),r0,6047614u);
L5c4782:steps+=3;
r0=LD(u32,4,(4u+r1),6047618u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6047621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c4798;
L5c478a:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(124u+r4),r1,6047630u);
r2=r0;
ST(u32,4,(36u+r4),r0,6047636u);
L5c4798:steps+=3;
r0=LD(u32,4,(4u+r7),6047640u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6047643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c47a8;
L5c47a0:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(124u+r4),r0,6047652u);
L5c47a8:steps+=9;
r3=LD(u32,4,(4u+r7),6047656u);
r0=LD(u32,4,(4u+r2),6047659u);
{u32 x=r3,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r1,6047682u);
if(zf)goto L5c5dd6;
L5c47cf:steps+=14;
r1=LD(u32,4,(124u+r4),6047695u);
r1=LD(u32,4,(4u+r1),6047699u);
ST(u32,4,(52u+r4),r1,6047702u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(100u+r4),r1,6047715u);
r1=LD(u32,4,(4u+r7),6047719u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047725u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047726u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6047727u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6047732u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6047739u,6047734u);r4=p;pc=t;goto out;}
L5c47fb:steps+=14;
r6=r0;
r0=LD(u32,4,(36u+r4),6047741u);
r0=LD(u32,4,(0u+r0),6047745u);
r1=r2;
r2=LD(u32,4,(0u+r7),6047749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6047751u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r2,6047754u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047759u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047761u);r4=p;}
ST(u32,4,(172u+r4),r1,6047762u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6047774u,6047769u);r4=p;pc=t;goto out;}
L5c481e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6047781u,6047776u);r4=p;pc=t;goto out;}
L5c4825:steps+=11;
r1=LD(u32,4,(36u+r4),6047781u);
ST(u32,4,(180u+r4),r0,6047785u);
r0=LD(u32,4,(24u+r1),6047792u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6047795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(156u+r4),6047798u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6047805u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047807u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047809u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6047815u,6047810u);r4=p;pc=t;goto out;}
L5c4847:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6047822u,6047817u);r4=p;pc=t;goto out;}
L5c484e:steps+=11;
r2=LD(u32,4,(36u+r4),6047822u);
r1=LD(u32,4,(156u+r4),6047826u);
ST(u32,4,(172u+r4),r0,6047833u);
r0=LD(u32,4,(28u+r2),6047840u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6047843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6047846u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047850u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6047856u,6047851u);r4=p;pc=t;goto out;}
L5c4870:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6047863u,6047858u);r4=p;pc=t;goto out;}
L5c4877:steps+=17;
ST(u32,4,(176u+r4),r0,6047863u);
r0=LD(u32,4,(52u+r4),6047870u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6047874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),6047880u);
ST(u32,4,(84u+r4),r2,6047887u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(84u+r4),6047894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047898u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6047899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047900u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047901u);r4=p;}
ST(u32,4,(96u+r4),r1,6047902u);
ST(u32,4,(172u+r4),r2,6047906u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6047918u,6047913u);r4=p;pc=t;goto out;}
L5c48ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6047925u,6047920u);r4=p;pc=t;goto out;}
L5c48b5:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6047925u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6047929u);
r1=LD(u32,4,(0u+r1),6047933u);
ST(u32,4,(92u+r4),r0,6047935u);
ST(u32,4,(44u+r4),r1,6047939u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5c5dd6;
L5c48cf:steps+=12;
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6047956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047960u);r4=p;}
ST(u32,4,(112u+r4),r2,6047961u);
r2=LD(u32,4,(160u+r4),6047965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047972u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047974u);r4=p;}
ST(u32,4,(120u+r4),r0,6047975u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6047984u,6047979u);r4=p;pc=t;goto out;}
L5c48f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6047991u,6047986u);r4=p;pc=t;goto out;}
L5c48f7:steps+=16;
r1=LD(u32,4,(24u+r7),6047991u);
ST(u32,4,(28u+r4),r1,6047994u);
r1=LD(u32,4,(108u+r4),6047998u);
r6=r0;
r0=LD(u32,4,(172u+r4),6048004u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6048011u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048015u);r4=p;}
r1=LD(u32,4,(108u+r4),6048016u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048021u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048023u);r4=p;}
ST(u32,4,(148u+r4),r6,6048024u);
ST(u32,4,(200u+r4),r0,6048031u);
ST(u32,4,(204u+r4),r2,6048038u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048050u,6048045u);r4=p;pc=t;goto out;}
L5c4932:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048057u,6048052u);r4=p;pc=t;goto out;}
L5c4939:steps+=15;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6048057u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6048061u);
r7=LD(u32,4,(28u+r7),6048065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048068u);r4=p;}
r1=LD(u32,4,(108u+r4),6048069u);
ST(u32,4,(72u+r4),r0,6048073u);
r0=LD(u32,4,(180u+r4),6048077u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048085u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048087u);r4=p;}
ST(u32,4,(176u+r4),r0,6048088u);
ST(u32,4,(180u+r4),r2,6048095u);
ST(u32,4,(72u+r4),r7,6048102u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048111u,6048106u);r4=p;pc=t;goto out;}
L5c496f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048118u,6048113u);r4=p;pc=t;goto out;}
L5c4976:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6048120u);
r0=LD(u32,4,(44u+r4),6048124u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6048128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048134u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6048135u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6048140u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6048147u,6048142u);r4=p;pc=t;goto out;}
L5c4993:steps+=11;
r1=LD(u32,4,(188u+r4),6048147u);
ST(u32,4,(148u+r4),r2,6048154u);
r2=LD(u32,4,(84u+r4),6048161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048165u);r4=p;}
r2=LD(u32,4,(188u+r4),6048166u);
ST(u32,4,(148u+r4),r0,6048173u);
r0=LD(u32,4,(84u+r4),6048180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048185u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048186u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048192u,6048187u);r4=p;pc=t;goto out;}
L5c49c0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048199u,6048194u);r4=p;pc=t;goto out;}
L5c49c7:steps+=20;
r7=r2;
r2=LD(u32,4,(124u+r4),6048201u);
r1=r0;
r0=LD(u32,4,(24u+r2),6048207u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6048215u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(144u+r4),6048226u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(148u+r4),6048235u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048242u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6048244u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048245u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048251u,6048246u);r4=p;pc=t;goto out;}
L5c49fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048258u,6048253u);r4=p;pc=t;goto out;}
L5c4a02:steps+=10;
r1=LD(u32,4,(84u+r4),6048258u);
r2=LD(u32,4,(80u+r4),6048262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048266u);r4=p;}
r1=LD(u32,4,(164u+r4),6048267u);
ST(u32,4,(144u+r4),r0,6048274u);
r0=LD(u32,4,(168u+r4),6048281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048289u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048290u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048296u,6048291u);r4=p;pc=t;goto out;}
L5c4a28:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048303u,6048298u);r4=p;pc=t;goto out;}
L5c4a2f:steps+=20;
r7=r2;
r2=LD(u32,4,(124u+r4),6048305u);
r1=r0;
r0=LD(u32,4,(28u+r2),6048311u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6048321u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(144u+r4),6048330u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(148u+r4),6048339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6048348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048349u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048355u,6048350u);r4=p;pc=t;goto out;}
L5c4a63:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048362u,6048357u);r4=p;pc=t;goto out;}
L5c4a6a:steps+=10;
r2=LD(u32,4,(12u+r5),6048362u);
r1=r3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(116u+r4),6048367u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(128u+r4),r0,6048372u);
r0=(0u+r2+(r1<<1));
ST(u32,4,(72u+r4),r0,6048382u);
r0=LD(u32,4,(100u+r4),6048386u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6048392u);
if(zf)goto L5c541e;
L5c4a92:steps+=12;
r0=LD(u32,4,(44u+r4),6048402u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6048406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),6048410u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048415u);r4=p;}
r3=r2;
r2=LD(u32,4,(84u+r4),6048418u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048422u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6048423u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6048428u);r4=p;}
r7=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6048437u,6048432u);r4=p;pc=t;goto out;}
L5c4ab5:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048439u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6048440u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048446u,6048441u);r4=p;pc=t;goto out;}
L5c4abe:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048453u,6048448u);r4=p;pc=t;goto out;}
L5c4ac5:steps+=9;
r1=LD(u32,4,(108u+r4),6048453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048457u);r4=p;}
r1=LD(u32,4,(108u+r4),6048458u);
ST(u32,4,(56u+r4),r0,6048462u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048467u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048469u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048475u,6048470u);r4=p;pc=t;goto out;}
L5c4adb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048482u,6048477u);r4=p;pc=t;goto out;}
L5c4ae2:steps+=7;
r2=LD(u32,4,(124u+r4),6048482u);
r1=r0;
r0=LD(u32,4,(0u+r2),6048488u);
r2=LD(u32,4,(92u+r4),6048490u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6048494u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c4f8d;
L5c4afa:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6048506u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c541e;
L5c4b05:steps+=13;
r0=LD(u32,4,(140u+r4),6048517u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6048525u);
r0=LD(u32,4,(128u+r4),6048529u);
ST(u32,4,(108u+r4),r2,6048536u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6048541u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(84u+r4),r2,6048557u);
ST(u32,4,(28u+r4),r1,6048561u);
ST(u32,4,(44u+r4),r0,6048565u);
r4=(0u+r4);
L5c4b40:steps+=15;
r7=LD(u32,4,(44u+r4),6048576u);
r1=LD(u32,4,(108u+r4),6048580u);
{u32 x=LD(u32,4,(32u+r4),6048584u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6048584u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048601u);r4=p;}
ST(u32,4,(156u+r4),r2,6048602u);
r2=LD(u32,4,(112u+r4),6048609u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048613u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048614u);r4=p;}
ST(u32,4,(160u+r4),r0,6048615u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048627u,6048622u);r4=p;pc=t;goto out;}
L5c4b73:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048634u,6048629u);r4=p;pc=t;goto out;}
L5c4b7a:steps+=11;
r1=LD(u32,4,(144u+r4),6048634u);
r2=LD(u32,4,(84u+r4),6048641u);
r3=r0;
r0=LD(u32,4,(148u+r4),6048647u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),6048654u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048658u);r4=p;}
r0=LD(u32,4,(84u+r4),6048659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048663u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048665u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6048671u,6048666u);r4=p;pc=t;goto out;}
L5c4b9f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6048678u,6048673u);r4=p;pc=t;goto out;}
L5c4ba6:steps+=12;
r2=LD(u32,4,(72u+r4),6048678u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6048682u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(28u+r4),6048694u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6048711u);
if(((sf^of)|zf))goto L5c4f41;
L5c4bd1:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(56u+r4),r1,6048733u);
ST(u32,4,(160u+r4),r6,6048737u);
goto L5c4bf0;
L5c4bf0:steps+=5;
r3=LD(u32,4,(76u+r4),6048752u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,6048761u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6048773u,6048768u);r4=p;pc=t;goto out;}
L5c4c05:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6048782u,6048777u);r4=p;pc=t;goto out;}
L5c4c0e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6048787u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(48u+r4),r0,6048792u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c4c34;
L5c4c27:steps+=4;
r0=LD(u32,4,(40u+r4),6048807u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6048811u);
ST(u32,4,(20u+r4),r0,6048814u);
goto L5c4c3c;
L5c4c34:steps+=1;
ST(u32,4,(20u+r4),0u,6048820u);
L5c4c3c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c4c51;
L5c4c43:steps+=4;
r0=LD(u32,4,(40u+r4),6048835u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6048839u);
ST(u32,4,(16u+r4),r0,6048843u);
goto L5c4c59;
L5c4c51:steps+=1;
ST(u32,4,(16u+r4),0u,6048849u);
L5c4c59:steps+=4;
r0=LD(u32,4,(60u+r4),6048857u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c4c70;
L5c4c63:steps+=4;
r3=LD(u32,4,(40u+r4),6048867u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6048871u);
ST(u32,4,(112u+r4),r3,6048874u);
goto L5c4c78;
L5c4c70:steps+=1;
ST(u32,4,(112u+r4),0u,6048880u);
L5c4c78:steps+=4;
r3=LD(u32,4,(60u+r4),6048888u);
r2=(1u+r3+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(76u+r4),6048896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c4c90;
L5c4c86:steps+=3;
r2=LD(u32,4,(40u+r4),6048902u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6048906u);
goto L5c4c92;
L5c4c90:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c4c92:steps+=64;
{u32 x=r1,y=(LD(u32,4,(48u+r4),6048914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6048929u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(120u+r4),r6,6048942u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(120u+r4),6048965u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),6048973u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),6048990u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(112u+r4),6049005u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(120u+r4),r1,6049032u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(112u+r4),6049049u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6049064u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6049079u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(136u+r4),r3,6049095u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(112u+r4),6049104u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(120u+r4),6049115u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6049122u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(136u+r4),6049127u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(96u+r4),r7,6049135u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),6049141u);
L5c4d79:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(112u+r4),6049153u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),6049163u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(120u+r4),6049174u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6049181u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(136u+r4),6049198u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),6049227u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),6049239u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c4f02;
L5c4dfd:steps+=35;
r7=LD(u32,4,(24u+r5),6049277u);
r2=LD(u32,4,(0u+r7),6049280u);
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r7),6049285u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r7),6049302u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r7),6049311u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5c4ede;
L5c4e7b:steps+=28;
r3=LD(u32,4,(24u+r4),6049403u);
r1=LD(u16,2,(0u+r3),6049407u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6049497u);
goto L5c4f02;
L5c4ede:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),6049531u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6049535u);
L5c4f02:steps+=10;
r6=LD(u32,4,(160u+r4),6049538u);
r1=LD(u32,4,(56u+r4),6049545u);
{u32 x=r6,y=(LD(u32,4,(140u+r4),6049549u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),6049556u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(184u+r4),6049563u);
{u32 x=LD(u32,4,(24u+r4),6049570u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6049570u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r6,6049577u);
ST(u32,4,(56u+r4),r1,6049584u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6048752u;goto out_flags;}goto L5c4bf0;}
L5c4f3a:steps+=1;
r6=LD(u32,4,(132u+r4),6049594u);
L5c4f41:steps+=15;
r0=LD(u32,4,(180u+r4),6049601u);
{u32 x=LD(u32,4,(44u+r4),6049608u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6049608u);}
r1=LD(u32,4,(52u+r4),6049612u);
r2=LD(u32,4,(172u+r4),6049616u);
{u32 x=LD(u32,4,(28u+r4),6049623u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6049623u);}
{u32 x=LD(u32,4,(68u+r4),6049627u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6049627u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(116u+r4),6049633u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),6049639u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6049639u);}
r0=LD(u32,4,(176u+r4),6049643u);
{u32 x=LD(u32,4,(64u+r4),6049650u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6049650u);}
{u32 x=LD(u32,4,(32u+r4),6049654u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,6049659u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6048576u;goto out_flags;}goto L5c4b40;}
L5c4f88:steps+=1;
goto L5c541e;
L5c4f8d:steps+=1;
if(((sf^of)|zf))goto L5c541e;
L5c4f93:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6049683u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c541e;
L5c4f9e:steps+=12;
r0=LD(u32,4,(140u+r4),6049694u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6049702u);
r0=LD(u32,4,(128u+r4),6049706u);
ST(u32,4,(108u+r4),r2,6049713u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,6049718u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r0,6049734u);
ST(u32,4,(44u+r4),r2,6049738u);
ST(u32,4,(120u+r4),r1,6049742u);
L5c4fd2:steps+=15;
r7=LD(u32,4,(120u+r4),6049746u);
r1=LD(u32,4,(104u+r4),6049750u);
{u32 x=LD(u32,4,(32u+r4),6049754u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6049754u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049771u);r4=p;}
ST(u32,4,(160u+r4),r0,6049772u);
r0=LD(u32,4,(116u+r4),6049779u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049783u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049784u);r4=p;}
ST(u32,4,(172u+r4),r2,6049785u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6049797u,6049792u);r4=p;pc=t;goto out;}
L5c5005:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6049804u,6049799u);r4=p;pc=t;goto out;}
L5c500c:steps+=11;
r2=LD(u32,4,(156u+r4),6049804u);
r1=LD(u32,4,(84u+r4),6049811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049815u);r4=p;}
r2=LD(u32,4,(84u+r4),6049816u);
r3=r0;
r0=LD(u32,4,(156u+r4),6049822u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),6049829u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049833u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049834u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049835u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6049841u,6049836u);r4=p;pc=t;goto out;}
L5c5031:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6049848u,6049843u);r4=p;pc=t;goto out;}
L5c5038:steps+=12;
r2=LD(u32,4,(72u+r4),6049848u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6049852u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(44u+r4),6049864u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6049881u);
if(((sf^of)|zf))goto L5c53d7;
L5c5063:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(48u+r4),r1,6049903u);
ST(u32,4,(136u+r4),r6,6049907u);
r3=(0u+r3);
L5c5080:steps+=5;
r3=LD(u32,4,(76u+r4),6049920u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(144u+r4),r2,6049929u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6049941u,6049936u);r4=p;pc=t;goto out;}
L5c5095:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6049950u,6049945u);r4=p;pc=t;goto out;}
L5c509e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6049955u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(184u+r4),r0,6049960u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c50c7;
L5c50ba:steps+=4;
r0=LD(u32,4,(40u+r4),6049978u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6049982u);
ST(u32,4,(24u+r4),r0,6049985u);
goto L5c50cf;
L5c50c7:steps+=1;
ST(u32,4,(24u+r4),0u,6049991u);
L5c50cf:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c50e4;
L5c50d6:steps+=4;
r0=LD(u32,4,(40u+r4),6050006u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6050010u);
ST(u32,4,(112u+r4),r0,6050014u);
goto L5c50ec;
L5c50e4:steps+=1;
ST(u32,4,(112u+r4),0u,6050020u);
L5c50ec:steps+=4;
r0=LD(u32,4,(60u+r4),6050028u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c5103;
L5c50f6:steps+=4;
r3=LD(u32,4,(40u+r4),6050038u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6050042u);
ST(u32,4,(16u+r4),r3,6050045u);
goto L5c510b;
L5c5103:steps+=1;
ST(u32,4,(16u+r4),0u,6050051u);
L5c510b:steps+=4;
r3=LD(u32,4,(60u+r4),6050059u);
r2=(1u+r3+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(76u+r4),6050067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c5123;
L5c5119:steps+=3;
r2=LD(u32,4,(40u+r4),6050073u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6050077u);
goto L5c5125;
L5c5123:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c5125:steps+=64;
{u32 x=r1,y=(LD(u32,4,(184u+r4),6050085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(24u+r4),6050103u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(56u+r4),r6,6050116u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6050139u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),6050147u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(112u+r4),6050164u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),6050179u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,6050206u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6050223u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),6050238u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6050253u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(160u+r4),r3,6050269u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6050278u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),6050289u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(112u+r4),6050296u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(160u+r4),6050301u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(96u+r4),r7,6050309u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6050315u);
L5c520f:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6050327u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),6050337u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6050348u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(112u+r4),6050355u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(160u+r4),6050372u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),6050401u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6050413u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c5398;
L5c5293:steps+=35;
r7=LD(u32,4,(24u+r5),6050451u);
r2=LD(u32,4,(0u+r7),6050454u);
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r7),6050459u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r7),6050476u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r7),6050485u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5c5374;
L5c5311:steps+=28;
r3=LD(u32,4,(20u+r4),6050577u);
r1=LD(u16,2,(0u+r3),6050581u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6050671u);
goto L5c5398;
L5c5374:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(20u+r4),6050705u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6050709u);
L5c5398:steps+=10;
r6=LD(u32,4,(136u+r4),6050712u);
r1=LD(u32,4,(48u+r4),6050719u);
{u32 x=r6,y=(LD(u32,4,(140u+r4),6050723u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),6050730u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(144u+r4),6050737u);
{u32 x=LD(u32,4,(20u+r4),6050744u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6050744u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,6050751u);
ST(u32,4,(48u+r4),r1,6050758u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6049920u;goto out_flags;}goto L5c5080;}
L5c53d0:steps+=1;
r6=LD(u32,4,(132u+r4),6050768u);
L5c53d7:steps+=15;
r0=LD(u32,4,(180u+r4),6050775u);
{u32 x=LD(u32,4,(44u+r4),6050782u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6050782u);}
r1=LD(u32,4,(52u+r4),6050786u);
r2=LD(u32,4,(172u+r4),6050790u);
{u32 x=LD(u32,4,(120u+r4),6050797u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6050797u);}
{u32 x=LD(u32,4,(68u+r4),6050801u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6050801u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(116u+r4),6050807u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),6050813u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6050813u);}
r0=LD(u32,4,(176u+r4),6050817u);
{u32 x=LD(u32,4,(64u+r4),6050824u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6050824u);}
{u32 x=LD(u32,4,(32u+r4),6050828u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,6050833u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6049746u;goto out_flags;}goto L5c4fd2;}
L5c541e:steps+=4;
r0=LD(u32,4,(168u+r4),6050846u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6050853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6050857u);
if(zf)goto L5c5dd6;
L5c5433:steps+=13;
r0=LD(u32,4,(124u+r4),6050867u);
r1=LD(u32,4,(4u+r0),6050871u);
r7=LD(u32,4,(0u+r0),6050874u);
r3=LD(u32,4,(36u+r4),6050876u);
r0=LD(u32,4,(4u+r3),6050880u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6050886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050887u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6050888u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6050893u);r4=p;}
ST(u32,4,(160u+r4),r1,6050895u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6050907u,6050902u);r4=p;pc=t;goto out;}
L5c545b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(168u+r4),r0,6050911u);
r0=LD(u32,4,(0u+r3),6050918u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6050923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050924u);r4=p;}
r0=LD(u32,4,(176u+r4),6050925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050932u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6050933u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6050939u,6050934u);r4=p;pc=t;goto out;}
L5c547b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6050946u,6050941u);r4=p;pc=t;goto out;}
L5c5482:steps+=8;
r1=r0;
r0=LD(u32,4,(100u+r4),6050948u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(144u+r4),6050955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r1,6050962u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6050969u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6050969u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6050978u,6050973u);r4=p;pc=t;goto out;}
L5c54a2:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6050980u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c5941;
L5c54b2:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6050994u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5dd6;
L5c54bd:steps+=15;
r0=LD(u32,4,(140u+r4),6051005u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6051013u);
r0=LD(u32,4,(128u+r4),6051017u);
ST(u32,4,(108u+r4),r2,6051024u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r2,6051035u);
r2=LD(u32,4,(116u+r4),6051039u);
ST(u32,4,(80u+r4),r0,6051043u);
ST(u32,4,(28u+r4),r1,6051047u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(44u+r4),r0,6051060u);
ST(u32,4,(100u+r4),r1,6051064u);
L5c54fc:steps+=15;
r7=LD(u32,4,(100u+r4),6051068u);
r1=LD(u32,4,(108u+r4),6051072u);
{u32 x=LD(u32,4,(32u+r4),6051076u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6051076u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6051087u);r4=p;}
r1=LD(u32,4,(108u+r4),6051088u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6051097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6051099u);r4=p;}
ST(u32,4,(168u+r4),r0,6051100u);
ST(u32,4,(172u+r4),r2,6051107u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6051119u,6051114u);r4=p;pc=t;goto out;}
L5c552f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6051126u,6051121u);r4=p;pc=t;goto out;}
L5c5536:steps+=11;
r2=LD(u32,4,(84u+r4),6051126u);
r1=LD(u32,4,(156u+r4),6051130u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051137u);r4=p;}
r2=LD(u32,4,(156u+r4),6051138u);
r3=r0;
r0=LD(u32,4,(84u+r4),6051147u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),6051151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6051155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6051156u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051157u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6051163u,6051158u);r4=p;pc=t;goto out;}
L5c555b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6051170u,6051165u);r4=p;pc=t;goto out;}
L5c5562:steps+=12;
r2=LD(u32,4,(72u+r4),6051170u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6051174u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(28u+r4),6051186u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6051203u);
if(((sf^of)|zf))goto L5c58f2;
L5c558d:steps+=4;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(96u+r4),r1,6051225u);
ST(u32,4,(160u+r4),r6,6051229u);
L5c55a4:steps+=5;
r3=LD(u32,4,(76u+r4),6051236u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(144u+r4),r2,6051245u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6051257u,6051252u);r4=p;pc=t;goto out;}
L5c55b9:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6051266u,6051261u);r4=p;pc=t;goto out;}
L5c55c2:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6051271u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(168u+r4),r0,6051276u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c55eb;
L5c55de:steps+=4;
r0=LD(u32,4,(40u+r4),6051294u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6051298u);
ST(u32,4,(24u+r4),r0,6051301u);
goto L5c55f3;
L5c55eb:steps+=1;
ST(u32,4,(24u+r4),0u,6051307u);
L5c55f3:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c5608;
L5c55fa:steps+=4;
r0=LD(u32,4,(40u+r4),6051322u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6051326u);
ST(u32,4,(16u+r4),r0,6051330u);
goto L5c5610;
L5c5608:steps+=1;
ST(u32,4,(16u+r4),0u,6051336u);
L5c5610:steps+=4;
r0=LD(u32,4,(60u+r4),6051344u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c5627;
L5c561a:steps+=4;
r3=LD(u32,4,(40u+r4),6051354u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6051358u);
ST(u32,4,(36u+r4),r3,6051361u);
goto L5c562f;
L5c5627:steps+=1;
ST(u32,4,(36u+r4),0u,6051367u);
L5c562f:steps+=4;
r3=LD(u32,4,(60u+r4),6051375u);
r2=(1u+r2+(r3<<0));
{u32 x=r2,y=(LD(u32,4,(76u+r4),6051383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c5647;
L5c563d:steps+=3;
r2=LD(u32,4,(40u+r4),6051389u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6051393u);
goto L5c5649;
L5c5647:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c5649:steps+=64;
{u32 x=r1,y=(LD(u32,4,(168u+r4),6051401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(24u+r4),6051419u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r6,6051432u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),6051455u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),6051463u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),6051480u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(36u+r4),6051495u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6051522u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(36u+r4),6051539u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6051554u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6051569u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(48u+r4),r3,6051585u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(36u+r4),6051591u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(92u+r4),6051602u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6051609u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),6051614u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(56u+r4),r7,6051619u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6051625u);
L5c572d:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(36u+r4),6051637u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6051647u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),6051658u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6051665u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(48u+r4),6051682u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(56u+r4),6051708u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(92u+r4),6051720u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c58b3;
L5c57ae:steps+=35;
r7=LD(u32,4,(24u+r5),6051758u);
r2=LD(u32,4,(0u+r7),6051761u);
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r7),6051766u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r7),6051783u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r7),6051792u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5c588f;
L5c582c:steps+=28;
r3=LD(u32,4,(20u+r4),6051884u);
r1=LD(u16,2,(0u+r3),6051888u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6051978u);
goto L5c58b3;
L5c588f:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(20u+r4),6052012u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6052016u);
L5c58b3:steps+=10;
r6=LD(u32,4,(160u+r4),6052019u);
r1=LD(u32,4,(96u+r4),6052026u);
{u32 x=r6,y=(LD(u32,4,(140u+r4),6052030u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),6052037u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(144u+r4),6052044u);
{u32 x=LD(u32,4,(20u+r4),6052051u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6052051u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r6,6052058u);
ST(u32,4,(96u+r4),r1,6052065u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6051236u;goto out_flags;}goto L5c55a4;}
L5c58eb:steps+=1;
r6=LD(u32,4,(132u+r4),6052075u);
L5c58f2:steps+=14;
r0=LD(u32,4,(180u+r4),6052082u);
r1=LD(u32,4,(136u+r4),6052089u);
{u32 x=LD(u32,4,(100u+r4),6052096u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6052096u);}
{u32 x=LD(u32,4,(28u+r4),6052100u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6052100u);}
r2=LD(u32,4,(44u+r4),6052104u);
r1=LD(u32,4,(176u+r4),6052108u);
{u32 x=LD(u32,4,(72u+r4),6052115u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6052115u);}
{u32 x=LD(u32,4,(64u+r4),6052119u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6052119u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(172u+r4),6052125u);
{u32 x=LD(u32,4,(68u+r4),6052132u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6052132u);}
{u32 x=LD(u32,4,(32u+r4),6052136u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,6052141u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6051068u;goto out_flags;}goto L5c54fc;}
L5c593a:steps+=6;
{u32 x=LD(u32,4,r4,6052154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6052155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6052156u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6052159u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6052160u);r4+=4;goto out;}
L5c5941:steps+=1;
if(((sf^of)|zf))goto L5c5dd6;
L5c5947:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6052167u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5dd6;
L5c5952:steps+=15;
r0=LD(u32,4,(140u+r4),6052178u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6052186u);
r0=LD(u32,4,(128u+r4),6052190u);
ST(u32,4,(108u+r4),r2,6052197u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,6052202u);
r2=LD(u32,4,(116u+r4),6052206u);
ST(u32,4,(80u+r4),r0,6052210u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r0,6052229u);
ST(u32,4,(100u+r4),r2,6052233u);
ST(u32,4,(28u+r4),r1,6052237u);
L5c5991:steps+=15;
r7=LD(u32,4,(28u+r4),6052241u);
r1=LD(u32,4,(108u+r4),6052245u);
{u32 x=LD(u32,4,(32u+r4),6052249u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6052249u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6052260u);r4=p;}
r1=LD(u32,4,(108u+r4),6052261u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6052270u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052272u);r4=p;}
ST(u32,4,(168u+r4),r0,6052273u);
ST(u32,4,(172u+r4),r2,6052280u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6052292u,6052287u);r4=p;pc=t;goto out;}
L5c59c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6052299u,6052294u);r4=p;pc=t;goto out;}
L5c59cb:steps+=11;
r2=LD(u32,4,(84u+r4),6052299u);
r1=LD(u32,4,(156u+r4),6052303u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052310u);r4=p;}
r2=LD(u32,4,(156u+r4),6052311u);
r3=r0;
r0=LD(u32,4,(84u+r4),6052320u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),6052324u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6052328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6052329u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6052330u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6052336u,6052331u);r4=p;pc=t;goto out;}
L5c59f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6052343u,6052338u);r4=p;pc=t;goto out;}
L5c59f7:steps+=12;
r2=LD(u32,4,(72u+r4),6052343u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6052347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(100u+r4),6052359u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6052376u);
if(((sf^of)|zf))goto L5c5d8e;
L5c5a22:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(96u+r4),r1,6052398u);
ST(u32,4,(160u+r4),r6,6052402u);
r4=(0u+r4);
L5c5a40:steps+=5;
r3=LD(u32,4,(76u+r4),6052416u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(144u+r4),r2,6052425u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6052437u,6052432u);r4=p;pc=t;goto out;}
L5c5a55:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6052446u,6052441u);r4=p;pc=t;goto out;}
L5c5a5e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6052451u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(168u+r4),r0,6052456u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c5a87;
L5c5a7a:steps+=4;
r0=LD(u32,4,(40u+r4),6052474u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6052478u);
ST(u32,4,(24u+r4),r0,6052481u);
goto L5c5a8f;
L5c5a87:steps+=1;
ST(u32,4,(24u+r4),0u,6052487u);
L5c5a8f:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c5aa4;
L5c5a96:steps+=4;
r0=LD(u32,4,(40u+r4),6052502u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6052506u);
ST(u32,4,(36u+r4),r0,6052510u);
goto L5c5aac;
L5c5aa4:steps+=1;
ST(u32,4,(36u+r4),0u,6052516u);
L5c5aac:steps+=4;
r0=LD(u32,4,(60u+r4),6052524u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c5ac3;
L5c5ab6:steps+=4;
r3=LD(u32,4,(40u+r4),6052534u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6052538u);
ST(u32,4,(116u+r4),r3,6052541u);
goto L5c5acb;
L5c5ac3:steps+=1;
ST(u32,4,(116u+r4),0u,6052547u);
L5c5acb:steps+=4;
r3=LD(u32,4,(60u+r4),6052555u);
r2=(1u+r2+(r3<<0));
{u32 x=r2,y=(LD(u32,4,(76u+r4),6052563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c5ae3;
L5c5ad9:steps+=3;
r2=LD(u32,4,(40u+r4),6052569u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6052573u);
goto L5c5ae5;
L5c5ae3:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c5ae5:steps+=64;
{u32 x=r1,y=(LD(u32,4,(168u+r4),6052581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(24u+r4),6052599u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r6,6052612u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),6052635u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),6052643u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(36u+r4),6052660u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(116u+r4),6052675u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6052702u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(116u+r4),6052719u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6052734u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6052749u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(48u+r4),r3,6052765u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(116u+r4),6052771u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(92u+r4),6052782u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),6052789u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),6052794u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(56u+r4),r7,6052799u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6052805u);
L5c5bc9:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(116u+r4),6052817u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6052827u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),6052838u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),6052845u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(48u+r4),6052862u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(56u+r4),6052888u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(92u+r4),6052900u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c5d4f;
L5c5c4a:steps+=35;
r7=LD(u32,4,(24u+r5),6052938u);
r2=LD(u32,4,(0u+r7),6052941u);
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r7),6052946u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r7),6052963u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r7),6052972u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5c5d2b;
L5c5cc8:steps+=28;
r3=LD(u32,4,(20u+r4),6053064u);
r1=LD(u16,2,(0u+r3),6053068u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6053158u);
goto L5c5d4f;
L5c5d2b:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(20u+r4),6053192u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6053196u);
L5c5d4f:steps+=10;
r6=LD(u32,4,(160u+r4),6053199u);
r1=LD(u32,4,(96u+r4),6053206u);
{u32 x=r6,y=(LD(u32,4,(140u+r4),6053210u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),6053217u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(144u+r4),6053224u);
{u32 x=LD(u32,4,(20u+r4),6053231u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6053231u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r6,6053238u);
ST(u32,4,(96u+r4),r1,6053245u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6052416u;goto out_flags;}goto L5c5a40;}
L5c5d87:steps+=1;
r6=LD(u32,4,(132u+r4),6053255u);
L5c5d8e:steps+=14;
r0=LD(u32,4,(180u+r4),6053262u);
r1=LD(u32,4,(136u+r4),6053269u);
{u32 x=LD(u32,4,(100u+r4),6053276u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6053276u);}
{u32 x=LD(u32,4,(28u+r4),6053280u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6053280u);}
r2=LD(u32,4,(44u+r4),6053284u);
r1=LD(u32,4,(176u+r4),6053288u);
{u32 x=LD(u32,4,(72u+r4),6053295u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6053295u);}
{u32 x=LD(u32,4,(64u+r4),6053299u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6053299u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(172u+r4),6053305u);
{u32 x=LD(u32,4,(68u+r4),6053312u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6053312u);}
{u32 x=LD(u32,4,(32u+r4),6053316u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,6053321u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6052241u;goto out_flags;}goto L5c5991;}
L5c5dd6:steps+=6;
{u32 x=LD(u32,4,r4,6053334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6053335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6053336u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6053339u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6053340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5c5de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6053344u:goto L5c5de0;
case 6053427u:goto L5c5e33;
case 6053435u:goto L5c5e3b;
case 6053443u:goto L5c5e43;
case 6053457u:goto L5c5e51;
case 6053465u:goto L5c5e59;
case 6053475u:goto L5c5e63;
case 6053518u:goto L5c5e8e;
case 6053554u:goto L5c5eb2;
case 6053582u:goto L5c5ece;
case 6053589u:goto L5c5ed5;
case 6053616u:goto L5c5ef0;
case 6053623u:goto L5c5ef7;
case 6053650u:goto L5c5f12;
case 6053657u:goto L5c5f19;
case 6053684u:goto L5c5f34;
case 6053691u:goto L5c5f3b;
case 6053718u:goto L5c5f56;
case 6053725u:goto L5c5f5d;
case 6053752u:goto L5c5f78;
case 6053759u:goto L5c5f7f;
case 6053786u:goto L5c5f9a;
case 6053793u:goto L5c5fa1;
case 6053848u:goto L5c5fd8;
case 6053855u:goto L5c5fdf;
case 6053875u:goto L5c5ff3;
case 6053877u:goto L5c5ff5;
case 6053914u:goto L5c601a;
case 6053921u:goto L5c6021;
case 6053967u:goto L5c604f;
case 6053974u:goto L5c6056;
case 6054020u:goto L5c6084;
case 6054027u:goto L5c608b;
case 6054073u:goto L5c60b9;
case 6054080u:goto L5c60c0;
case 6054126u:goto L5c60ee;
case 6054133u:goto L5c60f5;
case 6054176u:goto L5c6120;
case 6054183u:goto L5c6127;
case 6054232u:goto L5c6158;
case 6054239u:goto L5c615f;
case 6054277u:goto L5c6185;
case 6054314u:goto L5c61aa;
case 6054321u:goto L5c61b1;
case 6054363u:goto L5c61db;
case 6054370u:goto L5c61e2;
case 6054408u:goto L5c6208;
case 6054415u:goto L5c620f;
case 6054457u:goto L5c6239;
case 6054464u:goto L5c6240;
case 6054502u:goto L5c6266;
case 6054509u:goto L5c626d;
case 6054551u:goto L5c6297;
case 6054558u:goto L5c629e;
case 6054596u:goto L5c62c4;
case 6054603u:goto L5c62cb;
case 6054645u:goto L5c62f5;
case 6054652u:goto L5c62fc;
case 6054684u:goto L5c631c;
case 6054691u:goto L5c6323;
case 6054733u:goto L5c634d;
case 6054740u:goto L5c6354;
case 6054778u:goto L5c637a;
case 6054785u:goto L5c6381;
case 6054830u:goto L5c63ae;
case 6054837u:goto L5c63b5;
case 6054881u:goto L5c63e1;
case 6054919u:goto L5c6407;
case 6054928u:goto L5c6410;
case 6054935u:goto L5c6417;
case 6054956u:goto L5c642c;
case 6054963u:goto L5c6433;
case 6054987u:goto L5c644b;
case 6054998u:goto L5c6456;
case 6055013u:goto L5c6465;
case 6055152u:goto L5c64f0;
case 6055195u:goto L5c651b;
case 6055202u:goto L5c6522;
case 6055236u:goto L5c6544;
case 6055243u:goto L5c654b;
case 6055277u:goto L5c656d;
case 6055284u:goto L5c6574;
case 6055315u:goto L5c6593;
case 6055322u:goto L5c659a;
case 6055353u:goto L5c65b9;
case 6055360u:goto L5c65c0;
case 6055385u:goto L5c65d9;
case 6055392u:goto L5c65e0;
case 6055440u:goto L5c6610;
case 6055474u:goto L5c6632;
case 6055486u:goto L5c663e;
case 6055488u:goto L5c6640;
case 6055502u:goto L5c664e;
case 6055607u:goto L5c66b7;
case 6055732u:goto L5c6734;
case 6055769u:goto L5c6759;
case 6055773u:goto L5c675d;
case 6055858u:goto L5c67b2;
case 6055966u:goto L5c681e;
case 6055971u:goto L5c6823;
case 6055977u:goto L5c6829;
case 6055988u:goto L5c6834;
case 6056149u:goto L5c68d5;
case 6056198u:goto L5c6906;
case 6056205u:goto L5c690d;
case 6056236u:goto L5c692c;
case 6056243u:goto L5c6933;
case 6056274u:goto L5c6952;
case 6056281u:goto L5c6959;
case 6056312u:goto L5c6978;
case 6056319u:goto L5c697f;
case 6056350u:goto L5c699e;
case 6056357u:goto L5c69a5;
case 6056382u:goto L5c69be;
case 6056389u:goto L5c69c5;
case 6056440u:goto L5c69f8;
case 6056448u:goto L5c6a00;
case 6056482u:goto L5c6a22;
case 6056494u:goto L5c6a2e;
case 6056496u:goto L5c6a30;
case 6056510u:goto L5c6a3e;
case 6056609u:goto L5c6aa1;
case 6056736u:goto L5c6b20;
case 6056773u:goto L5c6b45;
case 6056777u:goto L5c6b49;
case 6056856u:goto L5c6b98;
case 6056970u:goto L5c6c0a;
case 6056991u:goto L5c6c1f;
case 6057024u:goto L5c6c40;
case 6057056u:goto L5c6c60;
case 6057063u:goto L5c6c67;
case 6057087u:goto L5c6c7f;
case 6057103u:goto L5c6c8f;
case 6057114u:goto L5c6c9a;
case 6057269u:goto L5c6d35;
case 6057312u:goto L5c6d60;
case 6057319u:goto L5c6d67;
case 6057350u:goto L5c6d86;
case 6057357u:goto L5c6d8d;
case 6057388u:goto L5c6dac;
case 6057395u:goto L5c6db3;
case 6057426u:goto L5c6dd2;
case 6057433u:goto L5c6dd9;
case 6057464u:goto L5c6df8;
case 6057471u:goto L5c6dff;
case 6057496u:goto L5c6e18;
case 6057503u:goto L5c6e1f;
case 6057551u:goto L5c6e4f;
case 6057552u:goto L5c6e50;
case 6057586u:goto L5c6e72;
case 6057598u:goto L5c6e7e;
case 6057600u:goto L5c6e80;
case 6057614u:goto L5c6e8e;
case 6057713u:goto L5c6ef1;
case 6057840u:goto L5c6f70;
case 6057877u:goto L5c6f95;
case 6057881u:goto L5c6f99;
case 6057960u:goto L5c6fe8;
case 6058068u:goto L5c7054;
case 6058075u:goto L5c705b;
case 6058081u:goto L5c7061;
case 6058092u:goto L5c706c;
case 6058247u:goto L5c7107;
case 6058293u:goto L5c7135;
case 6058300u:goto L5c713c;
case 6058331u:goto L5c715b;
case 6058338u:goto L5c7162;
case 6058372u:goto L5c7184;
case 6058379u:goto L5c718b;
case 6058410u:goto L5c71aa;
case 6058417u:goto L5c71b1;
case 6058448u:goto L5c71d0;
case 6058455u:goto L5c71d7;
case 6058480u:goto L5c71f0;
case 6058487u:goto L5c71f7;
case 6058535u:goto L5c7227;
case 6058569u:goto L5c7249;
case 6058581u:goto L5c7255;
case 6058583u:goto L5c7257;
case 6058597u:goto L5c7265;
case 6058696u:goto L5c72c8;
case 6058823u:goto L5c7347;
case 6058853u:goto L5c7365;
case 6058860u:goto L5c736c;
case 6058864u:goto L5c7370;
case 6058943u:goto L5c73bf;
case 6059051u:goto L5c742b;
default:goto out_flags;}
L5c5de0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6053344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6053356u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(80u+r4),r0,6053361u);
r0=LD(u32,4,(20u+r5),6053365u);
r1=LD(u32,4,(16u+r0),6053368u);
r2=LD(u32,4,(20u+r0),6053371u);
r0=LD(u32,4,(0u+r0),6053374u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6053377u);r4=p;}
ST(u32,4,(236u+r4),r0,6053378u);
r0=LD(u32,4,(8u+r5),6053385u);
ST(u32,4,(240u+r4),r1,6053388u);
ST(u32,4,(244u+r4),r2,6053395u);
r2=LD(u32,4,(4u+r0),6053402u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6053405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053411u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(48u+r4),r1,6053417u);
ST(u32,4,(116u+r4),r7,6053421u);
if(((sf^of)|zf))goto L5c5e3b;
L5c5e33:steps+=3;
r6=r1;
ST(u32,4,(48u+r4),r0,6053429u);
r1=r0;
L5c5e3b:steps+=3;
r0=LD(u32,4,(4u+r1),6053435u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6053438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5e51;
L5c5e43:steps+=4;
ST(u32,4,(48u+r4),r7,6053443u);
ST(u32,4,(116u+r4),r1,6053447u);
r7=r1;
r1=LD(u32,4,(48u+r4),6053453u);
L5c5e51:steps+=3;
r2=LD(u32,4,(4u+r6),6053457u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6053460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5e63;
L5c5e59:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(48u+r4),r0,6053469u);
r1=r0;
L5c5e63:steps+=10;
r0=LD(u32,4,(4u+r6),6053475u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6053484u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6053501u);
ST(u32,4,(252u+r4),r7,6053505u);
if(zf)goto L5c742b;
L5c5e8e:steps+=12;
r1=LD(u32,4,(4u+r1),6053518u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(112u+r4),r1,6053530u);
r1=LD(u32,4,(4u+r6),6053534u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053541u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6053542u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6053547u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6053554u,6053549u);r4=p;pc=t;goto out;}
L5c5eb2:steps+=13;
r1=LD(u32,4,(0u+r6),6053554u);
r7=r0;
r0=LD(u32,4,(116u+r4),6053558u);
r0=LD(u32,4,(0u+r0),6053562u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053566u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053570u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053572u);r4=p;}
ST(u32,4,(32u+r4),r1,6053573u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053582u,6053577u);r4=p;pc=t;goto out;}
L5c5ece:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053589u,6053584u);r4=p;pc=t;goto out;}
L5c5ed5:steps+=10;
r1=LD(u32,4,(116u+r4),6053589u);
ST(u32,4,(216u+r4),r0,6053593u);
r0=LD(u32,4,(8u+r1),6053600u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6053603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053606u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053608u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053610u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053616u,6053611u);r4=p;pc=t;goto out;}
L5c5ef0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053623u,6053618u);r4=p;pc=t;goto out;}
L5c5ef7:steps+=10;
r2=LD(u32,4,(116u+r4),6053623u);
ST(u32,4,(228u+r4),r0,6053627u);
r0=LD(u32,4,(12u+r2),6053634u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6053637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053640u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053642u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053644u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053650u,6053645u);r4=p;pc=t;goto out;}
L5c5f12:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053657u,6053652u);r4=p;pc=t;goto out;}
L5c5f19:steps+=10;
ST(u32,4,(232u+r4),r0,6053657u);
r0=LD(u32,4,(116u+r4),6053664u);
r0=LD(u32,4,(16u+r0),6053668u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6053671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053674u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053676u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053678u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053684u,6053679u);r4=p;pc=t;goto out;}
L5c5f34:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053691u,6053686u);r4=p;pc=t;goto out;}
L5c5f3b:steps+=10;
r1=LD(u32,4,(116u+r4),6053691u);
ST(u32,4,(220u+r4),r0,6053695u);
r0=LD(u32,4,(20u+r1),6053702u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6053705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053708u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053710u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053712u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053718u,6053713u);r4=p;pc=t;goto out;}
L5c5f56:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053725u,6053720u);r4=p;pc=t;goto out;}
L5c5f5d:steps+=10;
r2=LD(u32,4,(116u+r4),6053725u);
ST(u32,4,(212u+r4),r0,6053729u);
r0=LD(u32,4,(24u+r2),6053736u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6053739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053742u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053746u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053752u,6053747u);r4=p;pc=t;goto out;}
L5c5f78:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053759u,6053754u);r4=p;pc=t;goto out;}
L5c5f7f:steps+=10;
ST(u32,4,(236u+r4),r0,6053759u);
r0=LD(u32,4,(116u+r4),6053766u);
r0=LD(u32,4,(28u+r0),6053770u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6053773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053776u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053778u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053780u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053786u,6053781u);r4=p;pc=t;goto out;}
L5c5f9a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053793u,6053788u);r4=p;pc=t;goto out;}
L5c5fa1:steps+=18;
r1=LD(u32,4,(48u+r4),6053793u);
ST(u32,4,(224u+r4),r0,6053797u);
r0=LD(u32,4,(4u+r1),6053804u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6053807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(216u+r4),6053813u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053824u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053826u);r4=p;}
ST(u32,4,(112u+r4),r1,6053827u);
ST(u32,4,(116u+r4),r7,6053831u);
ST(u32,4,(72u+r4),r0,6053835u);
ST(u32,4,(76u+r4),r2,6053839u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053848u,6053843u);r4=p;pc=t;goto out;}
L5c5fd8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053855u,6053850u);r4=p;pc=t;goto out;}
L5c5fdf:steps+=5;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6053855u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6053859u);
{u32 x=LD(u32,4,(0u+r2),6053863u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6053865u);
if(zf)goto L5c742b;
L5c5ff3:steps+=14;
r0=LD(u32,4,(20u+r4),6053875u);
r1=LD(u32,4,(56u+r4),6053879u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6053886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053892u);r4=p;}
r7=r0;
r0=LD(u32,4,(64u+r4),6053895u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053900u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053901u);r4=p;}
ST(u32,4,(276u+r4),r3,6053902u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053914u,6053909u);r4=p;pc=t;goto out;}
L5c5ff5:steps+=14;
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(56u+r4),6053879u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6053886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053892u);r4=p;}
r7=r0;
r0=LD(u32,4,(64u+r4),6053895u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053900u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6053901u);r4=p;}
ST(u32,4,(276u+r4),r3,6053902u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053914u,6053909u);r4=p;pc=t;goto out;}
L5c601a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053921u,6053916u);r4=p;pc=t;goto out;}
L5c6021:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6053921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6053925u);
ST(u32,4,(52u+r4),r0,6053928u);
r0=LD(u32,4,(228u+r4),6053932u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053940u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053941u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053943u);r4=p;}
ST(u32,4,(144u+r4),r0,6053944u);
ST(u32,4,(148u+r4),r2,6053951u);
ST(u32,4,(28u+r4),r1,6053958u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6053967u,6053962u);r4=p;pc=t;goto out;}
L5c604f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6053974u,6053969u);r4=p;pc=t;goto out;}
L5c6056:steps+=13;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6053974u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6053978u);
ST(u32,4,(88u+r4),r0,6053981u);
r0=LD(u32,4,(232u+r4),6053985u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6053993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6053994u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6053995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6053996u);r4=p;}
ST(u32,4,(184u+r4),r0,6053997u);
ST(u32,4,(188u+r4),r2,6054004u);
ST(u32,4,(48u+r4),r1,6054011u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054020u,6054015u);r4=p;pc=t;goto out;}
L5c6084:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054027u,6054022u);r4=p;pc=t;goto out;}
L5c608b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6054027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6054031u);
ST(u32,4,(68u+r4),r0,6054034u);
r0=LD(u32,4,(220u+r4),6054038u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054046u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6054047u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054049u);r4=p;}
ST(u32,4,(168u+r4),r0,6054050u);
ST(u32,4,(172u+r4),r2,6054057u);
ST(u32,4,(52u+r4),r1,6054064u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054073u,6054068u);r4=p;pc=t;goto out;}
L5c60b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054080u,6054075u);r4=p;pc=t;goto out;}
L5c60c0:steps+=13;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6054080u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r6),6054084u);
ST(u32,4,(84u+r4),r0,6054087u);
r0=LD(u32,4,(212u+r4),6054091u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6054100u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054102u);r4=p;}
ST(u32,4,(152u+r4),r0,6054103u);
ST(u32,4,(156u+r4),r2,6054110u);
ST(u32,4,(44u+r4),r1,6054117u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054126u,6054121u);r4=p;pc=t;goto out;}
L5c60ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054133u,6054128u);r4=p;pc=t;goto out;}
L5c60f5:steps+=13;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6054133u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6054137u);
r0=LD(u32,4,(236u+r4),6054141u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6054149u);
r1=LD(u32,4,(24u+r6),6054153u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6054157u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054159u);r4=p;}
ST(u32,4,(140u+r4),r2,6054160u);
ST(u32,4,(40u+r4),r1,6054167u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054176u,6054171u);r4=p;pc=t;goto out;}
L5c6120:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054183u,6054178u);r4=p;pc=t;goto out;}
L5c6127:steps+=13;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6054183u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r6),6054187u);
ST(u32,4,(64u+r4),r0,6054190u);
r0=LD(u32,4,(224u+r4),6054194u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6054203u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054205u);r4=p;}
ST(u32,4,(216u+r4),r0,6054206u);
ST(u32,4,(220u+r4),r2,6054213u);
ST(u32,4,(164u+r4),r6,6054220u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054232u,6054227u);r4=p;pc=t;goto out;}
L5c6158:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054239u,6054234u);r4=p;pc=t;goto out;}
L5c615f:steps+=12;
r2=LD(u32,4,(48u+r4),6054239u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6054245u);
r0=LD(u32,4,(0u+r2),6054249u);
ST(u32,4,(164u+r4),r0,6054251u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6054258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054264u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6054265u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6054270u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6054277u,6054272u);r4=p;pc=t;goto out;}
L5c6185:steps+=11;
r1=LD(u32,4,(96u+r4),6054277u);
r6=r0;
r0=LD(u32,4,(100u+r4),6054283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054287u);r4=p;}
r0=LD(u32,4,(132u+r4),6054288u);
ST(u32,4,(64u+r4),r2,6054295u);
r2=LD(u32,4,(136u+r4),6054299u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054306u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054308u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054314u,6054309u);r4=p;pc=t;goto out;}
L5c61aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054321u,6054316u);r4=p;pc=t;goto out;}
L5c61b1:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6054323u);
r1=r0;
r0=LD(u32,4,(8u+r2),6054329u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6054339u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6054350u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054355u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054356u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054357u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054363u,6054358u);r4=p;pc=t;goto out;}
L5c61db:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054370u,6054365u);r4=p;pc=t;goto out;}
L5c61e2:steps+=10;
r1=LD(u32,4,(96u+r4),6054370u);
r2=LD(u32,4,(172u+r4),6054374u);
ST(u32,4,(192u+r4),r0,6054381u);
r0=LD(u32,4,(100u+r4),6054388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054392u);r4=p;}
r0=LD(u32,4,(172u+r4),6054393u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054400u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054402u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054408u,6054403u);r4=p;pc=t;goto out;}
L5c6208:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054415u,6054410u);r4=p;pc=t;goto out;}
L5c620f:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6054417u);
r1=r0;
r0=LD(u32,4,(12u+r2),6054423u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6054433u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6054444u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054449u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054450u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054451u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054457u,6054452u);r4=p;pc=t;goto out;}
L5c6239:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054464u,6054459u);r4=p;pc=t;goto out;}
L5c6240:steps+=10;
r1=LD(u32,4,(96u+r4),6054464u);
r2=LD(u32,4,(156u+r4),6054468u);
ST(u32,4,(184u+r4),r0,6054475u);
r0=LD(u32,4,(100u+r4),6054482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054486u);r4=p;}
r0=LD(u32,4,(156u+r4),6054487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054494u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054496u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054502u,6054497u);r4=p;pc=t;goto out;}
L5c6266:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054509u,6054504u);r4=p;pc=t;goto out;}
L5c626d:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6054511u);
r1=r0;
r0=LD(u32,4,(16u+r2),6054517u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6054527u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6054538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054543u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054544u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054545u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054551u,6054546u);r4=p;pc=t;goto out;}
L5c6297:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054558u,6054553u);r4=p;pc=t;goto out;}
L5c629e:steps+=10;
r1=LD(u32,4,(96u+r4),6054558u);
r2=LD(u32,4,(140u+r4),6054562u);
ST(u32,4,(180u+r4),r0,6054569u);
r0=LD(u32,4,(100u+r4),6054576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054580u);r4=p;}
r0=LD(u32,4,(140u+r4),6054581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054588u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054590u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054596u,6054591u);r4=p;pc=t;goto out;}
L5c62c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054603u,6054598u);r4=p;pc=t;goto out;}
L5c62cb:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6054605u);
r1=r0;
r0=LD(u32,4,(20u+r2),6054611u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6054621u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6054632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054638u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054639u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054645u,6054640u);r4=p;pc=t;goto out;}
L5c62f5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054652u,6054647u);r4=p;pc=t;goto out;}
L5c62fc:steps+=10;
r1=LD(u32,4,(96u+r4),6054652u);
r2=LD(u32,4,(124u+r4),6054656u);
ST(u32,4,(196u+r4),r0,6054660u);
r0=LD(u32,4,(100u+r4),6054667u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054671u);r4=p;}
r0=LD(u32,4,(124u+r4),6054672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054676u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054678u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054684u,6054679u);r4=p;pc=t;goto out;}
L5c631c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054691u,6054686u);r4=p;pc=t;goto out;}
L5c6323:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6054693u);
r1=r0;
r0=LD(u32,4,(24u+r2),6054699u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6054709u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6054720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054725u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054726u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054727u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054733u,6054728u);r4=p;pc=t;goto out;}
L5c634d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054740u,6054735u);r4=p;pc=t;goto out;}
L5c6354:steps+=10;
r1=LD(u32,4,(96u+r4),6054740u);
r2=LD(u32,4,(204u+r4),6054744u);
ST(u32,4,(188u+r4),r0,6054751u);
r0=LD(u32,4,(100u+r4),6054758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054762u);r4=p;}
r0=LD(u32,4,(204u+r4),6054763u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054770u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054772u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054778u,6054773u);r4=p;pc=t;goto out;}
L5c637a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054785u,6054780u);r4=p;pc=t;goto out;}
L5c6381:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6054787u);
r1=r0;
r0=LD(u32,4,(28u+r2),6054793u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(148u+r4),6054803u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6054817u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054821u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054824u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054830u,6054825u);r4=p;pc=t;goto out;}
L5c63ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054837u,6054832u);r4=p;pc=t;goto out;}
L5c63b5:steps+=11;
r1=LD(u32,4,(20u+r4),6054837u);
r2=LD(u32,4,(12u+r5),6054841u);
ST(u32,4,(200u+r4),r0,6054844u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(92u+r4),6054853u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(80u+r4),r0,6054861u);
r0=LD(u32,4,(112u+r4),6054865u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6054871u);
if(zf)goto L5c6c0a;
L5c63e1:steps+=12;
r0=LD(u32,4,(164u+r4),6054881u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6054888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6054892u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054897u);r4=p;}
r3=r2;
r2=LD(u32,4,(100u+r4),6054900u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054904u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6054905u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6054910u);r4=p;}
r6=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6054919u,6054914u);r4=p;pc=t;goto out;}
L5c6407:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6054921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6054922u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054928u,6054923u);r4=p;pc=t;goto out;}
L5c6410:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054935u,6054930u);r4=p;pc=t;goto out;}
L5c6417:steps+=8;
r1=LD(u32,4,(260u+r4),6054935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6054942u);r4=p;}
ST(u32,4,(48u+r4),r0,6054943u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6054948u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6054949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6054950u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6054956u,6054951u);r4=p;pc=t;goto out;}
L5c642c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6054963u,6054958u);r4=p;pc=t;goto out;}
L5c6433:steps+=7;
r2=LD(u32,4,(48u+r4),6054963u);
r1=r0;
r0=LD(u32,4,(0u+r2),6054969u);
r2=LD(u32,4,(108u+r4),6054971u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6054975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c6823;
L5c644b:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6054987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6c0a;
L5c6456:steps+=32;
r0=LD(u32,4,(192u+r4),6054998u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6055006u);
r0=LD(u32,4,(184u+r4),6055010u);
ST(u32,4,(124u+r4),r2,6055017u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6055022u);
r0=LD(u32,4,(180u+r4),6055029u);
ST(u32,4,(140u+r4),r2,6055036u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6055044u);
r0=LD(u32,4,(196u+r4),6055051u);
ST(u32,4,(156u+r4),r2,6055058u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6055066u);
r0=LD(u32,4,(188u+r4),6055073u);
ST(u32,4,(172u+r4),r2,6055080u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6055088u);
r0=LD(u32,4,(200u+r4),6055095u);
ST(u32,4,(132u+r4),r2,6055102u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6055110u);
r0=LD(u32,4,(92u+r4),6055114u);
ST(u32,4,(60u+r4),r2,6055118u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(52u+r4),6055125u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r2,6055140u);
ST(u32,4,(12u+r4),r1,6055144u);
ST(u32,4,(32u+r4),r0,6055148u);
goto L5c64f0;
L5c6465:steps+=30;
r0=2298478592u;
{u32 x=r4,p=r4-4;ST(u32,4,p,x,6055018u);r4=p;}
{u32 x=((r0>>0)&255u),y=(124u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6055022u);
r0=LD(u32,4,(180u+r4),6055029u);
ST(u32,4,(140u+r4),r2,6055036u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6055044u);
r0=LD(u32,4,(196u+r4),6055051u);
ST(u32,4,(156u+r4),r2,6055058u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6055066u);
r0=LD(u32,4,(188u+r4),6055073u);
ST(u32,4,(172u+r4),r2,6055080u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6055088u);
r0=LD(u32,4,(200u+r4),6055095u);
ST(u32,4,(132u+r4),r2,6055102u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6055110u);
r0=LD(u32,4,(92u+r4),6055114u);
ST(u32,4,(60u+r4),r2,6055118u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(52u+r4),6055125u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r2,6055140u);
ST(u32,4,(12u+r4),r1,6055144u);
ST(u32,4,(32u+r4),r0,6055148u);
L5c64f0:steps+=15;
r3=LD(u32,4,(32u+r4),6055152u);
r1=LD(u32,4,(124u+r4),6055156u);
{u32 x=LD(u32,4,(40u+r4),6055160u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6055160u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6055173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(120u+r4),6055180u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6055184u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6055187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6055188u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6055189u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6055195u,6055190u);r4=p;pc=t;goto out;}
L5c651b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6055202u,6055197u);r4=p;pc=t;goto out;}
L5c6522:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6055202u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6055206u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6055213u);r4=p;}
ST(u32,4,(168u+r4),r0,6055214u);
r0=LD(u32,4,(144u+r4),6055221u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6055228u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6055229u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6055230u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6055236u,6055231u);r4=p;pc=t;goto out;}
L5c6544:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6055243u,6055238u);r4=p;pc=t;goto out;}
L5c654b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6055243u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6055247u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6055254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6055255u);r4=p;}
ST(u32,4,(156u+r4),r0,6055256u);
r0=LD(u32,4,(160u+r4),6055263u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6055270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6055271u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6055277u,6055272u);r4=p;pc=t;goto out;}
L5c656d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6055284u,6055279u);r4=p;pc=t;goto out;}
L5c6574:steps+=9;
r1=LD(u32,4,(172u+r4),6055284u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6055291u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),6055295u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6055302u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6055303u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6055304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6055305u);r4=p;}
ST(u32,4,(36u+r4),r0,6055306u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6055315u,6055310u);r4=p;pc=t;goto out;}
L5c6593:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6055322u,6055317u);r4=p;pc=t;goto out;}
L5c659a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6055322u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),6055326u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6055333u);r4=p;}
ST(u32,4,(28u+r4),r0,6055334u);
r0=LD(u32,4,(136u+r4),6055338u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6055345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6055346u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6055347u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6055353u,6055348u);r4=p;pc=t;goto out;}
L5c65b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6055360u,6055355u);r4=p;pc=t;goto out;}
L5c65c0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6055360u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6055364u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6055368u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6055369u);r4=p;}
ST(u32,4,(36u+r4),r0,6055370u);
r0=LD(u32,4,(64u+r4),6055374u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6055378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6055379u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6055385u,6055380u);r4=p;pc=t;goto out;}
L5c65d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6055392u,6055387u);r4=p;pc=t;goto out;}
L5c65e0:steps+=14;
r2=LD(u32,4,(80u+r4),6055392u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),6055398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6055410u);
r0=LD(u32,4,(12u+r4),6055414u);
ST(u32,4,(36u+r4),r6,6055418u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c67b2;
L5c6610:steps+=9;
r2=LD(u32,4,(28u+r4),6055440u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(244u+r4),6055449u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(248u+r4),6055465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c663e;
L5c6632:steps+=3;
r2=LD(u32,4,(240u+r4),6055474u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6055481u);
goto L5c6640;
L5c663e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c6640:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c675d;
L5c664e:steps+=26;
r7=LD(u32,4,(164u+r4),6055502u);
r6=LD(u32,4,(148u+r4),6055509u);
r3=LD(u32,4,(24u+r4),6055516u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),6055563u);
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5c6734;
L5c66b7:steps+=34;
r6=LD(u32,4,(16u+r4),6055607u);
r6=LD(u16,2,(0u+r6),6055611u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r2;
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(16u+r4),6055721u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),6055727u);
goto L5c6759;
L5c6734:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6055762u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6055766u);
L5c6759:steps+=1;
r6=LD(u32,4,(36u+r4),6055769u);
L5c675d:steps+=15;
r2=LD(u32,4,(192u+r4),6055773u);
{u32 x=LD(u32,4,(164u+r4),6055780u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r4),z,6055780u);}
r1=LD(u32,4,(184u+r4),6055787u);
r2=LD(u32,4,(180u+r4),6055794u);
{u32 x=LD(u32,4,(148u+r4),6055801u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,6055801u);}
{u32 x=LD(u32,4,(20u+r4),6055808u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6055808u);}
r1=LD(u32,4,(196u+r4),6055812u);
r2=LD(u32,4,(188u+r4),6055819u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),6055826u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6055833u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6055833u);}
{u32 x=LD(u32,4,(24u+r4),6055838u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6055838u);}
{u32 x=LD(u32,4,(28u+r4),6055842u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6055842u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6055848u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6055440u;goto out_flags;}goto L5c6610;}
L5c67b2:steps+=21;
r0=LD(u32,4,(216u+r4),6055858u);
{u32 x=LD(u32,4,(52u+r4),6055865u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6055865u);}
{u32 x=LD(u32,4,(32u+r4),6055869u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6055869u);}
r0=LD(u32,4,(44u+r4),6055873u);
r1=LD(u32,4,(96u+r4),6055877u);
{u32 x=LD(u32,4,(12u+r4),6055881u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6055881u);}
{u32 x=LD(u32,4,(80u+r4),6055885u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6055885u);}
r2=LD(u32,4,(228u+r4),6055889u);
r0=LD(u32,4,(232u+r4),6055896u);
r1=LD(u32,4,(220u+r4),6055903u);
{u32 x=LD(u32,4,(88u+r4),6055910u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6055910u);}
{u32 x=LD(u32,4,(68u+r4),6055914u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6055914u);}
{u32 x=LD(u32,4,(84u+r4),6055918u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6055918u);}
r2=LD(u32,4,(212u+r4),6055922u);
r0=LD(u32,4,(236u+r4),6055929u);
r1=LD(u32,4,(224u+r4),6055936u);
{u32 x=LD(u32,4,(76u+r4),6055943u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6055943u);}
{u32 x=LD(u32,4,(64u+r4),6055947u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6055947u);}
{u32 x=LD(u32,4,(72u+r4),6055951u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6055951u);}
{u32 x=LD(u32,4,(40u+r4),6055955u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6055152u;goto out_flags;}goto L5c64f0;}
L5c681e:steps+=1;
goto L5c6c0a;
L5c6823:steps+=1;
if(((sf^of)|zf))goto L5c6c0a;
L5c6829:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6055977u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6c0a;
L5c6834:steps+=32;
r0=LD(u32,4,(192u+r4),6055988u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6055996u);
r0=LD(u32,4,(184u+r4),6056000u);
ST(u32,4,(124u+r4),r2,6056007u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6056012u);
r0=LD(u32,4,(180u+r4),6056019u);
ST(u32,4,(140u+r4),r2,6056026u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6056034u);
r0=LD(u32,4,(196u+r4),6056041u);
ST(u32,4,(156u+r4),r2,6056048u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6056056u);
r0=LD(u32,4,(188u+r4),6056063u);
ST(u32,4,(172u+r4),r2,6056070u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6056078u);
r0=LD(u32,4,(200u+r4),6056085u);
ST(u32,4,(132u+r4),r2,6056092u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6056100u);
r2=LD(u32,4,(92u+r4),6056104u);
ST(u32,4,(56u+r4),r0,6056108u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(52u+r4),6056115u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6056131u);
ST(u32,4,(148u+r4),r2,6056135u);
ST(u32,4,(164u+r4),r1,6056142u);
L5c68d5:steps+=15;
r3=LD(u32,4,(164u+r4),6056149u);
r1=LD(u32,4,(120u+r4),6056156u);
{u32 x=LD(u32,4,(40u+r4),6056160u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6056160u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6056173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6056180u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6056183u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6056192u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6056198u,6056193u);r4=p;pc=t;goto out;}
L5c6906:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6056205u,6056200u);r4=p;pc=t;goto out;}
L5c690d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6056205u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6056209u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6056216u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056217u);r4=p;}
ST(u32,4,(20u+r4),r0,6056218u);
r0=LD(u32,4,(144u+r4),6056222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056229u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056230u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6056236u,6056231u);r4=p;pc=t;goto out;}
L5c692c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6056243u,6056238u);r4=p;pc=t;goto out;}
L5c6933:steps+=9;
r1=LD(u32,4,(156u+r4),6056243u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6056250u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6056254u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6056261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056262u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6056263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056264u);r4=p;}
ST(u32,4,(48u+r4),r0,6056265u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6056274u,6056269u);r4=p;pc=t;goto out;}
L5c6952:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6056281u,6056276u);r4=p;pc=t;goto out;}
L5c6959:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6056281u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),6056285u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6056292u);r4=p;}
ST(u32,4,(40u+r4),r0,6056293u);
r0=LD(u32,4,(176u+r4),6056297u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056304u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6056306u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6056312u,6056307u);r4=p;pc=t;goto out;}
L5c6978:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6056319u,6056314u);r4=p;pc=t;goto out;}
L5c697f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6056319u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),6056323u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6056330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056331u);r4=p;}
ST(u32,4,(36u+r4),r0,6056332u);
r0=LD(u32,4,(136u+r4),6056336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6056344u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6056350u,6056345u);r4=p;pc=t;goto out;}
L5c699e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6056357u,6056352u);r4=p;pc=t;goto out;}
L5c69a5:steps+=9;
r1=LD(u32,4,(60u+r4),6056357u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6056361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6056365u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6056369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6056370u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6056371u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6056372u);r4=p;}
ST(u32,4,(40u+r4),r0,6056373u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6056382u,6056377u);r4=p;pc=t;goto out;}
L5c69be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6056389u,6056384u);r4=p;pc=t;goto out;}
L5c69c5:steps+=14;
r1=LD(u32,4,(80u+r4),6056389u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),6056395u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(148u+r4),6056407u);
ST(u32,4,(20u+r4),r6,6056414u);
ST(u32,4,(16u+r4),r2,6056418u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6b98;
L5c69f8:steps+=1;
goto L5c6a00;
L5c6a00:steps+=9;
r2=LD(u32,4,(24u+r4),6056448u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(244u+r4),6056457u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(248u+r4),6056473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c6a2e;
L5c6a22:steps+=3;
r2=LD(u32,4,(240u+r4),6056482u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6056489u);
goto L5c6a30;
L5c6a2e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c6a30:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c6b49;
L5c6a3e:steps+=26;
r7=LD(u32,4,(12u+r4),6056510u);
r6=LD(u32,4,(32u+r4),6056514u);
r3=LD(u32,4,(28u+r4),6056518u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(36u+r4),6056565u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5c6b20;
L5c6aa1:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6056629u);
r6=LD(u16,2,(0u+r1),6056633u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r6;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6056709u);
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r2),((r7>>0)&65535u),6056731u);
goto L5c6b45;
L5c6b20:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6056766u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6056770u);
L5c6b45:steps+=1;
r6=LD(u32,4,(20u+r4),6056773u);
L5c6b49:steps+=15;
r2=LD(u32,4,(192u+r4),6056777u);
{u32 x=LD(u32,4,(12u+r4),6056784u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6056784u);}
r1=LD(u32,4,(184u+r4),6056788u);
r2=LD(u32,4,(180u+r4),6056795u);
{u32 x=LD(u32,4,(32u+r4),6056802u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6056802u);}
{u32 x=LD(u32,4,(36u+r4),6056806u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6056806u);}
r1=LD(u32,4,(196u+r4),6056810u);
r2=LD(u32,4,(188u+r4),6056817u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),6056824u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6056831u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6056831u);}
{u32 x=LD(u32,4,(28u+r4),6056836u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6056836u);}
{u32 x=LD(u32,4,(24u+r4),6056840u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6056840u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6056846u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6056448u;goto out_flags;}goto L5c6a00;}
L5c6b98:steps+=21;
r0=LD(u32,4,(216u+r4),6056856u);
{u32 x=LD(u32,4,(52u+r4),6056863u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6056863u);}
{u32 x=LD(u32,4,(148u+r4),6056867u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,6056867u);}
r0=LD(u32,4,(44u+r4),6056874u);
r1=LD(u32,4,(96u+r4),6056878u);
{u32 x=LD(u32,4,(164u+r4),6056882u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r4),z,6056882u);}
{u32 x=LD(u32,4,(80u+r4),6056889u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6056889u);}
r2=LD(u32,4,(228u+r4),6056893u);
r0=LD(u32,4,(232u+r4),6056900u);
r1=LD(u32,4,(220u+r4),6056907u);
{u32 x=LD(u32,4,(88u+r4),6056914u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6056914u);}
{u32 x=LD(u32,4,(68u+r4),6056918u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6056918u);}
{u32 x=LD(u32,4,(84u+r4),6056922u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6056922u);}
r2=LD(u32,4,(212u+r4),6056926u);
r0=LD(u32,4,(236u+r4),6056933u);
r1=LD(u32,4,(224u+r4),6056940u);
{u32 x=LD(u32,4,(76u+r4),6056947u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6056947u);}
{u32 x=LD(u32,4,(64u+r4),6056951u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6056951u);}
{u32 x=LD(u32,4,(72u+r4),6056955u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6056955u);}
{u32 x=LD(u32,4,(40u+r4),6056959u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6056149u;goto out_flags;}goto L5c68d5;}
L5c6c0a:steps+=4;
r0=LD(u32,4,(252u+r4),6056970u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6056977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6056981u);
if(zf)goto L5c742b;
L5c6c1f:steps+=12;
r0=LD(u32,4,(48u+r4),6056991u);
r7=LD(u32,4,(4u+r0),6056995u);
r6=LD(u32,4,(0u+r0),6056998u);
r3=LD(u32,4,(116u+r4),6057000u);
r0=LD(u32,4,(4u+r3),6057004u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057011u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6057012u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6057017u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6057024u,6057019u);r4=p;pc=t;goto out;}
L5c6c40:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(252u+r4),r0,6057028u);
r0=LD(u32,4,(0u+r3),6057035u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057041u);r4=p;}
r0=LD(u32,4,(260u+r4),6057042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6057050u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6057056u,6057051u);r4=p;pc=t;goto out;}
L5c6c60:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6057063u,6057058u);r4=p;pc=t;goto out;}
L5c6c67:steps+=8;
r1=r0;
r0=LD(u32,4,(112u+r4),6057065u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6057074u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6057074u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r1,6057076u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6057087u,6057082u);r4=p;pc=t;goto out;}
L5c6c7f:steps+=5;
r1=r0;
r0=LD(u32,4,(108u+r4),6057089u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c705b;
L5c6c8f:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6057103u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c742b;
L5c6c9a:steps+=32;
r0=LD(u32,4,(192u+r4),6057114u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6057122u);
r0=LD(u32,4,(184u+r4),6057126u);
ST(u32,4,(124u+r4),r2,6057133u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6057138u);
r0=LD(u32,4,(180u+r4),6057145u);
ST(u32,4,(140u+r4),r2,6057152u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6057160u);
r0=LD(u32,4,(196u+r4),6057167u);
ST(u32,4,(156u+r4),r2,6057174u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6057182u);
r0=LD(u32,4,(188u+r4),6057189u);
ST(u32,4,(172u+r4),r2,6057196u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6057204u);
r0=LD(u32,4,(200u+r4),6057211u);
ST(u32,4,(132u+r4),r2,6057218u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6057232u);
r1=LD(u32,4,(52u+r4),6057236u);
ST(u32,4,(60u+r4),r2,6057240u);
r2=LD(u32,4,(92u+r4),6057244u);
ST(u32,4,(56u+r4),r0,6057248u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6057261u);
ST(u32,4,(24u+r4),r1,6057265u);
L5c6d35:steps+=15;
r3=LD(u32,4,(24u+r4),6057269u);
{u32 x=LD(u32,4,(40u+r4),6057273u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6057273u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6057286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(124u+r4),6057293u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057297u);r4=p;}
r6=r0;
r0=LD(u32,4,(124u+r4),6057300u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057306u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6057312u,6057307u);r4=p;pc=t;goto out;}
L5c6d60:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6057319u,6057314u);r4=p;pc=t;goto out;}
L5c6d67:steps+=9;
r1=LD(u32,4,(140u+r4),6057319u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6057326u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6057330u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057338u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6057339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057340u);r4=p;}
ST(u32,4,(124u+r4),r0,6057341u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6057350u,6057345u);r4=p;pc=t;goto out;}
L5c6d86:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6057357u,6057352u);r4=p;pc=t;goto out;}
L5c6d8d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6057357u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6057361u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057368u);r4=p;}
ST(u32,4,(116u+r4),r0,6057369u);
r0=LD(u32,4,(160u+r4),6057373u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6057382u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6057388u,6057383u);r4=p;pc=t;goto out;}
L5c6dac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6057395u,6057390u);r4=p;pc=t;goto out;}
L5c6db3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6057395u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),6057399u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057407u);r4=p;}
ST(u32,4,(20u+r4),r0,6057408u);
r0=LD(u32,4,(176u+r4),6057412u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057420u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6057426u,6057421u);r4=p;pc=t;goto out;}
L5c6dd2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6057433u,6057428u);r4=p;pc=t;goto out;}
L5c6dd9:steps+=9;
r1=LD(u32,4,(132u+r4),6057433u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6057440u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(128u+r4),6057444u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057451u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057452u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6057453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6057454u);r4=p;}
ST(u32,4,(48u+r4),r0,6057455u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6057464u,6057459u);r4=p;pc=t;goto out;}
L5c6df8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6057471u,6057466u);r4=p;pc=t;goto out;}
L5c6dff:steps+=9;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6057471u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6057475u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6057479u);r4=p;}
ST(u32,4,(40u+r4),r0,6057480u);
r0=LD(u32,4,(64u+r4),6057484u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6057488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6057489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6057490u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6057496u,6057491u);r4=p;pc=t;goto out;}
L5c6e18:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6057503u,6057498u);r4=p;pc=t;goto out;}
L5c6e1f:steps+=14;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),6057505u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(80u+r4),6057509u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(0u+r0+(r2<<1));
r0=LD(u32,4,(20u+r4),6057521u);
ST(u32,4,(28u+r4),r6,6057525u);
ST(u32,4,(16u+r4),r1,6057529u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c6fe8;
L5c6e4f:steps+=1;

L5c6e50:steps+=9;
r2=LD(u32,4,(36u+r4),6057552u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(244u+r4),6057561u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(248u+r4),6057577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c6e7e;
L5c6e72:steps+=3;
r2=LD(u32,4,(240u+r4),6057586u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6057593u);
goto L5c6e80;
L5c6e7e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c6e80:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c6f99;
L5c6e8e:steps+=26;
r7=LD(u32,4,(108u+r4),6057614u);
r6=LD(u32,4,(112u+r4),6057618u);
r3=LD(u32,4,(32u+r4),6057622u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6057669u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5c6f70;
L5c6ef1:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6057733u);
r6=LD(u16,2,(0u+r1),6057737u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r6;
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6057813u);
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r2),((r7>>0)&65535u),6057835u);
goto L5c6f95;
L5c6f70:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6057870u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6057874u);
L5c6f95:steps+=1;
r6=LD(u32,4,(28u+r4),6057877u);
L5c6f99:steps+=15;
r2=LD(u32,4,(192u+r4),6057881u);
{u32 x=LD(u32,4,(108u+r4),6057888u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6057888u);}
r1=LD(u32,4,(184u+r4),6057892u);
r2=LD(u32,4,(180u+r4),6057899u);
{u32 x=LD(u32,4,(112u+r4),6057906u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6057906u);}
{u32 x=LD(u32,4,(12u+r4),6057910u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6057910u);}
r1=LD(u32,4,(196u+r4),6057914u);
r2=LD(u32,4,(188u+r4),6057921u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),6057928u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6057935u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6057935u);}
{u32 x=LD(u32,4,(32u+r4),6057940u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6057940u);}
{u32 x=LD(u32,4,(36u+r4),6057944u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6057944u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6057950u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6057552u;goto out_flags;}goto L5c6e50;}
L5c6fe8:steps+=21;
r0=LD(u32,4,(216u+r4),6057960u);
{u32 x=LD(u32,4,(52u+r4),6057967u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6057967u);}
{u32 x=LD(u32,4,(24u+r4),6057971u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6057971u);}
r0=LD(u32,4,(44u+r4),6057975u);
r1=LD(u32,4,(96u+r4),6057979u);
{u32 x=LD(u32,4,(20u+r4),6057983u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6057983u);}
{u32 x=LD(u32,4,(80u+r4),6057987u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6057987u);}
r2=LD(u32,4,(228u+r4),6057991u);
r0=LD(u32,4,(232u+r4),6057998u);
r1=LD(u32,4,(220u+r4),6058005u);
{u32 x=LD(u32,4,(88u+r4),6058012u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6058012u);}
{u32 x=LD(u32,4,(68u+r4),6058016u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6058016u);}
{u32 x=LD(u32,4,(84u+r4),6058020u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6058020u);}
r2=LD(u32,4,(212u+r4),6058024u);
r0=LD(u32,4,(236u+r4),6058031u);
r1=LD(u32,4,(224u+r4),6058038u);
{u32 x=LD(u32,4,(76u+r4),6058045u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6058045u);}
{u32 x=LD(u32,4,(64u+r4),6058049u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6058049u);}
{u32 x=LD(u32,4,(72u+r4),6058053u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6058053u);}
{u32 x=LD(u32,4,(40u+r4),6058057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6057269u;goto out_flags;}goto L5c6d35;}
L5c7054:steps+=6;
{u32 x=LD(u32,4,r4,6058068u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6058069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6058070u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6058073u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6058074u);r4+=4;goto out;}
L5c705b:steps+=1;
if(((sf^of)|zf))goto L5c742b;
L5c7061:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6058081u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c742b;
L5c706c:steps+=32;
r0=LD(u32,4,(192u+r4),6058092u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6058100u);
r0=LD(u32,4,(184u+r4),6058104u);
ST(u32,4,(124u+r4),r2,6058111u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6058116u);
r0=LD(u32,4,(180u+r4),6058123u);
ST(u32,4,(140u+r4),r2,6058130u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6058138u);
r0=LD(u32,4,(196u+r4),6058145u);
ST(u32,4,(156u+r4),r2,6058152u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6058160u);
r0=LD(u32,4,(188u+r4),6058167u);
ST(u32,4,(172u+r4),r2,6058174u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6058182u);
r0=LD(u32,4,(200u+r4),6058189u);
ST(u32,4,(132u+r4),r2,6058196u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6058204u);
r2=LD(u32,4,(92u+r4),6058208u);
ST(u32,4,(56u+r4),r0,6058212u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(52u+r4),6058219u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6058235u);
ST(u32,4,(24u+r4),r2,6058239u);
ST(u32,4,(20u+r4),r1,6058243u);
L5c7107:steps+=15;
r3=LD(u32,4,(20u+r4),6058247u);
r1=LD(u32,4,(120u+r4),6058251u);
{u32 x=LD(u32,4,(40u+r4),6058255u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6058255u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6058268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6058275u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6058278u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058287u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6058293u,6058288u);r4=p;pc=t;goto out;}
L5c7135:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6058300u,6058295u);r4=p;pc=t;goto out;}
L5c713c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6058300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6058304u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6058311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058312u);r4=p;}
ST(u32,4,(116u+r4),r0,6058313u);
r0=LD(u32,4,(144u+r4),6058317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058325u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6058331u,6058326u);r4=p;pc=t;goto out;}
L5c715b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6058338u,6058333u);r4=p;pc=t;goto out;}
L5c7162:steps+=9;
r1=LD(u32,4,(156u+r4),6058338u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6058345u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6058349u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6058356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058357u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058358u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058359u);r4=p;}
ST(u32,4,(128u+r4),r0,6058360u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6058372u,6058367u);r4=p;pc=t;goto out;}
L5c7184:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6058379u,6058374u);r4=p;pc=t;goto out;}
L5c718b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6058379u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),6058383u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6058390u);r4=p;}
ST(u32,4,(16u+r4),r0,6058391u);
r0=LD(u32,4,(176u+r4),6058395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058404u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6058410u,6058405u);r4=p;pc=t;goto out;}
L5c71aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6058417u,6058412u);r4=p;pc=t;goto out;}
L5c71b1:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6058417u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),6058421u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6058428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058429u);r4=p;}
ST(u32,4,(40u+r4),r0,6058430u);
r0=LD(u32,4,(136u+r4),6058434u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6058442u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6058448u,6058443u);r4=p;pc=t;goto out;}
L5c71d0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6058455u,6058450u);r4=p;pc=t;goto out;}
L5c71d7:steps+=9;
r1=LD(u32,4,(60u+r4),6058455u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6058459u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6058463u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6058467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6058468u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6058469u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6058470u);r4=p;}
ST(u32,4,(52u+r4),r0,6058471u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6058480u,6058475u);r4=p;pc=t;goto out;}
L5c71f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6058487u,6058482u);r4=p;pc=t;goto out;}
L5c71f7:steps+=14;
r1=LD(u32,4,(80u+r4),6058487u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),6058493u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(24u+r4),6058505u);
ST(u32,4,(28u+r4),r6,6058509u);
ST(u32,4,(92u+r4),r2,6058513u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c73bf;
L5c7227:steps+=9;
r2=LD(u32,4,(36u+r4),6058535u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(244u+r4),6058544u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(248u+r4),6058560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c7255;
L5c7249:steps+=3;
r2=LD(u32,4,(240u+r4),6058569u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6058576u);
goto L5c7257;
L5c7255:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c7257:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c7370;
L5c7265:steps+=26;
r7=LD(u32,4,(108u+r4),6058597u);
r6=LD(u32,4,(112u+r4),6058601u);
r3=LD(u32,4,(32u+r4),6058605u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6058652u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5c7347;
L5c72c8:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(92u+r4),6058716u);
r6=LD(u16,2,(0u+r1),6058720u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r6;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(92u+r4),6058796u);
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r2),((r7>>0)&65535u),6058818u);
goto L5c736c;
L5c7347:steps+=9;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c7365:steps+=2;
r1=LD(u32,4,(92u+r4),6058853u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6058857u);
L5c736c:steps+=1;
r6=LD(u32,4,(28u+r4),6058860u);
L5c7370:steps+=15;
r2=LD(u32,4,(192u+r4),6058864u);
{u32 x=LD(u32,4,(108u+r4),6058871u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6058871u);}
r1=LD(u32,4,(184u+r4),6058875u);
r2=LD(u32,4,(180u+r4),6058882u);
{u32 x=LD(u32,4,(112u+r4),6058889u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6058889u);}
{u32 x=LD(u32,4,(12u+r4),6058893u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6058893u);}
r1=LD(u32,4,(196u+r4),6058897u);
r2=LD(u32,4,(188u+r4),6058904u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),6058911u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(92u+r4),6058918u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6058918u);}
{u32 x=LD(u32,4,(32u+r4),6058923u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6058923u);}
{u32 x=LD(u32,4,(36u+r4),6058927u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6058927u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6058933u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6058535u;goto out_flags;}goto L5c7227;}
L5c73bf:steps+=21;
r0=LD(u32,4,(216u+r4),6058943u);
{u32 x=LD(u32,4,(52u+r4),6058950u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6058950u);}
{u32 x=LD(u32,4,(24u+r4),6058954u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6058954u);}
r0=LD(u32,4,(44u+r4),6058958u);
r1=LD(u32,4,(96u+r4),6058962u);
{u32 x=LD(u32,4,(20u+r4),6058966u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6058966u);}
{u32 x=LD(u32,4,(80u+r4),6058970u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6058970u);}
r2=LD(u32,4,(228u+r4),6058974u);
r0=LD(u32,4,(232u+r4),6058981u);
r1=LD(u32,4,(220u+r4),6058988u);
{u32 x=LD(u32,4,(88u+r4),6058995u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6058995u);}
{u32 x=LD(u32,4,(68u+r4),6058999u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6058999u);}
{u32 x=LD(u32,4,(84u+r4),6059003u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6059003u);}
r2=LD(u32,4,(212u+r4),6059007u);
r0=LD(u32,4,(236u+r4),6059014u);
r1=LD(u32,4,(224u+r4),6059021u);
{u32 x=LD(u32,4,(76u+r4),6059028u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6059028u);}
{u32 x=LD(u32,4,(64u+r4),6059032u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6059032u);}
{u32 x=LD(u32,4,(72u+r4),6059036u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6059036u);}
{u32 x=LD(u32,4,(40u+r4),6059040u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6058247u;goto out_flags;}goto L5c7107;}
L5c742b:steps+=6;
{u32 x=LD(u32,4,r4,6059051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6059052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6059053u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6059056u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6059057u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5c7440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6059072u:goto L5c7440;
case 6059155u:goto L5c7493;
case 6059163u:goto L5c749b;
case 6059171u:goto L5c74a3;
case 6059188u:goto L5c74b4;
case 6059196u:goto L5c74bc;
case 6059204u:goto L5c74c4;
case 6059244u:goto L5c74ec;
case 6059287u:goto L5c7517;
case 6059318u:goto L5c7536;
case 6059325u:goto L5c753d;
case 6059355u:goto L5c755b;
case 6059362u:goto L5c7562;
case 6059392u:goto L5c7580;
case 6059399u:goto L5c7587;
case 6059429u:goto L5c75a5;
case 6059436u:goto L5c75ac;
case 6059466u:goto L5c75ca;
case 6059473u:goto L5c75d1;
case 6059503u:goto L5c75ef;
case 6059510u:goto L5c75f6;
case 6059540u:goto L5c7614;
case 6059547u:goto L5c761b;
case 6059603u:goto L5c7653;
case 6059610u:goto L5c765a;
case 6059639u:goto L5c7677;
case 6059679u:goto L5c769f;
case 6059686u:goto L5c76a6;
case 6059741u:goto L5c76dd;
case 6059748u:goto L5c76e4;
case 6059798u:goto L5c7716;
case 6059805u:goto L5c771d;
case 6059855u:goto L5c774f;
case 6059862u:goto L5c7756;
case 6059915u:goto L5c778b;
case 6059922u:goto L5c7792;
case 6059975u:goto L5c77c7;
case 6059982u:goto L5c77ce;
case 6060035u:goto L5c7803;
case 6060042u:goto L5c780a;
case 6060074u:goto L5c782a;
case 6060114u:goto L5c7852;
case 6060121u:goto L5c7859;
case 6060166u:goto L5c7886;
case 6060173u:goto L5c788d;
case 6060211u:goto L5c78b3;
case 6060218u:goto L5c78ba;
case 6060263u:goto L5c78e7;
case 6060270u:goto L5c78ee;
case 6060308u:goto L5c7914;
case 6060315u:goto L5c791b;
case 6060360u:goto L5c7948;
case 6060367u:goto L5c794f;
case 6060405u:goto L5c7975;
case 6060412u:goto L5c797c;
case 6060457u:goto L5c79a9;
case 6060464u:goto L5c79b0;
case 6060502u:goto L5c79d6;
case 6060509u:goto L5c79dd;
case 6060554u:goto L5c7a0a;
case 6060561u:goto L5c7a11;
case 6060599u:goto L5c7a37;
case 6060606u:goto L5c7a3e;
case 6060651u:goto L5c7a6b;
case 6060658u:goto L5c7a72;
case 6060708u:goto L5c7aa4;
case 6060743u:goto L5c7ac7;
case 6060752u:goto L5c7ad0;
case 6060759u:goto L5c7ad7;
case 6060781u:goto L5c7aed;
case 6060788u:goto L5c7af4;
case 6060815u:goto L5c7b0f;
case 6060826u:goto L5c7b1a;
case 6060976u:goto L5c7bb0;
case 6061024u:goto L5c7be0;
case 6061031u:goto L5c7be7;
case 6061062u:goto L5c7c06;
case 6061069u:goto L5c7c0d;
case 6061100u:goto L5c7c2c;
case 6061107u:goto L5c7c33;
case 6061141u:goto L5c7c55;
case 6061148u:goto L5c7c5c;
case 6061182u:goto L5c7c7e;
case 6061189u:goto L5c7c85;
case 6061220u:goto L5c7ca4;
case 6061227u:goto L5c7cab;
case 6061274u:goto L5c7cda;
case 6061312u:goto L5c7d00;
case 6061336u:goto L5c7d18;
case 6061345u:goto L5c7d21;
case 6061370u:goto L5c7d3a;
case 6061383u:goto L5c7d47;
case 6061391u:goto L5c7d4f;
case 6061398u:goto L5c7d56;
case 6061412u:goto L5c7d64;
case 6061420u:goto L5c7d6c;
case 6061430u:goto L5c7d76;
case 6061443u:goto L5c7d83;
case 6061451u:goto L5c7d8b;
case 6061468u:goto L5c7d9c;
case 6061478u:goto L5c7da6;
case 6061480u:goto L5c7da8;
case 6061714u:goto L5c7e92;
case 6061852u:goto L5c7f1c;
case 6061998u:goto L5c7fae;
case 6062097u:goto L5c8011;
case 6062133u:goto L5c8035;
case 6062233u:goto L5c8099;
case 6062240u:goto L5c80a0;
case 6062367u:goto L5c811f;
case 6062372u:goto L5c8124;
case 6062378u:goto L5c812a;
case 6062389u:goto L5c8135;
case 6062544u:goto L5c81d0;
case 6062595u:goto L5c8203;
case 6062602u:goto L5c820a;
case 6062633u:goto L5c8229;
case 6062640u:goto L5c8230;
case 6062671u:goto L5c824f;
case 6062678u:goto L5c8256;
case 6062712u:goto L5c8278;
case 6062719u:goto L5c827f;
case 6062753u:goto L5c82a1;
case 6062760u:goto L5c82a8;
case 6062788u:goto L5c82c4;
case 6062795u:goto L5c82cb;
case 6062845u:goto L5c82fd;
case 6062880u:goto L5c8320;
case 6062901u:goto L5c8335;
case 6062910u:goto L5c833e;
case 6062938u:goto L5c835a;
case 6062951u:goto L5c8367;
case 6062959u:goto L5c836f;
case 6062966u:goto L5c8376;
case 6062980u:goto L5c8384;
case 6062988u:goto L5c838c;
case 6062998u:goto L5c8396;
case 6063011u:goto L5c83a3;
case 6063019u:goto L5c83ab;
case 6063036u:goto L5c83bc;
case 6063046u:goto L5c83c6;
case 6063048u:goto L5c83c8;
case 6063285u:goto L5c84b5;
case 6063423u:goto L5c853f;
case 6063569u:goto L5c85d1;
case 6063668u:goto L5c8634;
case 6063704u:goto L5c8658;
case 6063801u:goto L5c86b9;
case 6063808u:goto L5c86c0;
case 6063935u:goto L5c873f;
case 6063956u:goto L5c8754;
case 6063996u:goto L5c877c;
case 6064022u:goto L5c8796;
case 6064029u:goto L5c879d;
case 6064061u:goto L5c87bd;
case 6064080u:goto L5c87d0;
case 6064091u:goto L5c87db;
case 6064251u:goto L5c887b;
case 6064299u:goto L5c88ab;
case 6064306u:goto L5c88b2;
case 6064340u:goto L5c88d4;
case 6064347u:goto L5c88db;
case 6064378u:goto L5c88fa;
case 6064385u:goto L5c8901;
case 6064419u:goto L5c8923;
case 6064426u:goto L5c892a;
case 6064460u:goto L5c894c;
case 6064467u:goto L5c8953;
case 6064495u:goto L5c896f;
case 6064502u:goto L5c8976;
case 6064549u:goto L5c89a5;
case 6064576u:goto L5c89c0;
case 6064600u:goto L5c89d8;
case 6064609u:goto L5c89e1;
case 6064634u:goto L5c89fa;
case 6064647u:goto L5c8a07;
case 6064655u:goto L5c8a0f;
case 6064662u:goto L5c8a16;
case 6064676u:goto L5c8a24;
case 6064684u:goto L5c8a2c;
case 6064694u:goto L5c8a36;
case 6064707u:goto L5c8a43;
case 6064715u:goto L5c8a4b;
case 6064732u:goto L5c8a5c;
case 6064742u:goto L5c8a66;
case 6064744u:goto L5c8a68;
case 6064977u:goto L5c8b51;
case 6065112u:goto L5c8bd8;
case 6065261u:goto L5c8c6d;
case 6065360u:goto L5c8cd0;
case 6065396u:goto L5c8cf4;
case 6065499u:goto L5c8d5b;
case 6065506u:goto L5c8d62;
case 6065631u:goto L5c8ddf;
case 6065638u:goto L5c8de6;
case 6065644u:goto L5c8dec;
case 6065655u:goto L5c8df7;
case 6065824u:goto L5c8ea0;
case 6065872u:goto L5c8ed0;
case 6065879u:goto L5c8ed7;
case 6065913u:goto L5c8ef9;
case 6065920u:goto L5c8f00;
case 6065954u:goto L5c8f22;
case 6065961u:goto L5c8f29;
case 6065995u:goto L5c8f4b;
case 6066002u:goto L5c8f52;
case 6066036u:goto L5c8f74;
case 6066043u:goto L5c8f7b;
case 6066071u:goto L5c8f97;
case 6066078u:goto L5c8f9e;
case 6066125u:goto L5c8fcd;
case 6066160u:goto L5c8ff0;
case 6066184u:goto L5c9008;
case 6066193u:goto L5c9011;
case 6066216u:goto L5c9028;
case 6066229u:goto L5c9035;
case 6066237u:goto L5c903d;
case 6066244u:goto L5c9044;
case 6066258u:goto L5c9052;
case 6066266u:goto L5c905a;
case 6066280u:goto L5c9068;
case 6066303u:goto L5c907f;
case 6066314u:goto L5c908a;
case 6066326u:goto L5c9096;
case 6066344u:goto L5c90a8;
case 6066352u:goto L5c90b0;
case 6066582u:goto L5c9196;
case 6066701u:goto L5c920d;
case 6066853u:goto L5c92a5;
case 6066952u:goto L5c9308;
case 6066988u:goto L5c932c;
case 6067088u:goto L5c9390;
case 6067095u:goto L5c9397;
case 6067220u:goto L5c9414;
default:goto out_flags;}
L5c7440:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6059072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6059084u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(148u+r4),r0,6059089u);
r0=LD(u32,4,(20u+r5),6059096u);
r1=LD(u32,4,(16u+r0),6059099u);
r2=LD(u32,4,(20u+r0),6059102u);
r0=LD(u32,4,(0u+r0),6059105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059107u);r4=p;}
ST(u32,4,(52u+r4),r0,6059108u);
r0=LD(u32,4,(8u+r5),6059112u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059115u);r4=p;}
r6=LD(u32,4,(4u+r0),6059116u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6059119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,6059122u);
r1=(32u+r0);
ST(u32,4,(128u+r4),r2,6059129u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6059139u);r4=p;}
r7=r0;
ST(u32,4,(68u+r4),r1,6059142u);
ST(u32,4,(180u+r4),r2,6059146u);
if(((sf^of)|zf))goto L5c749b;
L5c7493:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(68u+r4),r0,6059159u);
L5c749b:steps+=3;
r0=LD(u32,4,(4u+r1),6059163u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6059166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c74b4;
L5c74a3:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(68u+r4),r1,6059175u);
r2=r0;
ST(u32,4,(180u+r4),r0,6059181u);
L5c74b4:steps+=3;
r0=LD(u32,4,(4u+r7),6059188u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6059191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c74c4;
L5c74bc:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(68u+r4),r0,6059200u);
L5c74c4:steps+=10;
r0=LD(u32,4,(4u+r7),6059204u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),6059213u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,6059230u);
ST(u32,4,(84u+r4),r2,6059234u);
if(zf)goto L5c9414;
L5c74ec:steps+=13;
r1=LD(u32,4,(68u+r4),6059244u);
r1=LD(u32,4,(4u+r1),6059248u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(156u+r4),r1,6059260u);
r1=LD(u32,4,(4u+r7),6059267u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059273u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059274u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6059275u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6059280u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6059287u,6059282u);r4=p;pc=t;goto out;}
L5c7517:steps+=13;
r1=LD(u32,4,(0u+r7),6059287u);
r3=r2;
r2=LD(u32,4,(180u+r4),6059291u);
r6=r0;
r0=LD(u32,4,(0u+r2),6059300u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059302u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059306u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059308u);r4=p;}
ST(u32,4,(32u+r4),r1,6059309u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059318u,6059313u);r4=p;pc=t;goto out;}
L5c7536:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059325u,6059320u);r4=p;pc=t;goto out;}
L5c753d:steps+=10;
ST(u32,4,(268u+r4),r0,6059325u);
r0=LD(u32,4,(180u+r4),6059332u);
r0=LD(u32,4,(8u+r0),6059339u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),6059342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059345u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059349u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059355u,6059350u);r4=p;pc=t;goto out;}
L5c755b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059362u,6059357u);r4=p;pc=t;goto out;}
L5c7562:steps+=10;
r1=LD(u32,4,(180u+r4),6059362u);
ST(u32,4,(280u+r4),r0,6059369u);
r0=LD(u32,4,(12u+r1),6059376u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6059379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059382u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059384u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059385u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059386u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059392u,6059387u);r4=p;pc=t;goto out;}
L5c7580:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059399u,6059394u);r4=p;pc=t;goto out;}
L5c7587:steps+=10;
r2=LD(u32,4,(180u+r4),6059399u);
ST(u32,4,(272u+r4),r0,6059406u);
r0=LD(u32,4,(16u+r2),6059413u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),6059416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059419u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059421u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059422u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059423u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059429u,6059424u);r4=p;pc=t;goto out;}
L5c75a5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059436u,6059431u);r4=p;pc=t;goto out;}
L5c75ac:steps+=10;
ST(u32,4,(260u+r4),r0,6059436u);
r0=LD(u32,4,(180u+r4),6059443u);
r0=LD(u32,4,(20u+r0),6059450u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),6059453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059456u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059458u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059460u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059466u,6059461u);r4=p;pc=t;goto out;}
L5c75ca:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059473u,6059468u);r4=p;pc=t;goto out;}
L5c75d1:steps+=10;
r1=LD(u32,4,(180u+r4),6059473u);
ST(u32,4,(256u+r4),r0,6059480u);
r0=LD(u32,4,(24u+r1),6059487u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6059490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059495u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059497u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059503u,6059498u);r4=p;pc=t;goto out;}
L5c75ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059510u,6059505u);r4=p;pc=t;goto out;}
L5c75f6:steps+=10;
r2=LD(u32,4,(180u+r4),6059510u);
ST(u32,4,(276u+r4),r0,6059517u);
r0=LD(u32,4,(28u+r2),6059524u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6059527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059530u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059532u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059533u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059534u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059540u,6059535u);r4=p;pc=t;goto out;}
L5c7614:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059547u,6059542u);r4=p;pc=t;goto out;}
L5c761b:steps+=18;
ST(u32,4,(264u+r4),r0,6059547u);
r0=LD(u32,4,(68u+r4),6059554u);
r0=LD(u32,4,(4u+r0),6059558u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6059561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(268u+r4),6059567u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059576u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059578u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059582u);r4=p;}
ST(u32,4,(104u+r4),r1,6059583u);
ST(u32,4,(108u+r4),r3,6059587u);
ST(u32,4,(164u+r4),r2,6059591u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059603u,6059598u);r4=p;pc=t;goto out;}
L5c7653:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059610u,6059605u);r4=p;pc=t;goto out;}
L5c765a:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6059610u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),6059614u);
r1=LD(u32,4,(0u+r1),6059618u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r0,6059622u);
ST(u32,4,(80u+r4),r1,6059629u);
if(zf)goto L5c9414;
L5c7677:steps+=13;
r0=LD(u32,4,(72u+r4),6059639u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6059646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059650u);r4=p;}
r3=r0;
ST(u32,4,(120u+r4),r2,6059653u);
r2=LD(u32,4,(152u+r4),6059657u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6059666u);r4=p;}
ST(u32,4,(128u+r4),r3,6059667u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059679u,6059674u);r4=p;pc=t;goto out;}
L5c769f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059686u,6059681u);r4=p;pc=t;goto out;}
L5c76a6:steps+=15;
r1=LD(u32,4,(8u+r7),6059686u);
r6=r0;
r0=LD(u32,4,(280u+r4),6059691u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6059698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,6059702u);
r1=LD(u32,4,(116u+r4),6059706u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059711u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059712u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059714u);r4=p;}
ST(u32,4,(248u+r4),r6,6059715u);
ST(u32,4,(208u+r4),r0,6059722u);
ST(u32,4,(212u+r4),r2,6059729u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059741u,6059736u);r4=p;pc=t;goto out;}
L5c76dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059748u,6059743u);r4=p;pc=t;goto out;}
L5c76e4:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6059748u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),6059752u);
ST(u32,4,(108u+r4),r0,6059755u);
r0=LD(u32,4,(272u+r4),6059759u);
ST(u32,4,(40u+r4),r1,6059766u);
r1=LD(u32,4,(116u+r4),6059770u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059778u);r4=p;}
ST(u32,4,(216u+r4),r0,6059779u);
ST(u32,4,(220u+r4),r2,6059786u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059798u,6059793u);r4=p;pc=t;goto out;}
L5c7716:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059805u,6059800u);r4=p;pc=t;goto out;}
L5c771d:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6059805u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),6059809u);
ST(u32,4,(120u+r4),r0,6059812u);
r0=LD(u32,4,(260u+r4),6059816u);
ST(u32,4,(52u+r4),r1,6059823u);
r1=LD(u32,4,(116u+r4),6059827u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059832u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059833u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059835u);r4=p;}
ST(u32,4,(200u+r4),r0,6059836u);
ST(u32,4,(204u+r4),r2,6059843u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059855u,6059850u);r4=p;pc=t;goto out;}
L5c774f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059862u,6059857u);r4=p;pc=t;goto out;}
L5c7756:steps+=14;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6059862u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),6059866u);
ST(u32,4,(128u+r4),r0,6059869u);
r0=LD(u32,4,(256u+r4),6059876u);
ST(u32,4,(48u+r4),r1,6059883u);
r1=LD(u32,4,(116u+r4),6059887u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059892u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059893u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059895u);r4=p;}
ST(u32,4,(184u+r4),r0,6059896u);
ST(u32,4,(188u+r4),r2,6059903u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059915u,6059910u);r4=p;pc=t;goto out;}
L5c778b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059922u,6059917u);r4=p;pc=t;goto out;}
L5c7792:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6059922u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),6059926u);
ST(u32,4,(136u+r4),r0,6059929u);
r0=LD(u32,4,(276u+r4),6059936u);
ST(u32,4,(76u+r4),r1,6059943u);
r1=LD(u32,4,(116u+r4),6059947u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6059952u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6059953u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6059954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6059955u);r4=p;}
ST(u32,4,(264u+r4),r0,6059956u);
ST(u32,4,(268u+r4),r2,6059963u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6059975u,6059970u);r4=p;pc=t;goto out;}
L5c77c7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6059982u,6059977u);r4=p;pc=t;goto out;}
L5c77ce:steps+=14;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6059982u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6059986u);
r7=LD(u32,4,(28u+r7),6059990u);
ST(u32,4,(140u+r4),r0,6059993u);
r0=LD(u32,4,(264u+r4),6060000u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060008u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060009u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060011u);r4=p;}
ST(u32,4,(256u+r4),r0,6060012u);
ST(u32,4,(260u+r4),r2,6060019u);
ST(u32,4,(80u+r4),r7,6060026u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060035u,6060030u);r4=p;pc=t;goto out;}
L5c7803:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060042u,6060037u);r4=p;pc=t;goto out;}
L5c780a:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6060044u);
r0=LD(u32,4,(80u+r4),6060048u);
{u32 x=r0,y=(LD(u32,4,(164u+r4),6060052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060060u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060061u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6060062u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6060067u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6060074u,6060069u);r4=p;pc=t;goto out;}
L5c782a:steps+=11;
r1=LD(u32,4,(196u+r4),6060074u);
ST(u32,4,(148u+r4),r2,6060081u);
r2=LD(u32,4,(92u+r4),6060088u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060092u);r4=p;}
r2=LD(u32,4,(196u+r4),6060093u);
r7=r0;
r0=LD(u32,4,(92u+r4),6060102u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060106u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060108u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060114u,6060109u);r4=p;pc=t;goto out;}
L5c7852:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060121u,6060116u);r4=p;pc=t;goto out;}
L5c7859:steps+=19;
r3=r2;
r2=LD(u32,4,(68u+r4),6060123u);
r1=r0;
r0=LD(u32,4,(8u+r2),6060129u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6060139u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6060150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6060158u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060160u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060166u,6060161u);r4=p;pc=t;goto out;}
L5c7886:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060173u,6060168u);r4=p;pc=t;goto out;}
L5c788d:steps+=10;
r1=LD(u32,4,(88u+r4),6060173u);
ST(u32,4,(224u+r4),r0,6060177u);
r0=LD(u32,4,(92u+r4),6060184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060188u);r4=p;}
r2=LD(u32,4,(208u+r4),6060189u);
r0=LD(u32,4,(204u+r4),6060196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060203u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060205u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060211u,6060206u);r4=p;pc=t;goto out;}
L5c78b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060218u,6060213u);r4=p;pc=t;goto out;}
L5c78ba:steps+=19;
r3=r2;
r2=LD(u32,4,(68u+r4),6060220u);
r1=r0;
r0=LD(u32,4,(12u+r2),6060226u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6060236u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6060247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060254u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6060255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060256u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060257u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060263u,6060258u);r4=p;pc=t;goto out;}
L5c78e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060270u,6060265u);r4=p;pc=t;goto out;}
L5c78ee:steps+=10;
r1=LD(u32,4,(88u+r4),6060270u);
r2=LD(u32,4,(188u+r4),6060274u);
ST(u32,4,(208u+r4),r0,6060281u);
r0=LD(u32,4,(92u+r4),6060288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060292u);r4=p;}
r0=LD(u32,4,(188u+r4),6060293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060300u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060302u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060308u,6060303u);r4=p;pc=t;goto out;}
L5c7914:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060315u,6060310u);r4=p;pc=t;goto out;}
L5c791b:steps+=19;
r3=r2;
r2=LD(u32,4,(68u+r4),6060317u);
r1=r0;
r0=LD(u32,4,(16u+r2),6060323u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6060333u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6060344u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060351u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6060352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060354u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060360u,6060355u);r4=p;pc=t;goto out;}
L5c7948:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060367u,6060362u);r4=p;pc=t;goto out;}
L5c794f:steps+=10;
r1=LD(u32,4,(88u+r4),6060367u);
r2=LD(u32,4,(172u+r4),6060371u);
ST(u32,4,(216u+r4),r0,6060378u);
r0=LD(u32,4,(92u+r4),6060385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060389u);r4=p;}
r0=LD(u32,4,(172u+r4),6060390u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060397u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060398u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060399u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060405u,6060400u);r4=p;pc=t;goto out;}
L5c7975:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060412u,6060407u);r4=p;pc=t;goto out;}
L5c797c:steps+=19;
r3=r2;
r2=LD(u32,4,(68u+r4),6060414u);
r1=r0;
r0=LD(u32,4,(20u+r2),6060420u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6060430u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6060441u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6060449u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060450u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060451u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060457u,6060452u);r4=p;pc=t;goto out;}
L5c79a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060464u,6060459u);r4=p;pc=t;goto out;}
L5c79b0:steps+=10;
r1=LD(u32,4,(88u+r4),6060464u);
r2=LD(u32,4,(252u+r4),6060468u);
ST(u32,4,(236u+r4),r0,6060475u);
r0=LD(u32,4,(92u+r4),6060482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060486u);r4=p;}
r0=LD(u32,4,(252u+r4),6060487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060494u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060496u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060502u,6060497u);r4=p;pc=t;goto out;}
L5c79d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060509u,6060504u);r4=p;pc=t;goto out;}
L5c79dd:steps+=19;
r3=r2;
r2=LD(u32,4,(68u+r4),6060511u);
r1=r0;
r0=LD(u32,4,(24u+r2),6060517u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(76u+r4),6060527u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6060538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6060546u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060548u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060554u,6060549u);r4=p;pc=t;goto out;}
L5c7a0a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060561u,6060556u);r4=p;pc=t;goto out;}
L5c7a11:steps+=10;
r1=LD(u32,4,(88u+r4),6060561u);
r2=LD(u32,4,(244u+r4),6060565u);
ST(u32,4,(228u+r4),r0,6060572u);
r0=LD(u32,4,(92u+r4),6060579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060583u);r4=p;}
r0=LD(u32,4,(244u+r4),6060584u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060591u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060593u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060599u,6060594u);r4=p;pc=t;goto out;}
L5c7a37:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060606u,6060601u);r4=p;pc=t;goto out;}
L5c7a3e:steps+=19;
r3=r2;
r2=LD(u32,4,(68u+r4),6060608u);
r1=r0;
r0=LD(u32,4,(28u+r2),6060614u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6060624u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6060635u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6060643u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060645u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060651u,6060646u);r4=p;pc=t;goto out;}
L5c7a6b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060658u,6060653u);r4=p;pc=t;goto out;}
L5c7a72:steps+=11;
r1=LD(u32,4,(72u+r4),6060658u);
r2=LD(u32,4,(12u+r5),6060662u);
ST(u32,4,(220u+r4),r0,6060665u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(160u+r4),6060674u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(100u+r4),r0,6060685u);
r0=LD(u32,4,(156u+r4),6060689u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6060698u);
if(zf)goto L5c873f;
L5c7aa4:steps+=12;
r0=LD(u32,4,(80u+r4),6060708u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6060712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6060716u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060721u);r4=p;}
r3=r2;
r2=LD(u32,4,(92u+r4),6060724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060728u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6060729u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6060734u);r4=p;}
r7=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6060743u,6060738u);r4=p;pc=t;goto out;}
L5c7ac7:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6060745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6060746u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060752u,6060747u);r4=p;pc=t;goto out;}
L5c7ad0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060759u,6060754u);r4=p;pc=t;goto out;}
L5c7ad7:steps+=9;
r1=LD(u32,4,(116u+r4),6060759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060763u);r4=p;}
r1=LD(u32,4,(116u+r4),6060764u);
ST(u32,4,(32u+r4),r0,6060768u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6060773u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6060774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6060775u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6060781u,6060776u);r4=p;pc=t;goto out;}
L5c7aed:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6060788u,6060783u);r4=p;pc=t;goto out;}
L5c7af4:steps+=7;
r2=LD(u32,4,(68u+r4),6060788u);
r1=r0;
r0=LD(u32,4,(0u+r2),6060794u);
r2=LD(u32,4,(164u+r4),6060796u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6060803u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c8124;
L5c7b0f:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6060815u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c873f;
L5c7b1a:steps+=29;
r0=LD(u32,4,(224u+r4),6060826u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6060834u);
r0=LD(u32,4,(208u+r4),6060841u);
ST(u32,4,(172u+r4),r2,6060848u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6060856u);
r0=LD(u32,4,(216u+r4),6060863u);
ST(u32,4,(188u+r4),r2,6060870u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6060878u);
r0=LD(u32,4,(236u+r4),6060885u);
ST(u32,4,(204u+r4),r2,6060892u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6060900u);
r0=LD(u32,4,(228u+r4),6060907u);
ST(u32,4,(196u+r4),r2,6060914u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6060922u);
r0=LD(u32,4,(220u+r4),6060929u);
ST(u32,4,(148u+r4),r2,6060936u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6060944u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(116u+r4),r2,6060960u);
ST(u32,4,(44u+r4),r1,6060964u);
ST(u32,4,(40u+r4),r0,6060968u);
r4=(0u+r4);
L5c7bb0:steps+=15;
r0=LD(u32,4,(40u+r4),6060976u);
r1=LD(u32,4,(172u+r4),6060980u);
{u32 x=LD(u32,4,(56u+r4),6060987u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6060987u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6060997u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),6061006u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6061013u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6061016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6061017u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6061018u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6061024u,6061019u);r4=p;pc=t;goto out;}
L5c7be0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6061031u,6061026u);r4=p;pc=t;goto out;}
L5c7be7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6061031u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6061035u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6061042u);r4=p;}
ST(u32,4,(76u+r4),r0,6061043u);
r0=LD(u32,4,(192u+r4),6061047u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6061054u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6061055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6061056u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6061062u,6061057u);r4=p;pc=t;goto out;}
L5c7c06:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6061069u,6061064u);r4=p;pc=t;goto out;}
L5c7c0d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),6061069u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(204u+r4),6061073u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6061080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6061081u);r4=p;}
ST(u32,4,(84u+r4),r0,6061082u);
r0=LD(u32,4,(208u+r4),6061086u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6061093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6061094u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6061100u,6061095u);r4=p;pc=t;goto out;}
L5c7c2c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6061107u,6061102u);r4=p;pc=t;goto out;}
L5c7c33:steps+=9;
r1=LD(u32,4,(196u+r4),6061107u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6061114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6061121u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6061128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6061129u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6061130u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6061131u);r4=p;}
ST(u32,4,(64u+r4),r0,6061132u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6061141u,6061136u);r4=p;pc=t;goto out;}
L5c7c55:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6061148u,6061143u);r4=p;pc=t;goto out;}
L5c7c5c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6061148u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6061155u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6061162u);r4=p;}
ST(u32,4,(56u+r4),r0,6061163u);
r0=LD(u32,4,(152u+r4),6061167u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6061174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6061175u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6061176u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6061182u,6061177u);r4=p;pc=t;goto out;}
L5c7c7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6061189u,6061184u);r4=p;pc=t;goto out;}
L5c7c85:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6061189u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6061196u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6061200u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6061201u);r4=p;}
ST(u32,4,(248u+r4),r0,6061202u);
r0=LD(u32,4,(120u+r4),6061209u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6061213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6061214u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6061220u,6061215u);r4=p;pc=t;goto out;}
L5c7ca4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6061227u,6061222u);r4=p;pc=t;goto out;}
L5c7cab:steps+=13;
r1=LD(u32,4,(20u+r4),6061227u);
r7=LD(u32,4,(100u+r4),6061231u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6061235u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(44u+r4),6061247u);
ST(u32,4,(32u+r4),r2,6061251u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c80a0;
L5c7cda:steps+=6;
r6=LD(u32,4,(240u+r4),6061274u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r1,6061293u);
ST(u32,4,(240u+r4),r6,6061297u);
goto L5c7d00;
L5c7d00:steps+=5;
r2=LD(u32,4,(132u+r4),6061312u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,6061324u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6061336u,6061331u);r4=p;pc=t;goto out;}
L5c7d18:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6061345u,6061340u);r4=p;pc=t;goto out;}
L5c7d21:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(124u+r4),6061350u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,6061355u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c7d47;
L5c7d3a:steps+=4;
r0=LD(u32,4,(60u+r4),6061370u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6061374u);
ST(u32,4,(36u+r4),r0,6061377u);
goto L5c7d4f;
L5c7d47:steps+=1;
ST(u32,4,(36u+r4),0u,6061383u);
L5c7d4f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c7d64;
L5c7d56:steps+=4;
r0=LD(u32,4,(60u+r4),6061398u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6061402u);
ST(u32,4,(16u+r4),r0,6061406u);
goto L5c7d6c;
L5c7d64:steps+=1;
ST(u32,4,(16u+r4),0u,6061412u);
L5c7d6c:steps+=4;
r0=LD(u32,4,(124u+r4),6061420u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c7d83;
L5c7d76:steps+=4;
r2=LD(u32,4,(60u+r4),6061430u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6061434u);
ST(u32,4,(24u+r4),r2,6061437u);
goto L5c7d8b;
L5c7d83:steps+=1;
ST(u32,4,(24u+r4),0u,6061443u);
L5c7d8b:steps+=4;
r2=LD(u32,4,(124u+r4),6061451u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),6061459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c7da6;
L5c7d9c:steps+=3;
r2=LD(u32,4,(60u+r4),6061468u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6061472u);
goto L5c7da8;
L5c7da6:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c7da8:steps+=64;
{u32 x=r1,y=(LD(u32,4,(20u+r4),6061480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(36u+r4),6061495u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,6061508u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6061531u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),6061539u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),6061556u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(24u+r4),6061571u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(80u+r4),r1,6061598u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(24u+r4),6061615u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6061630u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6061645u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(284u+r4),r3,6061661u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(24u+r4),6061670u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),6061681u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6061688u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(284u+r4),6061693u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(212u+r4),r7,6061701u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),6061710u);
L5c7e92:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(24u+r4),6061722u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(212u+r4),6061732u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),6061746u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6061753u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(284u+r4),6061770u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(212u+r4),6061799u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6061814u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c8035;
L5c7f1c:steps+=41;
r2=LD(u32,4,(72u+r4),6061852u);
r7=LD(u32,4,(76u+r4),6061856u);
r3=LD(u32,4,(52u+r4),6061860u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(48u+r4),6061909u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5c8011;
L5c7fae:steps+=28;
r3=LD(u32,4,(32u+r4),6061998u);
r1=LD(u16,2,(0u+r3),6062002u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6062092u);
goto L5c8035;
L5c8011:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),6062126u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6062130u);
L5c8035:steps+=18;
r1=LD(u32,4,(224u+r4),6062133u);
{u32 x=LD(u32,4,(72u+r4),6062140u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6062140u);}
r1=LD(u32,4,(236u+r4),6062144u);
{u32 x=LD(u32,4,(52u+r4),6062151u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6062151u);}
r6=LD(u32,4,(240u+r4),6062155u);
r1=LD(u32,4,(64u+r4),6062162u);
r2=LD(u32,4,(208u+r4),6062166u);
r0=LD(u32,4,(216u+r4),6062173u);
{u32 x=r6,y=(LD(u32,4,(228u+r4),6062180u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6062187u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6062194u);
{u32 x=LD(u32,4,(32u+r4),6062201u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6062201u);}
{u32 x=LD(u32,4,(76u+r4),6062206u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6062206u);}
{u32 x=LD(u32,4,(48u+r4),6062210u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6062210u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r6,6062216u);
ST(u32,4,(64u+r4),r1,6062223u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6061312u;goto out_flags;}goto L5c7d00;}
L5c8099:steps+=1;
r6=LD(u32,4,(232u+r4),6062233u);
L5c80a0:steps+=23;
r0=LD(u32,4,(268u+r4),6062240u);
{u32 x=LD(u32,4,(40u+r4),6062247u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6062247u);}
r2=LD(u32,4,(28u+r4),6062251u);
{u32 x=LD(u32,4,(44u+r4),6062255u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6062255u);}
r1=LD(u32,4,(272u+r4),6062259u);
r2=LD(u32,4,(260u+r4),6062266u);
{u32 x=LD(u32,4,(120u+r4),6062273u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6062273u);}
{u32 x=LD(u32,4,(128u+r4),6062277u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6062277u);}
r1=LD(u32,4,(276u+r4),6062284u);
r2=LD(u32,4,(264u+r4),6062291u);
{u32 x=LD(u32,4,(140u+r4),6062298u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6062298u);}
{u32 x=LD(u32,4,(104u+r4),6062305u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6062305u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(160u+r4),6062311u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6062320u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6062320u);}
r0=LD(u32,4,(280u+r4),6062324u);
{u32 x=LD(u32,4,(108u+r4),6062331u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6062331u);}
r0=LD(u32,4,(256u+r4),6062335u);
{u32 x=LD(u32,4,(136u+r4),6062342u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6062342u);}
{u32 x=LD(u32,4,(56u+r4),6062349u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6062354u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6060976u;goto out_flags;}goto L5c7bb0;}
L5c811f:steps+=1;
goto L5c873f;
L5c8124:steps+=1;
if(((sf^of)|zf))goto L5c873f;
L5c812a:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6062378u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c873f;
L5c8135:steps+=29;
r0=LD(u32,4,(224u+r4),6062389u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6062397u);
r0=LD(u32,4,(208u+r4),6062404u);
ST(u32,4,(172u+r4),r2,6062411u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6062419u);
r0=LD(u32,4,(216u+r4),6062426u);
ST(u32,4,(188u+r4),r2,6062433u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6062441u);
r0=LD(u32,4,(236u+r4),6062448u);
ST(u32,4,(204u+r4),r2,6062455u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6062463u);
r0=LD(u32,4,(228u+r4),6062470u);
ST(u32,4,(196u+r4),r2,6062477u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6062485u);
r0=LD(u32,4,(220u+r4),6062492u);
ST(u32,4,(148u+r4),r2,6062499u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6062507u);
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r2,6062523u);
ST(u32,4,(72u+r4),r0,6062527u);
ST(u32,4,(80u+r4),r1,6062531u);
goto L5c81d0;
L5c81d0:steps+=15;
r0=LD(u32,4,(80u+r4),6062544u);
r1=LD(u32,4,(172u+r4),6062548u);
{u32 x=LD(u32,4,(56u+r4),6062555u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6062555u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,6062565u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),6062577u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062584u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6062587u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062588u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062589u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6062595u,6062590u);r4=p;pc=t;goto out;}
L5c8203:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6062602u,6062597u);r4=p;pc=t;goto out;}
L5c820a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6062602u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6062606u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062613u);r4=p;}
ST(u32,4,(44u+r4),r0,6062614u);
r0=LD(u32,4,(192u+r4),6062618u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6062625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062626u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062627u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6062633u,6062628u);r4=p;pc=t;goto out;}
L5c8229:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6062640u,6062635u);r4=p;pc=t;goto out;}
L5c8230:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),6062640u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(204u+r4),6062644u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6062652u);r4=p;}
ST(u32,4,(60u+r4),r0,6062653u);
r0=LD(u32,4,(208u+r4),6062657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062665u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6062671u,6062666u);r4=p;pc=t;goto out;}
L5c824f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6062678u,6062673u);r4=p;pc=t;goto out;}
L5c8256:steps+=9;
r1=LD(u32,4,(196u+r4),6062678u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6062685u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6062692u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6062700u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062701u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062702u);r4=p;}
ST(u32,4,(64u+r4),r0,6062703u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6062712u,6062707u);r4=p;pc=t;goto out;}
L5c8278:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6062719u,6062714u);r4=p;pc=t;goto out;}
L5c827f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6062719u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6062726u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062733u);r4=p;}
ST(u32,4,(80u+r4),r0,6062734u);
r0=LD(u32,4,(152u+r4),6062738u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6062745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062746u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6062747u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6062753u,6062748u);r4=p;pc=t;goto out;}
L5c82a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6062760u,6062755u);r4=p;pc=t;goto out;}
L5c82a8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6062760u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6062767u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6062771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6062772u);r4=p;}
ST(u32,4,(72u+r4),r0,6062773u);
r0=LD(u32,4,(120u+r4),6062777u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6062781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6062782u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6062788u,6062783u);r4=p;pc=t;goto out;}
L5c82c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6062795u,6062790u);r4=p;pc=t;goto out;}
L5c82cb:steps+=13;
r1=LD(u32,4,(248u+r4),6062795u);
r7=LD(u32,4,(100u+r4),6062802u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6062806u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(72u+r4),6062818u);
ST(u32,4,(36u+r4),r2,6062822u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c86c0;
L5c82fd:steps+=6;
r6=LD(u32,4,(64u+r4),6062845u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,6062861u);
ST(u32,4,(284u+r4),r6,6062865u);
goto L5c8320;
L5c8320:steps+=5;
r2=LD(u32,4,(132u+r4),6062880u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(88u+r4),r7,6062892u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6062901u,6062896u);r4=p;pc=t;goto out;}
L5c8335:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6062910u,6062905u);r4=p;pc=t;goto out;}
L5c833e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(124u+r4),6062915u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(248u+r4),r0,6062920u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c8367;
L5c835a:steps+=4;
r0=LD(u32,4,(60u+r4),6062938u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6062942u);
ST(u32,4,(32u+r4),r0,6062945u);
goto L5c836f;
L5c8367:steps+=1;
ST(u32,4,(32u+r4),0u,6062951u);
L5c836f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c8384;
L5c8376:steps+=4;
r0=LD(u32,4,(60u+r4),6062966u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6062970u);
ST(u32,4,(24u+r4),r0,6062974u);
goto L5c838c;
L5c8384:steps+=1;
ST(u32,4,(24u+r4),0u,6062980u);
L5c838c:steps+=4;
r0=LD(u32,4,(124u+r4),6062988u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c83a3;
L5c8396:steps+=4;
r2=LD(u32,4,(60u+r4),6062998u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6063002u);
ST(u32,4,(16u+r4),r2,6063005u);
goto L5c83ab;
L5c83a3:steps+=1;
ST(u32,4,(16u+r4),0u,6063011u);
L5c83ab:steps+=4;
r2=LD(u32,4,(124u+r4),6063019u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),6063027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c83c6;
L5c83bc:steps+=3;
r2=LD(u32,4,(60u+r4),6063036u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6063040u);
goto L5c83c8;
L5c83c6:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c83c8:steps+=64;
{u32 x=r1,y=(LD(u32,4,(248u+r4),6063048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),6063066u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r6,6063079u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6063102u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),6063110u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6063127u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),6063142u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(44u+r4),r1,6063169u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6063186u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6063201u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6063216u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r3,6063232u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6063241u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r4),6063252u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6063259u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6063264u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(212u+r4),r7,6063272u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6063281u);
L5c84b5:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6063293u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(212u+r4),6063303u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6063317u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6063324u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(240u+r4),6063341u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(212u+r4),6063370u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6063385u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c8658;
L5c853f:steps+=41;
r2=LD(u32,4,(40u+r4),6063423u);
r7=LD(u32,4,(52u+r4),6063427u);
r3=LD(u32,4,(76u+r4),6063431u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(48u+r4),6063480u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5c8634;
L5c85d1:steps+=28;
r3=LD(u32,4,(36u+r4),6063569u);
r1=LD(u16,2,(0u+r3),6063573u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6063663u);
goto L5c8658;
L5c8634:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(36u+r4),6063697u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6063701u);
L5c8658:steps+=18;
r1=LD(u32,4,(224u+r4),6063704u);
{u32 x=LD(u32,4,(40u+r4),6063711u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6063711u);}
r1=LD(u32,4,(236u+r4),6063715u);
{u32 x=LD(u32,4,(76u+r4),6063722u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6063722u);}
r6=LD(u32,4,(284u+r4),6063726u);
r1=LD(u32,4,(20u+r4),6063733u);
r2=LD(u32,4,(208u+r4),6063737u);
r0=LD(u32,4,(216u+r4),6063744u);
{u32 x=r6,y=(LD(u32,4,(228u+r4),6063751u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6063758u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(88u+r4),6063765u);
{u32 x=LD(u32,4,(36u+r4),6063769u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6063769u);}
{u32 x=LD(u32,4,(52u+r4),6063774u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6063774u);}
{u32 x=LD(u32,4,(48u+r4),6063778u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6063778u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(284u+r4),r6,6063784u);
ST(u32,4,(20u+r4),r1,6063791u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6062880u;goto out_flags;}goto L5c8320;}
L5c86b9:steps+=1;
r6=LD(u32,4,(232u+r4),6063801u);
L5c86c0:steps+=23;
r0=LD(u32,4,(268u+r4),6063808u);
{u32 x=LD(u32,4,(72u+r4),6063815u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6063815u);}
r2=LD(u32,4,(28u+r4),6063819u);
{u32 x=LD(u32,4,(80u+r4),6063823u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6063823u);}
r1=LD(u32,4,(272u+r4),6063827u);
r2=LD(u32,4,(260u+r4),6063834u);
{u32 x=LD(u32,4,(120u+r4),6063841u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6063841u);}
{u32 x=LD(u32,4,(128u+r4),6063845u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6063845u);}
r1=LD(u32,4,(276u+r4),6063852u);
r2=LD(u32,4,(264u+r4),6063859u);
{u32 x=LD(u32,4,(140u+r4),6063866u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6063866u);}
{u32 x=LD(u32,4,(104u+r4),6063873u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6063873u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(160u+r4),6063879u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6063888u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6063888u);}
r0=LD(u32,4,(280u+r4),6063892u);
{u32 x=LD(u32,4,(108u+r4),6063899u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6063899u);}
r0=LD(u32,4,(256u+r4),6063903u);
{u32 x=LD(u32,4,(136u+r4),6063910u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6063910u);}
{u32 x=LD(u32,4,(56u+r4),6063917u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6063922u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6062544u;goto out_flags;}goto L5c81d0;}
L5c873f:steps+=4;
r0=LD(u32,4,(84u+r4),6063935u);
{u32 x=r0,y=(LD(u32,4,(156u+r4),6063939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6063946u);
if(zf)goto L5c9414;
L5c8754:steps+=13;
r0=LD(u32,4,(68u+r4),6063956u);
r1=LD(u32,4,(4u+r0),6063960u);
r7=LD(u32,4,(0u+r0),6063963u);
r3=LD(u32,4,(180u+r4),6063965u);
r0=LD(u32,4,(4u+r3),6063972u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6063978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6063979u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6063980u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6063985u);r4=p;}
ST(u32,4,(104u+r4),r1,6063987u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6063996u,6063991u);r4=p;pc=t;goto out;}
L5c877c:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(84u+r4),r0,6064000u);
r0=LD(u32,4,(0u+r3),6064004u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064010u);r4=p;}
r0=LD(u32,4,(92u+r4),6064011u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6064016u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6064022u,6064017u);r4=p;pc=t;goto out;}
L5c8796:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6064029u,6064024u);r4=p;pc=t;goto out;}
L5c879d:steps+=8;
r1=r0;
r0=LD(u32,4,(156u+r4),6064031u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(88u+r4),6064041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(212u+r4),r1,6064045u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6064052u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6064052u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6064061u,6064056u);r4=p;pc=t;goto out;}
L5c87bd:steps+=5;
r1=r0;
r0=LD(u32,4,(164u+r4),6064063u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c8de6;
L5c87d0:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6064080u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c9414;
L5c87db:steps+=31;
r0=LD(u32,4,(224u+r4),6064091u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6064099u);
r0=LD(u32,4,(208u+r4),6064106u);
ST(u32,4,(172u+r4),r2,6064113u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6064121u);
r0=LD(u32,4,(216u+r4),6064128u);
ST(u32,4,(188u+r4),r2,6064135u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6064143u);
r0=LD(u32,4,(236u+r4),6064150u);
ST(u32,4,(204u+r4),r2,6064157u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6064165u);
r0=LD(u32,4,(228u+r4),6064172u);
ST(u32,4,(196u+r4),r2,6064179u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6064187u);
r0=LD(u32,4,(220u+r4),6064194u);
ST(u32,4,(148u+r4),r2,6064201u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r2,6064215u);
r2=LD(u32,4,(160u+r4),6064219u);
ST(u32,4,(112u+r4),r0,6064226u);
ST(u32,4,(76u+r4),r1,6064230u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(72u+r4),r0,6064243u);
ST(u32,4,(48u+r4),r1,6064247u);
L5c887b:steps+=15;
r0=LD(u32,4,(48u+r4),6064251u);
{u32 x=LD(u32,4,(56u+r4),6064255u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6064255u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6064265u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(172u+r4),6064274u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064281u);r4=p;}
r7=r0;
r0=LD(u32,4,(172u+r4),6064284u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6064291u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064293u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6064299u,6064294u);r4=p;pc=t;goto out;}
L5c88ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6064306u,6064301u);r4=p;pc=t;goto out;}
L5c88b2:steps+=9;
r1=LD(u32,4,(188u+r4),6064306u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6064313u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6064317u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064324u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6064325u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6064326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064327u);r4=p;}
ST(u32,4,(172u+r4),r0,6064328u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6064340u,6064335u);r4=p;pc=t;goto out;}
L5c88d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6064347u,6064342u);r4=p;pc=t;goto out;}
L5c88db:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),6064347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(200u+r4),6064351u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064358u);r4=p;}
ST(u32,4,(48u+r4),r0,6064359u);
r0=LD(u32,4,(208u+r4),6064363u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6064370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6064372u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6064378u,6064373u);r4=p;pc=t;goto out;}
L5c88fa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6064385u,6064380u);r4=p;pc=t;goto out;}
L5c8901:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6064385u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6064392u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6064400u);r4=p;}
ST(u32,4,(48u+r4),r0,6064401u);
r0=LD(u32,4,(200u+r4),6064405u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064413u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6064419u,6064414u);r4=p;pc=t;goto out;}
L5c8923:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6064426u,6064421u);r4=p;pc=t;goto out;}
L5c892a:steps+=9;
r1=LD(u32,4,(148u+r4),6064426u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),6064433u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6064440u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6064448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6064449u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6064450u);r4=p;}
ST(u32,4,(68u+r4),r0,6064451u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6064460u,6064455u);r4=p;pc=t;goto out;}
L5c894c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6064467u,6064462u);r4=p;pc=t;goto out;}
L5c8953:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6064467u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),6064474u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6064478u);r4=p;}
ST(u32,4,(92u+r4),r0,6064479u);
r0=LD(u32,4,(120u+r4),6064483u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6064487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6064488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6064489u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6064495u,6064490u);r4=p;pc=t;goto out;}
L5c896f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6064502u,6064497u);r4=p;pc=t;goto out;}
L5c8976:steps+=13;
r1=LD(u32,4,(84u+r4),6064502u);
r7=LD(u32,4,(100u+r4),6064506u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6064510u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(76u+r4),6064522u);
ST(u32,4,(36u+r4),r2,6064526u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c8d62;
L5c89a5:steps+=5;
r3=LD(u32,4,(88u+r4),6064549u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(240u+r4),r1,6064565u);
ST(u32,4,(64u+r4),r3,6064572u);
L5c89c0:steps+=5;
r2=LD(u32,4,(132u+r4),6064576u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(248u+r4),r7,6064588u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6064600u,6064595u);r4=p;pc=t;goto out;}
L5c89d8:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6064609u,6064604u);r4=p;pc=t;goto out;}
L5c89e1:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(124u+r4),6064614u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(84u+r4),r0,6064619u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c8a07;
L5c89fa:steps+=4;
r0=LD(u32,4,(60u+r4),6064634u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6064638u);
ST(u32,4,(32u+r4),r0,6064641u);
goto L5c8a0f;
L5c8a07:steps+=1;
ST(u32,4,(32u+r4),0u,6064647u);
L5c8a0f:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c8a24;
L5c8a16:steps+=4;
r0=LD(u32,4,(60u+r4),6064662u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6064666u);
ST(u32,4,(24u+r4),r0,6064670u);
goto L5c8a2c;
L5c8a24:steps+=1;
ST(u32,4,(24u+r4),0u,6064676u);
L5c8a2c:steps+=4;
r0=LD(u32,4,(124u+r4),6064684u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c8a43;
L5c8a36:steps+=4;
r2=LD(u32,4,(60u+r4),6064694u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6064698u);
ST(u32,4,(16u+r4),r2,6064701u);
goto L5c8a4b;
L5c8a43:steps+=1;
ST(u32,4,(16u+r4),0u,6064707u);
L5c8a4b:steps+=4;
r2=LD(u32,4,(124u+r4),6064715u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),6064723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c8a66;
L5c8a5c:steps+=3;
r2=LD(u32,4,(60u+r4),6064732u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6064736u);
goto L5c8a68;
L5c8a66:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c8a68:steps+=64;
{u32 x=r1,y=(LD(u32,4,(84u+r4),6064744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6064759u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,6064772u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(84u+r4),r6,6064783u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),6064802u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(84u+r4),6064807u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6064824u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),6064834u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(164u+r4),r1,6064861u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6064881u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6064896u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6064914u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r3,6064930u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6064936u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(164u+r4),6064947u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6064957u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6064962u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,6064967u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6064973u);
L5c8b51:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6064985u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6064995u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(164u+r4),6065006u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6065016u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6065033u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6065059u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6065071u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c8cf4;
L5c8bd8:steps+=41;
r2=LD(u32,4,(156u+r4),6065112u);
r7=LD(u32,4,(44u+r4),6065119u);
r3=LD(u32,4,(52u+r4),6065123u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(40u+r4),6065172u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5c8cd0;
L5c8c6d:steps+=28;
r3=LD(u32,4,(36u+r4),6065261u);
r1=LD(u16,2,(0u+r3),6065265u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6065355u);
goto L5c8cf4;
L5c8cd0:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(36u+r4),6065389u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6065393u);
L5c8cf4:steps+=18;
r1=LD(u32,4,(224u+r4),6065396u);
{u32 x=LD(u32,4,(156u+r4),6065403u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6065403u);}
r1=LD(u32,4,(236u+r4),6065410u);
{u32 x=LD(u32,4,(52u+r4),6065417u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6065417u);}
r3=LD(u32,4,(64u+r4),6065421u);
r1=LD(u32,4,(240u+r4),6065425u);
r2=LD(u32,4,(208u+r4),6065432u);
r0=LD(u32,4,(216u+r4),6065439u);
{u32 x=r3,y=(LD(u32,4,(228u+r4),6065446u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6065453u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6065460u);
{u32 x=LD(u32,4,(36u+r4),6065467u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6065467u);}
{u32 x=LD(u32,4,(44u+r4),6065472u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6065472u);}
{u32 x=LD(u32,4,(40u+r4),6065476u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6065476u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,6065482u);
ST(u32,4,(240u+r4),r1,6065486u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6064576u;goto out_flags;}goto L5c89c0;}
L5c8d5b:steps+=1;
r6=LD(u32,4,(232u+r4),6065499u);
L5c8d62:steps+=22;
r0=LD(u32,4,(268u+r4),6065506u);
{u32 x=LD(u32,4,(48u+r4),6065513u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6065513u);}
r2=LD(u32,4,(212u+r4),6065517u);
{u32 x=LD(u32,4,(76u+r4),6065524u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6065524u);}
r1=LD(u32,4,(280u+r4),6065528u);
r2=LD(u32,4,(272u+r4),6065535u);
{u32 x=LD(u32,4,(108u+r4),6065542u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6065542u);}
{u32 x=LD(u32,4,(120u+r4),6065546u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6065546u);}
r1=LD(u32,4,(256u+r4),6065550u);
r2=LD(u32,4,(276u+r4),6065557u);
{u32 x=LD(u32,4,(136u+r4),6065564u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6065564u);}
{u32 x=LD(u32,4,(140u+r4),6065571u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6065571u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(72u+r4),6065580u);
{u32 x=LD(u32,4,(100u+r4),6065584u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6065584u);}
r0=LD(u32,4,(260u+r4),6065588u);
{u32 x=LD(u32,4,(128u+r4),6065595u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6065595u);}
r0=LD(u32,4,(264u+r4),6065602u);
{u32 x=LD(u32,4,(104u+r4),6065609u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6065609u);}
{u32 x=LD(u32,4,(56u+r4),6065613u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6065618u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6064251u;goto out_flags;}goto L5c887b;}
L5c8ddf:steps+=6;
{u32 x=LD(u32,4,r4,6065631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6065632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6065633u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6065636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6065637u);r4+=4;goto out;}
L5c8de6:steps+=1;
if(((sf^of)|zf))goto L5c9414;
L5c8dec:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6065644u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c9414;
L5c8df7:steps+=32;
r0=LD(u32,4,(224u+r4),6065655u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6065663u);
r0=LD(u32,4,(208u+r4),6065670u);
ST(u32,4,(172u+r4),r2,6065677u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6065685u);
r0=LD(u32,4,(216u+r4),6065692u);
ST(u32,4,(188u+r4),r2,6065699u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6065707u);
r0=LD(u32,4,(236u+r4),6065714u);
ST(u32,4,(204u+r4),r2,6065721u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6065729u);
r0=LD(u32,4,(228u+r4),6065736u);
ST(u32,4,(196u+r4),r2,6065743u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6065751u);
r0=LD(u32,4,(220u+r4),6065758u);
ST(u32,4,(148u+r4),r2,6065765u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,6065773u);
r2=LD(u32,4,(160u+r4),6065777u);
ST(u32,4,(112u+r4),r0,6065784u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r4),r0,6065803u);
ST(u32,4,(52u+r4),r2,6065807u);
ST(u32,4,(48u+r4),r1,6065811u);
goto L5c8ea0;
L5c8ea0:steps+=15;
r0=LD(u32,4,(48u+r4),6065824u);
r1=LD(u32,4,(168u+r4),6065828u);
{u32 x=LD(u32,4,(56u+r4),6065835u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6065835u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6065845u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6065854u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r4),6065857u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6065864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065865u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6065866u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6065872u,6065867u);r4=p;pc=t;goto out;}
L5c8ed0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6065879u,6065874u);r4=p;pc=t;goto out;}
L5c8ed7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6065879u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6065883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6065890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6065891u);r4=p;}
ST(u32,4,(172u+r4),r0,6065892u);
r0=LD(u32,4,(192u+r4),6065899u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6065906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065907u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6065913u,6065908u);r4=p;pc=t;goto out;}
L5c8ef9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6065920u,6065915u);r4=p;pc=t;goto out;}
L5c8f00:steps+=9;
r1=LD(u32,4,(204u+r4),6065920u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6065927u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(200u+r4),6065931u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6065938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6065939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6065940u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6065941u);r4=p;}
ST(u32,4,(172u+r4),r0,6065942u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6065954u,6065949u);r4=p;pc=t;goto out;}
L5c8f22:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6065961u,6065956u);r4=p;pc=t;goto out;}
L5c8f29:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6065961u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6065968u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6065975u);r4=p;}
ST(u32,4,(48u+r4),r0,6065976u);
r0=LD(u32,4,(200u+r4),6065980u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6065987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6065988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6065989u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6065995u,6065990u);r4=p;pc=t;goto out;}
L5c8f4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6066002u,6065997u);r4=p;pc=t;goto out;}
L5c8f52:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6066002u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6066009u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6066016u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6066017u);r4=p;}
ST(u32,4,(48u+r4),r0,6066018u);
r0=LD(u32,4,(152u+r4),6066022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6066029u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6066030u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6066036u,6066031u);r4=p;pc=t;goto out;}
L5c8f74:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6066043u,6066038u);r4=p;pc=t;goto out;}
L5c8f7b:steps+=9;
r1=LD(u32,4,(116u+r4),6066043u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6066047u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6066054u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6066058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6066059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6066060u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6066061u);r4=p;}
ST(u32,4,(104u+r4),r0,6066062u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6066071u,6066066u);r4=p;pc=t;goto out;}
L5c8f97:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6066078u,6066073u);r4=p;pc=t;goto out;}
L5c8f9e:steps+=13;
r1=LD(u32,4,(84u+r4),6066078u);
r7=LD(u32,4,(100u+r4),6066082u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6066086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(36u+r4),r2,6066098u);
r2=LD(u32,4,(52u+r4),6066102u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c9397;
L5c8fcd:steps+=6;
r7=LD(u32,4,(88u+r4),6066125u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(64u+r4),r1,6066141u);
ST(u32,4,(20u+r4),r7,6066145u);
goto L5c8ff0;
L5c8ff0:steps+=5;
r6=LD(u32,4,(132u+r4),6066160u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(248u+r4),r2,6066172u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6066184u,6066179u);r4=p;pc=t;goto out;}
L5c9008:steps+=3;
r2=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6066193u,6066188u);r4=p;pc=t;goto out;}
L5c9011:steps+=8;
ST(u32,4,(88u+r4),r0,6066193u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),6066200u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c9035;
L5c9028:steps+=4;
r3=LD(u32,4,(60u+r4),6066216u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6066220u);
ST(u32,4,(24u+r4),r3,6066223u);
goto L5c903d;
L5c9035:steps+=1;
ST(u32,4,(24u+r4),0u,6066229u);
L5c903d:steps+=3;
r3=(1u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c9052;
L5c9044:steps+=4;
r3=LD(u32,4,(60u+r4),6066244u);
r3=LD(u32,4,(4u+r3+(r0<<2)),6066248u);
ST(u32,4,(16u+r4),r3,6066252u);
goto L5c905a;
L5c9052:steps+=1;
ST(u32,4,(16u+r4),0u,6066258u);
L5c905a:steps+=5;
r3=LD(u32,4,(124u+r4),6066266u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6066274u);
if(!cf)goto L5c907f;
L5c9068:steps+=5;
r6=LD(u32,4,(60u+r4),6066280u);
r6=LD(u32,4,(0u+r6+(r3<<2)),6066284u);
ST(u32,4,(160u+r4),r6,6066287u);
r6=LD(u32,4,(132u+r4),6066294u);
goto L5c908a;
L5c907f:steps+=1;
ST(u32,4,(160u+r4),0u,6066303u);
L5c908a:steps+=4;
r3=LD(u32,4,(124u+r4),6066314u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c90a8;
L5c9096:steps+=5;
r0=LD(u32,4,(60u+r4),6066326u);
r6=LD(u32,4,(84u+r4),6066330u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6066334u);
ST(u32,4,(32u+r4),r0,6066338u);
goto L5c90b0;
L5c90a8:steps+=1;
ST(u32,4,(32u+r4),0u,6066344u);
L5c90b0:steps+=64;
{u32 x=r1,y=(LD(u32,4,(88u+r4),6066352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6066356u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=65536u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r3;
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=LD(u32,4,(16u+r4),6066414u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(160u+r4),6066435u);
r0=LD(u32,4,(32u+r4),6066442u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(160u+r4),6066466u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r4),6066498u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r4),6066516u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),6066534u);
ST(u32,4,(28u+r4),r1,6066538u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(160u+r4),6066551u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6066569u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5c9196:steps+=33;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6066584u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(32u+r4),6066599u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6066604u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(160u+r4),6066622u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(16u+r4),6066635u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(24u+r4),6066645u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6066663u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c932c;
L5c920d:steps+=41;
r2=LD(u32,4,(164u+r4),6066701u);
r7=LD(u32,4,(156u+r4),6066708u);
r3=LD(u32,4,(40u+r4),6066715u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(44u+r4),6066764u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5c9308;
L5c92a5:steps+=28;
r3=LD(u32,4,(36u+r4),6066853u);
r1=LD(u16,2,(0u+r3),6066857u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6066947u);
goto L5c932c;
L5c9308:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(36u+r4),6066981u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6066985u);
L5c932c:steps+=18;
r1=LD(u32,4,(224u+r4),6066988u);
{u32 x=LD(u32,4,(164u+r4),6066995u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r4),z,6066995u);}
r1=LD(u32,4,(236u+r4),6067002u);
{u32 x=LD(u32,4,(40u+r4),6067009u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6067009u);}
r2=LD(u32,4,(208u+r4),6067013u);
r7=LD(u32,4,(20u+r4),6067020u);
r1=LD(u32,4,(64u+r4),6067024u);
{u32 x=LD(u32,4,(156u+r4),6067028u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6067028u);}
r0=LD(u32,4,(216u+r4),6067035u);
{u32 x=r7,y=(LD(u32,4,(228u+r4),6067042u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6067049u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),6067056u);
{u32 x=LD(u32,4,(36u+r4),6067063u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6067063u);}
{u32 x=LD(u32,4,(44u+r4),6067068u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6067068u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6067074u);
ST(u32,4,(64u+r4),r1,6067078u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6066160u;goto out_flags;}goto L5c8ff0;}
L5c9390:steps+=1;
r6=LD(u32,4,(232u+r4),6067088u);
L5c9397:steps+=22;
r0=LD(u32,4,(268u+r4),6067095u);
{u32 x=LD(u32,4,(52u+r4),6067102u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6067102u);}
r2=LD(u32,4,(212u+r4),6067106u);
{u32 x=LD(u32,4,(48u+r4),6067113u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6067113u);}
r1=LD(u32,4,(280u+r4),6067117u);
r2=LD(u32,4,(272u+r4),6067124u);
{u32 x=LD(u32,4,(108u+r4),6067131u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6067131u);}
{u32 x=LD(u32,4,(120u+r4),6067135u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6067135u);}
r1=LD(u32,4,(256u+r4),6067139u);
r2=LD(u32,4,(276u+r4),6067146u);
{u32 x=LD(u32,4,(136u+r4),6067153u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6067153u);}
{u32 x=LD(u32,4,(140u+r4),6067160u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6067160u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(72u+r4),6067169u);
{u32 x=LD(u32,4,(100u+r4),6067173u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6067173u);}
r0=LD(u32,4,(260u+r4),6067177u);
{u32 x=LD(u32,4,(128u+r4),6067184u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6067184u);}
r0=LD(u32,4,(264u+r4),6067191u);
{u32 x=LD(u32,4,(104u+r4),6067198u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6067198u);}
{u32 x=LD(u32,4,(56u+r4),6067202u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6067207u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6065824u;goto out_flags;}goto L5c8ea0;}
L5c9414:steps+=6;
{u32 x=LD(u32,4,r4,6067220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6067221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6067222u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6067225u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6067226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
